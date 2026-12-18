/**
 * ZombieRomanBallista.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanBallista.
 * RTTI Inheritance: ZombieRomanBallista -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2411ec8 (216 virtual slots)
 * Bound Solstice Entities: roman_ballista
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieRomanBallistaProps {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiName: "ZombieRomanBallistaProps",
    parentRtti: "ZombiePropertySheet",
    byteSize: 672,
  });

  constructor() {
    this.InitialShotCooldown = 3.0; // +0x234
    this.ShotCooldown = 8.0; // +0x238
    this.ChanceImpFallsInWater = 0.1; // +0x23c
    this.TimeToWalkInToPosition = 3.0; // +0x240
    this.VaseShotHeight = 80.0; // +0x244
    this.VaseShotTime = 1.0; // +0x248
    this.VaseTargetLeftmostGridXOffset = -10; // +0x24c
    this.VaseTargetRightmostGridXOffset = -1; // +0x250
    this.VaseDefaultGridX = 3; // +0x254
    this.VaseProjectile = null; // +0x258
    this.ZombieSpawnData = { TypeName: "", Entries: [] }; // +0x260
  }
}

export class ZombieRomanBallista extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2411ec8",
    virtualSlotCount: 216,
    rttiChain: [
      "ZombieRomanBallista",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["roman_ballista"],
    referencedClipsAndEvents: [
      "coconutcannon",
      "broadside",
      "Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll",
      "use_action",
      "Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death",
      "Play_PVZ_IMPCannon_PF",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_ammoRemaining = 5; // +0x448
    this.m_startPos = { x: 0.0, y: 0.0, z: 0.0 }; // +0x44c
    this.m_endPos = { x: 0.0, y: 0.0, z: 0.0 }; // +0x458
    this.m_waitTime = 3.0; // +0x464
    this.m_outOfAmmoDeath = false; // +0x468
    this.m_pendingConditions = []; // +0x470
  }

  // helper @ 0xbe64f0 — resolve ZombieRomanBallistaProps (+0x440 weak ptr)
  resolveZombieRomanBallistaProps(zProps = null) {
    if (zProps && typeof zProps === "object") return zProps;
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.props && typeof this.props === "object") return this.props;
    return new ZombieRomanBallistaProps();
  }

  // helper @ 0xc3e43c — Zombie::IsInState(stateId) (+0xb0 == stateId)
  resolveZombieIsInStateStateId(stateId) {
    return (this.m_state | 0) === (stateId | 0);
  }

  // helper @ 0xc3d428 — Zombie::SetState(stateId, forceRestart)
  transitionZombieState(stateId, forceRestart = 0) {
    if (typeof this.setState === "function") {
      return this.setState(stateId, Boolean(forceRestart));
    }
    this.m_state = stateId | 0;
    this.m_timeInCurrentState = 0.0;
    return this.m_state;
  }

  // helper @ 0xc4ff3c — elapsed time in current zombie state
  resolveElapsedTimeCurrent() {
    return typeof this.m_timeInCurrentState === "number" ? this.m_timeInCurrentState : 0.0;
  }

  // helper @ 0x7ca638 — Sexy::InterpolateCurve(curveType, u) (case 2 -> ease-out quadratic 2u - u^2)
  resolveCaPopCapEasing(curveType, u) {
    const t = Math.max(0.0, Math.min(1.0, Number(u)));
    if ((curveType | 0) === 2) {
      return (t + t) - (t * t);
    }
    if ((curveType | 0) === 1) {
      return t * t;
    }
    return t;
  }

  // helper @ 0x7ca164 — initialize zero SexyVector3 death drop offset
  clonePlantStateSnapshot() {
    return { x: 0.0, y: 0.0, z: 0.0 };
  }

  // helper @ 0x10b0608 — RealObject::PlaySound(eventName, delay)
  playSoundEvent(soundEvent, delaySec = 0.0, board = null) {
    const b = board || this.m_board || this.board || null;
    if (b && typeof b._playSfx === "function" && delaySec <= 0.0) {
      b._playSfx(soundEvent);
      return 1;
    }
    return 0;
  }

  // helper @ 0xc40cb8 — condition duration lookup (+0x230)
  getZombieConditionTracker(condId) {
    const remaining = this.m_conditions && typeof this.m_conditions[condId | 0] === "number"
      ? Math.max(0.0, this.m_conditions[condId | 0])
      : 0.0;
    return remaining;
  }

  // helper @ 0xc420d0 — clear active condition condId
  removeZombieCondition(condId) {
    if (this.m_conditions) {
      delete this.m_conditions[condId | 0];
    }
    return 1;
  }

  // helper @ 0xc4bbb4 — set unmovable/stationary roll flag (+0x170 |= 0x400)
  updateSpikeweedInternal(enable) {
    const cur = this.m_flags | 0;
    this.m_flags = enable ? (cur | 0x400) : (cur & ~0x400);
    return this.m_flags;
  }

  // helper @ 0xc40910 & 0xc40ba8 — clear armor/attachments and strip active conditions before explode
  resolveClearArmorAttachments() {
    this.armorHp = 0;
    return 1;
  }

  // sub_c40ba8 @ 0xc40ba8
  resolveInternalStateHelper() {
    this.m_conditions = {};
    this.m_pendingConditions.length = 0;
    return 1;
  }

  // helper @ 0xbe61f8 — spawn RomanBallistaProjectile vase shot at muzzle offset (-10, 0, +145) via 0xbe6e94 / 0xbe70a0
  spawnRomanBallistaProjectileVaseShot(board = null) {
    const props = this.resolveZombieRomanBallistaProps();
    const defaultCol = Number(props?.VaseDefaultGridX ?? 3) | 0;
    const fallChance = Number(props?.ChanceImpFallsInWater ?? 0.1);
    const targetX = ((defaultCol << 6) + 232.0) + 16.0 + (Math.random() <= fallChance ? 64.0 : 0.0); // MT19937 uniform [0, 1)
    const b = board || this.m_board || this.board || null;
    if (b && typeof b._spawnBallistaVase === "function") {
      return b._spawnBallistaVase(this, targetX, props);
    }
    return targetX;
  }

  // callback @ 0xbe6e50 — prep-for-fire clip finished -> enter state 18 (ZS_PCannon_Firing)
  resolvePrepFireClip() {
    if (!this.dying && !this.dead && (this.hp ?? 1) > 0) {
      return this.transitionZombieState(18, 0);
    }
    return 0;
  }

  // callback @ 0xbe73c8 — firing clip finished -> return to state 16 (ZS_PCannon_Waiting) and flush m_pendingConditions
  resolveFiringClipFinished() {
    if (!this.dying && !this.dead && (this.hp ?? 1) > 0) {
      this.transitionZombieState(16, 0);
      if (!this.m_conditions) this.m_conditions = {};
      for (const entry of this.m_pendingConditions) {
        this.m_conditions[entry.condition | 0] = entry.duration;
      }
      this.m_pendingConditions.length = 0;
      return 1;
    }
    return 0;
  }

  // helper @ 0x133566c — PlantGroup RTTI check
  resolvePlantGroupRTTICheck(target) {
    return Boolean(target && !target.isZombie && typeof target.crushPlant === "function");
  }

  // helper @ 0x1337020 — PlantGroup::CrushAllPlants
  applyInstantSmashKill(target, board) {
    if (target && typeof target.crushPlant === "function") {
      return target.crushPlant(this, board);
    }
    return 0;
  }

  // helper @ 0xc3d7a0 — Zombie::vfunc_29 base updateEntity
  invokeBaseUpdateEntity(board, dt, spdFactor = 1.0, zProps = null) {
    return typeof super.updateEntity === "function"
      ? super.updateEntity(board, dt, spdFactor, zProps)
      : false;
  }

  // helper @ 0x14ceebc — global MT19937 uniform [0, 1) RNG
  getMt19937RngState() {
    return Math.random();
  }

  // helper @ 0xc3d1f0 — Zombie::vfunc_49 base onSpawned
  invokeBaseOnSpawned(board = null) {
    return typeof super.onSpawned === "function" ? super.onSpawned(board) : this.transitionZombieState(1, 0);
  }

  // helper @ 0xc4884c — notify death listeners
  resolveNotifyDeathListeners() {
    this.m_flags = (this.m_flags | 0) | 0x200000;
    return this.m_flags;
  }

  // helper @ 0x126b964 — Plant RTTI check for attacker
  resolveExtractOwningPlant(attacker) {
    return attacker && typeof attacker === "object" ? (attacker.id || attacker.plantType || "") : "";
  }

  // helper @ 0x8a52f4 — achievement subsystem accessor
  invokeGetInstance(board = null) {
    return board || this.m_board || this.board || null;
  }

  // helper @ 0x8a8538 — record achievement progress
  invokeReportAchievement(mgr, name, progress = 100.0) {
    if (mgr && typeof mgr._unlockAchievement === "function") {
      return mgr._unlockAchievement(name, progress);
    }
    return 0;
  }

  // helper @ 0x8a8674 — commit achievement check
  invokeFlushAchievements(mgr, name) {
    return Boolean(mgr && name);
  }

  // helper @ 0x14d90e4 — initialize null RtWeakPtr slot
  createWeakPtrHandle() {
    return { ptr: null, raw: 0 };
  }

  // helper @ 0xc51a40 — Zombie::vfunc_197 base enterStateDie
  invokeBaseEnterStateDie(board = null) {
    return typeof super.enterStateDie === "function" ? super.enterStateDie(board) : 1;
  }

  // callback @ 0xbe7564 — explode clip finished -> destroy self
  resolveExplodeClipFinished() {
    this.hp = 0;
    this.dead = true;
    return 1;
  }

  // vfunc_29 @ 0xbe664c
  updateEntity(board, dt, spdFactor = 1.0, zProps = null) {
    // C++ vfunc_29 @ 0xbe664c: crush overlapping opposing PlantGroup (0x133566c) via PlantGroup::CrushAllPlants (0x1337020)
    const contactTarget = typeof this.vfunc_108 === "function" ? this.vfunc_108(board) : null;
    if (contactTarget && !this.hypnotized && this.resolvePlantGroupRTTICheck(contactTarget)) {
      this.applyInstantSmashKill(contactTarget, board);
    }

    // Live 60FPS Roman Ballista roll-in, stationary stop, ammo countdown, and load/fire windup state machine
    if (board && Array.isArray(board.zombies)) {
      const { LAWN_X, CELL_W } = getApkShared();
      if (typeof board._h3_ensureZombieEngineIndex === "function") {
        board._h3_ensureZombieEngineIndex();
      }
      const z = this;
      if (spdFactor <= 0 || z.hypnotized) return false;
      const props = zProps || this.resolveZombieRomanBallistaProps();
      const chainSet = new Set(z.classChain || ["ZombieRomanBallista"]);
      if (chainSet.has("ZombieRomanBallista")) {
        if (typeof z._ballistaStopScreenX !== "number") {
          // MT19937 uniform [0.75, 0.85] roll from vfunc_49 @ 0xbe638c: 680.0 + (0.75 + u * 0.10) * 64.0
          const stopBu = 680.0 + (0.75 + Math.random() * 0.10) * 64.0;
          z._ballistaStopScreenX = LAWN_X + ((stopBu - 200.0) / 64.0) * CELL_W;
        }
        const maxAmmo = Math.max(0, Number(props.Ammo ?? 5));
        z._ballistaShots = z._ballistaShots || 0;
        if (!z.isStationaryActor && z.x <= z._ballistaStopScreenX) {
          z.isStationaryActor = true;
          board._getPam("popanim", "POPANIM_VASEBREAKER_VASE_BROWN");
        }
        if (z.isStationaryActor && (z.smashTimer || 0) <= 0) {
          z._ballistaCd = (typeof z._ballistaCd === "number" ? z._ballistaCd : Number(props.InitialShotCooldown ?? 0)) - dt * spdFactor;
          if (z._ballistaCd <= 0) {
            if (z._ballistaShots >= maxAmmo) {
              z.m_outOfAmmoDeath = true;
              z.hp = 0;
              return true;
            }
            z._ballistaCd = Math.max(1.5, Number(props.ShotCooldown ?? 5.5));
            const bPam = board._getPam("zombie", typeof board._zombiePamId === "function" ? board._zombiePamId(z) : (z.assetId || z.id));
            const bRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
            const hasLoad = !bPam || Boolean(bRig && bRig.hasClip && bRig.hasClip(bPam, "load"));
            // MT19937 uniform variant roll for fire2 clip
            const fireClip = (bRig && bPam && bRig.hasClip && bRig.hasClip(bPam, "fire2") && Math.random() < 0.35) ? "fire2" : "fire";
            const loadDur = hasLoad && bRig && bRig.getClipDuration ? bRig.getClipDuration(bPam, "load", 60.0 / 24.0) : 0;
            const fireDur = (bRig && bPam && bRig.getClipDuration) ? bRig.getClipDuration(bPam, fireClip, 50.0 / 24.0) : (50.0 / 24.0);
            const fireEvt = (bRig && bPam && bRig.getClipEventTime) ? bRig.getClipEventTime(bPam, fireClip, ["use_action"], 18.0 / 24.0) : 0.75;
            z.eating = false;
            z._gsActive = false;
            z.smashClip = hasLoad ? "load" : fireClip;
            z.smashClipOffset = 0;
            z.smashElapsed = 0;
            z.smashTimer = loadDur + fireDur;
            z._pendingWindupAction = hasLoad
              ? {
                  kind: "ballista_load_done",
                  fireSec: loadDur,
                  fired: false,
                  nextClip: fireClip,
                  fireEvtAfterLoad: loadDur + (fireEvt > 0.05 ? fireEvt : 0.75),
                }
              : {
                  kind: "ballista_fire_vase",
                  fireSec: fireEvt > 0.05 ? fireEvt : 0.75,
                  fired: false,
                };
            return true;
          }
        }
      }
    }

    return this.invokeBaseUpdateEntity(board, dt, spdFactor, zProps);
  }

  // vfunc_49 @ 0xbe638c
  onSpawned(board = null) {
    const props = this.resolveZombieRomanBallistaProps();
    this.m_ammoRemaining = Math.max(0, Number(props?.Ammo ?? 5) | 0);
    const startX = typeof this.m_x === "number" ? this.m_x : (this.posX || 820.0);
    const startY = typeof this.m_y === "number" ? this.m_y : (this.posY || 220.0);
    const startZ = typeof this.m_z === "number" ? this.m_z : (this.z || 0.0);
    this.m_startPos = { x: startX, y: startY, z: startZ };
    // MT19937 uniform roll in [0.75, 0.85]: endX = 680.0 + (0.75 + u * 0.1) * 64.0
    const u = this.getMt19937RngState();
    const endX = 680.0 + (0.75 + u * 0.1) * 64.0;
    this.m_endPos = { x: endX, y: startY, z: startZ };
    this.m_outOfAmmoDeath = false;
    this.m_waitTime = Number(props?.InitialShotCooldown ?? 3.0);
    this.m_pendingConditions.length = 0;
    return this.invokeBaseOnSpawned(board);
  }

  // vfunc_71 @ 0xbe66c8
  onConditionApplied(condId) {
    const c = condId | 0;
    if (this.resolveZombieIsInStateStateId(18)) {
      // While firing (state 18), defer condition into m_pendingConditions (+0x470) with remaining duration and strip immediately
      const remDur = this.getZombieConditionTracker(c);
      const existing = this.m_pendingConditions.find((e) => e.condition === c);
      if (existing) {
        if (existing.duration < remDur) existing.duration = remDur;
      } else {
        this.m_pendingConditions.push({ condition: c, flags: 0, duration: remDur });
      }
      return this.removeZombieCondition(c);
    }
    if (this.resolveZombieIsInStateStateId(19)) {
      // While exploding (state 19), strip all incoming conditions immediately
      return this.removeZombieCondition(c);
    }
    return 0;
  }

  // vfunc_74 @ 0xbe7594
  executeDeath(damageInfo = null, board = null) {
    this.resolveNotifyDeathListeners();
    this.transitionZombieState(4, 0);
    const attacker = damageInfo && typeof damageInfo === "object" ? damageInfo.attacker : null;
    const attackerType = this.resolveExtractOwningPlant(attacker);
    if (attackerType === "coconutcannon") {
      const mgr = this.invokeGetInstance(board);
      this.invokeReportAchievement(mgr, "broadside", 100.0);
      this.invokeFlushAchievements(mgr, "broadside");
    }
    return 1;
  }

  // vfunc_99 @ 0xc10f20
  vfunc_99() {
    return 0;
  }

  // vfunc_119 @ 0xbe7298
  vfunc_119(rectOut = null) {
    const props = this.resolveZombieRomanBallistaProps();
    const leftOff = Number(props?.VaseTargetLeftmostGridXOffset ?? -10) | 0;
    const rightOff = Number(props?.VaseTargetRightmostGridXOffset ?? -1) | 0;
    const out = rectOut && typeof rectOut === "object" ? rectOut : {};
    out.mX = leftOff;
    out.mY = 0;
    out.mWidth = rightOff - leftOff;
    out.mHeight = 1;
    return out;
  }

  // vfunc_123 @ 0xbe6908
  onWalkAnimCycle(board = null) {
    // Start walk animation on ZombieAnimRig::vfunc_33 with null callback (0x14d90e4), play roll audio (0x10b0608), and set roll flag (0xc4bbb4)
    const nullCb = this.createWeakPtrHandle();
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.vfunc_33 === "function") {
      rig.vfunc_33(nullCb.ptr);
    }
    this.playSoundEvent("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll", 0.0, board);
    return this.updateSpikeweedInternal(1);
  }

  // vfunc_124 @ 0xbe6a58
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (walkCtx) {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    const props = this.resolveZombieRomanBallistaProps(zProps);
    const walkDur = Number(props?.TimeToWalkInToPosition ?? 3.0);
    const stepDt = typeof dt === "number" ? dt : 0.0;
    if (stepDt > 0.0) {
      this.m_timeInCurrentState = (this.m_timeInCurrentState || 0.0) + stepDt * Number(spdFactor ?? 1.0);
    }
    const elapsed = this.resolveElapsedTimeCurrent();
    if (elapsed > walkDur) {
      return this.transitionZombieState(16, 0);
    }
    let nextX = this.m_endPos.x;
    let nextY = this.m_endPos.y;
    let nextZ = this.m_endPos.z;
    if (Math.abs(walkDur) >= 0.001) {
      const u = elapsed / walkDur;
      if (u <= 0.0) {
        nextX = this.m_startPos.x;
        nextY = this.m_startPos.y;
        nextZ = this.m_startPos.z;
      } else if (u < 1.0) {
        const k = this.resolveCaPopCapEasing(2, u);
        nextX = this.m_startPos.x + k * (this.m_endPos.x - this.m_startPos.x);
        nextY = this.m_startPos.y + k * (this.m_endPos.y - this.m_startPos.y);
        nextZ = this.m_startPos.z + k * (this.m_endPos.z - this.m_startPos.z);
      }
    }
    this.m_x = nextX;
    this.m_y = nextY;
    this.m_z = nextZ;
    return nextX;
  }

  // vfunc_170 @ 0xbe6190
  onPopAnimEvent(animRig, eventName, board = null) {
    const evt = typeof eventName === "string" ? eventName : String(eventName ?? "");
    if (evt === "use_action") {
      return this.spawnRomanBallistaProjectileVaseShot(board);
    }
    return 0;
  }

  // vfunc_182 @ 0xbe6358
  getDeathDropOffset() {
    const vec = this.clonePlantStateSnapshot();
    if (this.m_outOfAmmoDeath) {
      vec.z = 0.0;
    }
    return vec;
  }

  // vfunc_197 @ 0xbe60d4
  enterStateDie(board = null) {
    this.playSoundEvent("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death", 0.0, board);
    return this.invokeBaseEnterStateDie(board);
  }

  // vfunc_199 @ 0xc10f28
  isCommandImmune() {
    return true;
  }

  // vfunc_204 @ 0xbe6bd4
  enterStatePCannonWaiting() {
    // Plays idle clip via ZombieAnimRig::vfunc_32 with null callback (0x14d90e4)
    const nullCb = this.createWeakPtrHandle();
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.vfunc_32 === "function") {
      return rig.vfunc_32(nullCb.ptr);
    }
    return 0;
  }

  // vfunc_205 @ 0xbe6ca4
  updateStatePCannonWaiting(board = null, dt = 0.0) {
    if (typeof dt === "number" && dt > 0.0) {
      this.m_timeInCurrentState = (this.m_timeInCurrentState || 0.0) + dt;
    }
    const elapsed = this.resolveElapsedTimeCurrent();
    if (elapsed > this.m_waitTime) {
      const props = this.resolveZombieRomanBallistaProps();
      this.m_waitTime = Number(props?.ShotCooldown ?? 8.0);
      if (this.m_ammoRemaining !== 0) {
        return this.transitionZombieState(17, 0);
      }
      this.m_outOfAmmoDeath = true;
      return this.transitionZombieState(19, 0);
    }
    return elapsed;
  }

  // vfunc_206 @ 0xbe6d18
  exitStatePCannonWaiting() {}

  // vfunc_207 @ 0xbe6d1c
  enterStatePCannonPrepForFire(board = null) {
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.playClip === "function") {
      rig.playClip("load", 0, () => this.resolvePrepFireClip());
    }
    return this.playSoundEvent("Play_PVZ_IMPCannon_PF", 0.0, board);
  }

  // vfunc_208 @ 0xbe6e8c
  updateStatePCannonPrepForFire() {}

  // vfunc_209 @ 0xbe6e90
  exitStatePCannonPrepForFire() {}

  // vfunc_210 @ 0xbe72d8
  enterStatePCannonFiring() {
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.playClip === "function") {
      rig.playClip("fire", 0, () => this.resolveFiringClipFinished());
    }
    this.m_ammoRemaining = (this.m_ammoRemaining | 0) - 1;
    return this.m_ammoRemaining;
  }

  // vfunc_211 @ 0xbe746c
  updateStatePCannonFiring() {}

  // vfunc_212 @ 0xbe7470
  exitStatePCannonFiring() {}

  // vfunc_213 @ 0xbe7474
  enterStatePCannonExplode() {
    this.resolveClearArmorAttachments();
    this.resolveInternalStateHelper();
    const rig = this.m_animRig || this.animRig || null;
    if (rig && typeof rig.playClip === "function") {
      return rig.playClip("die", 0, () => this.resolveExplodeClipFinished());
    }
    return 1;
  }

  // vfunc_214 @ 0xbe758c
  updateStatePCannonExplode() {}

  // vfunc_215 @ 0xbe7590
  exitStatePCannonExplode() {}
}

RtClassRegistry.registerOopClass("ZombieRomanBallista", ZombieRomanBallista, "Zombie", ZombieRomanBallista.binaryMetadata);
export default ZombieRomanBallista;
