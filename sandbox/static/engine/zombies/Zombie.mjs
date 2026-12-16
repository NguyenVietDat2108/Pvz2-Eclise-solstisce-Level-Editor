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
import { getClipDurationSeconds, selectZombieDeathClip } from "../anim/PopAnimRig.mjs";
import {
  BOARD_SPACE,
  boxesOverlap600p,
  computeZombieBox600p,
  gridToBoardX,
  gridToBoardY,
} from "../core/BoardCoordinates.mjs";
import { BoardEntity } from "../core/BoardEntity.mjs";
import {
  ConditionTracker,
  DamageFlags,
  DamageInfo,
  ZombieCondition,
} from "../core/CombatTypes.mjs";
import { instantiateZombieActions } from "../zombieActions/ZombieActionRegistry.mjs";
import { EntityArmor } from "./EntityArmor.mjs";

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

    // ZombieFutureProtector projected force-field
    this.isFutureProtector = zombieClass === "ZombieFutureProtector";
    this.protectorShieldMaxHp = Number(rawObbProps.ShieldHP ?? 900);
    this.protectorShieldHp = this.protectorShieldMaxHp;
    this.protectorShieldSizeX = Math.abs(Number(rawObbProps.ShieldSizeX ?? 3.0));
    this.protectorShieldSizeY = Math.max(1, Math.round(Math.abs(Number(rawObbProps.ShieldSizeY ?? 3))));
    this.protectorShieldActive = false;
    this.protectorReactivateTimer = 0;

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

  doesProtectorShieldCover(boardX, row) {
    if (!this.isFutureProtector || !this.protectorShieldActive) return false;
    const halfRows = Math.floor((this.protectorShieldSizeY - 1) / 2);
    if (Math.abs(row - this.row) > halfRows) return false;
    const minX = this.boardX - (this.protectorShieldSizeX - 0.5) * BOARD_SPACE.CELL_W;
    const maxX = this.boardX + 32.0;
    return boardX >= minX && boardX <= maxX;
  }

  damageProtectorShield(amount, board) {
    if (!this.protectorShieldActive || this.protectorShieldMaxHp < 0) return;
    this.protectorShieldHp -= amount;
    if (this.protectorShieldHp <= 0) {
      this.protectorShieldHp = 0;
      this.protectorShieldActive = false;
      this.protectorReactivateTimer = Number(this.rawProps.ShieldReactivationDelay ?? 5.0);
      if (board) board._playSfx("Play_Zomb_Future_Protector_Shield_Down");
    }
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
      if (this.isFutureProtector && this.conditions.hasCondition(ZombieCondition.EMP_STUN)) {
        this.protectorShieldActive = false;
      }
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
}

export { BOARD_SPACE, boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
