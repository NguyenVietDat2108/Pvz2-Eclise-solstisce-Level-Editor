/**
 * ZombieHamsterBall.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieHamsterBall.
 * RTTI Inheritance: ZombieHamsterBall -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f9f58 (210 virtual slots)
 * Bound Solstice Entities: hamster_ball, barrel_air, *_spawner_container, *_setup_container
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieHamsterBall extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f9f58",
    virtualSlotCount: 210,
    rttiChain: [
      "ZombieHamsterBall",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "barrel_air",
      "bomb_spawner_container",
      "rascal_imp_spawner_container",
      "potionpool_setup_container",
      "tutorial_spawner_container",
      "tutorial_armor1_spawner_container",
      "tutorial_armor2_spawner_container",
      "tutorial_gargantuar_spawner_container",
      "tutorial_imp_spawner_container",
      "modern_newspaper_spawner_container",
      "modern_armor4_spawner_container",
      "modern_allstar_spawner_container",
      "modern_gravestone_spawner_container",
      "egypt_explorer_spawner_container",
      "egypt_pharaoh_spawner_container",
      "egypt_ra_spawner_container",
      "egypt_gravestone_spawner_container",
      "tutorial_gravestone_spawner_container",
      "hamster_ball",
      "timer_attack_setup_container",
      "timer_blank_setup_container",
      "timer_blank_setup_container",
      "plantgrave_spawner_container",
      "barrel_air_template",
    ],
    referencedClipsAndEvents: ["insideZombie", "Play_BarrelHit"],
  });

  constructor(...args) {
    super(...args);
    this.m_attachedEffects = new Map();       // +0x30
    this.m_innerZombieType = "";              // +0x448
    this.m_baseSpeed = 0.65;                  // +0x460
    this.m_preImpactSpeed = 1.05;             // +0x464
    this.m_ricochetLaneChangeDuration = 0.35; // +0x468
    this.m_behaviorMode = 0;                  // +0x46c
    this.m_needPostInit = true;               // +0x470
    this.m_firstTargetCrushed = false;        // +0x471
    this.m_ateSomethingLastFrame = false;     // +0x472
    this.m_shouldDie = false;                 // +0x473
    this.m_burstTime = 3.4028235e38;          // +0x474
  }

  // sub_c3d7a0 @ 0xc3d7a0: base Zombie::vfunc_29 UpdateEntity
  invokeBaseUpdateEntity(board, dt, spdFactor = 1.0, zProps = null) {
    return typeof super.vfunc_29_UpdateSpecial === "function"
      ? super.vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps)
      : false;
  }

  // sub_c3e204 @ 0xc3e204: check if zombie is dead/dying
  isZombieDyingOrDead() {
    return Number(this.hp ?? 0) <= 0 || Boolean(this.bleedingOut);
  }

  // sub_c3e430 @ 0xc3e430: check if zombie is flying/elevated (bit 6 at +0x170)
  updateCactusInternal() {
    return Boolean(this.flying || this.isSpawnedFlying);
  }

  // sub_c3e730 @ 0xc3e730: kill/shatter zombie
  resolveKillShatterZombie() {
    this.hp = 0;
    return 0;
  }

  // sub_7ca164 @ 0x7ca164: clone DamageInfo struct with extra flags
  clonePlantStateSnapshot(dmgInfo, extraFlags = 0) {
    return Object.assign({}, dmgInfo || {}, { flags: Number((dmgInfo && dmgInfo.flags) || 0) | Number(extraFlags || 0) });
  }

  // sub_c43b90 @ 0xc43b90: base Zombie::vfunc_35 ApplyDamage
  invokeBaseApplyDamage(dmgInfo) {
    if (dmgInfo && typeof dmgInfo === "object") {
      this.hp = Math.max(0, Number(this.hp || 0) - Number(dmgInfo.amount || 0));
    }
    return this.hp;
  }

  // sub_96c98c @ 0x96c98c: broadcast spawn event
  syncGargantuarLayerVisibility(board = null) {
    this._spawnEventBroadcast = true;
    void board;
    return true;
  }

  // sub_9dbedc @ 0x9dbedc: play initial roll clip on ZombieAnimRig
  invokePlayLooping(clipLabel = "roll") {
    if (this.animRig && typeof this.animRig.playClipLabel === "function") {
      this.animRig.playClipLabel(clipLabel, 0);
    }
    return clipLabel;
  }

  // sub_c3d428 @ 0xc3d428: transition zombie state machine
  transitionZombieState(newState, _flags = 0) {
    this.m_state = Number(newState) | 0;
    return this.m_state;
  }

  // sub_c420d0 @ 0xc420d0: strip non-gum status condition
  removeZombieCondition(_condEnumVal) {
    return false;
  }

  // sub_1363ee8 @ 0x1363ee8: evaluate TargetByIncludelist
  resolveEeEvaluateStringRestrictionSet(board, spec, plant) {
    if (plant && spec && board && typeof board._h2_evalListSpec === "function") {
      return Boolean(board._h2_evalListSpec(spec, [plant.id], plant.fwChain));
    }
    return false;
  }

  // sub_c5677c @ 0xc5677c: base Zombie::vfunc_93 IsImmuneToPlantEffect fallback
  invokeBaseIsImmuneToPlantEffect() {
    return false;
  }

  // sub_c3d644 @ 0xc3d644: base Zombie::vfunc_168 GetWalkSpeed
  invokeBaseGetWalkSpeed() {
    return Number(this.speed || this.m_baseSpeed || 0.65);
  }

  // sub_5ec398 @ 0x5ec398: resolve attached effect node by key
  resolveEcResolveActive(key) {
    return this.m_attachedEffects.get(key) || null;
  }

  // sub_6622f0 @ 0x6622f0: mark attached effect node synced/stopped
  updateAloeInternal(node, synced = true) {
    if (node && typeof node === "object") node.synced = Boolean(synced);
    return node;
  }

  // sub_661b1c @ 0x661b1c: verify attached effect handle exists
  releaseAttachedEffectHandle(key) {
    return this.m_attachedEffects.has(key);
  }

  // sub_6611a4 @ 0x6611a4: remove attached effect handle
  clearDetachOverlayEffect(key) {
    return this.m_attachedEffects.delete(key);
  }

  // sub_14d90e4 @ 0x14d90e4: wrap raw weak pointer reference
  createWeakPtrHandle(ref) {
    return ref || null;
  }

  // sub_9e08ec @ 0x9e08ec: sync inner rig animation state
  invokeSetPaused(node) {
    if (node && typeof node === "object") node.synced = true;
    return node;
  }

  // sub_5afa28 @ 0x5afa28: copy ZombieInsideBallType string
  resolveAfaAssignCopy(str) {
    return String(str || "");
  }

  // sub_96c4d8 @ 0x96c4d8: register zombie event listeners
  invokeSubscribe(board = null) {
    this._listenersRegistered = true;
    void board;
    return true;
  }

  // sub_c36fe4 @ 0xc36fe4: check if attacker is a Zombie instance
  isZombieEntityInstance(entity) {
    return Boolean(entity && entity instanceof Zombie);
  }

  // sub_10b0608 @ 0x10b0608: play audio event on board sound controller
  playSoundEvent(board, eventName) {
    if (board && typeof board._playSfx === "function") {
      board._playSfx(eventName);
      return true;
    }
    return false;
  }

  // sub_9e08d0 @ 0x9e08d0: pause or unpause ball rolling animation
  updateCamelTouchInternal(paused) {
    this._ballRollPaused = Boolean(paused);
    return this._ballRollPaused;
  }

  // sub_c40cb8 @ 0xc40cb8: read condition speed multiplier (chill = 0.5x)
  getZombieConditionTracker() {
    return (this.chillTimer || 0) > 0 ? 0.5 : 1.0;
  }

  // sub_b6aca4 @ 0xb6aca4: resolve ZombieHamsterBallProps (+0x238 PlantsWhichBreakBarrelOnCollision, +0x260 TargetByIncludelist, +0x288 ZombieInsideBallType)
  resolveResolveZombieHamsterBallPropsPlantsWhichBreakBarrelOnCollision(zProps = null) {
    if (zProps && typeof zProps === "object") return zProps;
    return (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  // sub_b6ae1c @ 0xb6ae1c: attach "insideZombie" visual rig for m_innerZombieType and clear m_needPostInit
  resolveAttachInsideZombieVisual() {
    this.m_needPostInit = false;
    if (this.m_innerZombieType) {
      this.m_attachedEffects.set("insideZombie", {
        zombieType: this.m_innerZombieType,
        paused: false,
      });
    }
    return this.m_innerZombieType;
  }

  // sub_b6c8a8 @ 0xb6c8a8: scan colliding plants, shatter ball on PlantsWhichBreakBarrelOnCollision, or crush plant
  resolveScanCollidingPlants(board = null) {
    const b = board || this.m_board || null;
    if (!b || !Array.isArray(b.plants)) return false;
    const props = this.resolveResolveZombieHamsterBallPropsPlantsWhichBreakBarrelOnCollision();
    const breakSpec = props.PlantsWhichBreakBarrelOnCollision;
    for (let i = 0; i < b.plants.length; i++) {
      const p = b.plants[i];
      if (!p || p.hp <= 0 || p.row !== this.row) continue;
      if (Math.abs(Number(p.posX || 0) - this.posX) <= 32.0) {
        if (breakSpec && typeof b._h2_evalListSpec === "function" && b._h2_evalListSpec(breakSpec, [p.id], p.fwChain)) {
          this.m_shouldDie = true;
          return true;
        }
        this.m_firstTargetCrushed = true;
        this.m_ateSomethingLastFrame = true;
        return true;
      }
    }
    return false;
  }

  // sub_b6d25c @ 0xb6d25c: perform ricochet lane change over m_ricochetLaneChangeDuration
  resolvePerformRicochetLane() {
    this.m_ateSomethingLastFrame = false;
    const curRow = Number(this.row || 0);
    const nextRow = curRow <= 0 ? 1 : (curRow >= 4 ? 3 : curRow + 1);
    this.row = nextRow;
    this.visualRow = nextRow;
    return nextRow;
  }

  // sub_b6d908 @ 0xb6d908: spawn inner passenger zombie (m_innerZombieType) when ball shatters
  resolveSpawnInnerPassenger(board = null) {
    const b = board || this.m_board || null;
    this.ballBroken = true;
    if (b && this.m_innerZombieType && typeof b.spawnZombie === "function") {
      return b.spawnZombie(this.m_innerZombieType, this.row, this.x);
    }
    return this.m_innerZombieType || null;
  }

  // vfunc_29 @ 0xb6c318 — UpdateEntity
  // Calls Zombie_vfunc_29_0xc3d7a0 (via super.vfunc_29_UpdateSpecial), then checks m_burstTime (+0x474) and m_shouldDie (+0x473);
  // if expired while alive (sub_c3e204) and grounded (sub_c3e430), shatters the hamster ball via sub_c3e730.
  updateEntity(board, dt, spdFactor = 1.0, zProps = null) {
    const b = board || this.m_board || null;
    const baseRes = this.invokeBaseUpdateEntity(b, dt, spdFactor, zProps);
    const curTime = (b && typeof b.animTime === "number") ? b.animTime : 0.0;
    if (curTime >= this.m_burstTime && !this.isZombieDyingOrDead() && !this.updateCactusInternal()) {
      this.m_shouldDie = true;
    }
    if (this.m_shouldDie && dt === undefined) {
      this.resolveKillShatterZombie();
    }
    return baseRes;
  }

  // vfunc_35 @ 0xb6d588 — ApplyDamage
  applyDamage(dmgInfo = null) {
    if (dmgInfo && typeof dmgInfo === "object") {
      const highFlags = Number(dmgInfo.flagsHi ?? 0);
      if ((highFlags & 64) !== 0) {
        return this.invokeBaseApplyDamage(this.clonePlantStateSnapshot(dmgInfo, 1));
      }
      return this.invokeBaseApplyDamage(dmgInfo);
    }
    return this.hp;
  }

  // vfunc_49 @ 0xb6c520 — OnSpawned
  onSpawned(board = null) {
    this.syncGargantuarLayerVisibility(board);
    this.invokePlayLooping("roll");
    this.transitionZombieState(17, 0);
    if (this.m_needPostInit) {
      this.resolveAttachInsideZombieVisual();
    }
    return true;
  }

  // vfunc_61 @ 0xb6c300 — EnterFrozenOrPausedIdle
  vfunc_61() {
    this.transitionZombieState(16, 0);
    return this.enterStateHBBarrelIdle();
  }

  // vfunc_62 @ 0xb6c30c — ResumeRollingFromIdle
  vfunc_62() {
    return this.transitionZombieState(17, 0);
  }

  // vfunc_71 @ 0xb6c4fc — OnConditionApplied
  onConditionApplied(_board, condEnumVal) {
    const c = Number(condEnumVal);
    if (c === 58) return true;
    if (c === 27) this._cond27Flagged = true;
    return this.removeZombieCondition(c);
  }

  // vfunc_74 @ 0xb6dabc — ExecuteDeath
  executeDeath() {
    return this.transitionZombieState(4, 0);
  }

  // vfunc_90 @ 0xb6dac8 — GetCenterPoint / CrushPlant slot 90 override
  // Computes cached collision rect center (rect.x + 0.5 * rect.w, rect.y + 0.5 * rect.h) from vfunc_20.
  crushPlant() {
    const rect = typeof this.getCollisionRect600p === "function"
      ? this.getCollisionRect600p(this.m_board)
      : { mX: this.posX - 20, mY: this.posY - 62, mWidth: 40, mHeight: 76 };
    return {
      x: Number(rect.mX || 0) + 0.5 * Number(rect.mWidth || 0),
      y: Number(rect.mY || 0) + 0.5 * Number(rect.mHeight || 0),
    };
  }

  // vfunc_93 @ 0xb6c3cc — IsTargetableByPlant / IsImmuneToPlantEffect
  // Evaluates ZombieHamsterBallProps::TargetByIncludelist (+0x260, sub_b6aca4) via sub_1363ee8, falling back to Zombie_vfunc_93_0xc5677c.
  isImmuneToPlantEffect(plant = null, board = null) {
    const b = board || this.m_board || null;
    const props = this.resolveResolveZombieHamsterBallPropsPlantsWhichBreakBarrelOnCollision();
    if (this.resolveEeEvaluateStringRestrictionSet(b, props.TargetByIncludelist, plant)) {
      return true;
    }
    return this.invokeBaseIsImmuneToPlantEffect();
  }

  // vfunc_103 @ 0xb6c4f4 — CanTargetPlantHeight (returns constant 1)
  canTargetPlantHeight() {
    return true;
  }

  // vfunc_116 @ 0xc076e4 — CanDropLimbsOrHead (returns constant 0)
  vfunc_116() {
    return false;
  }

  // vfunc_168 @ 0xb6c734 — SyncWalkSpeedAndInnerRig
  // Calls Zombie_vfunc_168_0xc3d644; if m_needPostInit (+0x470) is set, attaches "insideZombie" effect
  // via sub_b6ae1c, sub_6622f0, sub_661b1c, sub_5ec398, sub_14d90e4, and sub_9e08ec.
  getWalkSpeed() {
    if (this.m_needPostInit) {
      this.resolveAttachInsideZombieVisual();
      if (this.releaseAttachedEffectHandle("insideZombie")) {
        const node = this.createWeakPtrHandle(this.resolveEcResolveActive("insideZombie"));
        this.updateAloeInternal(this.invokeSetPaused(node), true);
      }
    }
    return this.invokeBaseGetWalkSpeed();
  }

  // vfunc_169 @ 0xb6ab4c — SetupFromProps
  // Resolves ZombieHamsterBallProps via sub_b6aca4, copies Speed (+0x40), SpeedBeforeImpact (+0x2a8),
  // RicochetLaneChangeTime (+0x2a0), and ZombieInsideBallType (+0x288 via sub_5afa28), and registers listeners via sub_96c4d8.
  setupFromProps(board = null, zProps = null) {
    const props = this.resolveResolveZombieHamsterBallPropsPlantsWhichBreakBarrelOnCollision(zProps);
    this.m_firstTargetCrushed = false;
    this.m_ateSomethingLastFrame = false;
    this.m_burstTime = 3.4028235e38;
    this.m_baseSpeed = Number(props.Speed ?? 0.65);
    this.m_preImpactSpeed = Number(props.SpeedBeforeImpact ?? this.m_baseSpeed);
    this.m_ricochetLaneChangeDuration = Number(props.RicochetLaneChangeTime ?? 0.35);
    this.m_behaviorMode = Number(props.Behavior ?? 0);
    this.m_innerZombieType = this.resolveAfaAssignCopy(props.ZombieInsideBallType);
    this.m_shouldDie = false;
    this.m_needPostInit = true;
    this.invokeSubscribe(board);
    return true;
  }

  // vfunc_184 @ 0xb6d724 — OnDamaged / OnDeath damage visual step
  // Plays "Play_BarrelHit" via sub_10b0608 when hit by non-Zombie (sub_c36fe4) non-silent damage,
  // and updates 5-stage cracked ball damage visuals on ZombieAnimRig.
  onDeath(dmgInfo = null, board = null) {
    const b = board || this.m_board || null;
    const isSilent = Boolean(dmgInfo && dmgInfo.silent);
    const fromZombie = this.isZombieEntityInstance(dmgInfo && dmgInfo.attacker);
    if (!isSilent && !fromZombie) {
      this.playSoundEvent(b, "Play_BarrelHit");
    }
    const maxHp = Math.max(1, Number(this.maxHp || 1000));
    const curHp = Math.max(0, Number(this.hp || 0));
    const stage = Math.max(0, Math.min(4, 4 - Math.trunc(curHp / (maxHp / 5.0))));
    this._barrelCrackStage = stage;
    return stage;
  }

  // vfunc_185 @ 0xb6d84c — OnDeathCleanup
  // Releases inner zombie via sub_b6d908 and removes "insideZombie" attached effect via sub_6622f0 and sub_6611a4.
  onDeathCleanup(board = null) {
    const spawned = this.resolveSpawnInnerPassenger(board);
    this.updateAloeInternal(this.resolveEcResolveActive("insideZombie"), false);
    this.clearDetachOverlayEffect("insideZombie");
    return spawned;
  }

  // vfunc_193 @ 0xb6cfac — GetZombieImmunityFlags (returns 0x80000 bitmask)
  vfunc_193() {
    const mask = 0x80000;
    return mask;
  }

  // vfunc_199 @ 0xc076ec — IsCommandImmune (returns constant 1)
  isCommandImmune() {
    return true;
  }

  // vfunc_204 @ 0xb6cfb4 — EnterStateHBBarrelIdle (pauses ball rolling anim via sub_9e08d0(rig, 1))
  enterStateHBBarrelIdle() {
    return this.updateCamelTouchInternal(true);
  }

  // vfunc_205 @ 0xb6cfcc — UpdateStateHBBarrelIdle
  updateStateHBBarrelIdle() {
    return this.transitionZombieState(17, 0);
  }

  // vfunc_206 @ 0xb6cfd8 — ExitStateHBBarrelIdle
  exitStateHBBarrelIdle() {
    this.updateCamelTouchInternal(false);
    return true;
  }

  // vfunc_207 @ 0xb6cff0 — EnterStateHBBarrelRoll (4-byte empty return)
  enterStateHBBarrelRoll() {}

  // vfunc_208 @ 0xb6d468 — UpdateStateHBBarrelRoll
  // Checks dying state (sub_c3e204 -> state 16 via sub_c3d428), runs plant crush/break scan (sub_b6c8a8),
  // selects m_baseSpeed vs m_preImpactSpeed or ricochet lane change (sub_b6d25c), and steps X position via condition speed scale (sub_c40cb8).
  updateStateHBBarrelRoll(board = null, dt = 1.0 / 60.0) {
    getApkShared();
    if (this.isZombieDyingOrDead()) {
      this.transitionZombieState(16, 0);
      return false;
    }
    const hitPlant = this.resolveScanCollidingPlants(board);
    let spd = hitPlant ? 0.0 : Number(this.m_baseSpeed || 0.65);
    if (this.m_behaviorMode === 2) {
      if (this.m_ateSomethingLastFrame) {
        this.resolvePerformRicochetLane();
      }
    } else if (this.m_behaviorMode === 1 && !this.m_firstTargetCrushed) {
      spd = Number(this.m_preImpactSpeed || spd);
    }
    const chillMult = this.getZombieConditionTracker();
    this.posX = this.posX - spd * 64.0 * chillMult * Number(dt || 0);
    return this.posX;
  }

  // vfunc_209 @ 0xb6d584 — ExitStateHBBarrelRoll (4-byte empty return)
  exitStateHBBarrelRoll() {}
}

RtClassRegistry.registerOopClass("ZombieHamsterBall", ZombieHamsterBall, "Zombie", ZombieHamsterBall.binaryMetadata);
export default ZombieHamsterBall;
