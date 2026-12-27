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
import { BoardEntity } from "../core/BoardEntity.mjs";
import {
  ConditionTracker,
  DamageFlags,
  DamageInfo,
  ZombieCondition,
} from "../core/CombatTypes.mjs";
import { instantiateZombieActions } from "../zombieActions/ZombieActionRegistry.mjs";
import { ZOMBIE_STATE, decodePamEvent, stateTableForChain } from "../core/CppCores.mjs";
import { EntityArmor } from "./EntityArmor.mjs";

export class Zombie extends BoardEntity {
  // Readable name of each ported Zombie base slot -> its libPVZ2.so vtable slot. core/CppCores.mjs installs these
  // methods under the slot number only (see NUMBER_ONLY_CLASSES), and calls between them go through cppCall so a
  // subclass override of the slot runs. Names follow core/generated/slot_names.mjs where it has one.
  static cppSlotNames = Object.freeze({
    getShadowGroundY: 18,
    getCollisionRect: 20,
    hasBoardCollision: 21,
    getGridExtents: 24,
    getBoardEntityTypeMask: 46,
    getEntityTypeName: 48,
    getAnimRig: 50,
    selectSpecialTargetZombie: 51,
    canAffectSpecialTargetZombie: 52,
    onButterApplied: 56,
    enableRomanShieldRig: 58,
    enterDefaultClassState: 61,
    enterSecondaryClassState: 62,
    enterGrabbedState: 63,
    isJamActive: 64,
    getJamSpeedMultiplier: 65,
    isPlantTeamZomboid: 67,
    onEMPStun: 70,
    onConditionApplied: 71,
    onConditionRemoved: 72,
    isZombieInBleedOutState: 76,
    isBleedOutTimeUp: 77,
    isSwingingOnRope: 78,
    canBeBlownByWind: 79,
    onWindBlown: 80,
    canBeFlicked: 81,
    canBeShrunk: 82,
    ignoresGridItemObstacles: 83,
    getCritterReleaseFlag: 84,
    getAttackRect: 88,
    getNullObject: 91,
    isImmuneToPlantEffect: 93,
    isHeavyGargantuar: 96,
    canBePlantTossed: 97,
    canStepOverLowPlants: 98,
    isImmuneToShrink: 99,
    isImmuneToHypnosis: 100,
    canDropLootOnDeath: 101,
    canCollideWithZombies: 102,
    canTargetPlantHeight: 103,
    canPushPlantBack: 104,
    isZombossUnit: 106,
    canStealResource: 109,
    canAbsorbSunBeam: 110,
    releaseCapturedSunOrbs: 111,
    startResourceSteal: 112,
    stopResourceSteal: 113,
    onArmorDropped: 115,
    canRollOverPlants: 116,
    canDropHead: 117,
    getSiegeWeaponHitOffset: 119,
    exitStateIdle: 122,
    exitStateWalk: 125,
    exitStateEat: 128,
    exitStateBleedingOut: 131,
    exitStateDie: 134,
    exitStateElectrocute: 137,
    exitStateAsh: 140,
    exitStateMowedDown: 143,
    exitStateFlickedOff: 146,
    exitStateWinning: 149,
    exitStatePlantify: 152,
    updateStateGrabbed: 154,
    exitStateGrabbed: 155,
    setupFromProps: 169,
    onPopAnimEvent: 170,
    onElementalDamage: 171,
    startAmbientLoopAudio: 174,
    stopAmbientLoopAudio: 175,
    onHypnotized: 176,
    initDamageVisualStage: 177,
    isSuspendedInParachute: 178,
    triggerParachuteCutDrop: 179,
    onEnterGrabbed: 183,
    onFatalDeath: 184,
    onDeathCleanup: 185,
    getArmorImpactSound: 186,
    spawnDroppedArmorParticle: 187,
    getElectrocuteEffectPam: 189,
    getAshEffectPam: 190,
    getSpawnedImpType: 191,
    isGroundedForShadow: 192,
    isHoldingJuggleProjectiles: 193,
    getArmDropHealthFraction: 194,
    getHeadDropFraction: 195,
    isCommandImmune: 199,
    isImpClass: 200,
  });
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
  // C++ core framework. core/CppCores.mjs installCppCores copies every cpp* and vfunc_N method of these class modules
  // onto the live classes (board.zombies entries carry the C++ class prototype). Runs only with ?engine=cpp.
  // ---------------------------------------------------------------------------------------------------------------

  cppChain() {
    return Array.isArray(this.classChain) && this.classChain.length ? this.classChain : [this.zombieClass || "Zombie", "Zombie"];
  }

  // true when a class of this zombie's chain (other than the Zombie base) has ported vfunc_N methods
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
    const fn = this["vfunc_" + slot];
    return typeof fn === "function" ? fn.apply(this, args) : undefined;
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
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    if (rig) rig.playAnim(clip, mode, 0, true);
    this._cppAnim = { clip, mode, onDone, t: 0, done: false, fired: new Set() };
  }

  cppStopAnim() {
    if (this.m_animRig && typeof this.m_animRig.releaseAuthoritative === "function") this.m_animRig.releaseAuthoritative();
    this._cppAnim = null;
  }

  cppPam() {
    const b = this.m_board;
    return b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
  }

  cppAdvanceAnim(dt) {
    const a = this._cppAnim;
    if (!a) return;
    const api = window.SolsticeAnimRig;
    const pam = this.cppPam();
    const clipObj = api && pam ? api.resolveClip(pam, a.clip) : null;
    const fps = (clipObj && clipObj.fps) || (pam && pam.fps) || 30;
    const dur = api && pam ? api.getClipDuration(pam, a.clip, 0) : 0;
    const prev = a.t;
    let next = prev + dt;
    if (clipObj && Array.isArray(clipObj.events)) {
      for (const ev of clipObj.events) {
        const d = decodePamEvent(ev, fps);
        if (!d || !d.cmd) continue;
        const key = d.frame + ":" + d.cmd + ":" + d.arg;
        if (a.fired.has(key) || prev > d.t + 1e-6 || next < d.t - 1e-6) continue;
        a.fired.add(key);
        // PlaySample is played by the renderer for the drawn clip (BoardRender _h5_stepPamPlaySampleEvents)
        if (d.cmd !== "PlaySample") this.cppCall(170, d.cmd, d.arg, d.frame);
      }
    }
    if (dur > 0 && next >= dur) {
      if (a.mode === "loop") {
        next %= dur;
        a.fired.clear();
      } else {
        next = dur;
        if (!a.done) {
          a.done = true;
          if (typeof a.onDone === "function") a.onDone.call(this);
        }
      }
    }
    a.t = next;
    const rig = this.m_animRig;
    if (rig && rig.m_curClip === a.clip && rig.m_authoritative) rig.m_curTime = next;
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
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
      this.m_cppStateTime = 0;
      this.cppCall(169);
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
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
    if (typeof this.vfunc_29 === "function") this.vfunc_29(sdt);
    this.cppAdvanceAnim(sdt);
    const e = stateTableForChain(this.cppChain()).get(this.cppState());
    if (e && e.update != null) this.cppCall(e.update);
    return this.cppOwnsFrame();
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

  // sub_c41478 @ 0xc41478 (plant target of ranged zombie abilities): the plant in the attack rect when there is one
  // (vfunc_108 is a PlantGroup); otherwise every targetable plant on the board (Zombie::vfunc_119 @ 0xbfe688 returns an
  // empty rect -> sub_86e940 whole-board search) that is not in <exclude> and is ahead of the zombie (plant x <= zombie
  // x) or overlaps its attack rect, sorted by EntityFinder::BoardEntitySorter_Closest_WeightNewRows::vfunc_2 @
  // 0x871234 from the zombie's grid cell: rows holding no excluded entity first (sub_8710cc), then the smaller row
  // distance, then the smaller column distance.
  cppFindPlantTarget(exclude = []) {
    const eat = this.cppEatTarget();
    if (eat) return eat;
    const b = this.m_board;
    if (!b || !Array.isArray(b.plants)) return null;
    const lawnX = Number(b.LAWN_X);
    const cellW = Number(b.CELL_W);
    const ex = new Set(exclude);
    const exRows = new Set(exclude.filter(Boolean).map((p) => p.row));
    const zCol = Math.floor((this.x - lawnX) / cellW);
    const zRow = Number(this.row);
    const atk = typeof b._getZombieAttackRectBoard === "function" ? b._getZombieAttackRectBoard(this) : null;
    const plantX = (p) => (typeof p.worldX === "number" ? p.worldX : lawnX + (p.col + 0.5) * cellW);
    const cands = b.plants.filter((p) => {
      if (!p || !(p.hp > 0) || ex.has(p)) return false;
      if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) return false;
      if (plantX(p) <= this.x) return true;
      return Boolean(atk && typeof b._getPlantCollisionRectBoard === "function" && typeof b._rectsOverlapStrictBoard === "function"
        && b._rectsOverlapStrictBoard(atk, b._getPlantCollisionRectBoard(p)));
    });
    cands.sort((a, c) => {
      const aNew = !exRows.has(a.row);
      const cNew = !exRows.has(c.row);
      if (aNew !== cNew) return aNew ? -1 : 1;
      const dr = Math.abs(a.row - zRow) - Math.abs(c.row - zRow);
      if (dr !== 0) return dr;
      return Math.abs(a.col - zCol) - Math.abs(c.col - zCol);
    });
    return cands[0] || null;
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
  getShadowGroundY() {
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
  hasBoardCollision(mask) {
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
  getAnimRig() {
    const v = this.cppProp("ShadowScaling", { x: 1.0, y: 1.0 });
    return { x: Number(v.x), y: Number(v.y) };
  }

  // Zombie::vfunc_81 @ 0xc49078: can drop its arm: m_zombieFlags bit 1 clear and vfunc_194() >= 0
  canBeFlicked() {
    if (this.cppZombieFlag(1)) return false;
    return Number(this.cppCall(Zombie.cppSlotNames.getArmDropHealthFraction)) >= 0;
  }

  // Zombie::vfunc_82 @ 0xc490ac: can drop its head: m_zombieFlags bit 2 clear and !vfunc_195()
  canBeShrunk() {
    if (this.cppZombieFlag(2)) return false;
    return !this.cppCall(Zombie.cppSlotNames.getHeadDropFraction);
  }

  // Zombie::vfunc_88 @ 0xc4de78 (GetAttackRect): the board's port of this function
  getAttackRect() {
    const b = this.m_board;
    return b && typeof b._getZombieAttackRectBoard === "function" ? b._getZombieAttackRectBoard(this) : null;
  }

  // Zombie::vfunc_93 @ 0xc5677c: false while m_zombieFlags bit 18 is set or condition 31, 34 or 60 is active;
  // otherwise whether the zombie is on the zombie team (m_teamFlags bit 1)
  isImmuneToPlantEffect() {
    if (this.cppZombieFlag(18)) return false;
    if (this.cppHasCondition(31) || this.cppHasCondition(34) || this.cppHasCondition(60)) return false;
    return (this.cppTeamFlags() & 2) !== 0;
  }

  // Zombie::vfunc_96 @ 0xc56908: on the zombie team (m_teamFlags bit 1) and props.CanBeFlickedOff (+0x229)
  isHeavyGargantuar() {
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
  canStepOverLowPlants(kind) {
    if (this.cppHasCondition(40)) return false;
    if (!this.cppCall(Zombie.cppSlotNames.canBePlantTossed, kind)) return false;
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
  getHeadDropFraction() {
    return Boolean(this.cppProp("SkipHeadDropState", false));
  }

  // ---------------------------------------------------------------------------------------------------------------
  // Zombie base slots (libPVZ2.so Zombie vtable, own slots). Each method is the slot's whole body, checked against its
  // instructions in functions_asm. core/CppCores.mjs installs them by slot number only (no semantic-name aliases), so
  // they run only through the C++ core paths (cppCall, cppSetState and the guarded z.vfunc_N calls), which run only
  // with ?engine=cpp. Field map: state = m_cppState (+0xb0), state clock = m_cppStateTime (+0x160), zombie flags
  // +0x170 = _cppFlags170, conditions = cppHasCondition (sub_c3e44c), sub_c3d428 = cppSetState.
  // Slots that are a single `ret` do nothing in the base class; subclasses override them.
  // ---------------------------------------------------------------------------------------------------------------

  // Zombie::vfunc_46 @ 0xbfe40c (BoardEntity getBoardEntityTypeMask): mov w0, #0x2
  getBoardEntityTypeMask() {
    return 2;
  }

  // Zombie::vfunc_51 @ 0xbfe4d0: mov x0, xzr
  selectSpecialTargetZombie() {
    return null;
  }

  // Zombie::vfunc_52 @ 0xbfe4d8: mov w0, wzr
  canAffectSpecialTargetZombie() {
    return false;
  }

  // Zombie::vfunc_56 @ 0xbfe4e0: ret
  onButterApplied() {}

  // Zombie::vfunc_58 @ 0xbfe4e4: ret
  enableRomanShieldRig() {}

  // Zombie::vfunc_61 @ 0xc41d18: sub_c3d428(this, 0, 0), enter ZS_Idle
  enterDefaultClassState() {
    return this.cppSetState(0);
  }

  // Zombie::vfunc_62 @ 0xc41d24: sub_c3d428(this, 1, 0), enter ZS_Walk
  enterSecondaryClassState() {
    return this.cppSetState(1);
  }

  // Zombie::vfunc_63 @ 0xc41d30: sub_c3d428(this, 15, 0), enter ZS_Grabbed
  enterGrabbedState() {
    return this.cppSetState(15);
  }

  // Zombie::vfunc_64 @ 0xbfe4e8: ret
  isJamActive() {}

  // Zombie::vfunc_65 @ 0xbfe4ec: ret
  getJamSpeedMultiplier() {}

  // Zombie::vfunc_67 @ 0xbfe4fc: ret
  isPlantTeamZomboid() {}

  // Zombie::vfunc_70 @ 0xb41448: sub_c3e44c(this, 2) || sub_c3e44c(this, 56), true while condition 2 or
  // condition 56 is active
  onEMPStun() {
    return this.cppHasCondition(2) || this.cppHasCondition(56);
  }

  // Zombie::vfunc_71 @ 0xb18758: ret
  onConditionApplied() {}

  // Zombie::vfunc_72 @ 0xb562ec: ret
  onConditionRemoved() {}

  // Zombie::vfunc_76 @ 0xc4cec8: current state (+0xb0) == 3, ZS_BleedingOut
  isZombieInBleedOutState() {
    return this.cppState() === ZOMBIE_STATE.BLEEDING_OUT;
  }

  // Zombie::vfunc_77 @ 0xc4ced8: the current state has run for at least 1.5 s (state clock +0x160, a double); the
  // ZS_BleedingOut update (vfunc_130) waits for it before it finishes the zombie
  isBleedOutTimeUp() {
    return Number(this.m_cppStateTime || 0) >= 1.5;
  }

  // Zombie::vfunc_78 @ 0xbfe510: mov w0, wzr
  isSwingingOnRope() {
    return false;
  }

  // Zombie::vfunc_79 @ 0xbfe518: ret
  canBeBlownByWind() {}

  // Zombie::vfunc_80 @ 0xbfe51c: ret
  onWindBlown() {}

  // Zombie::vfunc_83 @ 0xbfe520: mov w0, #0x1
  ignoresGridItemObstacles() {
    return true;
  }

  // Zombie::vfunc_84 @ 0xbfe528: mov w0, #0x1
  getCritterReleaseFlag() {
    return true;
  }

  // Zombie::vfunc_91 @ 0xc41d10 (slot 91): mov x0, xzr
  getNullObject() {
    return null;
  }

  // Zombie::vfunc_99 @ 0xbfe530: mov w0, #0x1
  isImmuneToShrink() {
    return true;
  }

  // Zombie::vfunc_100 @ 0xbfe538: mov w0, #0x1
  isImmuneToHypnosis() {
    return true;
  }

  // Zombie::vfunc_101 @ 0xbfe540: mov w0, #0x1
  canDropLootOnDeath() {
    return true;
  }

  // Zombie::vfunc_102 @ 0xbfe548: mov w0, #0x1
  canCollideWithZombies() {
    return true;
  }

  // Zombie::vfunc_103 @ 0xc4146c: true for a height class above 0
  canTargetPlantHeight(heightClass) {
    return Number(heightClass) > 0;
  }

  // Zombie::vfunc_104 @ 0xbfe550: mov w0, #0x1
  canPushPlantBack() {
    return true;
  }

  // Zombie::vfunc_106 @ 0xbfe64c: mov w0, wzr
  isZombossUnit() {
    return false;
  }

  // Zombie::vfunc_109 @ 0xbfe654: mov w0, wzr
  canStealResource() {
    return false;
  }

  // Zombie::vfunc_110 @ 0xbfe65c: mov w0, wzr
  canAbsorbSunBeam() {
    return false;
  }

  // Zombie::vfunc_111 @ 0xbfe664: ret
  releaseCapturedSunOrbs() {}

  // Zombie::vfunc_112 @ 0xbfe668: ret
  startResourceSteal() {}

  // Zombie::vfunc_113 @ 0xbfe66c: ret
  stopResourceSteal() {}

  // Zombie::vfunc_115 @ 0xbf3e04: ret
  onArmorDropped() {}

  // Zombie::vfunc_116 @ 0xbfe678: mov w0, #0x1
  canRollOverPlants() {
    return true;
  }

  // Zombie::vfunc_117 @ 0xbfe680: mov w0, #0x1
  canDropHead() {
    return true;
  }

  // Zombie::vfunc_119 @ 0xbfe688: an empty 16-byte rect; sub_c41478 then searches the whole
  // board (see cppFindPlantTarget)
  getSiegeWeaponHitOffset() {
    return { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
  }

  // Zombie::vfunc_122 @ 0xc50320: ret
  exitStateIdle() {}

  // Zombie::vfunc_125 @ 0xc50714: clear ground-track locomotion, zombie flags +0x170 bit 0
  exitStateWalk() {
    this._cppFlags170 = Number(this._cppFlags170 || 0) & ~1;
  }

  // Zombie::vfunc_128 @ 0xc51700: ret
  exitStateEat() {}

  // Zombie::vfunc_131 @ 0xc51970: clear zombie flags +0x170 bit 0, as vfunc_125
  exitStateBleedingOut() {
    this._cppFlags170 = Number(this._cppFlags170 || 0) & ~1;
  }

  // Zombie::vfunc_134 @ 0xc51d10 (exit of state 4): ret
  exitStateDie() {}

  // Zombie::vfunc_137 @ 0xc52548: ret
  exitStateElectrocute() {}

  // Zombie::vfunc_140 @ 0xc52a30: ret
  exitStateAsh() {}

  // Zombie::vfunc_143 @ 0xc52bf8: ret
  exitStateMowedDown() {}

  // Zombie::vfunc_146 @ 0xc53698: ret
  exitStateFlickedOff() {}

  // Zombie::vfunc_149 @ 0xc56440: ret
  exitStateWinning() {}

  // Zombie::vfunc_152 @ 0xc53c80: ret
  exitStatePlantify() {}

  // Zombie::vfunc_154 @ 0xc53d24: ret
  updateStateGrabbed() {}

  // Zombie::vfunc_155 @ 0xc53d28: ret
  exitStateGrabbed() {}

  // Zombie::vfunc_169 @ 0xac77dc: ret
  setupFromProps() {}

  // Zombie::vfunc_170 @ 0xc4fbb0: ret
  onPopAnimEvent() {}

  // Zombie::vfunc_171 @ 0xb47700: ret
  onElementalDamage() {}

  // Zombie::vfunc_174 @ 0xbfe690: ret
  startAmbientLoopAudio() {}

  // Zombie::vfunc_175 @ 0xbfe694: ret
  stopAmbientLoopAudio() {}

  // Zombie::vfunc_176 @ 0xc52b68: ret
  onHypnotized() {}

  // Zombie::vfunc_177 @ 0xbfe698: ret
  initDamageVisualStage() {}

  // Zombie::vfunc_178 @ 0xbfe69c: ret
  isSuspendedInParachute() {}

  // Zombie::vfunc_179 @ 0xc484b4: sub_c3d428(this, 3, 0), enter ZS_BleedingOut
  triggerParachuteCutDrop() {
    return this.cppSetState(3);
  }

  // Zombie::vfunc_183 @ 0xbfe6a0 (slot 183): ret
  onEnterGrabbed() {}

  // Zombie::vfunc_184 @ 0xb691c0: ret
  onFatalDeath() {}

  // Zombie::vfunc_185 @ 0xaead0c: ret
  onDeathCleanup() {}

  // Zombie::vfunc_186 @ 0xad1440: ret
  getArmorImpactSound() {}

  // Zombie::vfunc_187 @ 0xc40e20: mov x0, xzr
  spawnDroppedArmorParticle() {
    return null;
  }

  // Zombie::vfunc_191 @ 0xbfe6a4: mov w0, #0x1
  getSpawnedImpType() {
    return true;
  }

  // Zombie::vfunc_192 @ 0xbfe6ac: mov w0, #0x1
  isGroundedForShadow() {
    return true;
  }

  // Zombie::vfunc_193 @ 0xbfe6b4: mov w0, #0x10000
  isHoldingJuggleProjectiles() {
    return 0x10000;
  }

  // Zombie::vfunc_199 @ 0xbfe6bc: mov w0, wzr
  isCommandImmune() {
    return false;
  }

  // Zombie::vfunc_200 @ 0xbfe6c4: mov w0, wzr
  isImpClass() {
    return false;
  }
}

export { BOARD_SPACE, boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
