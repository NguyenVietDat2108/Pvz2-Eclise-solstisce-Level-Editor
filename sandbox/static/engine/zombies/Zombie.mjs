import {NativeSpritePlayback} from "../pam/NativeSpritePlayback.mjs";
import {adoptNativeRigPlayback,clearNativeRigSamples} from "../anim/NativeRigSamples.mjs";
/**
 * Zombie.mjs
 * Pure ES6 base class of libPVZ2.so Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject.
 *
 * Binary-verified pipelines:
 *   - Damage routing (Zombie::vfunc_35 @ 0xc43b90):
 *       Protector/Shield -> Armor list (Armor::vfunc_13 @ 0x11519a0) -> Body HP -> Bleed-out / Death.
 *   - 4-Space elevation regimes (Zombie::vfunc_27 @ 0xc4e098):
 *       Regime A (PAM-Authored hover/flight: Bug, Balloon, Jetpack, Seagull, Dodo): boardZ == 0 always!
 *       Regime B (Dynamic 3D m_position.z > 0: Bot Swarm 600*(1-u^2), Parrot, LostPilot, thrown Imps).
 *   - Virtual subclass hooks overridden by all 131 concrete Zombie*.mjs subclasses:
 *       onSpawn(board), updateSpecialBehavior(dt, speedMul, board), modifyIncomingDamage(damageInfo, board),
 *       onStartDeath(mode, suppressSpawns, board), onEatingTarget(plantTarget, shieldTarget, dt, speedMul, board).
 */
import { getClipDurationSeconds, selectZombieDeathClip } from "../anim/PopAnimRigController.mjs";
import {
  BOARD_SPACE,
  boxesOverlap600p,
  computeZombieBox600p,
  gridToBoardX,
  gridToBoardY,
} from "../core/BoardCoordinates.mjs";
import { pickNativeRangedPlantTarget } from "../plants/NativePlantTargeting.mjs";
import { BoardEntity } from "../core/BoardEntity.mjs";
import {
  ConditionTracker,
  DamageFlags,
  DamageInfo,
  ZombieCondition,
} from "../core/CombatTypes.mjs";
import { instantiateZombieActions } from "../zombieActions/ZombieActionRegistry.mjs";
import { ANIM_RIG_SLOT, ZOMBIE_SLOT, ZOMBIE_STATE, callCoreSlot, decodePamEvent, stateTableForChain } from "../core/CppCores.mjs";
import { EntityArmor } from "./EntityArmor.mjs";
import { zombieConditions, nativeZombieConditionDamageFactor } from "./ZombieConditionTracker.mjs";
import { EASING_CURVE, evalEasingCurve } from "../core/EasingCurves.mjs";
import { snowieClipName } from "../core/SnowieActionEventSubsystem.mjs";

// sub_7ca164 @ 0x7ca164: the DamageInfo copy constructor (attacker, amount, 64-bit flags, conditions and lists).
// ZombieConditions (enum registered at 0x76477c), for names the board's condition index does not know.
const CONDITION_ID = Object.freeze({
  chill: 0, freeze: 1, stun: 2, butter: 3, haunted: 30, hypnotized: 23, sunbeaned: 24, icecubed: 31, stalled: 35,
  invincible: 40, shrinking: 43, shrunken: 44, poisoned: 45, contagiouspoison: 46, decaypoison: 47,
  bloomingheartdebuff: 48, iceblocked: 57, stoneblocked: 60, petrified: 62,
});

function cppCopyDamageInfo(info) {
  const src = info || {};
  const copy = new DamageInfo({
    amount: Number(src.amount) || 0,
    flags: typeof src.flags === "number" ? src.flags : 0,
    attacker: src.attacker ?? null,
    conditions: Array.isArray(src.conditions) ? src.conditions.slice() : [],
    splashRadiusBoard: Number(src.splashRadiusBoard) || 0,
    sourceTags: src.sourceTags,
    resistancePiercing: src.resistancePiercing,
  });
  for (const key of Object.keys(src)) if (!(key in copy)) copy[key] = src[key];
  return copy;
}

export class Zombie extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2417b08",
    rttiChain: ["Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  constructor(catalogRecord, {
    row = 2,
    boardX = null,
    boardZ = 0,
    catalog = null,
    isStreetPreview = false,
    hasPlantFood = false,
    classNameOverride = null,
  } = {}) {
    const zombieClass = classNameOverride || (catalogRecord && catalogRecord.zombieClass) || "Zombie";
    const spawnBoardX = Number.isFinite(boardX) ? boardX : gridToBoardX(8) + 52;
    super(zombieClass, {
      col: 8,
      row,
      boardX: spawnBoardX,
      boardY: gridToBoardY(row),
      boardZ,
    });

    this.catalogRecord = catalogRecord || {};
    this.id = (catalogRecord && catalogRecord.id) || "tutorial";
    this.name = (catalogRecord && catalogRecord.name) || this.id;
    this.zombieClass = zombieClass;
    this.classChain = Array.isArray(catalogRecord && catalogRecord.classChain)
      ? catalogRecord.classChain
      : [zombieClass, "Zombie", "BoardEntity"];
    this.animRigClass = (catalogRecord && catalogRecord.animRigClass) || "ZombieAnimRig";
    this.popAnim = (catalogRecord && catalogRecord.popAnim) || "";

    const rawObbProps = (catalogRecord && catalogRecord.obb && catalogRecord.obb.props && catalogRecord.obb.props.objdata) || {};
    this.rawProps = rawObbProps;

    this.maxHp = Math.max(1, Number((catalogRecord && catalogRecord.hp) || rawObbProps.Hitpoints || 190));
    this.hp = this.maxHp;
    const rawSpeed = Number((catalogRecord && catalogRecord.speed) ?? rawObbProps.Speed);
    this.baseSpeedBoardPerSec =
      Number.isFinite(rawSpeed) && rawSpeed > 0
        ? rawSpeed < 4.0
          ? rawSpeed * 100.0
          : rawSpeed
        : 18.5;
    this.eatDps = Number.isFinite(Number((catalogRecord && catalogRecord.eatDps) ?? rawObbProps.EatDPS))
      ? Number((catalogRecord && catalogRecord.eatDps) ?? rawObbProps.EatDPS)
      : 100.0;
    this.artScale = Number((catalogRecord && catalogRecord.artScale) || 1.0);
    this.scale = this.artScale;

    this.artCenter = rawObbProps.ArtCenter || { x: 90, y: 125 };
    this.shadowOffset = rawObbProps.ShadowOffset || { x: 0, y: 0, z: 1.2 };
    this.hitRectSpec = (catalogRecord && catalogRecord.hitRect) || rawObbProps.HitRect || { mX: 0, mY: 0, mWidth: 36, mHeight: 95 };
    this.attackRectSpec = (catalogRecord && catalogRecord.attackRect) || rawObbProps.AttackRect || { mX: 15, mY: 0, mWidth: 20, mHeight: 95 };

    this.isGarg = Boolean(catalogRecord && catalogRecord.isGarg) || this.classChain.includes("ZombieGargantuar");
    this.isImp = Boolean(catalogRecord && catalogRecord.isImp) || this.classChain.includes("ZombieImp");
    this.isBoss =
      this.classChain.some((c) => /Zomboss|General|CakeTank/i.test(c)) ||
      /^boss_/i.test(this.id) ||
      this.maxHp >= 12000;
    this.isAlliedZomboid = Boolean(catalogRecord && catalogRecord.isAlliedZomboid) || /zoybean|turkeypult|tigergrass_tiger/i.test(this.id + zombieClass);
    this.isBasicZombie = Boolean(
      catalogRecord &&
        (catalogRecord.isBasicZombie ||
          (catalogRecord.obb && catalogRecord.obb.type && catalogRecord.obb.type.objdata && catalogRecord.obb.type.objdata.IsBasicZombie))
    );

    // Regime A PAM-Authored flying zombies keep boardZ == 0!
    this.isSpawnedFlying =
      Boolean(catalogRecord && catalogRecord.isSpawnedFlying) ||
      /Bug|Balloon|Jetpack|Seagull|Dodo/i.test(zombieClass);
    this.isFlying = this.isSpawnedFlying;
    this.isLostCityBug = zombieClass === "ZombieLostCityBug";
    this.isHangingPilot = false;
    this.isStreetPreview = Boolean(isStreetPreview);
    this.hasPf = Boolean(hasPlantFood);

    this.walkingRight = this.isAlliedZomboid;
    this.isEating = false;
    this.isInWater = false;
    this.walkAnimClock = Math.random() * 0.6;
    this.eatAnimClock = 0;
    this.eatSoundTimer = 0.25;
    this.immuneToHypnosis = this.isBoss;
    this.immuneToShrink = this.isBoss;
    this.immuneToPetrify = this.isBoss;

    this.armDropFraction = Number((catalogRecord && catalogRecord.armDropFraction) ?? rawObbProps.ArmDropFraction);
    if (!Number.isFinite(this.armDropFraction)) {
      this.armDropFraction = this.isLostCityBug || this.isGarg || this.isImp ? -1 : 0.5;
    }
    this.armDropped = false;
    this.headDropped = false;
    this.isDying = false;
    this.deathMode = "normal";
    this.dieClipName = "";
    this.dieElapsed = 0;
    this.dieDuration = 1.25;

    this.conditions = new ConditionTracker();
    if (this.isAlliedZomboid) {
      this.conditions.applyCondition(ZombieCondition.HYPNOTIZED, 999999);
    }
    this.actionHandlers = instantiateZombieActions(catalogRecord, catalog);

    // Build armors from OBB ArmorTypes + code-equipped Poncho plate
    this.armors = [];
    if (catalog && catalog.armorMap && Array.isArray(catalogRecord && catalogRecord.armors)) {
      for (const armorRef of catalogRecord.armors) {
        const armorId = typeof armorRef === "string" ? armorRef : armorRef && armorRef.id;
        const spec = armorId && catalog.armorMap[armorId];
        if (spec) {
          this.armors.push(new EntityArmor(spec));
        }
      }
    }
    if (zombieClass === "ZombiePoncho" && catalog && catalog.armorMap) {
      const plateProb = Number(rawObbProps.PlateProbability ?? 0.5);
      if (Math.random() < plateProb && catalog.armorMap.PonchoPlateDefault) {
        this.armors.push(new EntityArmor(catalog.armorMap.PonchoPlateDefault));
      }
    }

    // Subclass state flags
    this.hasBoard = zombieClass === "ZombieBeachSurfer";
    this.isRollingBarrel = zombieClass === "ZombiePirateBarrel";
    this.isChargingBull = zombieClass === "ZombieBull" || zombieClass === "ZombieBullVeteran";
    this.bullHasBucked = false;
    this.hasShovel = zombieClass === "ZombieExcavator";
    this.shovelRectSpec = rawObbProps.ShovelRect || { mX: 24, mY: 0, mWidth: 28, mHeight: 85 };

    this.impThrowsRemaining = this.isGarg ? (this.id.includes("future") ? 2 : this.id.includes("iceage") ? 3 : 1) : 0;
    this.gargSmashCooldown = 0;
    this.airDropDuration = 0;
    this.airDropElapsed = 0;
    this.launchArc = null;
    this.activeActionClip = "";
    this.activeActionTime = 0;
    this.pendingWindupEvent = null;
    this._spawnInitialized = false;

    this.soundOnDeath = rawObbProps.SoundOnDeath || "Play_Zomb_Death";
    this.soundOnTakeDamage = rawObbProps.SoundOnTakeDamage || "Play_Zomb_Hit";
    this.soundOnEat = rawObbProps.SoundOnEat || "";
    this.soundOnAsh = rawObbProps.SoundOnAsh || "Play_Zomb_Ash";
    this.soundOnElectrocute = rawObbProps.SoundOnElectrocute || "Play_LightningReed_Electrocute_PF";
  }

  get armorHp() {
    let sum = 0;
    for (const ar of this.armors) {
      if (ar && !ar.broken && !ar.isPassDamageCover && ar.hp > 0) {
        sum += ar.hp;
      }
    }
    return sum;
  }

  get isHypnotized() {
    return this.isAlliedZomboid || this.conditions.hasCondition(ZombieCondition.HYPNOTIZED);
  }

  get isShrunk() {
    return !this.immuneToShrink && this.conditions.hasCondition(ZombieCondition.SHRUNK);
  }

  get shrinkScale() {
    return this.isShrunk ? 0.5 : 1.0;
  }

  get facingRight() {
    return Boolean(this.walkingRight || this.isHypnotized);
  }

  onSpawn(_board) {}

  updateSpecialBehavior(_dt, _speedMul, _board) {
    return false;
  }

  modifyIncomingDamage(damageInfo, _board) {
    return damageInfo;
  }

  onStartDeath(_mode, _suppressSpawns, _board) {}

  onDyingTick(_dt, _board) {}

  onEatingTarget(_plantTarget, _shieldTarget, _dt, _speedMul, _board) {
    return false;
  }

  getHitRect600p() {
    const extraLiftY =
      this.isFlying && (this.zombieClass === "ZombieFutureJetpack" || this.zombieClass === "ZombieIceAgeDodo")
        ? -80
        : 0;
    const rect = computeZombieBox600p(
      this.boardX,
      this.boardY,
      this.boardZ,
      this.hitRectSpec,
      this.facingRight,
      this.shrinkScale,
      0,
      extraLiftY
    );
    if (extraLiftY < 0) {
      rect.mHeight -= extraLiftY;
    }
    return rect;
  }

  getAttackRect600p() {
    const spec = this.hasShovel ? this.shovelRectSpec : this.attackRectSpec;
    const extraLiftY = this.isHangingPilot ? -30 : 0;
    return computeZombieBox600p(
      this.boardX,
      this.boardY,
      this.boardZ,
      spec,
      this.facingRight,
      this.shrinkScale,
      0,
      extraLiftY
    );
  }

  startAirDrop600p(durationSec = 1.5) {
    this.airDropDuration = Math.max(0.25, durationSec);
    this.airDropElapsed = 0;
    this.boardZ = 600.0;
  }

  startBallisticArc(targetBoardX, apexBoard = 180.0, flightTime = 1.0) {
    this.launchArc = {
      startX: this.boardX,
      targetX: targetBoardX,
      apexBoard,
      duration: Math.max(0.2, flightTime),
      elapsed: 0,
    };
  }

  startSyncedWindupAction(clipName, triggerTimeSec, callback) {
    this.activeActionClip = clipName;
    this.activeActionTime = 0;
    this.pendingWindupEvent = {
      triggerTimeSec,
      fired: false,
      callback,
    };
  }

  takeDamage(rawDamageInfo, board = null) {
    if (this.isDead || this.isDying || this.invincible) return;
    const normalizedInfo =
      typeof rawDamageInfo === "number" ? new DamageInfo({ amount: rawDamageInfo }) : rawDamageInfo;
    const damageInfo = this.modifyIncomingDamage(normalizedInfo, board);
    if (!damageInfo) return;

    let remaining = Math.max(0, Number(damageInfo.amount) || 0);
    const flags = Number(damageInfo.flags) || 0;

    if ((flags & DamageFlags.FIRE) !== 0) {
      this.conditions.clearFrostConditions();
    }
    if (Array.isArray(damageInfo.conditions)) {
      for (const c of damageInfo.conditions) {
        if (!c || !c.condition) continue;
        if (c.condition === ZombieCondition.HYPNOTIZED && this.immuneToHypnosis) continue;
        if (c.condition === ZombieCondition.SHRUNK && this.immuneToShrink) continue;
        this.conditions.applyCondition(c.condition, c.duration || 5.0, c.payload);
      }
    }

    // Sun Bean sun drop on damage
    if (board && remaining > 0 && this.conditions.hasCondition(ZombieCondition.SUNBEAN)) {
      const sunDrop = Math.min(50, Math.max(5, Math.round(remaining / 10) * 5));
      board.spawnSunCollectable(this.boardX, this.boardY - 30, sunDrop >= 40 ? 50 : 25, true);
    }

    const orderedArmors = [
      ...this.armors.filter((a) => a.isShield),
      ...this.armors.filter((a) => !a.isShield),
    ];
    for (const armor of orderedArmors) {
      if (remaining <= 0) break;
      remaining = armor.absorbDamage(remaining, flags, board, this);
    }

    if ((flags & DamageFlags.HITS_ONLY_SHIELD) !== 0) return;

    if (remaining > 0) {
      const effectiveBodyDmg = this.isShrunk ? remaining * 2.0 : remaining;
      this.hp -= effectiveBodyDmg;
      this.hitFlashTimer = 0.11;

      if (board && (flags & DamageFlags.NO_SOUND) === 0 && this.soundOnTakeDamage) {
        board._playSfx(this.soundOnTakeDamage);
      }

      if (
        !this.armDropped &&
        this.armDropFraction > 0 &&
        this.hp > 0 &&
        this.hp / this.maxHp <= this.armDropFraction
      ) {
        this.armDropped = true;
        if (board) {
          board._playSfx("Play_limbs_pop");
          board.spawnDroppedZombiePart(this, "arm", "zombie_outerarm_lower");
        }
      }

      if (this.isGarg && this.impThrowsRemaining > 0 && this.hp > 0 && this.hp / this.maxHp <= 0.5 && this.boardX > 460 && board) {
        this.impThrowsRemaining--;
        const impId = this.id.includes("future")
          ? "future_imp"
          : this.id.includes("iceage")
            ? "iceage_imp"
            : this.id.includes("egypt")
              ? "mummy_imp"
              : "tutorial_imp";
        const landedX = gridToBoardX(this.id.includes("future") ? 3 : 2);
        const imp = board.spawnZombieById(impId, this.row, this.boardX - 18);
        if (imp) {
          imp.startBallisticArc(landedX, 240.0, 1.35);
          board._playSfx("Play_Zomb_Gargantuar_Imp_Throw");
        }
      }

      if (this.hp <= 0) {
        this.hp = 0;
        const mode =
          (flags & (DamageFlags.ASH_DEATH | DamageFlags.FIRE)) !== 0 && remaining >= 400
            ? "ash"
            : (flags & DamageFlags.LIGHTNING) !== 0
              ? "electrocute"
              : (flags & DamageFlags.MOWER) !== 0
                ? "mowed"
                : "normal";
        this.enterDeathSequence(mode, board, (flags & DamageFlags.NO_DEATH_SPAWNS) !== 0);
      }
    }
  }

  enterDeathSequence(mode = "normal", board = null, suppressSpawns = false) {
    if (this.isDying || this.isDead) return;
    this.isDying = true;
    this.deathMode = mode;
    this.dieElapsed = 0;
    this._suppressDeathSpawns = suppressSpawns;

    if (board) {
      board.revertSheepOwnedByWizard(this.uid);
      if (this.hasPf) {
        this.hasPf = false;
        board.spawnPlantFoodCollectable(this.boardX, this.boardY - 24);
      }

      const pamDoc = board._getPam("zombie", this.id);
      this.dieClipName = selectZombieDeathClip(this, pamDoc) || "die";
      this.dieDuration = pamDoc ? Math.max(0.7, getClipDurationSeconds(pamDoc, this.dieClipName)) : 1.2;

      if (mode === "ash") {
        board._playSfx(this.soundOnAsh);
      } else if (mode === "electrocute") {
        board._playSfx(this.soundOnElectrocute);
      } else {
        if (!this.isLostCityBug && !this.headDropped && !this.rawProps.SkipHeadDropState) {
          this.headDropped = true;
          board._playSfx("Play_limbs_pop");
          board.spawnDroppedZombiePart(this, "head", "zombie_head");
        }
        board._playSfx(this.soundOnDeath);
      }

      if (!suppressSpawns) {
        this.onStartDeath(mode, suppressSpawns, board);
      }
      if (board.challengeModule) {
        board.challengeModule.notifyZombieKilled(this, board);
      }
    }
  }

  update(dt, board) {
    if (this.isDead) return;
    this.stepCommonTimers(dt);
    if (this.isStreetPreview) return;

    if (!this._spawnInitialized && board) {
      this._spawnInitialized = true;
      this.onSpawn(board);
    }

    if (this.isDying) {
      this.dieElapsed += dt;
      this.onDyingTick(dt, board);
      if (this.isDead) return;
      if (this.dieElapsed >= this.dieDuration + 0.35) {
        this.isDead = true;
      }
      return;
    }

    this.conditions.step(dt);
    if (this.conditions.hasCondition(ZombieCondition.POISON)) {
      this.takeDamage(
        new DamageInfo({
          amount: 35 * dt,
          flags: DamageFlags.BYPASS_SHIELD | DamageFlags.NO_FLASH | DamageFlags.NO_SOUND,
        }),
        board
      );
      if (this.isDying) return;
    }

    if (this.airDropDuration > 0) {
      this.airDropElapsed += dt;
      const u = Math.min(1.0, this.airDropElapsed / this.airDropDuration);
      this.boardZ = 600.0 * (1.0 - u * u);
      if (u >= 1.0) {
        this.boardZ = 0;
        this.airDropDuration = 0;
        if (board) board._playSfx("Play_Zomb_Future_BugBot_Land");
      }
      return;
    }

    if (this.launchArc) {
      this.launchArc.elapsed += dt;
      const u = Math.min(1.0, this.launchArc.elapsed / this.launchArc.duration);
      this.boardX = this.launchArc.startX + (this.launchArc.targetX - this.launchArc.startX) * u;
      this.boardZ = 4.0 * this.launchArc.apexBoard * u * (1.0 - u);
      this.col = Math.max(0, Math.min(8, Math.floor((this.boardX - BOARD_SPACE.LAWN_X) / BOARD_SPACE.CELL_W)));
      if (u >= 1.0) {
        this.boardZ = 0;
        this.launchArc = null;
      }
      return;
    }

    const speedMul = this.conditions.computeMovementSpeedMultiplier();
    if (speedMul <= 0) {
      return;
    }

    if (this.activeActionClip) {
      this.activeActionTime += dt * speedMul;
      if (this.pendingWindupEvent && !this.pendingWindupEvent.fired && this.activeActionTime >= this.pendingWindupEvent.triggerTimeSec) {
        this.pendingWindupEvent.fired = true;
        this.pendingWindupEvent.callback();
      }
      const pamDoc = board ? board._getPam("zombie", this.id) : null;
      const clipDur = pamDoc ? getClipDurationSeconds(pamDoc, this.activeActionClip) : 1.4;
      if (this.activeActionTime >= clipDur) {
        this.activeActionClip = "";
        this.activeActionTime = 0;
        this.pendingWindupEvent = null;
      }
      return;
    }

    if (this.updateSpecialBehavior(dt, speedMul, board)) {
      return;
    }

    for (const handler of this.actionHandlers) {
      handler.step(dt * speedMul, this, board);
      if (this.activeActionClip) return;
    }

    const atkBox = this.getAttackRect600p();

    if (this.isHypnotized && board) {
      const enemyZombie = board.zombies.find(
        (other) =>
          other !== this &&
          !other.isDead &&
          !other.isDying &&
          !other.isHypnotized &&
          other.row === this.row &&
          boxesOverlap600p(atkBox, other.getHitRect600p())
      );
      if (enemyZombie) {
        this.isEating = true;
        this.eatAnimClock += dt * speedMul;
        enemyZombie.takeDamage(
          new DamageInfo({ amount: this.eatDps * dt * speedMul, flags: DamageFlags.EATING | DamageFlags.NO_SOUND }),
          board
        );
        return;
      }
    } else if (!this.isFlying && board) {
      const shieldTarget = board.gridItems.find(
        (g) => !g.isDead && g.isHoloShield && g.row === this.row && boxesOverlap600p(atkBox, g.getHitRect600p())
      );
      const plantTarget = shieldTarget
        ? null
        : board.findFrontAttackablePlant(this.row, atkBox, this.isGarg);

      if (shieldTarget || plantTarget) {
        if (this.onEatingTarget(plantTarget, shieldTarget, dt, speedMul, board)) {
          return;
        }

        if (this.isGarg) {
          this.isEating = true;
          this.eatAnimClock += dt * speedMul;
          this.gargSmashCooldown += dt * speedMul;
          if (this.gargSmashCooldown >= 1.2667) {
            this.gargSmashCooldown = 0;
            if (shieldTarget) {
              shieldTarget.takeDamage(2500, DamageFlags.CRUSHING, board);
            } else if (plantTarget) {
              plantTarget.onGargantuarSmash(board);
            }
            board._playSfx("Play_Zomb_Gargantuar_Smash");
          }
          return;
        }

        this.isEating = true;
        this.eatAnimClock += dt * speedMul;
        this.eatSoundTimer -= dt * speedMul;
        if (this.eatSoundTimer <= 0) {
          this.eatSoundTimer = 1.0;
          if (this.soundOnEat) board._playSfx(this.soundOnEat);
          const chompCue =
            plantTarget && /wallnut|tallnut|pumpkin|endurian/i.test(plantTarget.id)
              ? "Play_Chomp_Soft"
              : "Play_Chomp";
          board._playSfx(chompCue);
        }

        const effectiveEatDmg = this.eatDps * dt * speedMul * (this.isShrunk ? 0.5 : 1.0);
        if (shieldTarget) {
          shieldTarget.takeDamage(effectiveEatDmg, DamageFlags.EATING, board);
        } else if (plantTarget) {
          plantTarget.onChewedByZombie(effectiveEatDmg, this, board);
        }
        return;
      }
    }

    this.isEating = false;
    this.walkAnimClock += dt * speedMul;
    this.isInWater = board ? board.isWaterCell(this.col, this.row) : false;

    const dir = this.facingRight ? 1.0 : -1.0;
    const surfMul = this.hasBoard && this.isInWater ? 3.0 : 1.0;
    const bullMul = this.isChargingBull && !this.bullHasBucked ? 2.6 : 1.0;
    this.boardX += dir * this.baseSpeedBoardPerSec * speedMul * surfMul * bullMul * dt;
    this.col = Math.max(0, Math.min(8, Math.floor((this.boardX - BOARD_SPACE.LAWN_X) / BOARD_SPACE.CELL_W)));

    if (this.facingRight && this.boardX > 920) {
      this.isDead = true;
      return;
    }

    if (!this.facingRight && board) {
      board.checkMowerOrHouseBreach(this);
    }
  }

  // ---------------------------------------------------------------------------------------------------------------
  // C++ core framework. core/CppCores.mjs installCppCores copies the cpp* helpers and binds named virtual methods
  // onto the live classes (board.zombies entries carry the C++ class prototype). Runs only with ?engine=cpp.
  // ---------------------------------------------------------------------------------------------------------------

  cppChain() {
    return Array.isArray(this.classChain) && this.classChain.length ? this.classChain : [this.zombieClass || "Zombie", "Zombie"];
  }

  // true when a class of this zombie's chain (other than the Zombie base) has ported virtual methods
  cppHasCore() {
    const set = window.PvZ2Apk && window.PvZ2Apk.cppCoreClasses;
    if (!set) return false;
    const chain = this.cppChain();
    for (let i = 0; i < chain.length; i++) {
      if (chain[i] !== "Zombie" && set.has(chain[i])) return true;
    }
    return false;
  }

  cppIsCoreClass(className) {
    const set = window.PvZ2Apk && window.PvZ2Apk.cppCoreClasses;
    return Boolean(window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && set && set.has(className) && this.cppChain().includes(className));
  }

  // virtual call by slot number; undefined when no class of the chain has ported that slot yet
  cppCall(slot, ...args) {
    return callCoreSlot(this, slot, ...args);
  }

  // The state and death slots pass a state number or a DamageInfo, the old runtime passes the board. Methods that take
  // the board first call this: anything that is not a board becomes m_board, a missing argument stays missing.
  cppBoardArg(arg) {
    return arg == null || Array.isArray(arg.zombies) ? arg : this.m_board;
  }

  // TimeMgr m_curTime: the board's simulation clock (not scaled by chill, like the engine timers)
  cppTime() {
    const b = this.m_board;
    return Number((b && b.time) || 0);
  }

  // ZombiePropertySheet of this zombie (zombie +0x440 weak pointer)
  cppProps() {
    const b = this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || {};
  }

  cppZombieMeta() {
    const b = this.m_board;
    return b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
  }

  // sub_c3e44c: the zombie has condition <cond> active
  cppHasCondition(cond) {
    const b = this.m_board;
    return Boolean(b && typeof b._r4_hasZombieConditionEnum === "function" && b._r4_hasZombieConditionEnum(this, cond));
  }

  // sub_c419d4 (0xc419d4) returns the flag ZombieConditionTracker slot 3 (0x677b40) computes: suspended by freeze, stun,
  // butter, warpingin, icecubed, present_boxed, warpingout, shrinking, dazeystunned, iceblocked, stoneblocked,
  // stickybombed or bramblebushstunned, unless the zombie is "unsuspendable" (condition 33)
  cppIsSuspended() {
    const tracker = zombieConditions(this.m_board, this);
    if (tracker) return tracker.isSuspended();
    if (this.cppHasCondition(33)) return false;
    if ((this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0 || (this.butterTimer || 0) > 0) return true;
    return [1, 2, 3, 13, 31, 34, 41, 43, 56, 57, 60, 61, 68].some((id) => this.cppHasCondition(id));
  }

  cppState() {
    return typeof this.m_cppState === "number" ? this.m_cppState : ZOMBIE_STATE.WALK;
  }

  // sub_c3d428 (0xc3d428) -> sub_c4fcf8 (0xc4fcf8) -> sub_c4fe2c (0xc4fe2c): leaving a state calls its exit delegate
  // with the next state, the new entry is copied, then its enter delegate runs with the previous state; asking for
  // the current state again only re-runs exit + enter when the force flag is set. The zombie's state clock
  // (+0x160) restarts on every transition.
  cppSetState(id, force = false) {
    const table = stateTableForChain(this.cppChain());
    const cur = this.cppState();
    if (cur === id) {
      if (!force) return false;
      const e = table.get(cur);
      if (e && e.exit != null) this.cppCall(e.exit, cur);
      if (e && e.enter != null) this.cppCall(e.enter, cur);
      this.m_cppStateTime = 0;
      return true;
    }
    const oldE = table.get(cur);
    if (oldE && oldE.exit != null) this.cppCall(oldE.exit, id);
    this.m_cppState = id;
    this.m_cppStateTime = 0;
    const newE = table.get(id);
    if (newE && newE.enter != null) this.cppCall(newE.enter, cur);
    return true;
  }

  // ZombieAnimRig playback owned by the core: the renderer shows m_animRig's authoritative clip
  // (anim/PopAnimRig.mjs selectZombieClipAndTime branch 1); frame events go to vfunc_170, onDone runs at the end of a
  // one-shot clip like the Sexy::Delegate callbacks the engine passes to the rig ("onAnimationDone", ...)
  cppPlayAnim(clip, mode = "once", onDone = null) {
    clip = snowieClipName(this,clip);
    // A native rig transition supersedes a script-started clip.
    this._snowiePamPlayback = null;
    clearNativeRigSamples(this);
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    if (rig) rig.playAnim(clip, mode, 0, true, true);
    const a=this._cppAnim = { clip, mode, onDone, t: 0, done: false, fired: new Set() };
    // Native 15452b0 posts initial commands in Play itself, not on
    // the next canvas/tick. Only an actual loaded exact label can do so.
    const pam=this.cppPam(),api=globalThis.SolsticeAnimRig;
    const c=pam?.nativeSpritePlayback?.version===1&&api?.hasClip?.(pam,clip)?api.resolveClip(pam,clip):null;
    if(Number.isInteger(c?.start))this.cppAdvanceNativeSpriteAnim(a,0,pam,c,mode==="loop",true);
  }

  // One non-looping sequence of two labels, e.g. "eat" then "smash_left" (ZombieAnimRig::vfunc_38 0x8dce60). The PAM's own
  // timeline runs through both labels up to its stop command; <second> is started only when <first> stops before it.
  cppPlaySequence(first, second, onDone = null) {
    this.cppPlayAnim(first, "once", () => {
      const cursor = this._cppAnim?._nativeSpriteCursor;
      const next = cursor ? globalThis.SolsticeAnimRig?.resolveClip?.(cursor.pam, second) : null;
      if (next && cursor.start < next.start && cursor.absoluteFrame >= next.start) {
        if (typeof onDone === "function") onDone.call(this);
      } else {
        this.cppPlayAnim(second, "once", onDone);
      }
    });
  }

  cppStopAnim() {
    this._snowiePamPlayback = null;
    clearNativeRigSamples(this);
    if (this.m_animRig && typeof this.m_animRig.releaseAuthoritative === "function") this.m_animRig.releaseAuthoritative();
    this._cppAnim = null;
  }

  cppPam() {
    const b = this.m_board;
    return b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
  }

  cppAdvanceAnim(dt) {
    const a = this._cppAnim;
    const step = Number(dt);
    if (!a || a.done || !Number.isFinite(step) || step < 0) return;
    const api = window.SolsticeAnimRig;
    const pam = this.cppPam();
    // resolveClip deliberately has *render* fallbacks. An unresolved gameplay label must
    // not dispatch another clip's commands or complete the native state transition at
    // that clip's stop frame. Wait for the asset and expose an unresolved-label marker.
    if (!api || !pam || !api.hasClip(pam, a.clip)) {
      a.unresolvedClip = a.clip;
      return;
    }
    delete a.unresolvedClip;
    const clipObj = api.resolveClip(pam, a.clip);
    const fps = clipObj.fps || pam.fps || 30;
    const looping = a.mode === "loop";
    if(pam.nativeSpritePlayback?.version===1&&Number.isInteger(clipObj.start)){
      this.cppAdvanceNativeSpriteAnim(a,step,pam,clipObj,looping);
      return;
    }
    const dur = api.getClipDuration(pam, a.clip, 0, { oneShot: !looping });
    if (!Number.isFinite(dur) || dur < 0) return;
    // Preserve command order (including distinct commands on the same frame). The
    // event index identifies each native PAM command, not its display text.
    if (a.eventClip !== clipObj) {
      a.eventClip = clipObj;
      a.timeline = (Array.isArray(clipObj.events) ? clipObj.events : []).map((ev, i) => ({ ...decodePamEvent(ev, fps), i }))
        .filter(d => d.cmd && Number.isFinite(d.t)).sort((x, y) => x.t - y.t || x.i - y.i);
    }
    const updateTime = (time) => {
      a.t = time;
      const rig = this.m_animRig;
      if (rig && rig.m_curClip === a.clip && rig.m_authoritative) rig.m_curTime = time;
    };
    const dispatch = (from, to) => {
      for (const d of a.timeline) {
        if (a.fired.has(d.i) || from > d.t + 1e-6 || to < d.t - 1e-6) continue;
        a.fired.add(d.i);
        updateTime(Math.min(to, Math.max(from, d.t)));
        // PlaySample is played by the renderer (BoardRender _h5_stepPamPlaySampleEvents).
        if (d.cmd !== "PlaySample") {
          this.cppCall(ZOMBIE_SLOT.onPopAnimEvent, d.cmd, d.arg, d.frame);
          this.m_board?._w5c_dispatchSnowiePamCommand?.(this,d.cmd,d.arg);
        }
        // A command can start a different action/rig or stop this clip. Never deliver
        // commands from the old timeline or its onDone into the replacement state.
        if (this._cppAnim !== a) return false;
      }
      updateTime(to);
      return true;
    };
    const start = Math.min(dur, Math.max(0, a.t));
    if (!looping || dur === 0) {
      const next = Math.min(dur, start + step);
      if (!dispatch(start, next)) return;
      // Sexy::PopAnim reaches the one-shot stop frame at (nFrames - 1)/fps.
      // A single-frame one-shot has duration 0 and still completes exactly once.
      if (!looping && next >= dur) {
        a.done = true;
        if (typeof a.onDone === "function") a.onDone.call(this);
      }
      return;
    }
    let position = start, remaining = step;
    // Walk each crossed cycle, then the wrapped interval. This is equivalent to
    // stepping every crossed frame; a large dt cannot skip a spawn/attack command.
    for (;;) {
      const span = dur - position;
      if (remaining < span) {
        dispatch(position, position + remaining);
        return;
      }
      if (!dispatch(position, dur)) return;
      remaining -= span;
      a.fired.clear();
      position = 0;
      updateTime(0);
      if (remaining === 0) {
        dispatch(0, 0);
        return;
      }
    }
  }

  // 1545d94 delegates a command before dispatching PlaySample;
  // 1546d98 calls the actual STOP delegate and the caller can change
  // clips inside that callback. A v6 authored PAM owns both main and
  // nested frames in the simulation; no canvas-timed command replay.
  cppAdvanceNativeSpriteAnim(a,dt,pam,clipObj,looping,initializeOnly=false) {
    if(a._creatingNativeSprite)return;
    const board=this.m_board,fps=Math.fround(Number(pam.fps||clipObj.fps||30));
    let cursor=a._nativeSpriteCursor;
    const updateTime=(t)=>{
      a.t=t;const rig=this.m_animRig;
      if(rig&&rig.m_curClip===a.clip&&rig.m_authoritative)rig.m_curTime=t;
    };
    const create=()=>{
      cursor=null;updateTime(0);
      a._creatingNativeSprite=true;
      const next=new NativeSpritePlayback(pam,clipObj.start,(cmd,arg,sprite,frame)=>{
        if(this._cppAnim!==a)return false;
        // The old runtime plays the clip of a dying zombie (its dying entry) and its commands
        const state=this.cppState();
        if(state===ZOMBIE_STATE.DIE||state===ZOMBIE_STATE.ELECTROCUTE||state===ZOMBIE_STATE.ASH)return true;
        const t=cursor?.relativeSeconds??0;
        updateTime(t);
        if(String(cmd).toLowerCase()==="playsample"){
          const x=Number(this.x),left=Number(board?.LAWN_X??457),w=Number(board?.CELL_W||98.304);
          board?._playSfx?.(String(arg),Number.isFinite(x)?(x-left)/w:4);
        }else{
          // Native listener supplies current sprite and command; the
          // existing semantic zombie callback accepts the play frame.
          const playFrame=cursor?Math.max(0,cursor.absoluteFrame-clipObj.start):0;
          this.cppCall(ZOMBIE_SLOT.onPopAnimEvent,cmd,arg,playFrame);
          board?._w5c_dispatchSnowiePamCommand?.(this,cmd,arg);
        }
        return this._cppAnim===a;
      },{board});
      a._creatingNativeSprite=false;
      cursor=next;
      Object.defineProperty(a,"_nativeSpriteCursor",{value:next,writable:true,configurable:true,enumerable:false});
      return !next.cancelled&&this._cppAnim===a;
    };
    if(!cursor||cursor.pam!==pam||cursor.start!==clipObj.start){
      const initial=Math.max(0,Number(a.t||0));
      if(!create())return;
      if(initial>0)cursor.advanceSeconds(initial);
      if(this._cppAnim!==a||cursor.cancelled)return;
    }
    if(initializeOnly){adoptNativeRigPlayback(this,pam,a.clip,cursor,a.t,a);return;}
    const push=part=>{
      const old=cursor;let completedEarly=false,restarted=false;
      const finish=()=>{
        updateTime(old.relativeSeconds);
        if(looping){
          a.fired.clear();restarted=create();
          return false; // next native Play is already current
        }
        a.done=true;completedEarly=true;
        adoptNativeRigPlayback(this,pam,a.clip,old,a.t,a);
        if(typeof a.onDone==="function")a.onDone.call(this);
        return this._cppAnim===a;
      };
      old.advanceStep(part,finish);
      if(this._cppAnim!==a||old.cancelled)return false;
      if(restarted)return true;
      if(completedEarly)return false;
      updateTime(cursor.relativeSeconds);
      if(cursor.done){
        if(looping){
          a.fired.clear();
          if(!create())return false;
        }else{
          a.done=true;
          adoptNativeRigPlayback(this,pam,a.clip,cursor,a.t,a);
          if(typeof a.onDone==="function")a.onDone.call(this);
          return false;
        }
      }
      return true;
    };
    const scaled=Math.fround(Math.fround(dt)*fps);
    if(!Number.isFinite(scaled)||scaled<0)return;
    const whole=Math.floor(scaled),rem=Math.fround(scaled-whole);
    for(let i=0;i<whole;i++)if(!push(1))return;
    if(!push(rem))return;
    if(this._cppAnim===a)adoptNativeRigPlayback(this,pam,a.clip,cursor,a.t,a);
  }

  // Zombie init sub_c3b740 dispatches slot 169 (setupFromProps) on the zombie while building it (blr at 0xc3bed4), and
  // the board spawn sub_aae9f0 runs that init (0xaaedc0) before any spawner gets the zombie: slot 169 always precedes
  // the spawner's slot 49. Run after the spawn hook, it would clear the flags, deadlines and state the hook just set.
  cppSetupOnce() {
    if (this._cppSetupDone || !this.cppHasCore()) return;
    this._cppSetupDone = true;
    this.cppCall(ZOMBIE_SLOT.setupFromProps);
  }

  // spawnZombie calls this before the spawn hook. A class with its own cppStep (Zomboss mechs, parrots ...) keeps
  // running its setup from there, as before.
  cppSetupAtSpawn() {
    if (this.cppStep === Zombie.prototype.cppStep) this.cppSetupOnce();
  }

  // Zombie::vfunc_29 (0xc3d7a0) per-frame part that runs the current state's update delegate. Base walk / eat stay
  // with the old runtime: the state follows its eating flag while it is 1 or 2. true = the core owned this frame.
  cppStep(dt, spdFactor, board) {
    if (!this.cppHasCore()) return false;
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._cppInited) {
      this._cppInited = true;
      // a class state the spawn hook entered (vfunc_49 -> sub_c3d428) stands
      if (this.cppState() < ZOMBIE_STATE.FIRST_CLASS_STATE) {
        this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
      }
      this.m_cppStateTime = 0;
      this.cppSetupOnce(); // no-op when cppSetupAtSpawn already ran it
    }
    // dying belongs to the old runtime (bleed-out, die clip, removal): a class state is left through its exit delegate
    // (e.g. ZombieWithActions::vfunc_209 ends the running action) and the core animation is released
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (this.cppState() >= ZOMBIE_STATE.FIRST_CLASS_STATE) this.cppSetState(ZOMBIE_STATE.WALK);
      if (this._cppAnim) this.cppStopAnim();
      return false;
    }
    if (this.cppState() === ZOMBIE_STATE.WALK || this.cppState() === ZOMBIE_STATE.EAT) {
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
    }
    const sdt = dt * spdFactor;
    this._cppStepDt = sdt;
    this._cppBoardDt = dt; // TimeMgr m_deltaTime (+0x28)
    // Zombie::vfunc_29 advances the state clock by m_stateMachineTimeScale * deltaTime itself
    this.cppCall(ZOMBIE_SLOT.updateEntity, sdt);
    this.cppAdvanceAnim(sdt);
    const e = stateTableForChain(this.cppChain()).get(this.cppState());
    // the old runtime bites in the same frame unless the core owns it; the core's bite would then come on top
    this._cppOldRuntimeBites = !this.cppOwnsFrame();
    if (e && e.update != null) this.cppCall(e.update);
    this._cppOldRuntimeBites = false;
    const owns = this.cppOwnsFrame();
    // Another clip played on the rig: the next walk starts from its first ground sample, not from the old cursor.
    // Only on the way back: classes that run in a state of their own step the ground cursor themselves.
    if (!owns && this._cppOwnedLastFrame) this._gsActive = false;
    this._cppOwnedLastFrame = owns;
    return owns;
  }

  // sub_c52bfc -> state 8 (vfunc_144 / vfunc_145 0xc531d0): thrown off the lawn. The zombie flies in a straight line to
  // (dstX, dstZ) board units at <speed> units/s and spins <spinDegPerSec> around the middle of its hit rectangle while its
  // animation stands still. Like every dying state it can be neither aimed at nor hit.
  cppFlickOff(board, dstX, dstZ, speed = 400, spinDegPerSec = -1120) {
    const x = board._screenToBoardX(this.x);
    const h = Number(this.zHeightBoard || 0);
    const dist = Math.hypot(dstX - x, dstZ - h) || 1;
    for (const k of ["chillTimer", "freezeTimer", "butterTimer", "stunTimer", "stallTimer", "sapTimer", "gumTimer"]) {
      if (this[k] > 0) this[k] = 0;
    }
    this.launchArc = null;
    this.walkingRight = false;
    this._untargetableByPlants = true;
    this._flick = { x0: x, z0: h, x1: dstX, z1: dstZ, t: 0, dur: dist / speed, spinDegPerSec, angleDeg: 0 };
  }

  // false = it has left the screen (sub_62867c) or reached its target: the board removes it
  cppStepFlickedOff(dt, board) {
    const f = this._flick;
    f.t += dt;
    const u = Math.min(1, f.t / f.dur);
    this.x = board._boardToScreenX(f.x0 + (f.x1 - f.x0) * u);
    this.zHeightBoard = f.z0 + (f.z1 - f.z0) * u;
    f.angleDeg = f.spinDegPerSec * f.dur * u;
    const r = board._getZombieCollisionRectBoard(this);
    return u < 1 && r.mY < 601 && r.mX < 826 && r.mX + r.mWidth + 25 >= 0 && r.mY + r.mHeight >= 0;
  }

  // Whether the old runtime's walk / bite / ability code must skip this zombie this frame. Default: the zombie is in a
  // class state (>= 16) or plays a one-shot core animation. Classes whose states still walk or bite in the engine
  // (zombie flags +0x170 bit 0, sub_c4c7b8) override this.
  cppOwnsFrame() {
    return this.cppState() >= ZOMBIE_STATE.FIRST_CLASS_STATE || Boolean(this._cppAnim && !this._cppAnim.done && this._cppAnim.mode === "once");
  }

  // Eat decision hook (the old runtime found <target> overlapping the attack rect this frame). Classes that override
  // the walk / eat updates (vfunc_124 / vfunc_127) take the target here; false = the old runtime bites it.
  cppOnEatTarget(_target, _board) {
    return false;
  }

  // vfunc_108 bridge: the plant the old runtime found in this zombie's attack rect on its last eat check
  cppEatTarget() {
    const t = this._cppLiveEatTarget;
    return t && t.hp > 0 ? t : null;
  }

  // 0xc41478 returns an existing v108 PlantGroup immediately. The
  // free query enumerates one group per cell and honours forcedTarget+1e8;
  // excluded/history entities weight their rows (0x8710cc/871234), not
  // individual exclusion. A group ahead passes; behind requires overlap
  // with group v20 0x13394d0, whose result is the LAST weak member rect.
  cppFindPlantTarget(history = []) {
    return pickNativeRangedPlantTarget(this.m_board,this,history);
  }

  // ---------------------------------------------------------------------------------------------------------------
  // Zombie base slots that read the zombie's property sheet, condition table and flags. Field map (offsets from
  // decompiled_apk_obb/compiled_editor_schema.json, classes Zombie and ZombiePropertySheet):
  //   +0x24 m_teamFlags (TeamFlags: 1 plants, 2 zombies) = cppTeamFlags()
  //   +0x170 m_zombieFlags = _cppFlags170 (bits are set only by ported code so far)
  //   +0x238 = the condition tracker's byte table, one byte per condition id = cppHasCondition (sub_c3e44c)
  //   +0x440 ZombiePropertySheet weak pointer = cppProp(name, default), defaults from the schema
  //   +0xa0 m_type (ZombieType) = typeName
  // ---------------------------------------------------------------------------------------------------------------

  // ZombiePropertySheet field <name> (+0x440 weak pointer), or the schema default when the sheet leaves it out
  cppProp(name, def) {
    const v = this.cppProps()[name];
    return v === undefined || v === null ? def : v;
  }

  // RealObject::m_teamFlags (+0x24): 1 = plant team (hypnotized, condition 23), 2 = zombie team
  cppTeamFlags() {
    if (typeof this.m_teamFlags === "number") return this.m_teamFlags | 0;
    const plantTeam = Boolean(this.hypnotized || this.isAlliedZomboid || this.cppHasCondition(23));
    return plantTeam ? 1 : 2;
  }

  // Zombie::m_zombieFlags (+0x170) bit <bit>
  cppZombieFlag(bit) {
    return ((Number(this._cppFlags170 || 0) >>> bit) & 1) === 1;
  }

  // Zombie::vfunc_18 @ 0xc4f624: !props.IgnoreWaterLine (+0x178)
  usesWaterLine() {
    return !this.cppProp("IgnoreWaterLine", false);
  }

  // Zombie::vfunc_20 @ 0xc4d9ac (GetCollisionRect): the board's port of this function
  getCollisionRect() {
    const b = this.m_board;
    return b && typeof b._baseGetZombieCollisionRectBoard === "function" ? b._baseGetZombieCollisionRectBoard(this) : null;
  }

  // Zombie::vfunc_21 @ 0xc4d594: can an attack with height <mask> (bit 0 ground, bit 1 air, bit 2 ignore dying states)
  // reach this zombie. Dying states 3-8 and 14 are skipped unless bit 2 is set, as are states 10 / 11 at 0 hit points;
  // m_zombieFlags bit 19, conditions 31, 34 and 60, and states 9, 10 and 12 always rule it out. Then a ground attack
  // reaches a zombie on the ground (flags bit 6 clear and height +0x20 <= 0), an air attack one above it.
  canBeHitAtHeight(mask) {
    const m = Number(mask) | 0;
    const st = this.cppState();
    if (!(m & 4)) {
      if (st - 3 >= 0 && st - 3 < 12 && ((0x83f >>> (st - 3)) & 1)) return false;
      if ((st | 1) === 11 && !(Math.max(Number(this.hp) || 0, 0) > 0)) return false;
    }
    if (this.cppZombieFlag(19)) return false;
    if (this.cppHasCondition(31) || this.cppHasCondition(34) || this.cppHasCondition(60)) return false;
    if (st >= 0 && st <= 12 && ((1 << st) & 0x1600)) return false;
    const air = this.cppZombieFlag(6) || Number(this.posZ) > 0;
    if ((m & 1) && !air) return true;
    return Boolean((m & 2) && air);
  }

  // Zombie::vfunc_24 @ 0xc41374: props.GridExtents (+0x120, a Point)
  getGridExtents() {
    const g = this.cppProp("GridExtents", { mX: 1, mY: 1 });
    return { mX: Number(g.mX) | 0, mY: Number(g.mY) | 0 };
  }

  // Zombie::vfunc_48 @ 0xbfe414: the ZombieType's TypeName (m_type +0xa0, field +0x8)
  getEntityTypeName() {
    return String(this.typeName || "");
  }

  // Zombie::vfunc_50 @ 0xc40e28: props.ShadowScaling (+0xf8, a Vector2)
  getShadowScaling() {
    const v = this.cppProp("ShadowScaling", { x: 1.0, y: 1.0 });
    return { x: Number(v.x), y: Number(v.y) };
  }

  // Zombie::vfunc_81 @ 0xc49078: can drop its arm: m_zombieFlags bit 1 clear and vfunc_194() >= 0
  canDropArm() {
    if (this.cppZombieFlag(1)) return false;
    return Number(this.cppCall(ZOMBIE_SLOT.getArmDropHealthFraction)) >= 0;
  }

  // Zombie::vfunc_82 @ 0xc490ac: can drop its head: m_zombieFlags bit 2 clear and !vfunc_195()
  canEnterHeadDropState() {
    if (this.cppZombieFlag(2)) return false;
    return !this.cppCall(ZOMBIE_SLOT.shouldSkipHeadDropState);
  }

  // Zombie::vfunc_88 @ 0xc4de78 (GetAttackRect): the board's port of this function
  getAttackRect(board = null) {
    const b = board || this.m_board;
    return b && typeof b._baseGetZombieAttackRectBoard === "function" ? b._baseGetZombieAttackRectBoard(this) : null;
  }

  // Zombie::vfunc_93 @ 0xc5677c: false while m_zombieFlags bit 18 is set or condition 31, 34 or 60 is active;
  // otherwise whether the zombie is on the zombie team (m_teamFlags bit 1)
  isEligibleZombieTarget() {
    if (this.cppZombieFlag(18)) return false;
    if (this.cppHasCondition(31) || this.cppHasCondition(34) || this.cppHasCondition(60)) return false;
    return (this.cppTeamFlags() & 2) !== 0;
  }

  // Zombie::vfunc_96 @ 0xc56908: on the zombie team (m_teamFlags bit 1) and props.CanBeFlickedOff (+0x229)
  canBeFlickedOff() {
    if (!(this.cppTeamFlags() & 2)) return false;
    return Boolean(this.cppProp("CanBeFlickedOff", true));
  }

  // Zombie::vfunc_97 @ 0xc4d2ec: can a plant toss this zombie. Never under condition 31, 34, 58 or 60, nor in state
  // 10 / 11; kind 0 = props.CanBePlantTossedStrong (+0x7c), kind 1 = props.CanBePlantTossedWeak (+0x7d), other = yes
  canBePlantTossed(kind) {
    if (this.cppHasCondition(31) || this.cppHasCondition(34) || this.cppHasCondition(58) || this.cppHasCondition(60)) return false;
    if ((this.cppState() | 1) === 11) return false;
    const k = Number(kind) | 0;
    if (k === 1) return Boolean(this.cppProp("CanBePlantTossedWeak", true));
    if (k === 0) return Boolean(this.cppProp("CanBePlantTossedStrong", true));
    return true;
  }

  // Zombie::vfunc_98 @ 0xc4d684: no condition 40, vfunc_97(kind), m_zombieFlags bit 10 clear and not in state 10 / 11
  canStartPlantToss(kind) {
    if (this.cppHasCondition(40)) return false;
    if (!this.cppCall(ZOMBIE_SLOT.canBePlantTossed, kind)) return false;
    if (this.cppZombieFlag(10)) return false;
    return (this.cppState() | 1) !== 11;
  }

  // Zombie::vfunc_189 @ 0xbbcb88: electrocute effect PopAnim
  getElectrocuteEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_SHOCK";
  }

  // Zombie::vfunc_190 @ 0xbbcc78: ash effect PopAnim
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_ASH";
  }

  // Zombie::vfunc_194 @ 0xc40f20: props.ArmDropFraction (+0x80)
  getArmDropHealthFraction() {
    return Number(this.cppProp("ArmDropFraction", 0.5));
  }

  // Zombie::vfunc_195 @ 0xc41014: props.SkipHeadDropState (+0x7e)
  shouldSkipHeadDropState() {
    return Boolean(this.cppProp("SkipHeadDropState", false));
  }

  // ---------------------------------------------------------------------------------------------------------------
  // Zombie base slots (libPVZ2.so Zombie vtable, own slots). Each method is the slot's whole body, checked against its
  // instructions in functions_asm. core/CppCores.mjs installs them by slot number only (no semantic-name aliases), so
  // they run only through the C++ core paths (cppCall, cppSetState and the guarded runtime hooks), which run only
  // with ?engine=cpp. Field map: state = m_cppState (+0xb0), state clock = m_cppStateTime (+0x160), zombie flags
  // +0x170 = _cppFlags170, conditions = cppHasCondition (sub_c3e44c), sub_c3d428 = cppSetState.
  // Slots that are a single `ret` do nothing in the base class; subclasses override them.
  // ---------------------------------------------------------------------------------------------------------------

  // Zombie::vfunc_46 @ 0xbfe40c (BoardEntity getBoardEntityTypeMask): mov w0, #0x2
  getBoardEntityTypeMask() {
    return 2;
  }

  // Zombie::vfunc_51 @ 0xbfe4d0 (selectSpecialTargetZombie): mov x0, xzr
  selectSpecialTargetZombie() {
    return null;
  }

  // Zombie::vfunc_52 @ 0xbfe4d8 (canAffectSpecialTargetZombie): mov w0, wzr
  canAffectSpecialTargetZombie() {
    return false;
  }

  // Zombie::vfunc_56 @ 0xbfe4e0 (onButterApplied): ret
  onButterApplied() {}

  // Zombie::vfunc_58 @ 0xbfe4e4 (enableRomanShieldRig): ret
  enableRomanShieldRig() {}

  // Zombie::vfunc_61 @ 0xc41d18 (enterDefaultClassState): sub_c3d428(this, 0, 0), enter ZS_Idle
  enterDefaultClassState() {
    return this.cppSetState(0);
  }

  // Zombie::vfunc_62 @ 0xc41d24 (enterSecondaryClassState): sub_c3d428(this, 1, 0), enter ZS_Walk
  enterSecondaryClassState() {
    return this.cppSetState(1);
  }

  // Zombie::vfunc_63 @ 0xc41d30 (enterGrabbedState): sub_c3d428(this, 15, 0), enter ZS_Grabbed
  enterGrabbedState() {
    return this.cppSetState(15);
  }

  // Zombie::vfunc_64 @ 0xbfe4e8 (isJamActive): ret
  isJamActive() {}

  // Zombie::vfunc_65 @ 0xbfe4ec (getJamSpeedMultiplier): ret
  getJamSpeedMultiplier() {}

  // Zombie::vfunc_67 @ 0xbfe4fc (isPlantTeamZomboid): ret
  isPlantTeamZomboid() {}

  // Zombie::vfunc_70 @ 0xb41448: sub_c3e44c(this, 2) || sub_c3e44c(this, 56), true while condition 2 or
  // condition 56 is active
  isStunned() {
    return this.cppHasCondition(2) || this.cppHasCondition(56);
  }

  // Zombie::vfunc_71 @ 0xb18758 (onConditionApplied): ret
  onConditionApplied() {}

  // Zombie::vfunc_72 @ 0xb562ec (onConditionRemoved): ret
  onConditionRemoved() {}

  // Zombie::vfunc_76 @ 0xc4cec8 (isZombieInBleedOutState): current state (+0xb0) == 3, ZS_BleedingOut
  isZombieInBleedOutState() {
    return this.cppState() === ZOMBIE_STATE.BLEEDING_OUT;
  }

  // Zombie::vfunc_77 @ 0xc4ced8: the current state has run for at least 1.5 s (state clock +0x160, a double); the
  // ZS_BleedingOut update (vfunc_130) waits for it before it finishes the zombie
  hasReachedBleedOutTimeout() {
    return Number(this.m_cppStateTime || 0) >= 1.5;
  }

  // Zombie::vfunc_74 @ 0xc485ac: pick the death state from the flags of the killing blow. Listeners of event
  // 0xc3573c hear (this, damageInfo) first (0x2513070 -> vfunc_3 / vfunc_5), then zombie flag 0x200000 is set
  // on +0x170. DamageInfo flags INSTANTLY_FATAL (bit 1) or bit 41 drop the zombie at once (sub_8aeb28 @ 0x8aeb28).
  // The test mask 0x20000000002 is built by an `orr x9, xzr` logical immediate and a `movk x9, #2` that replaces
  // its low halfword, so only bits 1 and 41 remain. MOWER (bit 13) reads the property sheet: ExplodesWhenMowed
  // (+0x77) drops it at once, NormalDeathWhenMowed (+0x78) dies normally, anything else enters state 7. LIGHTNING
  // (bit 6) when supportsElectrocuteDeath (vfunc_191) accepts it enters state 5, ASH_DEATH (bit 11) when
  // supportsAshDeath (vfunc_192) accepts it state 6, bit 40 state 14, every other hit state 4 (sub_c3d428 @ 0xc3d428).
  // libSnowie carries a copy that also reads ExtraProps CanBeAshed / CanBeShocked (sub_9b8c0), but nothing in the
  // library refers to it and the hook table leaves 0xc485ac alone, so those two fields have no effect in the game.
  executeDeath(damageInfo = null) {
    const info = damageInfo || null;
    const bus = this.m_board?.eventBus;
    if (bus && typeof bus.dispatch === "function") bus.dispatch(0xc3573c, this, info);
    this._cppFlags170 = (Number(this._cppFlags170) || 0) | 0x200000;
    const flags = Number(info?.flags) || 0;
    const has = (bit) => this.cppHasDamageFlag(flags, bit);
    if (has(1) || has(41)) return this.cppDestroy();
    let state;
    if (has(13)) {
      if (this.cppProp("ExplodesWhenMowed", false)) return this.cppDestroy();
      state = this.cppProp("NormalDeathWhenMowed", false) ? ZOMBIE_STATE.DIE : ZOMBIE_STATE.MOWED_DOWN;
    } else if (has(6) && this.cppCall(ZOMBIE_SLOT.supportsElectrocuteDeath)) {
      state = ZOMBIE_STATE.ELECTROCUTE;
    } else if (has(11) && this.cppCall(ZOMBIE_SLOT.supportsAshDeath)) {
      state = ZOMBIE_STATE.ASH;
    } else if (has(40)) {
      state = ZOMBIE_STATE.PLANTIFY;
    } else {
      state = ZOMBIE_STATE.DIE;
    }
    return this.cppSetState(state);
  }

  // DamageInfo carries its damage flags as a 64-bit value (ldr / tst in Zombie::vfunc_74 @ 0xc485ac). JavaScript
  // bitwise operators keep only the low 32 bits, so a flag at bit 32 or above is read by division instead.
  cppHasDamageFlag(flags, bit) {
    const value = Number(flags) || 0;
    if (bit < 32) return ((value >>> bit) & 1) === 1;
    return Math.floor(value / 2 ** bit) % 2 === 1;
  }

  // sub_8aeb28 @ 0x8aeb28: the board drops the entity after this frame. The removal hook (Zombie::vfunc_12)
  // runs first, then the object leaves the message router (sub_96cad4; the sandbox has no router
  // subscriptions for zombies yet), is marked destroyed (vfunc_8) and the zombie loop removes it.
  cppDestroy() {
    if (this.m_isBeingDestroyed) return;
    this.cppCall(ZOMBIE_SLOT.onRemovedFromBoard);
    this.m_isBeingDestroyed = true;
  }

  // Zombie::vfunc_78 @ 0xbfe510 (isSwingingOnRope): mov w0, wzr
  isSwingingOnRope() {
    return false;
  }

  // Zombie::vfunc_79 @ 0xbfe518 (canBeBlownByWind): ret
  canBeBlownByWind() {}

  // Zombie::vfunc_80 @ 0xbfe51c (onWindBlown): ret
  onWindBlown() {}

  // Zombie::vfunc_83 @ 0xbfe520 (ignoresGridItemObstacles): mov w0, #0x1
  ignoresGridItemObstacles() {
    return true;
  }

  // Zombie::vfunc_84 @ 0xbfe528 (getCritterReleaseFlag): mov w0, #0x1
  getCritterReleaseFlag() {
    return true;
  }

  // Zombie::vfunc_91 @ 0xc41d10: mov x0, xzr. No override identifies the referenced type.
  getOptionalReference() {
    return null;
  }

  // Zombie::vfunc_99 @ 0xbfe530: Hypno-shroom and Caulipower reject targets returning false.
  canBeHypnotized() {
    return true;
  }

  // Zombie::vfunc_100 @ 0xbfe538: Garlic and Sweet Potato (sub_ee2994) require this for lane changes.
  canBeLuredAcrossLanes() {
    return true;
  }

  // Zombie::vfunc_101 @ 0xbfe540 (canDropLootOnDeath): mov w0, #0x1
  canDropLootOnDeath() {
    return true;
  }

  // Zombie::vfunc_102 @ 0xbfe548 (canCollideWithZombies): mov w0, #0x1
  canCollideWithZombies() {
    return true;
  }

  // Zombie::vfunc_103 @ 0xc4146c (canTargetPlantHeight): true for a height class above 0
  canTargetPlantHeight(heightClass) {
    return Number(heightClass) > 0;
  }

  // Zombie::vfunc_104 @ 0xbfe550 (canPushPlantBack): mov w0, #0x1
  canPushPlantBack() {
    return true;
  }

  // Zombie::vfunc_106 @ 0xbfe64c (isZombossUnit): mov w0, wzr
  isZombossUnit() {
    return false;
  }

  // Zombie::vfunc_109 @ 0xbfe654 (canStealResource): mov w0, wzr
  canStealResource() {
    return false;
  }

  // Zombie::vfunc_110 @ 0xbfe65c (canAbsorbSunBeam): mov w0, wzr
  canAbsorbSunBeam() {
    return false;
  }

  // Zombie::vfunc_111 @ 0xbfe664 (releaseCapturedSunOrbs): ret
  releaseCapturedSunOrbs() {}

  // Zombie::vfunc_112 @ 0xbfe668 (startResourceSteal): ret
  startResourceSteal() {}

  // Zombie::vfunc_113 @ 0xbfe66c (stopResourceSteal): ret
  stopResourceSteal() {}

  // Zombie::vfunc_115 @ 0xbf3e04 (onArmorDropped): ret
  onArmorDropped() {}

  // Zombie::vfunc_116 @ 0xbfe678 (canRollOverPlants): mov w0, #0x1
  canRollOverPlants() {
    return true;
  }

  // Zombie::vfunc_117 @ 0xbfe680 (canDropHead): mov w0, #0x1
  canDropHead() {
    return true;
  }

  // Zombie::vfunc_119 @ 0xbfe688: an empty 16-byte rect; sub_c41478 then searches the whole
  // board (see cppFindPlantTarget)
  getPlantTargetSearchRect() {
    return { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
  }

  // Zombie::vfunc_122 @ 0xc50320 (exitStateIdle): ret
  exitStateIdle() {}

  // Zombie::vfunc_125 @ 0xc50714 (exitStateWalk): clear ground-track locomotion, zombie flags +0x170 bit 0
  exitStateWalk() {
    this._cppFlags170 = Number(this._cppFlags170 || 0) & ~1;
  }

  // Zombie::vfunc_128 @ 0xc51700 (exitStateEat): ret
  exitStateEat() {}

  // Zombie::vfunc_131 @ 0xc51970 (exitStateBleedingOut): clear zombie flags +0x170 bit 0, as vfunc_125
  exitStateBleedingOut() {
    this._cppFlags170 = Number(this._cppFlags170 || 0) & ~1;
  }

  // Zombie::vfunc_134 @ 0xc51d10 (exit of state 4): ret
  exitStateDie() {}


  // Zombie::vfunc_132 @ 0xc51980: state 4 (die) enter. sub_8de3e0 @ 0x8de3e0 resets the rig's death flag (+0x278),
  // stamps TimeMgr::m_curTime on the rig (+0x274) and calls ZombieAnimRig::vfunc_54, which is empty in the base rig.
  onEnterDieCleanup() {
    this._cppDeathAnimStarted = false;
    this._cppDeathStartTime = this.cppTime();
    const rig = this.m_animRig;
    if (rig && typeof rig.cppOnDeathBegin === "function") rig.cppOnDeathBegin();
  }

  // Zombie::vfunc_133 @ 0xc51be4: state 4 (die) update. Until zombie flag 0x100 (+0x170) is set, the rig is asked to
  // accept the death (sub_8de454 @ 0x8de454, true for the base rig) and enterStateDie (vfunc_197) starts the clip.
  // Once the clip is in progress, sub_9dcbe8 @ 0x9dcbe8 reports it finished: the state clock is then stamped to
  // 10000 and the zombie is removed (sub_8aeb28 @ 0x8aeb28) half a second later.
  updateStateDieFade() {
    if (!this.cppZombieFlag(8)) {
      if (this.cppRigAcceptsDeath()) this.cppCall(ZOMBIE_SLOT.enterStateDie);
      return;
    }
    const done = this._cppDeathClip && this._cppAnim && this._cppAnim.clip === this._cppDeathClip && this._cppAnim.done;
    if (!done) return;
    const elapsed = Number(this.m_cppStateTime || 0);
    if (elapsed < 10000) this.m_cppStateTime = 10000;
    else if (elapsed >= 10000.5) this.cppDestroy();
  }

  // sub_8de454 @ 0x8de454: the rig accepts the death; ZombieAnimRig subclasses answer through this slot.
  cppRigAcceptsDeath() {
    return true;
  }

  // sub_c40910 @ 0xc40910: first part of the death cleanup, once per zombie (zombie flag 0x10 on +0x170). Listeners
  // of event 0xc35744 hear the zombie, then its loot (m_loot +0x428, sub_894668) drops at its position. The sandbox
  // keeps that drop, the kill score and the payout of the sun carriers in _dropZombieLootAndScoreOnce, so the
  // carriers 53 / 54 / 55 (250 / 50 / 100 sun) are paid there and expire here.
  cppReleaseDeathDrops() {
    const board = this.m_board;
    if (!this.cppZombieFlag(4)) {
      const bus = board?.eventBus;
      if (bus && typeof bus.dispatch === "function") bus.dispatch(0xc35744, this);
      this._cppFlags170 = (Number(this._cppFlags170) || 0) | 0x10;
      if (board && typeof board._dropZombieLootAndScoreOnce === "function") board._dropZombieLootAndScoreOnce(this, true);
    }
    const tracker = zombieConditions(board, this);
    if (tracker) for (const id of [53, 54, 55]) tracker.remove(id);
  }

  // Zombie::vfunc_197 @ 0xc51a40: start the ordinary death. sub_c40910 and sub_c40ba8 drop the loot and the sun
  // carriers and clear every condition, keeping the shrunken look for the clip except on Imps. The rig then plays
  // its death clip (ZombieAnimRig::vfunc_37). With a clip, SoundOnDeath plays through the AudioMgr (sub_10b0608) and
  // zombie flags +0x170 lose bit 0 and gain 0x100; without one the zombie is removed at once (sub_8aeb28 @ 0x8aeb28).
  enterStateDie() {
    this.cppReleaseDeathDrops();
    zombieConditions(this.m_board, this)?.clearForDeath();
    const board = this.m_board;
    const pamDoc = board && typeof board._getPam === "function" ? board._getPam("zombie", this.id) : null;
    const clip = pamDoc ? (selectZombieDeathClip(this, pamDoc) || "die") : "";
    if (!clip) return this.cppDestroy();
    this._cppDeathClip = clip;
    this.cppPlayAnim(clip, "once");
    this.cppPlayDeathSound(this.soundOnDeath);
    this._cppFlags170 = ((Number(this._cppFlags170) || 0) & ~1) | 0x100;
    return;
  }

  // The death sounds of vfunc_135, vfunc_138 and vfunc_197 (sub_10b0608 @ 0x10b0608). The old damage code plays the
  // same sound by death type when the blow lands and marks _playedDeathSfx; when the old runtime dies without it
  // (a mower, the dying entry) the ported handler plays it. Whichever runs first plays the sound once.
  cppPlayDeathSound(sound) {
    const board = this.m_board;
    if (!sound || this._playedDeathSfx || this._cppDeathSfx) return false;
    if (board && typeof board._playSfx === "function") board._playSfx(sound);
    this._cppDeathSfx = String(sound);
    return true;
  }

  // sub_9e08ec @ 0x9e08ec: ZombieAnimRig::m_disabled (+0x82). The electrocute and ash deaths disable the body rig
  // while their effect plays; the rig is enabled again when the zombie falls back to the ordinary death.
  cppSetRigDisabled(disabled) {
    this._cppRigDisabled = Boolean(disabled);
    const rig = this.m_animRig;
    if (rig && typeof rig === "object") rig.m_disabled = Boolean(disabled);
  }

  // sub_6622f0 @ 0x6622f0, sub_105cef0 @ 0x105cef0, sub_6614f0 @ 0x6614f0 and sub_c49288 @ 0xc49288: the named slot
  // of m_attachedEffects receives the PopAnim and plays its "animation" clip, placed from the property sheet's
  // ArtCenter (sub_c521ec @ 0xc521ec) and turned to the zombie's facing. The sandbox records the attachment the
  // way the ported Zombie classes do (m_deathEffectPopAnim) and loads the PopAnim for the board.
  cppAttachDeathEffect(slot, pamId, eventId) {
    const board = this.m_board;
    if (this.cppCall(ZOMBIE_SLOT.canRollOverPlants)) {
      const bus = board?.eventBus;
      if (bus && typeof bus.dispatch === "function") bus.dispatch(eventId, this);
    }
    const props = this.cppProps();
    const artCenter = props.ArtCenter || this.artCenter || { x: 90, y: 125 };
    const effect = {
      pamId: String(pamId || ""),
      clip: "animation",
      flipHorizontal: Boolean(this.facingRight),
      artCenter: { x: Number(artCenter.x ?? 90), y: Number(artCenter.y ?? 125) },
    };
    this.m_attachedEffects = this.m_attachedEffects || {};
    this.m_attachedEffects[slot] = effect;
    this.m_deathEffectPopAnim = effect;
    if (board && typeof board._getPam === "function" && effect.pamId) board._getPam("effect", effect.pamId);
    return effect;
  }

  // Zombie::vfunc_172 @ 0xc51fb0: the electrocute effect. Listeners of event 0xc35764 hear the zombie when
  // canRollOverPlants (vfunc_116) answers yes; the "electrocute" slot plays the PopAnim of getElectrocuteEffectPam.
  playElectrocuteEffect() {
    return this.cppAttachDeathEffect("electrocute", this.cppCall(ZOMBIE_SLOT.getElectrocuteEffectPam), 0xc35764);
  }

  // Zombie::vfunc_173 @ 0xc5274c: the ash death effect, on the "ash" slot with event 0xc35768 and getAshEffectPam.
  playAshDeathEffect() {
    return this.cppAttachDeathEffect("ash", this.cppCall(ZOMBIE_SLOT.getAshEffectPam), 0xc35768);
  }

  // Zombie::vfunc_135 @ 0xc51d14: state 5 (electrocute) enter. Zombie flag 0x1 is cleared, the rig is disabled,
  // the electrocute effect is attached, the freeze condition (1) ends (sub_c4bc48 @ 0xc4bc48) and
  // SoundOnElectrocute (+0x210) plays, or "Play_LightningReed_Electrocute_PF" when the property is empty.
  enterStateElectrocuteSfx() {
    const board = this.m_board;
    this._cppFlags170 = Number(this._cppFlags170 || 0) & ~1;
    this.cppSetRigDisabled(true);
    this.cppCall(ZOMBIE_SLOT.playElectrocuteEffect);
    zombieConditions(board, this)?.remove(1);
    const sound = String(this.cppProp("SoundOnElectrocute", "") || "");
    this.cppPlayDeathSound(sound || "Play_LightningReed_Electrocute_PF");
  }

  // Zombie::vfunc_136 @ 0xc52440: state 5 update. A rig that reports no "electrocute" clip (GameObject::vfunc_12 (slot 12 of the rig),
  // -1) moves the zombie on: to state 6 (ash) when supportsAshDeath (vfunc_192) accepts it, otherwise the rig is
  // enabled again and the ordinary death (state 4) starts.
  updateStateElectrocute() {
    if (this.cppRigAnimIndex("electrocute") !== -1) return;
    if (this.cppCall(ZOMBIE_SLOT.supportsAshDeath)) {
      if (this.cppState() !== ZOMBIE_STATE.ASH) this.cppSetState(ZOMBIE_STATE.ASH);
      return;
    }
    this.cppSetRigDisabled(false);
    this.cppSetState(ZOMBIE_STATE.DIE);
  }

  // GameObject::vfunc_12 (slot 12 of the rig) @ 0x5b210c is the empty GameObject slot on the base rig, so the base rig never reports a
  // missing clip; a rig class that answers the lookup overrides it.
  cppRigAnimIndex(clip) {
    const rig = this.m_animRig;
    return rig && typeof rig.cppAnimIndex === "function" ? Number(rig.cppAnimIndex(clip)) : 0;
  }

  // Zombie::vfunc_138 @ 0xc5254c: state 6 (ash) enter. The rig is disabled, SoundOnAsh (+0x1f8) plays when the
  // property is set, the ash effect is attached and the freeze condition (1) ends (sub_c4bc48 @ 0xc4bc48).
  enterStateAshSfx() {
    const board = this.m_board;
    this.cppSetRigDisabled(true);
    const sound = String(this.cppProp("SoundOnAsh", "") || "");
    this.cppPlayDeathSound(sound);
    this.cppCall(ZOMBIE_SLOT.playAshDeathEffect);
    zombieConditions(board, this)?.remove(1);
  }

  // Zombie::vfunc_139 @ 0xc52978: state 6 update. A rig that reports no "ash" clip (GameObject::vfunc_12 (slot 12 of the rig), -1)
  // removes the zombie at once (sub_8aeb28 @ 0x8aeb28).
  updateStateAsh() {
    if (this.cppRigAnimIndex("ash") === -1) this.cppDestroy();
  }

  // sub_9e08d0 @ 0x9e08d0: PopAnim byte +0xb3 of the rig's animation (rig +0x20), the mowed-down pose switch.
  cppSetRigMowedPose(mowed) {
    this._cppRigMowedPose = Boolean(mowed);
    const rig = this.m_animRig;
    if (rig && typeof rig.cppSetMowedPose === "function") rig.cppSetMowedPose(Boolean(mowed));
  }

  // sub_c47e24 @ 0xc47e24: drop the head once (zombie flag 0x4 on +0x170). The headless condition (4) starts unless
  // it is already active (sub_c4987c @ 0xc4987c); butter (3), poison (45, 47), ice block (57), stun (2) and the
  // head stuns (67, 68) end (sub_c4bc48 @ 0xc4bc48); the rig hides its head layers (ZombieAnimRig::vfunc_42); the
  // head part is dropped with <dropFlags> (sub_c47024 @ 0xc47024) and every attached effect receives the flags.
  cppDropHead(dropFlags) {
    if (this.cppZombieFlag(2)) return;
    this._cppFlags170 = (Number(this._cppFlags170) || 0) | 0x4;
    const board = this.m_board;
    const tracker = zombieConditions(board, this);
    if (tracker && !tracker.has(4) && typeof board._applyZombieCondition === "function") {
      board._applyZombieCondition(this, 4, 999999);
    }
    if (tracker) for (const id of [3, 45, 47, 57, 2, 67, 68]) tracker.remove(id);
    this.headDropped = true;
    for (const effect of Object.values(this.m_attachedEffects || {})) effect.dropFlags = dropFlags;
    if (board && typeof board._spawnZombiePartDrop === "function") board._spawnZombiePartDrop(this, "head");
  }

  // Zombie::vfunc_141 @ 0xc52a34: state 7 (mowed down) enter. The rig switches to the mowed pose (sub_9e08d0),
  // the onMowedDown hook (vfunc_176) runs, the mow start time is stamped, and a zombie that may lose its head
  // (vfunc_82) drops it with flag 0x2000.
  enterStateMowedDown() {
    this.cppSetRigMowedPose(true);
    this.cppCall(ZOMBIE_SLOT.onMowedDown);
    this._cppMowedStartTime = this.cppTime();
    if (this.cppCall(ZOMBIE_SLOT.canEnterHeadDropState)) this.cppDropHead(0x2000);
  }

  // Zombie::vfunc_142 @ 0xc52b6c: state 7 update. The zombie is removed (sub_8aeb28 @ 0x8aeb28) a third of a
  // second after the mow started.
  updateStateMowedDown() {
    if (this.cppTime() >= (Number(this._cppMowedStartTime) || 0) + 0.33) this.cppDestroy();
  }

  // Zombie::vfunc_150 @ 0xc5369c: state 14 (plantify) enter. A zombie that may lose its head (vfunc_82) drops it
  // with flag 0x20000000000, and the rig is stamped for death exactly as in the die state (sub_8de3e0, vfunc_132).
  enterStatePlantify() {
    if (this.cppCall(ZOMBIE_SLOT.canEnterHeadDropState)) this.cppDropHead(0x20000000000);
    this.cppCall(ZOMBIE_SLOT.onEnterDieCleanup);
  }

  // Zombie::vfunc_151 @ 0xc53778: state 14 update. m_scale follows the property sheet float at +0x230, which the
  // reflection table does not name (constructor c137dc writes 0.5f): the scale is 0 when the
  // duration is 0, stays 1 until the shrink starts, eases from 1 to 0 (1 - EASE_OUT of elapsed / duration, curves
  // sub_7ca638 @ 0x7ca638) and is 0 once the time is up. After the duration the mower spawn effect
  // POPANIM_EFFECTS_MOWER_SPAWN plays (sub_c53a48 @ 0xc53a48), listeners of event 0xc35754 hear the zombie and it
  // is removed (sub_8aeb28 @ 0x8aeb28).
  updateStatePlantify() {
    const board = this.m_board;
    const duration = Number(this.plantifyScaleSeconds??.5);
    const elapsed = Number(this.m_cppStateTime || 0);
    let scale = 0;
    if (Math.abs(duration) >= 0.001) {
      const t = elapsed / duration;
      scale = 1;
      if (t > 0) {
        scale = 0;
        if (t < 1) {
          const linear = evalEasingCurve(EASING_CURVE.LINEAR, t);
          if (linear > 0 && linear < 1) scale = 1 - evalEasingCurve(EASING_CURVE.EASE_OUT, t);
          else if (linear <= 0) scale = 1;
        }
      }
    }
    this.m_scale = scale;
    this.scale = scale;
    if (elapsed < duration) return;
    const bus = board?.eventBus;
    if (bus && typeof bus.dispatch === "function") bus.dispatch(0xc35754, this);
    const pamId = "POPANIM_EFFECTS_MOWER_SPAWN";
    if (board && typeof board._getPam === "function") {
      const pam = board._getPam("popanim", pamId);
      const api = window.SolsticeAnimRig;
      const dur = pam && api && typeof api.getClipDuration === "function" ? api.getClipDuration(pam, "animation", 0.85) : 0.85;
      if (Array.isArray(board.splats)) {
        const row = Number(this.row) || 0;
        board.splats.push({ pam: pamId, clip: "animation", x: this.x, y: board.LAWN_Y + (row + 0.48) * board.CELL_H, scale: 0.8, elapsed: 0, dur });
      }
    }
    this.cppDestroy();
  }

  // Zombie::vfunc_68 @ 0xc49730: store the EMP stun, condition 2, for <duration> with <source>. sub_c40cc0 @ 0xc40cc0
  // packs the source value (sub_c434dc @ 0xc434dc) and hands it to the condition tracker (sub_c43614 @ 0xc43614);
  // it answers true when the condition was stored.
  applyStunCondition(source = null, duration = 0) {
    const board = this.m_board;
    if (!board || typeof board._applyZombieCondition !== "function") return false;
    board._applyZombieCondition(this, 2, duration);
    return this.cppHasCondition(2);
  }

  // Zombie::vfunc_69 @ 0xbfe500: an EMP hit stuns the zombie for <duration> without a source (vfunc_68 with 0).
  onHitByEmp(duration = 0) {
    return this.cppCall(ZOMBIE_SLOT.applyStunCondition, 0, duration);
  }

  // Zombie::vfunc_186 @ 0xad1440: the armor impact sound hook is empty in the base class.
  getArmorImpactSound() {}

  // Zombie::vfunc_201 @ 0xc50710: each walk animation cycle plays SoundOnWalk (+0x1b0) when the property is set
  // (sub_c50500 @ 0xc50500 -> sub_10b0608 @ 0x10b0608).
  onWalkAnimationCycle() {
    this.cppPlayPropertySound("SoundOnWalk");
  }

  // Zombie::vfunc_202 @ 0xc502c8: each idle animation cycle plays SoundOnIdle (+0x1e0) when the property is set
  // (sub_c50114 @ 0xc50114 -> sub_10b0608 @ 0x10b0608).
  onIdleAnimationCycle() {
    this.cppPlayPropertySound("SoundOnIdle");
  }

  // sub_10b0608 @ 0x10b0608: a named sound of the property sheet plays through the AudioMgr when it is not empty.
  cppPlayPropertySound(name) {
    const board = this.m_board;
    const sound = String(this.cppProp(name, "") || "");
    if (sound && board && typeof board._playSfx === "function") board._playSfx(sound);
  }

  // Zombie::vfunc_94 @ 0xc567cc: the zombie is on the zombie team (m_teamFlags +0x24, bit 1).
  isOnZombieTeam() {
    return ((this.cppTeamFlags() >> 1) & 1) === 1;
  }

  // Zombie::vfunc_107 @ 0xc56f2c: the flick and knockback flags read flag byte +0x172: bit 0 set gives 1, else 0.
  getFlickAndKnockbackFlags() {
    return ((Number(this._cppFlags172) || 0) & 1) ? 1 : 0;
  }

  // sub_13ef074 @ 0x13ef074: the ground effect component is reset (id -1 and flag 0; its own reset
  // sub_13ef0ac @ 0x13ef0ac is not ported) and RealObject flag 0x1 (+0x28) is cleared.
  cppResetGroundEffect() {
    this.m_groundEffect = { id: -1, active: false };
    this.m_realObjectFlags = (Number(this.m_realObjectFlags) || 0) & ~1;
  }

  // Zombie::vfunc_158 @ 0xc54a30: state 9 (rise from ground) exit. The ground effect is reset and RealObject
  // flag 0x1 cleared (sub_13ef074), zombie flag 0x400 (+0x170) and RealObject flag 0x2 are cleared.
  exitStateRiseFromGround() {
    this.cppResetGroundEffect();
    this._cppFlags170 = Number(this._cppFlags170 || 0) & ~0x400;
    this.m_realObjectFlags = (Number(this.m_realObjectFlags) || 0) & ~2;
  }

  // Zombie::vfunc_161 @ 0xc54700: state 10 (rise from storm) exit. Zombie flag 0x400 (+0x170) and RealObject
  // flags 0x3 (+0x28) are cleared.
  exitStateRiseFromStorm() {
    this._cppFlags170 = Number(this._cppFlags170 || 0) & ~0x400;
    this.m_realObjectFlags = (Number(this.m_realObjectFlags) || 0) & ~3;
  }

  // Zombie::vfunc_167 @ 0xc56124: state 12 (rise from pod) exit. The ground effect is reset and RealObject
  // flag 0x1 cleared (sub_13ef074), then zombie flag 0x400 (+0x170) is cleared.
  exitStateRiseFromPod() {
    this.cppResetGroundEffect();
    this._cppFlags170 = Number(this._cppFlags170 || 0) & ~0x400;
  }

  // Zombie::vfunc_166 @ 0xc560d4: state 12 (rise from pod) update. While the rig's animation is still playing
  // (PopAnim byte +0xb2 through sub_9dc500 @ 0x9dc500) nothing changes; once it has stopped the zombie enters its
  // default class state (vfunc_61) or its secondary class state (vfunc_62), chosen by flag byte +0x171 bit 3.
  updateStateRiseFromPod() {
    if (this._cppAnim && !this._cppAnim.done) return;
    return this.cppCall(((Number(this._cppFlags171) || 0) >>> 3) & 1 ? 62 : 61);
  }

  // rig vfunc_32 (idle cycle) / vfunc_33 (walk cycle): the rig is given the zombie's animation-cycle delegate.
  // The sandbox rigs do not play cycles themselves, so the zombie remembers the binding for the rig to call.
  cppBindRigCycle(rigSlot, methodName) {
    this._cppRigCycles = this._cppRigCycles || {};
    this._cppRigCycles[rigSlot] = methodName;
    const rig = this.m_animRig;
    if (rig && typeof rig.cppBindAnimCycle === "function") rig.cppBindAnimCycle(rigSlot, () => this[methodName]());
  }

  // Zombie::vfunc_120 @ 0xc4ff48: state 0 (idle) enter. Unless the zombie comes from state 9 (rise from ground), the
  // rig takes the onIdleAnimationCycle delegate (rig vfunc_32) and SoundOnIdle plays (sub_c50114 @ 0xc50114).
  enterStateIdle(prevState) {
    if (prevState === 9) return;
    this.cppBindRigCycle(32, "onIdleAnimationCycle");
    this.cppCall(ZOMBIE_SLOT.onIdleAnimationCycle);
  }

  // Zombie::vfunc_121 @ 0xc502cc: state 0 (idle) update. A gummed zombie (condition 58) that has something to eat in
  // front of it (vfunc_108) starts eating (state 2).
  updateStateIdle() {
    if (this.cppHasCondition(58) && this.cppCall(ZOMBIE_SLOT.findEatTargetAhead)) return this.cppSetState(ZOMBIE_STATE.EAT);
  }

  // Zombie::vfunc_123 @ 0xc50324: state 1 (walk) enter. A zombie that is not gummed sets zombie flag 0x1 (+0x170),
  // hands the onWalkAnimationCycle delegate to the rig (rig vfunc_33) and plays SoundOnWalk (sub_c50500 @ 0xc50500).
  enterStateWalk() {
    if (this.cppHasCondition(58)) return;
    this._cppFlags170 = (Number(this._cppFlags170) || 0) | 1;
    this.cppBindRigCycle(33, "onWalkAnimationCycle");
    this.cppCall(ZOMBIE_SLOT.onWalkAnimationCycle);
  }

  // Zombie::vfunc_124 @ 0xc506b4: state 1 (walk) update. A target in front (vfunc_108) starts eating (state 2);
  // without one the zombie keeps walking unless it is gummed, then it comes to rest in state 0.
  updateStateWalk() {
    if (this.cppCall(ZOMBIE_SLOT.findEatTargetAhead)) return this.cppSetState(ZOMBIE_STATE.EAT);
    if (this.cppHasCondition(58)) return this.cppSetState(ZOMBIE_STATE.IDLE);
  }

  // Zombie::vfunc_126 @ 0xc50724: state 2 (eat) enter. The rig plays its eat clip (rig vfunc_35) and the next
  // chew sound is due at once (m_nextChewSoundTime +0x1a8 = TimeMgr::m_curTime).
  enterStateEat() {
    const rig = this.m_animRig;
    if (rig && typeof rig.cppPlayEat === "function") rig.cppPlayEat();
    this._cppNextChewSoundTime = this.cppTime();
  }

  // Zombie::vfunc_127 @ 0xc5082c: state 2 (eat) update. With a target in front (vfunc_108) the eat tick runs
  // (sub_c508f8). Without one the tracker answers a pending change (vfunc_3 while +0x280 is set) and a zombie
  // that is not suspended goes back to walking (state 1).
  updateStateEat() {
    const target = this.cppCall(ZOMBIE_SLOT.findEatTargetAhead);
    if (target) return this.cppApplyEatTick(target);
    const tracker = zombieConditions(this.m_board, this);
    if (!this.cppIsSuspended()) return this.cppSetState(ZOMBIE_STATE.WALK);
  }

  // sub_c508f8 @ 0xc508f8: the eat tick damages the target with the DamageInfo of applyEatDamageTick (vfunc_196,
  // sub_c50cec @ 0xc50cec) and, when TimeMgr::m_curTime passes m_nextChewSoundTime (+0x1a8), plays the chew
  // sound (vfunc_203) and schedules the next one a second later. The sandbox applies the damage through the board's
  // eat-damage call with the step length the core was last stepped with.
  cppApplyEatTick(target) {
    if (this._cppOldRuntimeBites) return;
    const board = this.m_board;
    const dt = Number(this._cppStepDt) || 0;
    if (board && target && dt > 0 && typeof board._damagePlantFromEat === "function") {
      board._damagePlantFromEat(this, target, (Number(this.eatDps) || 100) * dt, {damageFlags:["eating"]});
    }
    const now = this.cppTime();
    if (board && now >= (Number(this._cppNextChewSoundTime) || 0)) {
      if (typeof board._playZombieEatSfx === "function") board._playZombieEatSfx(target, this, false);
      this._cppNextChewSoundTime = now + 1.0;
    }
  }

  // Zombie::vfunc_129 @ 0xc51704: state 3 (bleeding out) enter. Listeners of event 0xc35740 hear the zombie and
  // the damage info it keeps at +0x378; zombie flag 0x1 is set. The rig is asked whether it is already in its
  // bleeding state (sub_8de20c @ 0x8de20c, ZombieAnimRig::m_state +0x24c == 2) and otherwise plays its walk clip.
  enterStateBleedingOut() {
    const board = this.m_board;
    const bus = board?.eventBus;
    if (bus && typeof bus.dispatch === "function") bus.dispatch(0xc35740, this, this._cppFatalDamage);
    this._cppFlags170 = (Number(this._cppFlags170) || 0) | 1;
    if (!this.cppRigIsInState(2) && typeof this.cppPlayWalkClip === "function") this.cppPlayWalkClip();
  }

  // Zombie::vfunc_130 @ 0xc51930: state 3 (bleeding out) update. Once the state has run for its bleed-out time
  // (vfunc_77) the zombie finishes bleeding (sub_c48338 @ 0xc48338).
  updateStateBleedingOut() {
    if (this.cppCall(ZOMBIE_SLOT.hasReachedBleedOutTimeout)) return this.cppFinishBleedingOut();
  }

  // sub_c48338 @ 0xc48338: the bleeding is over. Freeze (1), stun (2), ice block (57), the head stuns (67, 68),
  // butter (3) and poison (45, 47) end, the class cleans up after its death (vfunc_185) and executeDeath
  // (vfunc_74) picks the death state from the damage info kept at +0x378.
  cppFinishBleedingOut() {
    const tracker = zombieConditions(this.m_board, this);
    if (tracker) for (const id of [1, 2, 57, 67, 68, 3, 45, 47]) tracker.remove(id);
    this.cppCall(ZOMBIE_SLOT.onDeathCleanup, this._cppFatalDamage);
    return this.cppCall(ZOMBIE_SLOT.executeDeath, this._cppFatalDamage);
  }

  // sub_8de20c @ 0x8de20c: ZombieAnimRig::m_state (+0x24c) equals <state>.
  cppRigIsInState(state) {
    const rig = this.m_animRig;
    return Boolean(rig) && Number(rig.m_state) === state;
  }

  // rig vfunc_33 @ 0x8dc460: the rig plays its walk clip.
  cppPlayWalkClip() {
    const rig = this.m_animRig;
    if (rig && typeof rig.cppPlayWalk === "function") rig.cppPlayWalk();
  }

  // sub_10b0428 @ 0x10b0428 -> sub_aade34 @ 0xaade34: the zombie stands in the tide water (the board's tide column).
  cppRiseInTideWater() {
    const board = this.m_board;
    if (!board || typeof board.tideCol !== "number") return false;
    return (this.x - board.LAWN_X) / board.CELL_W >= board.tideCol;
  }

  // sub_13eef00 @ 0x13eef00: the ground effect takes a type and an active flag. In tide water the type comes from
  // the flick flags (vfunc_107), otherwise it is the dirt burst (3).
  cppStartRiseGroundEffect() {
    this.m_groundEffect = { type: this.cppRiseInTideWater() ? this.cppCall(ZOMBIE_SLOT.getFlickAndKnockbackFlags) : 3, active: true };
  }

  // Zombie::vfunc_156 @ 0xc5471c: state 9 (rise from ground) enter. The rig drops its idle animation cycle (rig
  // vfunc_32 with an empty delegate), the ground effect starts (sub_13eef00), "Play_Gravestone_rumble" plays,
  // condition 40 ends when it is active and zombie flag 0x400 (+0x170) and RealObject flag 0x2 (+0x28) are set.
  enterStateRiseFromGround() {
    const board = this.m_board;
    this._cppRigCycles = this._cppRigCycles || {};
    delete this._cppRigCycles[32];
    this.cppStartRiseGroundEffect();
    if (board && typeof board._playSfx === "function") board._playSfx("Play_Gravestone_rumble");
    this.cppCall(ZOMBIE_SLOT.isSuspendedInParachute);
    zombieConditions(board, this)?.remove(40);
    this._cppFlags170 = (Number(this._cppFlags170) || 0) | 0x400;
    this.m_realObjectFlags = (Number(this.m_realObjectFlags) || 0) | 2;
  }

  // The rise offset shared by vfunc_157 and vfunc_160: the zombie rises from 120 board units below the ground;
  // during the first second of state time the offset follows EASE_OUT * 120 - 120 (sub_7ca638 @ 0x7ca638).
  cppRiseOffset() {
    const t = Math.min(Number(this.m_cppStateTime || 0), 1);
    if (t <= 0) return -120;
    if (t >= 1) return 0;
    return evalEasingCurve(EASING_CURVE.EASE_OUT, t) * 120 - 120;
  }

  // Zombie::vfunc_157 @ 0xc54928: state 9 (rise from ground) update. The zombie's height follows the rise offset
  // (BoardEntity::vfunc_13 applies the position; the sandbox keeps height in zHeightBoard); once the
  // second is over the zombie enters its default class state (vfunc_61) or its secondary class state (vfunc_62),
  // chosen by flag byte +0x171 bit 3.
  updateStateRiseFromGround() {
    this.zHeightBoard = this.cppRiseOffset();
    if (Math.min(Number(this.m_cppStateTime || 0), 1) >= 1) {
      return this.cppCall(((Number(this._cppFlags171) || 0) >>> 3) & 1 ? 62 : 61);
    }
  }

  // Zombie::vfunc_160 @ 0xc54624: state 10 (rise from storm) update. The height follows the same rise offset; once
  // the second is over the zombie walks on (vfunc_62).
  updateStateRiseFromStorm() {
    this.zHeightBoard = this.cppRiseOffset();
    if (Math.min(Number(this.m_cppStateTime || 0), 1) >= 1) return this.cppCall(ZOMBIE_SLOT.enterSecondaryClassState);
  }

  // Zombie::vfunc_165 @ 0xc55fac: state 12 (rise from pod) enter. The rig takes the animation-event delegate
  // (rig vfunc_38), the ground effect starts (sub_13eef00), condition 40 ends when it is active and zombie
  // flag 0x400 (+0x170) is set.
  enterStateRiseFromPod() {
    this.cppStartRiseGroundEffect();
    this.cppCall(ZOMBIE_SLOT.isSuspendedInParachute);
    zombieConditions(this.m_board, this)?.remove(40);
    this._cppFlags170 = (Number(this._cppFlags170) || 0) | 0x400;
  }

  // Zombie::vfunc_153 @ 0xc53c84: state 15 (grabbed) enter. The zombie leaves the ground (vfunc_183 with 1), zombie
  // flags 0x81000 (+0x170) are set, condition 40 ends when it is active and flags 0x40410 are set.
  enterStateGrabbed() {
    this.cppCall(ZOMBIE_SLOT.onAirborneChanged, 1);
    this._cppFlags170 = (Number(this._cppFlags170) || 0) | 0x81000;
    this.cppCall(ZOMBIE_SLOT.isSuspendedInParachute);
    zombieConditions(this.m_board, this)?.remove(40);
    this._cppFlags170 = (Number(this._cppFlags170) || 0) | 0x40410;
  }

  // Zombie::vfunc_12 @ 0xc40854: the zombie leaves the board. It is marked destroyed (+0x43c); the death drops
  // are released and every condition ends with the shrunken look kept (sub_c40910, sub_c40ba8); listeners of event
  // 0xc35738 hear the zombie; the ground effect is reset (sub_13ef0ac @ 0x13ef0ac).
  onRemovedFromBoard() {
    this.m_isBeingDestroyed = true;
    this.cppReleaseDeathDrops();
    zombieConditions(this.m_board, this)?.clearForDeath();
    const bus = this.m_board?.eventBus;
    if (bus && typeof bus.dispatch === "function") bus.dispatch(0xc35738, this);
    this.cppResetGroundEffect();
  }

  // Zombie::vfunc_16 @ 0xc4f718: the zombie is drawn at its ground baseline unless RealObject flag 0x4 (+0x28) is
  // set. It is visible as airborne when its height (+0x20) is above the ground or zombie flag 0x40 (+0x170) is
  // set; otherwise it is visible at the baseline only outside the tide water (sub_10b0428 @ 0x10b0428).
  getGroundBaselineOrVisible() {
    if ((Number(this.m_realObjectFlags) || 0) & 4) return false;
    if ((Number(this.zHeightBoard) || 0) > 0) return true;
    if (this.cppZombieFlag(6)) return true;
    return !this.cppRiseInTideWater();
  }

  // Zombie::vfunc_57 @ 0xc4cad4: a zombie that comes out of the ground enters state 9 (rise from ground). Zombie
  // flag 0x800 (+0x170) is set or cleared from the second argument's bit 0, then listeners of event 0xc35730
  // hear the zombie.
  enterRiseFromGround(underwater = false) {
    this._cppFlags170 = ((Number(this._cppFlags170) || 0) & ~0x800) | (underwater ? 0x800 : 0);
    this.cppSetState(ZOMBIE_STATE.RISE_FROM_GROUND);
    const bus = this.m_board?.eventBus;
    if (bus && typeof bus.dispatch === "function") bus.dispatch(0xc35730, this);
  }

  // Zombie::vfunc_108 @ 0xc41910: the plant the zombie can eat. A pending tracker change is answered first
  // (vfunc_3 while +0x280 is set); a suspended zombie (+0x281) has none. Otherwise the plant must overlap the
  // attack rect (vfunc_88) in the zombie's row, floor((y - 160) / 76), as sub_c41a24 @ 0xc41a24 searches it.
  findEatTargetAhead() {
    const board = this.m_board;
    const tracker = zombieConditions(board, this);
    if (this.cppIsSuspended()) return null;
    if (!board || !Array.isArray(board.plants) || typeof board._getZombieAttackRectBoard !== "function") return null;
    if (typeof board._getPlantCollisionRectBoard !== "function" || typeof board._rectsOverlapStrictBoard !== "function") return null;
    const attack = board._getZombieAttackRectBoard(this);
    const row = Number.isFinite(Number(this.boardY)) ? Math.floor((Number(this.boardY) - 160) / 76) : Math.round(Number(this.row));
    return board.plants.find((p) => {
      if (!p || p.row !== row || !(p.hp > 0) || p.isMint || p.instantFuse > 0) return false;
      if (typeof board._isPlantTargetable === "function" && !board._isPlantTargetable(p)) return false;
      return Boolean(attack) && board._rectsOverlapStrictBoard(attack, board._getPlantCollisionRectBoard(p));
    }) || null;
  }

  // Zombie::vfunc_54 @ 0xc4126c: the hit points left, body and helm (m_hitpoints +0x178 + m_helmHitpoints +0x80), as a
  // whole number; 0 for a zombie that is not on the zombie team.
  getTotalHitpointsWithHelm() {
    if (!(this.cppTeamFlags() & 2)) return 0;
    return Math.trunc((Number(this.hp) || 0) + (Number(this.helmHitpoints) || 0));
  }

  // The ground effect type of vfunc_49 / vfunc_168: the +0x173 choice, or the flick flags for a zombie standing in
  // tide water that follows the water line (vfunc_18) at ground level; the effect is switched off.
  cppRefreshGroundEffectType() {
    if (this._cppGroundEffectFlag) return;
    let type = ((Number(this._cppFlags173) || 0) & 4) ? 4 : -1;
    const flick = this.cppCall(ZOMBIE_SLOT.getFlickAndKnockbackFlags);
    if (this.cppRiseInTideWater() && this.cppCall(ZOMBIE_SLOT.usesWaterLine) && (Number(this.zHeightBoard) || 0) <= 0 && flick !== -1) type = flick;
    this.m_groundEffect = { ...(this.m_groundEffect || {}), type, active: false };
  }

  // Zombie::vfunc_168 @ 0xc3d644: the ground effect type is refreshed from the flick flags (vfunc_107) while the
  // ground effect flag +0x1f8 is clear (sub_13eef00 @ 0x13eef00 with the effect switched off), then the zombie
  // enters state 0 (sub_c3d428) and its rig follows (sub_9de0d4 @ 0x9de0d4).
  refreshGroundEffectAndIdle() {
    this.cppRefreshGroundEffectType();
    this.cppSetState(ZOMBIE_STATE.IDLE);
    const rig = this.m_animRig;
    if (rig && typeof rig.cppRefreshGround === "function") rig.cppRefreshGround();
  }

  // Zombie::vfunc_59 @ 0xc4cc7c: a zombie that comes out of a Seed Pod enters state 12 (rise from pod) with zombie
  // flag 0x800 (+0x170) set.
  enterRiseFromPod() {
    this._cppFlags170 = (Number(this._cppFlags170) || 0) | 0x800;
    return this.cppSetState(ZOMBIE_STATE.RISE_FROM_POD);
  }

  // Zombie::vfunc_49 @ 0xc3d1f0: the zombie arrives on the board. The ground effect type is refreshed as in
  // vfunc_168, listeners of event 0xc35730 hear the zombie and it enters state 1 (walk, sub_c3d428). The sandbox's
  // old runtime calls its own per-class "onSpawned" hook by name, so this slot carries a different name.
  enterWalkOnSpawn() {
    this.cppRefreshGroundEffectType();
    const bus = this.m_board?.eventBus;
    if (bus && typeof bus.dispatch === "function") bus.dispatch(0xc35730, this);
    this.cppSetState(ZOMBIE_STATE.WALK);
  }

  // Zombie::vfunc_105 @ 0xbfe558: the property sheet's IsSpawnedFlying (+0x22a).
  isSpawnedFlyingByProps() {
    return Boolean(this.cppProp("IsSpawnedFlying", false));
  }

  // Zombie::vfunc_53 @ 0xc41108: the helm damage layer for m_helmHitpoints (+0x80) out of m_maxHelmHitpoints (+0x1a0):
  // HelmDamageLayerIndices (+0x8c) layers; the layer is (layers - 1) - trunc(helm / (max / layers)), kept to
  // 0..layers - 1 (fcvtzs truncates toward zero, bic/asr #31 clamps at 0, csel lt takes the minimum), so an intact
  // helm is layer 0 and a spent helm the last layer; 0 for a zombie without helm hit points.
  updateCustomArmorState() {
    const max = Number(this.maxHelmHitpoints) || 0;
    if (!(max > 0)) return 0;
    const layers = Math.max(1, Math.trunc(Number(this.cppProp("HelmDamageLayerIndices", 3))));
    const lost = Math.trunc((Number(this.helmHitpoints) || 0) / (max / layers));
    return Math.min(layers - 1, Math.max(0, layers - 1 - lost));
  }

  // Zombie::vfunc_144 @ 0xc5303c: state 8 (flicked off) enter. The rig switches to its mowed pose
  // (sub_9e08d0 @ 0x9e08d0), the rotation is reset, the flick start time is stamped, the start position is kept
  // and listeners of event 0xc3576c hear the zombie.
  enterStateFlickedOff() {
    this.cppSetRigMowedPose(true);
    this.m_rotation = 0;
    this.m_flickedStartTime = this.cppTime();
    this.m_flickOffStartPosition = { x: Number(this.boardX) || 0, y: Number(this.boardY) || 0, z: Number(this.zHeightBoard) || 0 };
    const bus = this.m_board?.eventBus;
    if (bus && typeof bus.dispatch === "function") bus.dispatch(0xc3576c, this);
  }

  // Zombie::vfunc_147 @ 0xc56158: state 13 (winning) enter. As in the eat state, the rig plays its eat clip
  // (rig vfunc_35) and the next chew sound is due at once (m_nextChewSoundTime +0x1a8 = TimeMgr::m_curTime).
  enterStateWinning() {
    const rig = this.m_animRig;
    if (rig && typeof rig.cppPlayEat === "function") rig.cppPlayEat();
    this._cppNextChewSoundTime = this.cppTime();
  }

  // Zombie::vfunc_137 @ 0xc52548 (exitStateElectrocute): ret
  exitStateElectrocute() {}

  // Zombie::vfunc_140 @ 0xc52a30 (exitStateAsh): ret
  exitStateAsh() {}

  // Zombie::vfunc_143 @ 0xc52bf8 (exitStateMowedDown): ret
  exitStateMowedDown() {}

  // Zombie::vfunc_146 @ 0xc53698 (exitStateFlickedOff): ret
  exitStateFlickedOff() {}

  // Zombie::vfunc_149 @ 0xc56440 (exitStateWinning): ret
  exitStateWinning() {}

  // Zombie::vfunc_152 @ 0xc53c80 (exitStatePlantify): ret
  exitStatePlantify() {}

  // Zombie::vfunc_154 @ 0xc53d24 (updateStateGrabbed): ret
  updateStateGrabbed() {}

  // Zombie::vfunc_155 @ 0xc53d28 (exitStateGrabbed): ret
  exitStateGrabbed() {}

  // Zombie::vfunc_169 @ 0xac77dc (setupFromProps): ret
  setupFromProps() {}

  // Zombie::vfunc_170 @ 0xc4fbb0 (onPopAnimEvent): ret
  onPopAnimEvent() {}

  // Zombie::vfunc_171 @ 0xb47700 (onElementalDamage): ret
  onElementalDamage() {}

  // Zombie::vfunc_174 @ 0xbfe690 (startAmbientLoopAudio): ret
  startAmbientLoopAudio() {}

  // Zombie::vfunc_175 @ 0xbfe694 (stopAmbientLoopAudio): ret
  stopAmbientLoopAudio() {}

  // Zombie::vfunc_176 @ 0xc52b68: hook the mowed-down state enter (vfunc_141) calls; empty in the base class
  onMowedDown() {}

  // Zombie::vfunc_177 @ 0xbfe698 (initDamageVisualStage): ret
  initDamageVisualStage() {}

  // Zombie::vfunc_178 @ 0xbfe69c (isSuspendedInParachute): ret
  isSuspendedInParachute() {}

  // Zombie::vfunc_179 @ 0xc484b4: sub_c3d428(this, 3, 0), enter ZS_BleedingOut
  enterBleedingOut() {
    return this.cppSetState(3);
  }

  // Zombie::vfunc_183 @ 0xbfe6a0: sub_c4c770 notifies this hook before updating airborne flag bit 6.
  onAirborneChanged() {}

  // Zombie::vfunc_184 @ 0xb691c0 (onFatalDeath): ret
  onFatalDeath() {}

  // Zombie::vfunc_185 @ 0xaead0c (onDeathCleanup): ret
  onDeathCleanup() {}

  // Zombie::vfunc_186 @ 0xad1440 (getArmorImpactSound): ret
  getArmorImpactSound() {}

  // Zombie::vfunc_187 @ 0xc40e20 (spawnDroppedArmorParticle): mov x0, xzr
  spawnDroppedArmorParticle() {
    return null;
  }

  // Zombie::vfunc_191 @ 0xbfe6a4: death selection checks this before entering state 5.
  supportsElectrocuteDeath() {
    return true;
  }

  // Zombie::vfunc_192 @ 0xbfe6ac: death selection checks this before entering state 6.
  supportsAshDeath() {
    return true;
  }

  // Zombie::vfunc_193 @ 0xbfe6b4: damage flags passed to the bite target by the eat damage tick.
  getBiteDamageFlags() {
    return 0x10000;
  }

  // Zombie::vfunc_199 @ 0xbfe6bc (isCommandImmune): mov w0, wzr
  isCommandImmune() {
    return false;
  }

  // Zombie::vfunc_200 @ 0xbfe6c4 (isImpClass): mov w0, wzr
  isImpClass() {
    return false;
  }

  // ---- small base slots: constants, empty hooks, damage info ----

  // Flag bytes +0x171 and +0x173 of the zombie (the lifted code's u8_171 / u8_173); bit <bit> as 0 or 1.
  cppFlagByte(offset, bit) {
    const field = offset === 0x171 ? "_cppFlags171" : offset === 0x173 ? "_cppFlags173" : null;
    return field ? ((Number(this[field]) || 0) >> bit) & 1 : 0;
  }

  // Byte <index> of the sub-object the zombie owns at +<offset> (the lifted code's ptr_2d0 and the like).
  cppSubsystemByte(offset, index) {
    const sub = this._cppSubobjects && this._cppSubobjects[offset];
    return sub ? (sub[index] || 0) : 0;
  }

  // Zombie::vfunc_9 @ 0xc3d1ec: forwards to BoardEntity::vfunc_9 (0x627f94), which looks the component of type 65
  // up in the ComponentRunner (sub_8ae4cc) and stores it in m_componentRunner (+0x70).
  // UNVERIFIED: BoardEntity::vfunc_9 is not ported (the sandbox BoardEntity has no component runner), so the
  // forward has no body to run yet.
  initComponentRunner() {}

  // Zombie::vfunc_34 @ 0xc4c714: the per-frame step of the zombie's parts. ModularRealObject::vfunc_34 @ 0x7bf704
  // advances the attached effects by TimeMgr::m_deltaTime (sub_662354); sub_67a3dc @ 0x67a3dc lets the condition
  // tracker answer a pending change (a set byte +0x50 recomputes vfunc_3 and clears it); sub_662dd8 @ 0x662dd8
  // updates every attached effect node (sub_662118). The sandbox's attached effects are draw descriptors
  // without a step of their own.
  updateAttachedEffectsAndConditions() {
    const tracker = zombieConditions(this.m_board, this);
    return this.m_attachedEffects;
  }

  // Zombie::vfunc_60 @ 0xc4c744: the animation rig (Zombie_GetAnimRig @ 0x6de754) receives <flagType> through its
  // slot 50: empty in the base rig (0x675468); ZombieAnimRig_Basic::vfunc_50 @ 0x1344004 stores a changed m_flagType
  // (+0x298) and runs its vfunc_53.
  setRigFlagType(flagType) {
    const rig = this.m_animRig;
    if (rig) callCoreSlot(rig, ANIM_RIG_SLOT.setFlagType, flagType);
  }

  // Zombie::vfunc_66 @ 0xbfe4f0: writes an empty vector (three zero words: begin, end, capacity) to the caller.
  getEmptyVector() {
    return { begin: 0, end: 0, capacity: 0 };
  }

  // Zombie::vfunc_85 @ 0xc56444: the helm type (m_helm +0x7c) is bucket (2), metalplate (6) or crown (9): the table
  // bit (145 >> (helm - 2)) & 1 covers helm - 2 in 0..7; any other helm answers 0 (HelmType, registration 0xda5ba8).
  isHelmMetallic() {
    const helm = Math.trunc(Number(this.helmType) || 0) - 2;
    if (!(helm >= 0 && helm <= 7)) return false;
    return ((145 >> (helm & 31)) & 1) === 1;
  }

  // Zombie::vfunc_95 @ 0xbfc95c: flag byte +0x171 bit 4 clear (sub_c3e258 @ 0xc3e258), flag byte +0x173 bit 1 clear,
  // and byte 0 of the object at +0x2d0 clear (sub_c496a0 @ 0xc496a0); anything else answers 0.
  canBeTargetedByHoming() {
    if (this.cppFlagByte(0x171, 4) || this.cppFlagByte(0x173, 1)) return false;
    return !this.cppSubsystemByte(0x2d0, 0);
  }

  // Zombie::vfunc_114 @ 0xbfe670: an empty DamageInfo (the copy constructor sub_7ca164 @ 0x7ca164 of the empty
  // template: flags 0, amount 0, no attacker, no conditions, three empty lists).
  getEmptyDamageInfoOnArmorDamaged() {
    return new DamageInfo();
  }

  // Zombie::vfunc_118 @ 0xac57c4: ret. The swimmers answer this slot with their speed modifier (0xac58e0).
  swimSpeedModifierBase() {}

  // Zombie::vfunc_180 @ 0xc3e6e4: a zombie in state 3..8 or 14 (mask 16888 on the state +0xb0), or in state 10 or 11
  // with no hit points left (fmaxf(m_hitpoints, 0) <= 0), is removed at once (sub_8aeb28 @ 0x8aeb28); otherwise
  // sub_c3e730 @ 0xc3e730 hands vfunc_35 a DamageInfo { attacker 0, amount = (int) m_hitpoints +0x178, flags 1 (FATAL) }.
  applyRemainingHitpointsAsDamage() {
    const state = this.cppState();
    if (((1 << (state & 31)) & 16888) !== 0) return this.cppDestroy();
    if ((state | 1) === 11 && !(Math.max(Number(this.hp) || 0, 0) > 0)) return this.cppDestroy();
    return this.cppCall(ZOMBIE_SLOT.applyDamage, new DamageInfo({ amount: Math.trunc(Number(this.hp) || 0), flags: DamageFlags.FATAL }));
  }

  // Zombie::vfunc_182 @ 0xc40e18 (`mov x0, x8; b sub_7ca164`): a copy of the blow <info> that reaches the body
  // (the copy constructor sub_7ca164 @ 0x7ca164 from the argument). Classes override it to change the body's share.
  getBodyDamageInfo(info) {
    return cppCopyDamageInfo(info);
  }

  // ---- the damage path: Zombie::vfunc_35 and the functions it calls ----

  // Zombie::vfunc_35 @ 0xc43b90: the zombie takes a blow. (Named cppApplyDamage: several sandbox classes keep an
  // applyDamage of their own with other arguments, which the board's damage code calls by that name.)
  //   - Nothing happens in states 3..8 or 14 (mask 0x41f8), in state 10 / 11 with no hit points left, while zombie
  //     flag 0x1000 or 0x2000 (+0x170) is set, or under ice block (31), present box (34) or stone (60).
  //   - The blow is scaled by vfunc_55 and rounded up to the hundredth (ceilf(amount * 100) / 100).
  //   - Fire (flag bit 9) with a positive amount ends frozen (1), then chilled (0) (sub_c4bc48 @ 0xc4bc48).
  //   - The conditions the blow carries are applied (sub_c431bc @ 0xc431bc).
  //   - A blow without the magnet flag (bit 21) sets zombie flag 0x100000. The condition tracker recomputes its
  //     effects if they changed (the sandbox computes them when asked). The amount is scaled by m_damageScale (+0x190) and the tracker's damage factor (+0x274), and a fire
  //     blow by FireDamageMultiplier (+0x58).
  //   - A positive amount without zombie flag 0x20 or the no-flash flag (bit 7) flashes the zombie: condition 28 for
  //     0.25 s (kept when it already lasts longer), with its effect (sub_c4987c @ 0xc4987c).
  //   - An eating or mech blow (bit 16 or 18) from an attacker of another team is reflected (sub_c44e60 @ 0xc44e60).
  //   - A blow that is not fatal (bit 0) goes through the helm (vfunc_188) unless it bypasses shields (bit 2); with
  //     HelmAbsorbsOverflowDamage (+0x90), or with nothing left and no hits-shield-and-body flag (bit 4), it stops
  //     there. Otherwise every armour (m_armor +0x218) takes it in turn (Armor::vfunc_13); a hits-shield-and-body blow
  //     reaches the body whole, and a hits-only-shield blow (bit 5) never reaches it (sub_c450bc @ 0xc450bc).
  //   - A fatal blow reaches every armour, then the helm for its full hit points (+0x80), then the body for
  //     max(m_hitpoints, m_maxHitpoints).
  //   - Listeners of event 0xc35748 hear the zombie and the scaled blow (sub_c45aac @ 0xc45aac). A magnet blow that
  //     leaves the zombie dying also counts a statistic (sub_8a52f4 / sub_8a8538 / sub_8a8674); the sandbox keeps no
  //     game statistics, so that count is not made.
  cppApplyDamage(info) {
    const state = this.cppState();
    if (state >= 0 && state <= 14 && ((1 << state) & 0x41f8) !== 0) return;
    if ((state | 1) === 11 && !(Math.max(Number(this.hp) || 0, 0) > 0)) return;
    if (((Number(this._cppFlags170) || 0) & 0x3000) !== 0) return;
    if (this.cppHasCondition(31) || this.cppHasCondition(34) || this.cppHasCondition(60)) return;
    const scaled = cppCopyDamageInfo(this.cppCall(ZOMBIE_SLOT.scaleIncomingDamage, info) || info);
    scaled.amount = Math.ceil(Math.fround(Math.fround(Number(scaled.amount) || 0) * 100)) / 100;
    const flags = Number(scaled.flags) || 0;
    const has = (bit) => this.cppHasDamageFlag(flags, bit);
    const tracker = zombieConditions(this.m_board, this);
    if (scaled.amount > 0 && has(9) && tracker) {
      tracker.remove(1);
      tracker.remove(0);
    }
    this.cppApplyDamageConditions(info);
    if (!has(21)) this._cppFlags170 = (Number(this._cppFlags170) || 0) | 0x100000;
    scaled.amount *= (Number(this.damageScale ?? 1) || 0) * this.cppConditionDamageFactor();
    if (has(9)) scaled.amount *= Number(this.cppProp("FireDamageMultiplier", 1)) || 0;
    if (scaled.amount > 0 && !(((Number(this._cppFlags170) || 0) & 0x20) !== 0) && !has(7) && tracker) {
      tracker.now = this.cppTime();
      tracker.apply(28, 0.25);
    }
    const attacker = info && info.attacker;
    if ((has(16) || has(18)) && attacker && ((Number(attacker.m_teamFlags) || 0) & this.cppTeamFlags()) === 0) {
      this.cppReflectEatDamage(attacker, scaled.amount);
    }
    if (!has(0)) {
      let rest = cppCopyDamageInfo(scaled);
      if ((Number(this.helmType) || 0) !== 0 && !has(2)) {
        rest = cppCopyDamageInfo(this.cppCall(ZOMBIE_SLOT.absorbDamageWithHelm, scaled) || scaled);
        if (this.cppProp("HelmAbsorbsOverflowDamage", false)) return;
        if (!has(4) && !(rest.amount > 0)) return;
      }
      for (const armor of this.cppArmors()) rest.amount = this.cppArmorTakesDamage(armor, rest.amount, flags);
      if (has(4)) rest = cppCopyDamageInfo(scaled);
      if (!has(5)) this.cppDamageBody(rest);
    } else {
      for (const armor of this.cppArmors()) this.cppArmorTakesDamage(armor, scaled.amount, flags);
      this.cppCall(ZOMBIE_SLOT.absorbDamageWithHelm, { ...cppCopyDamageInfo(scaled), amount: Number(this.helmHitpoints) || 0 });
      const hp = Number(this.hp) || 0;
      const maxHp = Number(this.maxHp) || 0;
      this.cppDamageBody({ ...cppCopyDamageInfo(scaled), amount: maxHp < hp ? hp : maxHp });
    }
    const bus = this.m_board?.eventBus;
    if (bus && typeof bus.dispatch === "function") bus.dispatch(0xc35748, this, cppCopyDamageInfo(scaled));
  }

  // The condition tracker's damage factor (+0x274), set when it recomputes its effects. The sandbox keeps the one
  // effect that changes it, the shrunken damage multiplier, as shrunkDamageMult.
  cppConditionDamageFactor() {
    const tracker = zombieConditions(this.m_board, this);
    const has = id => (tracker?.has(id) ?? this.cppHasCondition(id)) ||
      (id === 44 && this.shrunk && !(tracker?.has(43) ?? this.cppHasCondition(43)));
    return nativeZombieConditionDamageFactor(has, this.shrunkDamageMult ?? 2);
  }

  // sub_c431bc @ 0xc431bc: each condition the blow carries (its list at +0x18: id, duration, data) is applied
  // through the checked path sub_c43614 @ 0xc43614 (immunities, resistances). In the sandbox that path is the
  // board's _applyZombieCondition. The source tags (the attacker's, sub_c434dc @ 0xc434dc, or the blow's own list
  // at +0x60) choose the resistance; preserve both through the board bridge.
  cppApplyDamageConditions(info) {
    const list = info && Array.isArray(info.conditions) ? info.conditions : [];
    const board = this.m_board;
    if (!list.length || !board || typeof board._applyZombieCondition !== "function") return;
    for (const c of list) {
      if (!c) continue;
      const id = c.id ?? c.cond ?? c.condition;
      const duration = Number(c.duration ?? c.dur ?? 0);
      if (id == null || !(duration > 0)) continue;
      const data = c.data ?? c.additionalDataValue;
      board._applyZombieCondition(this, id, duration, {
        attacker: info.attacker, sourceTags: info.sourceTags, resistancePiercing: info.resistancePiercing,
        additionalDataValue: data == null ? undefined : Number(data),
      });
    }
  }

  // sub_c43614 @ 0xc43614: may condition <id> (ZombieConditions) be put on the zombie for <duration> seconds with
  // <data>? <tags> are the source's families and <piercing> its resistance piercing. Answers null when the
  // condition is refused, else { id, duration, data } as the game applies them (the id can change). The
  // tracker itself (sub_67a420 data, sub_c3eaa0 deadline) then applies it, which ZombieConditionTracker.apply does.
  //   - Invincible (40): the game sheet's ZombieConditionsWhichInvincibleOverrides (GamePropertySheet +0x98,
  //     through sub_93b624) are refused.
  //   - ConditionImmunities (ZombiePropertySheet +0x160, { Condition, Percent }): the first entry for <id> refuses it
  //     when Percent <= 0, else scales a lasting duration by Percent.
  //   - The family resistances matching <tags> multiply their ConditionResistance (+0x1c); with <piercing> added and
  //     clamped to 0..1 that factor scales the data of decay poison (47) and the duration of anything else that
  //     lasts. Hypnotized (23), sunbeaned (24), decay poison (47) and blooming-heart debuff (48) are refused outright
  //     by any resistance below 1, and so is a condition whose duration ends at 0.
  //   - A bleeding-out zombie (state 3) answers yes and nothing is applied.
  //   - ChillInsteadOfFreeze (+0x7b): freeze (1) becomes chill (0), and iceblocked (57) is refused.
  //   - Shrinking / shrunken (43, 44) are refused while either is active; poisons (45..47) while stoneblocked (60) or
  //     petrified (62) is active; a decay poison already active adds the data it has (+0x2fc of the records).
  //   - A condition not active yet is first heard by the listeners of event 0xc3575c (zombie, id, duration), unless
  //     the zombie is dying (state 4) or vfunc_116 says no.
  cppCheckCondition(id, duration, data = null, tags = [], piercing = 0) {
    const tracker = zombieConditions(this.m_board, this);
    const index = this.m_board && typeof this.m_board._h3_ensureZombieEngineIndex === "function" ? this.m_board._h3_ensureZombieEngineIndex() : null;
    const condId = (name) => {
      if (typeof name === "number") return name;
      const key = String(name ?? "").toLowerCase();
      const v = index && index.condNameToValue ? index.condNameToValue.get(key) : undefined;
      return v === undefined ? CONDITION_ID[key] ?? null : v;
    };
    const active = (c) => (tracker ? tracker.has(c) : this.cppHasCondition(c));
    const FOREVER = 3.4028234663852886e38;
    let dur = Number(duration) || 0;
    // a condition given no data keeps none (the tracker gives stackable slow, 52, its default)
    let value = data == null ? null : Number(data) || 0;
    if (active(40)) {
      const overridden = this.m_board && this.m_board.invincibleOverriddenConditions;
      if (Array.isArray(overridden) && overridden.some((c) => condId(c) === id)) return null;
    }
    const immunities = this.cppProp("ConditionImmunities", null) ?? this.conditionImmunities;
    const list = immunities instanceof Set ? [...immunities] : Array.isArray(immunities) ? immunities : [];
    const removed = this.m_board && typeof this.m_board._h3_areZombieImmunitiesRemovedByLibProps === "function"
      && this.m_board._h3_areZombieImmunitiesRemovedByLibProps(this.classChain || []);
    if (!removed) {
      const entry = list.find((e) => condId(typeof e === "string" ? e : e && e.Condition) === id);
      if (entry !== undefined) {
        const pct = typeof entry === "object" && entry ? Number(entry.Percent ?? 0) : 0;
        if (!(pct > 0)) return null;
        if (dur < FOREVER) dur *= pct;
      }
    }
    let factor = 1;
    for (const r of this.cppMatchingFamilyResistances(tags)) factor *= Number(r.ConditionResistance ?? 1);
    const sum = factor + (Number(piercing) || 0);
    const resist = sum > 0 ? Math.min(sum, 1) : 0;
    if (id === 47) {
      value = (value ?? 0) * resist;
      if (!(value > 0)) return null;
    } else if (dur !== FOREVER) {
      dur *= resist;
    }
    if ((id === 23 || id === 24 || id === 47 || id === 48) && resist < 1) return null;
    if (!(dur > 0)) return null;
    if (this.cppState() === ZOMBIE_STATE.BLEEDING_OUT) return { id, duration: dur, data: value, skip: true };
    let cond = id;
    const chillOnly = Boolean(this.cppProp("ChillInsteadOfFreeze", this.chillInsteadOfFreeze));
    if (cond === 57 && chillOnly) return null;
    if (cond === 1 && chillOnly) cond = 0;
    if ((cond === 43 || cond === 44) && (active(43) || active(44))) return null;
    if (cond === 47 && active(47) && tracker && tracker.conditions[47]) value += Number(tracker.conditions[47].additionalDataValue) || 0;
    if (cond >= 45 && cond <= 47 && (active(60) || active(62))) return null;
    if (!active(cond) && this.cppState() !== ZOMBIE_STATE.DIE && this.cppCall(ZOMBIE_SLOT.canRollOverPlants) !== false) {
      const bus = this.m_board && this.m_board.eventBus;
      if (bus && typeof bus.dispatch === "function") bus.dispatch(0xc3575c, this, cond, dur);
    }
    return { id: cond, duration: dur, data: value };
  }

  // sub_c44e60 @ 0xc44e60: FoeEatDamageReflectPct (+0x5c) of the blow comes back to the attacker as a blow of its own
  // with flags 0x8080 (no flash, no sound), through the attacker's vfunc_35.
  cppReflectEatDamage(attacker, amount) {
    const pct = Number(this.cppProp("FoeEatDamageReflectPct", 0)) || 0;
    if (!(pct > 0) || !attacker) return;
    const reflected = new DamageInfo({ amount: pct * (Number(amount) || 0), flags: DamageFlags.NO_FLASH | DamageFlags.NO_SOUND, attacker: this });
    if (typeof attacker.cppCall === "function") return attacker.cppCall(ZOMBIE_SLOT.applyDamage, reflected);
    const board = this.m_board;
    if (board && typeof board._damagePlantFromEat === "function" && Array.isArray(board.plants) && board.plants.includes(attacker)) {
      board._damagePlantFromEat(this, attacker, reflected.amount, { burn: true });
    }
  }

  // m_armor (+0x218): the armours in the order the zombie lists them.
  cppArmors() {
    return Array.isArray(this.armors) ? this.armors.filter((a) => a && !a.broken && Number(a.hp) > 0) : [];
  }

  // Armor::vfunc_13 @ 0x11519a0 through EntityArmor (zombies/EntityArmor.mjs): what is left of <amount> past it.
  cppArmorTakesDamage(armor, amount, flags) {
    if (!armor || typeof armor.absorbDamage !== "function") return amount;
    return armor.absorbDamage(Number(amount) || 0, flags, this.m_board, this);
  }

  // sub_c450bc @ 0xc450bc: the body takes the blow <info>.
  //   - vfunc_182 gives the body's share. With a positive amount: a blow with flag bit 45 (Ice Bloom's mastery
  //     action) that would kill, from an attacker with a damage record (+0x80), encases the zombie instead
  //     (sub_c42320 @ 0xc42320: condition 57 without end, then a ComponentIceBlockZombies ice block) and stops there
  //     while condition 57 holds. The sandbox's Ice Bloom does this itself (plants/PlantIceBloom.mjs, action 1) and
  //     its blows carry no damage record, so the branch is not taken here.
  //   - m_hitpoints (+0x178) drop by min(amount, m_hitpoints). Unless the blow is silent (bit 15) SoundOnTakeDamage
  //     (+0x198) plays (sub_10b0608). vfunc_184 hears the part taken.
  //   - A zombie that can drop its arm (vfunc_81) drops it (sub_c47944 @ 0xc47944) once its hit points fall below
  //     ArmDropFraction (vfunc_194) of m_maxHitpoints, except when the blow killed it outright with flag 1, 6 or 11.
  //   - A zombie that is not dying yet (states 3..8, 14; storm states 10 / 11 never die here) and has no hit points
  //     left keeps the blow as its killing blow (+0x378, sub_c45914). Zombie flag 0x200 stops it there. A zombie that
  //     can drop its head (vfunc_82), hit by a blow without the flags 1, 6, 11, 13, 40 or 41 (mask 0x30000002842),
  //     and for which vfunc_83 answers yes, bleeds out: state 3 (vfunc_179), the Zen Garden loot upgrade
  //     (sub_c47bf8 @ 0xc47bf8, Zen Garden levels only: the sandbox has none) and the head drop (sub_c47e24).
  //     Otherwise a blow with flag 41 drops the head first, and the zombie dies (sub_c48338 @ 0xc48338).
  cppDamageBody(info) {
    const body = cppCopyDamageInfo(this.cppCall(ZOMBIE_SLOT.getBodyDamageInfo, info) || info);
    const flags = Number(info.flags) || 0;
    const has = (bit) => this.cppHasDamageFlag(flags, bit);
    if (body.amount > 0) {
      const hp = Number(this.hp) || 0;
      const taken = body.amount < hp ? body.amount : hp;
      const left = hp - taken;
      this.hp = left;
      if (!has(15)) {
        const sound = this.cppProp("SoundOnTakeDamage", "");
        const board = this.m_board;
        if (sound && board && typeof board._playSfx === "function") board._playSfx(String(sound));
      }
      this.cppCall(ZOMBIE_SLOT.onFatalDeath, { ...cppCopyDamageInfo(body), amount: taken });
      if (this.cppCall(ZOMBIE_SLOT.canDropArm)) {
        const threshold = Number(this.cppCall(ZOMBIE_SLOT.getArmDropHealthFraction)) * (Number(this.maxHp) || 0);
        if (threshold >= 0 && (Number(this.hp) || 0) < threshold && !(left === 0 && (flags & 0x842) !== 0)) this.cppDropArm();
      }
    }
    const state = this.cppState();
    if (state >= 0 && state <= 14 && ((1 << state) & 0x41f8) !== 0) return;
    if ((state | 1) === 11) return;
    if ((Number(this.hp) || 0) > 0) return;
    this._cppFatalDamage = cppCopyDamageInfo(info);
    if (this.cppZombieFlag(9)) return;
    const deadly = [1, 6, 11, 13, 40, 41].some(has);
    if (this.cppCall(ZOMBIE_SLOT.canEnterHeadDropState)) {
      // vfunc_83 (named after its base answer `mov w0, #1`; here it decides whether the zombie may bleed out)
      if (!deadly && this.cppCall(ZOMBIE_SLOT.ignoresGridItemObstacles)) {
        this.cppCall(ZOMBIE_SLOT.enterBleedingOut);
        this.cppDropHead(flags);
        return;
      }
      if (has(41)) this.cppDropHead(flags);
    }
    this.cppFinishBleedingOut();
  }

  // sub_c47944 @ 0xc47944: the arm drops once (zombie flag 0x2): the rig hides the arm (rig vfunc_46) and the arm
  // part leaves (rig vfunc_45, sub_899048), metallic when MetallicBodyParts (+0x91) says so.
  cppDropArm() {
    if (this.cppZombieFlag(1)) return;
    this._cppFlags170 = (Number(this._cppFlags170) || 0) | 0x2;
    this.armDropped = true;
    const board = this.m_board;
    if (board && typeof board._spawnZombiePartDrop === "function") board._spawnZombiePartDrop(this, "arm");
  }

  // Zombie::vfunc_198 @ 0xc42e94: the base rider launch offset is 0.0 (fmov s0, wzr); the riding zombies override it.
  riderLaunchHorizontalOffsetBase() {
    return 0;
  }

  // ---- query and position slots ----

  // Zombie::vfunc_11 @ 0xc3c288: BoardEntity::vfunc_11 (0x628bf4) runs first, then the rig (m_animRig) receives the
  // four-part animation event delegate (Sexy::Delegate4<std::string const&, float, std::string const, std::string const>,
  // template g_data 0x1be1200: { 1360, 0, 1, 0 }) through sub_9dbc20 @ 0x9dbc20 - the events Zombie::vfunc_170
  // answers - and sub_c3c38c @ 0xc3c38c resolves the zombie's property sheet (zombie +0xa0 -> +0xe0 weak pointer,
  // sub_c58bf4 with the zombie's level +0x50) into zombie +0x440.
  // UNVERIFIED: BoardEntity::vfunc_11 and the rig's delegate registration are not ported; the sandbox's core
  // animation (cppAdvanceAnim) already sends the frame events to vfunc_170 and cppProps() resolves the sheet.
  initRigEventDelegate() {}

  // Zombie::vfunc_31 @ 0xc56e18: MaxTideLoweredPercent (+0x17c) of the property sheet (zombie +0x440); a sheet value of
  // 0.0 falls back to the float at +0x68 of the object sub_aa1ef4(board) answers.
  // UNVERIFIED: the fallback object of the board is not ported; the sandbox board may publish it as
  // _cppTideLoweredPercent, otherwise 0 answers.
  getTideLoweredPercent() {
    const own = Number(this.cppProp("MaxTideLoweredPercent", 0)) || 0;
    if (own !== 0) return own;
    const board = this.m_board;
    return Number(board && board._cppTideLoweredPercent) || 0;
  }

  // Zombie::vfunc_33 @ 0xc49830: the effect node <effect> updates (sub_662118 @ 0x662118) after the condition tracker
  // answered a pending change (sub_67a3dc @ 0x67a3dc on zombie +0x230) when bytes 0x2c or 0x2b of the tracker's
  // flag block (*(*this + 0x238)) are set and bit 0 of <flags> is clear; otherwise nothing changes.
  // The sandbox's attached effects are draw descriptors: the node passes through.
  updateEffectNodeWhileSuspended(effect, flags = 0) {
    const trackerFlags = this._cppTrackerFlags;
    const pending = trackerFlags && (trackerFlags[0x2c] || trackerFlags[0x2b]);
    if (!pending || (Number(flags) & 1)) return this;
    zombieConditions(this.m_board, this)?.isSuspended();
    return effect;
  }

  // Zombie::vfunc_36 @ 0xc46b90: an empty DamageInfo (sub_7ca164 @ 0x7ca164 of the empty template) with its
  // flags (+0x10) set to 1 = FATAL goes through vfunc_35: a fatal blow of amount 0.
  applyEmptyDamage() {
    const info = new DamageInfo({ amount: 0, flags: DamageFlags.FATAL });
    return this.cppCall(ZOMBIE_SLOT.applyDamage, info);
  }

  // Zombie::vfunc_38 @ 0xc4779c: the hit points grow by <amount> (farg0), never past m_maxHitpoints (+0x17c); the
  // damage info of the heal (amount, then the new and the maximum hit points, 108 zero bytes) goes to vfunc_184
  // (onFatalDeath).
  healHitpoints(amount) {
    const max = Number(this.maxHitpoints) || 0;
    const next = Math.min(max, (Number(this.hp) || 0) + (Number(amount) || 0));
    this.hp = next;
    const info = new DamageInfo({ amount: Number(amount) || 0, flags: 0 });
    info.hitpoints = next;
    info.maxHitpoints = max;
    return this.cppCall(ZOMBIE_SLOT.onFatalDeath, info);
  }

  // sub_abb938 @ 0xabb938: a render sort key from a base, the row, a layer offset and a vertical delta.
  cppRenderSortKey(base, row, layerOffset) {
    return (Number(layerOffset) + Number(base)) + Number(row) * 16000;
  }

  // Zombie::vfunc_44 @ 0xc4d804: the render order key. Zombie flag 0x80 answers 1000002; otherwise the row is
  // floor((m_position.mY - 160) / 76), a row of -1 stays -1 while mY <= 450 and otherwise takes the board's row
  // count (+0xdc of the board object sub_aa1ef4 answers); the zombie stands 222 - 10 = 212 units into its row,
  // above that line it sorts as 401000 (lowered by the distance to the line), below it as 407000 (+2000 on the
  // plant team, m_teamFlags +0x24 bit 0) raised by the distance, both offset by m_zombieRenderLayerOffset (+0x1dc).
  getRenderOrderKey() {
    if (this.cppZombieFlag(7)) return 1000002;
    const y = Number(this.m_position?.y ?? this.boardY ?? 0);
    let row = Math.floor((y - 160) / 76);
    if (row === -1 && y > 450) row = Number(this.m_board?.rows ?? -1);
    const line = row * 76 + 222 - 10;
    const layerOffset = Number(this.m_zombieRenderLayerOffset) || 0;
    if (y < line) return this.cppRenderSortKey(401000, row, layerOffset - (line - y), line - y);
    const base = (this.cppTeamFlags() & 1) ? 407000 + 2000 : 407000;
    return this.cppRenderSortKey(base, row, layerOffset + (y - line), y - line);
  }

  // Zombie::vfunc_89 @ 0xc4dfe4: the point <scale> * 64 * f32_268 (zombie +0x268, the reach the constructor computes
  // from the PopAnim, sub_9df8cc @ 0x9df8cc; 0 when the clip has none) * the swimmers' modifier (vfunc_118, slot
  // 118) ahead of a walking or eating zombie (state 1 or 2), toward its facing (m_facing +0x174: 0 forward, else
  // backward); any other state answers the position itself (m_position +0x18, +0x1c, +0x20).
  getPointAhead(scale = 0) {
    const live=Boolean(this.m_board?.zombies?.includes(this));
    const position={x:Number(live?this.posX:(this.boardX??this.posX))||0,
      y:Number(live?this.posY:(this.boardY??this.posY))||0,z:Number(this.posZ??this.zHeightBoard)||0};
    const nativeState=typeof this.m_cppState==="number"?this.m_cppState:
      this.bleedingOut?3:this.eating?2:(this.m_board?._zombieInOwnState?.(this)?16:1);
    if ((nativeState | 2) !== 3) return position;
    // the base vfunc_118 is a bare ret: the float register still holds <scale>, so the base answer scales by it twice
    const answered = this.cppCall(ZOMBIE_SLOT.swimSpeedModifierBase);
    const modifier = typeof answered === "number" && Number.isFinite(answered) ? answered : Number(scale) || 0;
    const reach = Number(this._cppReach268) || 0;
    const facing = Number(this.m_facing ?? ((this.hypnotized||this.walkingRight)?1:0)) === 0 ? 1 : -1;
    position.x += -64 * reach * modifier * (Number(scale) || 0) * facing;
    return position;
  }

  // Zombie::vfunc_90 @ 0xc4d6e0: the horizontal centre of the collision rect (vfunc_20 cached while board entity flag
  // +0x68 bit 2 is clear), moved by the point ahead of the zombie (vfunc_89 with the scale <scale>) when <scale>
  // is not 0; the centre is x + width / 2 (the height and mY only take part in the float sum that is truncated).
  getCollisionCenterX(scale = 0) {
    const rect = this.cppCollisionRect();
    let x = Number(rect.mX) || 0;
    const width = Number(rect.mWidth) || 0;
    if (Number(scale) !== 0) {
      const ahead = this.cppCall(ZOMBIE_SLOT.getPointAhead, scale);
      const currentX=this.m_board?.zombies?.includes(this)?this.posX:(this.boardX??this.posX);
      x = Math.trunc((Number(ahead.x) || 0) - (Number(currentX) || 0) + x);
    }
    return x + (width >> 1);
  }

  // Zombie::vfunc_92 @ 0xc490e4: the weak pointer the zombie's type (m_type +0xa0) keeps at its +0x80 (sub_105cef0).
  // UNVERIFIED: the ZombieType field at +0x80 has no name in the reflection table; the sandbox type record may
  // publish it as _cppTypeObject.
  getTypeObject() {
    const meta = this.cppZombieMeta();
    const type = meta && meta.type;
    return type && type._cppTypeObject ? type._cppTypeObject : null;
  }

  // Zombie::vfunc_73 @ 0xc554c0: the end of the storm entrance. A zombie that still may walk (zombie flag 0x4 clear)
  // walks on (vfunc_62 -> state 1); one whose head dropped (flag 0x4) dies through executeDeath (vfunc_74) with an
  // empty DamageInfo (flags 0, amount 0).
  leaveStormEntrance() {
    if (!this.cppZombieFlag(2)) return this.cppSetState(ZOMBIE_STATE.WALK);
    return this.cppCall(ZOMBIE_SLOT.executeDeath, new DamageInfo());
  }

  // Zombie::vfunc_75 @ 0xc493b4: may the zombie bleed out? States 3..8 and 14 (2111 >> (state - 3)) and states 10
  // / 11 with no hit points left answer 0, as does a zombie already bleeding (vfunc_76), one with flag byte +0x171
  // bit 7, or one on the plant team (m_teamFlags bit 0). Otherwise the position decides: 1 while the sub_aa1370
  // object's floats +0x18 (sub_dc3b84) <= m_position.mX < +0x14 (sub_dc3b7c), 2 below the first, 0 at or past the second.
  // UNVERIFIED: the board object sub_aa1370 answers (ZombieThreatAlertSubSystem in the sandbox's notes) is not
  // ported; the sandbox board may publish its two offsets as _cppThreatAlertOffsets { low, high }, otherwise 0 answers.
  canEnterBleedOut() {
    const state = this.cppState();
    if (state - 3 < 12 && ((2111 >> (state - 3)) & 1)) return 0;
    if ((state | 1) === 11 && !(Math.max(Number(this.hp) || 0, 0) > 0)) return 0;
    if (this.cppCall(ZOMBIE_SLOT.isZombieInBleedOutState) || this.cppFlagByte(0x171, 7) || (this.cppTeamFlags() & 1)) return 0;
    const offsets = this.m_board && this.m_board._cppThreatAlertOffsets;
    if (!offsets) return 0;
    const x = Number(this.boardX) || 0;
    if (x >= Number(offsets.high)) return x < Number(offsets.low) ? 1 : 0;
    return 2;
  }

  // Zombie::vfunc_163 @ 0xc553b8: state 11 (storm entrance) update. Over 7 s of state time the position (vfunc_13)
  // moves from m_stormTargetLocation + (600, 0) to the target along easing curve 4 (sub_7ca638 @ 0x7ca638,
  // DOUBLE_SMOOTH); a headless-capable zombie (vfunc_82) with no hit points drops its head (sub_c47e24 @ 0xc47e24
  // with flag 1); the entrance ends through vfunc_73 once the time is up.
  updateStateStormEntrance() {
    const t = (Number(this.m_cppStateTime) || 0) / 7;
    const target = this.m_stormTargetLocation || { x: 0, y: 0 };
    let position;
    if (t > 0) {
      const u = t >= 1 ? 1 : evalEasingCurve(EASING_CURVE.DOUBLE_SMOOTH, t);
      position = { x: 600 + (target.x - 600) * u, y: 0 + (target.y - 0) * u };
    } else {
      position = { x: target.x + 600, y: target.y };
    }
    this.cppSetBoardPosition(position);
    if (this.cppCall(ZOMBIE_SLOT.canEnterHeadDropState) && !((Number(this.hp) || 0) > 0)) this.cppDropHead(1);
    if (t >= 1) return this.cppCall(ZOMBIE_SLOT.leaveStormEntrance);
    return undefined;
  }

  // The collision rect (m_collisionRect +0x58, filled by Zombie::vfunc_20 @ 0xc4d9ac); the sandbox keeps it on the zombie.
  cppCollisionRect() {
    const rect = typeof this.getCollisionRectBoard === "function" ? this.getCollisionRectBoard() : this.collisionRect;
    return rect || { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
  }

  // BoardEntity::vfunc_13 @ 0x628bf4: the board position (m_position +0x18) takes <position>.
  cppSetBoardPosition(position) {
    this.boardX = Number(position.x) || 0;
    this.boardY = Number(position.y) || 0;
    return position;
  }

  // ---- rig, armor and eat slots ----

  // Zombie::vfunc_86 @ 0xc56470: does an armor answer? Every armor of m_armor (+0x218) whose state word +0x38 is 0, or
  // has bit 0 set, is asked for its owner (the weak pointer at +0x18, cached at +0x10) whose flags +0x5c carry bit 0;
  // such an armor with byte +0x34 clear answers 1. The sandbox armors (EntityArmor) carry hp / broken / invincible
  // and an optional owner flag; the engine's +0x38 word and +0x34 byte map to state and armorFlag34.
  hasReactiveArmor() {
    for (const armor of Array.isArray(this.armors) ? this.armors : []) {
      if (!armor) continue;
      const state = Number(armor.state) || 0;
      const ownerFlag = armor.owner ? (Number(armor.owner.flags5c) || 0) & 1 : 0;
      if (state !== 0 ? (state & 1) === 0 : ownerFlag === 0) continue;
      if (!armor.armorFlag34) return true;
    }
    return false;
  }

  // Zombie::vfunc_181 @ 0xc4ccbc: a zombie outside the dying states (3..8, 14 on mask 16888; 10 / 11 at 0 hit points
  // changes nothing either) walks on: vfunc_62 enters state 1 and the rig plays its walk clip (rig vfunc_33).
  resumeWalking() {
    const state = this.cppState();
    if ((1 << (state & 31)) & 16888) return this;
    if ((state | 1) === 11 && !(Math.max(Number(this.hp) || 0, 0) > 0)) return this;
    this.cppSetState(ZOMBIE_STATE.WALK);
    this.cppPlayWalkClip();
    return this;
  }

  // Zombie::vfunc_188 @ 0xc46d20: the helm takes the blow first. While the zombie has a helm (m_helm +0x7c), the helm
  // hit points (+0x80) drop by the amount of <info>; a spent helm (0 left) is dropped through sub_c47024 @ 0xc47024
  // with the flags of the blow, and the blow that reaches the armour impact hook (vfunc_186) carries the part the helm
  // took. The answer is a copy of <info> whose amount is what is left past the helm (0 when the helm held).
  absorbDamageWithHelm(info) {
    let remaining = info;
    if ((Number(this.helmType) || 0) !== 0) {
      const amount = Number(info.amount) || 0;
      const left = (Number(this.helmHitpoints) || 0) - amount;
      let excess = 0;
      let taken = amount;
      if (left > 0) {
        this.helmHitpoints = left;
      } else {
        this.helmHitpoints = 0;
        excess = -left;
        taken = amount + left;
      }
      this.cppCall(ZOMBIE_SLOT.getArmorImpactSound, { ...info, amount: taken });
      if (left <= 0) this.cppDropHelm(info.flags);
      remaining = { ...info, amount: excess };
    }
    return remaining;
  }

  // sub_c47024 @ 0xc47024: the helm leaves the zombie (m_helm +0x7c = 0) with the flags of the blow; listeners of
  // event 0xc35758 hear it (their vfunc_5) and the dropped armor particle hook (vfunc_187) receives the helm type
  // and the remaining helm hit points.
  cppDropHelm(flags) {
    const helmType = Math.trunc(Number(this.helmType) || 0);
    if (helmType === 0) return false;
    const board = this.m_board;
    const bus = board?.eventBus;
    if (bus && typeof bus.dispatch === "function") bus.dispatch(0xc35758, this, flags);
    this.helmType = 0;
    this.cppCall(ZOMBIE_SLOT.spawnDroppedArmorParticle, helmType, Math.trunc(Number(this.helmHitpoints) || 0));
    return true;
  }

  // Zombie::vfunc_196 @ 0xc50e60: the bite damage info: attacker this, amount max(EatDPS of the property sheet
  // (+0x440 -> +0x50) * f32_26c (+0x26c) * m_dpsScale (+0x18c) * TimeMgr m_deltaTime (+0x28), 0) and the flags of
  // vfunc_193 (0.0). The condition tracker answers a pending change first (sub_67a3dc through the +0x280 byte).
  getEatDamageInfo() {
    const tracker = zombieConditions(this.m_board, this);
    const dps = Number(this.cppProp("EatDPS", 0)) || 0;
    const scale = Number(this.dpsScale ?? 1);
    const dt = Number(this._cppStepDt) || 0;
    const amount = Math.max(dps * (Number(this._cppF32_26c) || 0) * scale * dt, 0);
    const info = new DamageInfo({ amount, attacker: this });
    info.flags = this.cppCall(ZOMBIE_SLOT.getBiteDamageFlags, 0);
    return info;
  }

  // Zombie::vfunc_203 @ 0xc51018: SoundOnEat (+0x1c8) of the property sheet plays (sub_10b0608 @ 0x10b0608, pan
  // 0.0) while the string is not empty (an inline string with a length, or a heap one).
  playEatSound() {
    this.cppPlayPropertySound("SoundOnEat");
  }

  // Zombie::vfunc_148 @ 0xc56260: state 13 (winning) update. The attached effects manager (this +0x30) plays its
  // "plantfoodoverlay" effect while it has one (its slot lookup vfunc_12 answers other than -1; sub_6622f0 @
  // 0x6622f0 restarts it, sub_661b1c @ 0x661b1c plays it); "Play_Chomp_Soft" plays (sub_10b0608 @ 0x10b0608)
  // whenever TimeMgr m_curTime has passed m_nextChewSoundTime (+0x1a8), which then moves a second ahead.
  updateStateWinning(presentationNow = null) {
    const effects = this.m_attachedEffects;
    if (effects && Object.prototype.hasOwnProperty.call(effects, "plantfoodoverlay")) {
      const overlay = effects.plantfoodoverlay;
      overlay.restarts = (Number(overlay.restarts) || 0) + 1;
    }
    const board = this.m_board;
    const now = Number.isFinite(presentationNow?.presentationTime) ? presentationNow.presentationTime : this.cppTime();
    if (now > (Number(this._cppNextChewSoundTime) || 0)) {
      if (board && typeof board._playSfx === "function") board._playSfx("Play_Chomp_Soft");
      this._cppNextChewSoundTime = now + 1.0;
    }
  }

  // Zombie::vfunc_87 @ 0xc4db44: the debug drawing of one frame. Into the graphics argument <graphics> the collision
  // rect (vfunc_20, cached while board entity flag +0x68 bit 2 is clear) goes in green (0, 255, 0) through
  // sub_154ef48, the attack rect (vfunc_88) in red (255, 0, 0), then the position (m_position - m_position.mZ) as an
  // 8 x 8 square at -4 in magenta (255, 0, 255) through sub_154ee28 and the collision centre (vfunc_90 with 0.0)
  // as a 3 x 3 marker. The sandbox board draws these when it offers _cppDebugShapes.
  drawDebugRects(graphics = null) {
    const board = this.m_board;
    const shapes = [];
    const rect = this.cppCollisionRect();
    shapes.push({ kind: "rect", rect: { mX: rect.mX, mY: rect.mY, mWidth: rect.mWidth, mHeight: rect.mHeight }, color: [0, 255, 0] });
    const attack = typeof this.getAttackRect === "function" ? this.getAttackRect() : this.cppCall(ZOMBIE_SLOT.getAttackRect);
    if (attack) shapes.push({ kind: "rect", rect: { mX: attack.mX, mY: attack.mY, mWidth: attack.mWidth, mHeight: attack.mHeight }, color: [255, 0, 0] });
    const px = Number(this.boardX) || 0;
    const py = (Number(this.boardY) || 0) - (Number(this.zHeightBoard) || 0);
    shapes.push({ kind: "square", x: Math.trunc(px - 4), y: Math.trunc(py - 4), size: 8, color: [255, 0, 255] });
    const centre = this.cppCall(ZOMBIE_SLOT.getCollisionCenterX, 0);
    shapes.push({ kind: "square", x: Math.trunc(centre - 4), y: Math.trunc(py - 4), size: 8, color: "magenta3" });
    if (graphics && typeof graphics.push === "function") for (const s of shapes) graphics.push(s);
    if (board && Array.isArray(board._cppDebugShapes)) for (const s of shapes) board._cppDebugShapes.push(s);
    return shapes;
  }

  // ---- shadow, damage scaling and the flicked-off flight ----

  // Zombie::vfunc_28 @ 0xc4f814: the shadow of one frame. The graphics (<graphics>, sub_154e9ac begins the shadow
  // pass) places it at m_position (+0x18, +0x1c) plus the property sheet offsets +0xec / +0xf0, scaled by the sheet's
  // +0xf4, the condition speed (sub_67a3dc @ 0x67a3dc answers the tracker's float +0x90), the rig's shadow scaling
  // (vfunc_50) and m_scale (+0x1d8); the image g_data_0x2582120 goes through sub_1550f70. In state 4 (die) with the
  // clip finished (state clock 10000) the shadow fades: its colour loses the linear fraction of the half second past
  // the clip (sub_7ca638 @ 0x7ca638 curve 1), gone at 1. The sandbox records the shadow for the old renderer,
  // which draws the shadows itself.
  drawShadow(graphics = null) {
    const props = this.cppProps();
    const tracker = zombieConditions(this.m_board, this);
    const conditionSpeed = tracker ? (Number(tracker.speedScale) || 1) : 1;
    const rigScale = Number(this.cppCall(ZOMBIE_SLOT.getShadowScaling)) || 1;
    const scale = (Number(props.ShadowScale ?? 1) || 1) * conditionSpeed * rigScale * (Number(this.m_scale ?? this.scale ?? 1) || 1);
    const shadow = {
      x: (Number(this.boardX) || 0) + (Number(props.ShadowOffsetX) || 0),
      y: (Number(this.boardY) || 0) + (Number(props.ShadowOffsetY) || 0),
      scale,
      alpha: 1,
    };
    if (this.cppState() === ZOMBIE_STATE.DIE && (Number(this.m_cppStateTime) || 0) >= 10000) {
      const t = ((Number(this.m_cppStateTime) || 0) - 10000) * 2;
      shadow.alpha = t <= 0 ? 1 : t >= 1 ? 0 : 1 - evalEasingCurve(EASING_CURVE.LINEAR, t);
    }
    this._cppShadow = shadow;
    if (graphics && typeof graphics.push === "function") graphics.push(shadow);
    return shadow;
  }

  // Zombie::vfunc_55 @ 0xc45c8c: the incoming blow <info>, scaled by the zombie's family resistances.
  //   - The blow's source tags are its own list (+0x60) when it has one, else the attacker's (sub_c434dc @ 0xc434dc:
  //     a Plant attacker's PlantType Families, +0x110 -> +0x78; anything else has none).
  //   - The resistance piercing is the Plant attacker's MasteryResistancePiercing (PlantPropertySheet +0x1c0, through
  //     the plant's sheet at +0x138), else the blow's own (+0x78).
  //   - The family resistances that match a source tag (sub_c46834 @ 0xc46834; an entry with both resistances at 1
  //     never matches) multiply into one factor, and the amount is scaled by piercing + that factor.
  //   - Unless the blow carries flag bit 47, a source tag "Concealmint" scales the amount again by the data of
  //     condition 64, or of 65 when 64 is not active (sub_67a430 @ 0x67a430 on the condition tracker +0x230; 1 when
  //     neither is active).
  //   - A blow scaled below 1 by the resistances loses its fatal flag (bit 0).
  scaleIncomingDamage(info) {
    const out = cppCopyDamageInfo(info);
    const attacker = info && info.attacker;
    const plant = this.cppIsPlant(attacker) ? attacker : null;
    const tags = Array.isArray(info && info.sourceTags) && info.sourceTags.length
      ? info.sourceTags
      : plant && Array.isArray(plant.families) ? plant.families : [];
    const piercing = plant
      ? Number(plant.masteryResistancePiercing ?? plant.props?.MasteryResistancePiercing ?? info?.resistancePiercing ?? 0) || 0
      : Number(info && info.resistancePiercing) || 0;
    let factor = 1;
    for (const entry of this.cppMatchingFamilyResistances(tags)) factor *= Number(entry.DamageResistance ?? 1);
    const multiplier = piercing + factor;
    out.amount = (Number(out.amount) || 0) * multiplier;
    const flags = Number(info && info.flags) || 0;
    if (!this.cppHasDamageFlag(flags, 47)) {
      const tracker = zombieConditions(this.m_board, this);
      let concealmint = 1;
      if (tracker && tracker.has(64)) concealmint = Number(tracker.conditions[64].additionalDataValue);
      else if (tracker && tracker.has(65)) concealmint = Number(tracker.conditions[65].additionalDataValue);
      for (const tag of tags) if (String(tag).toLowerCase() === "concealmint") out.amount *= concealmint;
    }
    if (multiplier < 1 && flags % 2 === 1) out.flags = flags - 1;
    return out;
  }

  // Plant::getRtClass (sub_126b964) through RtObject::vfunc_4: the attacker is a plant on the board.
  cppIsPlant(object) {
    if (!object || typeof object !== "object") return false;
    const plants = this.m_board && this.m_board.plants;
    if (Array.isArray(plants) && plants.includes(object)) return true;
    return object.isPlant === true;
  }

  // m_familyResistances (+0x3f8), filled when the zombie is set up (0xc3bd78..0xc3beb0): the level's
  // FamilyResistanceSubSystem (sub_a7b314 @ 0xa7b314) gives its "global" list, then the list kept for this zombie's
  // type name (vfunc_48). The subsystem holds the FamilyResistances of the level's ZombieResistancesModule.
  cppFamilyResistances() {
    if (Array.isArray(this.familyResistances)) return this.familyResistances;
    const table = this.m_board && this.m_board.state && this.m_board.state.zombieFamilyResistances;
    if (!table || typeof table !== "object") return [];
    const type = String(this.typeName ?? this.type ?? "").toLowerCase();
    const out = [];
    for (const [key, list] of Object.entries(table)) {
      const k = key.toLowerCase();
      if (k === "global" && Array.isArray(list)) out.unshift(...list);
      else if (type && k === type && Array.isArray(list)) out.push(...list);
    }
    this.familyResistances = out;
    return out;
  }

  // sub_c46834 @ 0xc46834: the family resistances whose FamilyType is one of <tags> (strings compared after
  // sub_14cf3cc @ 0x14cf3cc lower-cases them). An entry whose DamageResistance and ConditionResistance are both 1
  // changes nothing and is skipped.
  cppMatchingFamilyResistances(tags) {
    const wanted = (Array.isArray(tags) ? tags : []).map((t) => String(t).toLowerCase());
    if (!wanted.length) return [];
    const out = [];
    for (const entry of this.cppFamilyResistances()) {
      if (!entry) continue;
      const damage = Number(entry.DamageResistance ?? 1);
      const condition = Number(entry.ConditionResistance ?? 1);
      if (damage === 1 && condition === 1) continue;
      const family = String(entry.FamilyType ?? "").toLowerCase();
      for (const tag of wanted) if (tag === family) out.push(entry);
    }
    return out;
  }

  // Zombie::vfunc_145 @ 0xc531d0: state 8 (flicked off) update. The rotation eases linearly from 0 to
  // m_flickOffFinalRotation (+0x1d0) over m_flickOffTimeToTarget (+0x1cc) from m_flickedStartTime (+0x1b0), and the
  // position from m_flickOffStartPosition (+0x1b4) to m_flickOffTarget (+0x1c0) (BoardEntity::vfunc_13). Past that
  // time an off-screen zombie (sub_62867c) waits for the board to drop it; a zombie in state 3..6, 8 or 14 releases
  // its drops (sub_c40910) and is removed (sub_8aeb28); a live one dies through executeDeath (vfunc_74) with an empty
  // DamageInfo.
  updateStateFlickedOff() {
    const now = this.cppTime();
    const start = Number(this.m_flickedStartTime) || 0;
    const duration = Number(this.m_flickOffTimeToTarget) || 0;
    const t = Math.abs(duration) < 0.001 ? 1 : (now - start) / duration;
    const u = t >= 1 ? 1 : t <= 0 ? 0 : evalEasingCurve(EASING_CURVE.LINEAR, t);
    this.m_rotation = u * (Number(this.m_flickOffFinalRotation) || 0);
    const from = this.m_flickOffStartPosition || { x: 0, y: 0, z: 0 };
    const to = this.m_flickOffTarget || { x: 0, y: 0, z: 0 };
    this.cppSetBoardPosition({ x: from.x + (to.x - from.x) * u, y: from.y + (to.y - from.y) * u, z: from.z + (to.z - from.z) * u });
    if (now <= start + duration) return this;
    const state = this.cppState();
    if ((1 << (state & 31)) & 16760) {
      this.cppReleaseDeathDrops();
      return this.cppDestroy();
    }
    if ((state | 1) === 11 && !(Math.max(Number(this.hp) || 0, 0) > 0)) return this;
    return this.cppCall(ZOMBIE_SLOT.executeDeath, new DamageInfo());
  }

  // ---- storm states (10 rise from storm, 11 storm entrance) and the ambient audio registration ----

  // sub_1230928 / sub_1230b0c @ 0x1230928 / 0x1230b0c: a rig animation sequence "intro" -> "loop" for <loopSeconds>
  // -> "outro" is built for the rig and the attached effects.
  cppStormAnimSequence(loopSeconds) {
    return [{ clip: "intro" }, { clip: "loop", seconds: loopSeconds }, { clip: "outro" }];
  }

  // The PopAnim effects of a storm ride on the board's effect subsystem (sub_aa1efc @ 0xaa1efc answers it,
  // sub_ac4898 @ 0xac4898 places the zombie's effects with a facing of 1 or -1); the sandbox board takes them
  // through _cppStormEffects when it draws them.
  cppSpawnStormEffects(facing) {
    const board = this.m_board;
    const snow = Number(this.m_stormType) === 1;
    const effects = [
      { slot: "snowstorm_top", pamId: snow ? "POPANIM_EFFECTS_SNOWSTORM_TOP" : "POPANIM_EFFECTS_SANDSTORM_TOP", facing },
      { slot: "snowstorm_bottom", pamId: snow ? "POPANIM_EFFECTS_SNOWSTORM_REAR" : "POPANIM_EFFECTS_SANDSTORM_REAR", facing: -facing },
    ];
    for (const effect of effects) {
      if (board && typeof board._getPam === "function") board._getPam("popanim", effect.pamId);
      if (board && Array.isArray(board._cppStormEffects)) board._cppStormEffects.push({ zombie: this, ...effect });
    }
    return effects;
  }

  // Zombie::vfunc_159 @ 0xc53d2c: state 10 (rise from storm) enter. The rig drops its clip (rig vfunc_32), the position
  // stays (vfunc_13), RealObject flags +0x28 gain 3, vfunc_178 runs, a pending tracker flag +0x28 ends condition 40
  // (sub_c4bc48 @ 0xc4bc48), zombie flags gain 0x400, the rig plays "intro" -> "loop" (1.0 s) -> "outro", the storm
  // top and rear PopAnims of m_stormType (1 snow, else sand) appear on the effect subsystem, "Play_Gravestone_rumble"
  // plays (sub_10b0608 @ 0x10b0608, pan 0) and StormTrackerSubsystem::sub_9c2e40 @ 0x9c2e40 registers the zombie.
  enterStateRiseFromStorm() {
    const rig = this.m_animRig;
    if (rig) callCoreSlot(rig, ANIM_RIG_SLOT.dropClip, "");
    this.m_realObjectFlags = (Number(this.m_realObjectFlags) || 0) | 3;
    this.cppCall(ZOMBIE_SLOT.isSuspendedInParachute);
    const tracker = zombieConditions(this.m_board, this);
    if (tracker && tracker.has(40)) tracker.remove(40);
    this._cppFlags170 = (Number(this._cppFlags170) || 0) | 0x400;
    this._cppStormAnim = this.cppStormAnimSequence(1.0);
    this.cppSpawnStormEffects(1);
    const board = this.m_board;
    if (board && typeof board._playSfx === "function") board._playSfx("Play_Gravestone_rumble");
    if (board && board._cppStormTracker && typeof board._cppStormTracker.register === "function") board._cppStormTracker.register(this, this.m_stormType);
  }

  // Zombie::vfunc_162 @ 0xc54a70: state 11 (storm entrance) enter. The rig drops its clip (rig vfunc_32), zombie flags
  // gain 0x200, the position stays (vfunc_13), the rig plays "intro" -> "loop" (7.0 s) -> "outro"; the attached
  // effects "snowstorm_top" / "sandstorm_top" and "snowstorm_bottom" / "sandstorm_bottom" (m_stormType 1 = snow)
  // receive the PopAnims POPANIM_EFFECTS_SNOWSTORM_TOP / _REAR or POPANIM_EFFECTS_SANDSTORM_TOP / _REAR, the same
  // sequence (sub_6622f0, sub_6614f0, sub_661e1c) and start at 50.0 (effect vfunc_3); "Play_Gravestone_rumble"
  // plays and StormTrackerSubsystem::sub_9c2e40 registers the zombie.
  enterStateStormEntrance() {
    const rig = this.m_animRig;
    if (rig) callCoreSlot(rig, ANIM_RIG_SLOT.dropClip, "");
    this._cppFlags170 = (Number(this._cppFlags170) || 0) | 0x200;
    this._cppStormAnim = this.cppStormAnimSequence(7.0);
    const snow = Number(this.m_stormType) === 1;
    const effects = [
      { slot: snow ? "snowstorm_top" : "sandstorm_top", pamId: snow ? "POPANIM_EFFECTS_SNOWSTORM_TOP" : "POPANIM_EFFECTS_SANDSTORM_TOP" },
      { slot: snow ? "snowstorm_bottom" : "sandstorm_bottom", pamId: snow ? "POPANIM_EFFECTS_SNOWSTORM_REAR" : "POPANIM_EFFECTS_SANDSTORM_REAR" },
    ];
    const board = this.m_board;
    this.m_attachedEffects = this.m_attachedEffects || {};
    for (const effect of effects) {
      this.m_attachedEffects[effect.slot] = { ...(this.m_attachedEffects[effect.slot] || {}), pamId: effect.pamId, clip: "intro", startTime: 50.0 };
      if (board && typeof board._getPam === "function") board._getPam("popanim", effect.pamId);
    }
    if (board && typeof board._playSfx === "function") board._playSfx("Play_Gravestone_rumble");
    if (board && board._cppStormTracker && typeof board._cppStormTracker.register === "function") board._cppStormTracker.register(this, this.m_stormType);
  }

  // Zombie::vfunc_164 @ 0xc55680: state 11 (storm entrance) exit. StormTrackerSubsystem::sub_9c3098 @ 0x9c3098 drops the
  // zombie from the tracker with its storm type; every attached storm effect that is present is played again from
  // its start (sub_6622f0 @ 0x6622f0 and sub_661b1c @ 0x661b1c), its "intro" clip included.
  exitStateStormEntrance() {
    const board = this.m_board;
    if (board && board._cppStormTracker && typeof board._cppStormTracker.unregister === "function") board._cppStormTracker.unregister(this, this.m_stormType);
    const effects = this.m_attachedEffects || {};
    for (const slot of ["snowstorm_top", "sandstorm_top", "snowstorm_bottom", "sandstorm_bottom"]) {
      const effect = effects[slot];
      if (!effect) continue;
      effect.restarts = (Number(effect.restarts) || 0) + 1;
      effect.clip = "intro";
    }
  }

  // Zombie::vfunc_7 @ 0xc3c6d8: the zombie joins the board's ambient audio (ZombieAmbientAudioSubsystem, reached
  // through sub_aab864 @ 0xaab864): the delegates of vtable Sexy_Delegate1wRet_bool_Zombie_const count the zombie
  // for the game variables "FemaleZombieCount" and "BasicZombieCount" (sub_10982d0 @ 0x10982d0) that drive the
  // groan loop "Play_Zomb_Switch_Vox_Groan" / "Stop_Zomb_Switch_Vox_Groan". The loop itself belongs to the subsystem;
  // the sandbox board counts the zombie through _cppAmbientAudio when it models it.
  registerAmbientAudio() {
    const board = this.m_board;
    if (board && board._cppAmbientAudio && typeof board._cppAmbientAudio.register === "function") board._cppAmbientAudio.register(this);
    return Boolean(board && board._cppAmbientAudio);
  }

  // ---- the per-frame update ----

  // sub_c3e460 @ 0xc3e460: a zombie on the ground (m_position.mZ <= 0, zombie flag 0x40 clear) that stands in deep
  // water (sub_aada00 @ 0xaada00) is ducked (sub_aadbb0 @ 0xaadbb0); a dying one is then removed, a live one takes the
  // drowning blow (flags 2) through vfunc_35. The sandbox board answers the deep water test with
  // _checkZombieWaterDropDrown (the old runtime's port of the same check).
  cppCheckDeepWater() {
    const board = this.m_board;
    if ((Number(this.zHeightBoard) || 0) > 0 || this.cppZombieFlag(6)) return false;
    if (!board || typeof board._checkZombieWaterDropDrown !== "function") return false;
    return Boolean(board._checkZombieWaterDropDrown(this));
  }

  // Zombie::vfunc_29 @ 0xc3d7a0: the per-frame update. ModularRealObject::vfunc_29 @ 0x7bf6f8 runs first; the
  // haste (condition 6) ends once m_position.mX <= 792 (sub_c4bc48 @ 0xc4bc48); while m_stateMachineTimeScale
  // (+0x168) is not 0 the pending state transitions run (the function at +0x110 with the machine at +0xe8) and the
  // state clock grows by timeScale * TimeMgr m_deltaTime; the condition tracker advances (sub_c3e06c @ 0xc3e06c)
  // and answers a pending change (vfunc_3). Outside the dying states (3..8, 14; 10 / 11 at 0 hit points) a zombie
  // with f32_270 (+0x270) set takes f32_270 * deltaTime * m_maxHitpoints as a blow of flags 132 (bits 2 and 7)
  // through vfunc_35, and one whose time to kill (+0x180 / +0x184) has come takes a fatal blow of amount 0; the
  // contagion spreads (sub_c3e264 @ 0xc3e264), the rig walks (sub_8dd084 @ 0x8dd084 with zombie flag 0x1) and a
  // walking zombie moves by m_translationMultiplier (+0x19c) * the rig's step (sub_8dd978 @ 0x8dd978, rig +0x268)
  // toward its facing (vfunc_13). The ground effect follows the water line (vfunc_18, sub_10b0428 @ 0x10b0428,
  // sub_13eef00 @ 0x13eef00), deep water is checked (sub_c3e460), the parts step (vfunc_34), and a zombie that is not
  // a spawned flyer (vfunc_106) is removed at mX < -100 (sub_8aeb28 @ 0x8aeb28); one walking right or on the plant
  // team at mX > 1000 dies through vfunc_180.
  // Bridge: the old runtime still moves, bites and draws the base states, so the walk step is recorded
  // (_cppWalkStep) instead of being applied, and the f32_270 blow needs the float the engine classes set on +0x270.
  updateEntity(dt) {
    const board = this.m_board;
    const dtv = Number(dt) || 0;
    const tracker = zombieConditions(board, this);
    if (this.cppHasCondition(6) && (Number(this.boardX) || 0) <= 792 && tracker) tracker.remove(6);
    const timeScale = this.m_stateMachineTimeScale === undefined ? 1 : Number(this.m_stateMachineTimeScale) || 0;
    if (timeScale !== 0) {
      if (typeof this.cppRunPendingTransitions === "function") this.cppRunPendingTransitions();
      this.m_cppStateTime = (Number(this.m_cppStateTime) || 0) + timeScale * dtv;
    }
    if (tracker) {
      tracker.now = this.cppTime();
      tracker.advanceTo(this.cppTime());
      if (tracker.dirty) {
        tracker.isSuspended();
        tracker.dirty = false;
      }
    }
    const state = this.cppState();
    const dying = ((1 << (state & 31)) & 16888) !== 0 || ((state | 1) === 11 && !(Math.max(Number(this.hp) || 0, 0) > 0));
    if (!dying && (Number(this._cppF32_270) || 0) !== 0 && !(this._cppFlags170 & 0x2001000)) {
      const rate = Number(this._cppF32_270);
      const max = Number(this.maxHitpoints) || 0;
      this.cppCall(ZOMBIE_SLOT.applyDamage, new DamageInfo({ amount: rate * dtv * max, flags: 132 }));
    } else if (this.m_isTimeToKillActive && !dying && this.cppTime() >= (Number(this.m_timeToKill) || 0)) {
      this.cppCall(ZOMBIE_SLOT.applyDamage, new DamageInfo({ amount: 0, flags: DamageFlags.FATAL }));
    }
    const walking = this.cppZombieFlag(0);
    const rig = this.m_animRig;
    if (walking && rig) {
      const step = Number(rig.m_walkStep ?? rig.cppWalkStep) || 0;
      const facing = Number(this.m_facing) === 0 ? 1 : -1;
      this._cppWalkStep = -(Number(this.m_translationMultiplier ?? 1) || 1) * step * facing;
    } else {
      this._cppWalkStep = 0;
    }
    if (!this.cppZombieFlag(6) || state === ZOMBIE_STATE.FLICKED_OFF) {
      const ground = this.m_groundEffect;
      if (ground && !ground.u8_1f8) {
        const flick = this.cppFlagByte(0x173, 2) ? 4 : -1;
        ground.follow = flick;
      }
    }
    this.cppCheckDeepWater();
    this.cppCall(ZOMBIE_SLOT.updateAttachedEffectsAndConditions);
    if (!this.cppCall(ZOMBIE_SLOT.isZombossUnit) && (Number(this.boardX) || 0) < -100) return this.cppDestroy();
    const plantTeam = (this.cppTeamFlags() & 1) !== 0;
    if ((Number(this.m_facing) === 1 || plantTeam) && (Number(this.boardX) || 0) > 1000) return this.cppCall(ZOMBIE_SLOT.applyRemainingHitpointsAsDamage);
    return this;
  }
}

export { BOARD_SPACE, boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
