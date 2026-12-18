/**
 * ZombiePirateCannon.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateCannon.
 * RTTI Inheritance: ZombiePirateCannon -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240c0a8 (216 virtual slots)
 * Bound Solstice Entities: cannon, death_cannon, carnie_cannon, cannon_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombiePirateCannon extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240c0a8",
    virtualSlotCount: 216,
    rttiChain: [
      "ZombiePirateCannon",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["cannon", "death_cannon", "carnie_cannon", "cannon_template"],
    referencedClipsAndEvents: [
      "coconutcannon",
      "broadside",
      "Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll",
      "use_action",
      "Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death",
      "Play_Zomb_Pirate_Imp_Mvmt_Cannon_Final",
      "Play_PVZ_IMPCannon_PF",
      "final_die",
    ],
  });

  constructor(...args) {
    super(...args);
    this.i32_448 = 5; // +0x448: remaining Imp ammo volleys
    this.f32_44c = 0.0; // +0x44c: spawn start boardX
    this.f32_450 = 0.0; // +0x450: spawn start boardY
    this.i32_454 = 0; // +0x454: spawn start boardZ
    this.f32_458 = 795.2; // +0x458: target perched 600p boardX (744 + (0.75..0.85)*64)
    this.f32_45c = 0.0; // +0x45c: target perched boardY
    this.f32_460 = 0.0; // +0x460: target perched boardZ
    this.i32_464 = 5.0; // +0x464: current perched shot countdown
    this.u8_468 = 0; // +0x468: 1 once final_die "use_action" burst fired
    this._queuedCannonConditions = [];
  }

  // sub_bc7b90 @ 0xbc7b90: resolve ZombiePirateCannonProps property sheet (+1088)
  resolveResolveZombiePirateCannonPropsProperty(board) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  _resolveCannonImpId(board, props, caches = null, zWorld = "pirate") {
    const b = board || this.m_board;
    if (props && props.ImpType && b && b.zombieMap && b.zombieMap.has(String(props.ImpType).toLowerCase())) {
      return String(props.ImpType);
    }
    if (caches && caches.impByWorld && caches.impByWorld.get(zWorld)) {
      return caches.impByWorld.get(zWorld);
    }
    return (caches && caches.defaultImpId) || "pirate_imp";
  }

  // sub_14ceebc @ 0x14ceebc: global MT19937 PRNG uniform float draw in [minVal, maxVal)
  getMt19937RngState(minVal = 0.0, maxVal = 1.0) {
    const lo = Number(minVal);
    const hi = Number(maxVal);
    // MT19937 uniform [Min..Max] roll
    return lo + Math.random() * (hi - lo);
  }

  // sub_c3d1f0 @ 0xc3d1f0: Zombie::vfunc_49 base spawn initialization
  invokeBaseOnSpawned(board) {
    if (board) this.m_board = board;
    if (!this.u8_1f8) {
      this.u8_1f8 = 1;
    }
    return true;
  }

  // sub_c3e43c @ 0xc3e43c: compare Zombie current state ID (*(int32_t*)(this + 0xb0) == stateId)
  resolveCompareZombieCurrent(stateId) {
    const curState = typeof this.m_state === "number" ? this.m_state : (this.i32_b0 | 0);
    return curState === (stateId | 0);
  }

  // sub_c40cb8 @ 0xc40cb8: access EntityConditionTracker embedded at Zombie + 560 (+0x230)
  getZombieConditionTracker() {
    if (!this._conditionTracker560) {
      this._conditionTracker560 = {
        flags: Object.create(null),
        remaining: Object.create(null),
      };
    }
    return this._conditionTracker560;
  }

  // sub_c420d0 @ 0xc420d0: clear active condition slot on EntityConditionTracker during cannon fire/explode
  removeZombieCondition(condEnumVal) {
    const tracker = this.getZombieConditionTracker();
    const cid = condEnumVal | 0;
    tracker.flags[cid] = 0;
    tracker.remaining[cid] = 0.0;
    return 0;
  }

  // sub_c4884c @ 0xc4884c: broadcast zombie death message & set dying flag (1 << 21) on i32_170
  resolveBroadcastZombieDeath(board, damageSource = null) {
    this.i32_170 = (this.i32_170 | 0) | (1 << 21);
    this._lastDeathDamageSource = damageSource || null;
    if (board && typeof board._onZombieDeathBroadcast === "function") {
      board._onZombieDeathBroadcast(this, damageSource);
    }
    return 1;
  }

  // sub_c3d428 @ 0xc3d428: Zombie::EnterState state-machine transition dispatcher
  transitionZombieState(targetStateId, _forceRestart = 0, board = null, props = null, caches = null, zWorld = "pirate") {
    const nextState = targetStateId | 0;
    const prevState = typeof this.m_state === "number" ? this.m_state : -1;
    if (prevState === 16) this.exitStatePCannonWaiting();
    else if (prevState === 17) this.exitStatePCannonPrepForFire();
    else if (prevState === 18) this.exitStatePCannonFiring();
    else if (prevState === 19) this.exitStatePCannonExplode();

    this.m_state = nextState;
    this.i32_b0 = nextState;
    this._stateElapsedSec = 0.0;

    const b = board || this.m_board;
    if (nextState === 16) return this.enterStatePCannonWaiting(b);
    if (nextState === 17) return this.enterStatePCannonPrepForFire(b, props, caches, zWorld);
    if (nextState === 18) return this.enterStatePCannonFiring(b, null, props);
    if (nextState === 19) return this.enterStatePCannonExplode(b, props, caches, zWorld);
    return true;
  }

  // sub_126b964 @ 0x126b964: Plant::GetRTClass check on killer damage source
  resolveExtractOwningPlant(entity) {
    if (!entity) return false;
    if (typeof entity.isKindOf === "function" && entity.isKindOf("Plant")) return true;
    return Boolean(entity.isPlant || entity.plantId || (entity.col != null && entity.row != null && !entity.isZombie));
  }

  // sub_8a52f4 @ 0x8a52f4: AchievementMgr singleton accessor (g_data_0x2572980)
  invokeGetInstance(board) {
    const b = board || this.m_board;
    if (b) {
      if (!b._achievementMgr) {
        b._achievementMgr = { progress: Object.create(null), dirty: false };
      }
      return b._achievementMgr;
    }
    if (!ZombiePirateCannon._fallbackAchMgr) {
      ZombiePirateCannon._fallbackAchMgr = { progress: Object.create(null), dirty: false };
    }
    return ZombiePirateCannon._fallbackAchMgr;
  }

  // sub_8a8538 @ 0x8a8538: report achievement progress value (100.0f for "broadside")
  invokeReportAchievement(achMgr, achievementId, progressVal = 100.0) {
    const id = String(achievementId || "");
    if (achMgr && id) {
      achMgr.progress[id] = Number(progressVal) || 0;
      achMgr.dirty = true;
    }
    return true;
  }

  // sub_8a8674 @ 0x8a8674: flush/commit AchievementMgr dirty state
  invokeFlushAchievements(achMgr) {
    if (achMgr) {
      achMgr.dirty = false;
      achMgr.lastFlushedAt = Date.now();
    }
    return true;
  }

  // sub_14d90e4 @ 0x14d90e4: initialize null RtWeakPtr callback handle
  createWeakPtrHandle() {
    return null;
  }

  // sub_10b0608 @ 0x10b0608: RealObject::PlaySound via AudioMgr
  playSoundEvent(board, eventName, _pitchOffset = 0.0) {
    const b = board || this.m_board;
    if (b && eventName && typeof b._playSfx === "function") {
      b._playSfx(String(eventName));
      return true;
    }
    return false;
  }

  // sub_c4ff3c @ 0xc4ff3c: Zombie::GetTimeInCurrentState
  resolveZombieGetTimeInCurrentState() {
    if (this._cannonRollIn && typeof this._cannonRollIn.elapsed === "number") {
      return this._cannonRollIn.elapsed;
    }
    return Number(this._stateElapsedSec || 0.0);
  }

  // sub_7ca638 @ 0x7ca638: PopCap curve interpolation table (curveType=2 -> quadratic ease-out 2u - u^2)
  resolveCaPopCapEasing(curveType, u) {
    const t = u < 0.0 ? 0.0 : (u > 1.0 ? 1.0 : Number(u) || 0.0);
    switch (curveType | 0) {
      case 1:
        return t * t;
      case 2:
        return (t + t) - (t * t);
      case 4:
        return (t * 3.0 * t) - (t * 2.0 * t * t);
      default:
        return t;
    }
  }

  // sub_7ca164 @ 0x7ca164: copy-construct DeathDropSpec struct before adjusting drop count
  clonePlantStateSnapshot(srcDropSpec = null) {
    if (srcDropSpec && typeof srcDropSpec === "object") {
      return {
        ...srcDropSpec,
        count: typeof srcDropSpec.count === "number" ? srcDropSpec.count : 1,
        items: Array.isArray(srcDropSpec.items) ? srcDropSpec.items.slice() : [],
      };
    }
    return { count: 1, items: [] };
  }

  // sub_c40910 @ 0xc40910: mark Zombie untargetable/dying bit (1 << 4) on i32_170
  resolveMarkZombieUntargetable(board) {
    if (((this.i32_170 | 0) & 16) === 0) {
      this.i32_170 = (this.i32_170 | 0) | 16;
      if (board && typeof board._onZombieUntargetable === "function") {
        board._onZombieUntargetable(this);
      }
    }
    return 1;
  }

  // sub_c40ba8 @ 0xc40ba8: strip all active status conditions on EntityConditionTracker
  resolveStripAllActive() {
    const tracker = this.getZombieConditionTracker();
    tracker.flags = Object.create(null);
    tracker.remaining = Object.create(null);
    this.chilled = false;
    this.frozen = false;
    this.stunned = false;
    return 1;
  }

  // sub_c51a40 @ 0xc51a40: Zombie::vfunc_197 base EnterStateDie cleanup
  invokeBaseEnterStateDie(board) {
    this.resolveMarkZombieUntargetable(board);
    this.resolveStripAllActive();
    this.m_state = 6;
    this.i32_b0 = 6;
    return true;
  }

  // sub_5e5924 @ 0x5e5924: ObjectTypeDirectory<ZombieType> RB-tree lookup (vtable @ 0x237a208 tag "\\W^")
  lookupZombieTypeDirectory(directory, impTypeName, board = null) {
    const b = board || this.m_board;
    const key = String(impTypeName || "").trim();
    if (!key || !directory || directory.vtableTag !== "\\W^") return null;
    const low = key.toLowerCase();
    if (directory.entries.has(low)) {
      return directory.entries.get(low);
    }
    const spec = (b && b.zombieMap && b.zombieMap.get(low)) || { id: key, typeName: key };
    const entry = { id: key, spec };
    directory.entries.set(low, entry);
    return entry;
  }

  // sub_aae9f0 @ 0xaae9f0: Board::AddZombieByType — spawns launched Pirate Imp onto lawn
  createEncasedZombieTarget(board, impTypeEntry, row, barrelX, launchSpec) {
    const b = board || this.m_board;
    if (!b || !impTypeEntry || !impTypeEntry.id || typeof b.spawnZombie !== "function") return null;
    return b.spawnZombie(impTypeEntry.id, row, barrelX, false, launchSpec);
  }

  // sub_628058 @ 0x628058: BoardEntity::SetPositionAndInit at barrel muzzle (x - 65, y + 1, z + 37 BU)
  setPositionAndInit(spawnedImp, barrelScreenX, row, muzzleZBu = 37.0) {
    if (!spawnedImp) return null;
    if (typeof barrelScreenX === "number") spawnedImp.x = barrelScreenX;
    if (typeof row === "number") spawnedImp.row = row;
    spawnedImp.zHeightBoard = muzzleZBu;
    return spawnedImp;
  }

  // sub_bc7544 @ 0xbc7544: plays "Play_Zomb_Pirate_Imp_Mvmt_Cannon_Final" and launches ExplosionImpSpawnCount Imps
  // from barrel (x - 55, z + 69 BU) across shuffled lanes [0..4] (MT19937 sub_14ceebc uniform target columns & flight time variance).
  resolveUniformTargetColumns(board, dzOrSelf = null) {
    const b = board || this.m_board;
    const ent = dzOrSelf || this;
    if (!b || !ent) return false;
    const { LAWN_X, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, clamp } = getApkShared();
    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Final");
    }
    const props = (ent.obb && ent.obb.props && ent.obb.props.objdata) || this.resolveResolveZombiePirateCannonPropsProperty(b);
    const cImpId = ent.cannonImpId || ent._cannonImpId || ZombiePirateCannon.prototype._resolveCannonImpId.call(ent, b, props);
    if (!cImpId || !b.zombieMap || !b.zombieMap.has(String(cImpId).toLowerCase())) return false;

    const spawnCnt = Math.max(0, Number(props.ExplosionImpSpawnCount ?? ROWS));
    const cMinB = clamp(Number(props.ExplosionImpTargetColumnMin ?? 2), 0, COLS - 1);
    const cMaxB = clamp(Math.max(cMinB, Number(props.ExplosionImpTargetColumnMax ?? 5)), cMinB, COLS - 1);
    const hBu = Math.max(60, Number(props.ExplosionImpLaunchHeight ?? 300));
    const tBase = Math.max(0.55, Number(props.ExplosionImpLaunchTime ?? 1.5));
    const tVar = Math.max(0, Number(props.ExplosionImpLaunchTimeVariance ?? 0.5));
    const lanes = [];
    for (let lr = 0; lr < ROWS; lr++) lanes.push(lr);
    for (let li = lanes.length - 1; li > 0; li--) {
      // MT19937 sub_14ceebc uniform shuffle across 0..ROWS-1
      const lj = Math.floor(Math.random() * (li + 1));
      const tmpL = lanes[li];
      lanes[li] = lanes[lj];
      lanes[lj] = tmpL;
    }
    const barrelX = clamp(ent.x - 55.0 * BOARD_TO_PX, LAWN_X + 20, LAWN_X + (COLS + 1.2) * CELL_W);
    const srcRowB = clamp(Math.round(ent.row ?? 2), 0, ROWS - 1);
    for (let kImp = 0; kImp < spawnCnt; kImp++) {
      const dstRowB = spawnCnt === 1 ? srcRowB : lanes[kImp % lanes.length];
      // MT19937 sub_14ceebc uniform target column [ExplosionImpTargetColumnMin..Max] and flight variance
      const dstColB = cMinB + Math.floor(Math.random() * (cMaxB - cMinB + 1));
      const landXB = LAWN_X + (dstColB + 0.35 + Math.random() * 0.30) * CELL_W;
      const durB = Math.max(0.45, tBase + (Math.random() * 2.0 - 1.0) * tVar);
      b.spawnZombie(cImpId, dstRowB, barrelX, false, {
        visualRow: srcRowB,
        zHeightBoard: 69.0,
        launchLiftY: 69.0 * (CELL_H / 76.0),
        launchArc: b._h4_makeTosserLaunchArc(barrelX, landXB, 69.0, 0.0, hBu, durB, srcRowB, dstRowB),
      });
    }
    return true;
  }

  // vfunc_49 @ 0xbc7a2c — ZombiePirateCannon::OnSpawned
  onSpawned(board, _zSpec = null, fromStreet = true, customX = null, _specOverrides = null) {
    const b = board || this.m_board;
    const props = this.resolveResolveZombiePirateCannonPropsProperty(b);
    this.i32_448 = Math.max(0, Number(props.Ammo ?? 5));
    this.f32_44c = typeof this.posX === "number" ? this.posX : 850.0;
    this.f32_450 = typeof this.posY === "number" ? this.posY : (160.0 + (Number(this.row) || 0) * 76.0 + 62.0);
    this.i32_454 = Number(this.posZ || 0) | 0;
    const rollFrac = this.getMt19937RngState(0.75, 0.85);
    this.f32_458 = rollFrac * 64.0 + 744.0;
    this.f32_45c = this.f32_450;
    this.f32_460 = this.i32_454;
    this.u8_468 = 0;
    this.i32_464 = Number(props.InitialShotCooldown ?? 5.0);
    this._queuedCannonConditions.length = 0;
    this.invokeBaseOnSpawned(b);
    if (b && b.mode === "battle") {
      const targetScreenX = typeof b._h4_boardToScreenX === "function" ? b._h4_boardToScreenX(this.f32_458) : this.x;
      const walkInDur = Math.max(0.1, Number(props.TimeToWalkInToPosition ?? 1.75));
      if ((fromStreet || customX === null || this.x > targetScreenX + 4) && !this._cannonRollIn) {
        this._cannonRollIn = {
          startX: this.x,
          targetX: targetScreenX,
          dur: walkInDur,
          elapsed: 0,
        };
        this.isStationaryActor = false;
        this.onWalkAnimCycle(b);
      } else {
        this.isStationaryActor = true;
      }
      this.specialTimer = this.i32_464;
    }
    return true;
  }

  // vfunc_71 @ 0xbc7ca4 — ZombiePirateCannon::OnConditionApplied
  onConditionApplied(_board, condEnumVal, dur = 0, cLow = "") {
    const low = String(cLow || "").toLowerCase();
    if (condEnumVal === 23 || condEnumVal === 43 || condEnumVal === 44 || low === "hypnotized" || low === "shrunk") {
      return false;
    }
    if (this.resolveCompareZombieCurrent(18)) {
      const tracker = this.getZombieConditionTracker();
      const prevRem = Number(tracker.remaining[condEnumVal | 0] || 0);
      const rem = Math.max(prevRem, Math.max(0, Number(dur) || 0));
      const existing = this._queuedCannonConditions.find((e) => e.cond === condEnumVal);
      if (existing) {
        if (existing.rem < rem) existing.rem = rem;
      } else {
        this._queuedCannonConditions.push({ cond: condEnumVal, rem });
      }
      this.removeZombieCondition(condEnumVal);
      return true;
    }
    if (this.resolveCompareZombieCurrent(19) || this._cannonFinalBurst) {
      this._queuedCannonConditions.push({ cond: condEnumVal, rem: Math.max(0, Number(dur) || 0) });
      this.removeZombieCondition(condEnumVal);
      return false;
    }
    return true;
  }

  // vfunc_74 @ 0xbc89b4 — ZombiePirateCannon::ExecuteDeath
  executeDeath(board, damageSource = null) {
    const b = board || this.m_board;
    this.resolveBroadcastZombieDeath(b, damageSource);
    this.transitionZombieState(4, 0, b);
    if (this.resolveExtractOwningPlant(damageSource)) {
      const killerId = String((damageSource && (damageSource.plantId || damageSource.id)) || "").toLowerCase();
      if (killerId === "coconutcannon") {
        const achMgr = this.invokeGetInstance(b);
        this.invokeReportAchievement(achMgr, "broadside", 100.0);
        this.invokeFlushAchievements(this.invokeGetInstance(b));
        this._unlockedAchievement = "broadside";
        if (b) b._broadsideProgress = 100.0;
      }
    }
    return true;
  }

  // vfunc_123 @ 0xbc7ee4 — ZombiePirateCannon::OnWalkAnimCycle
  onWalkAnimCycle(board) {
    const b = board || this.m_board;
    const nullCb = this.createWeakPtrHandle();
    if (this.m_animRig && typeof this.m_animRig.vfunc_33 === "function") {
      this.m_animRig.vfunc_33(nullCb);
    }
    this.playSoundEvent(b, "Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll", 0.0);
    return true;
  }

  // vfunc_124 @ 0xbc8028 — ZombiePirateCannon::UpdateWalking
  updateWalking(board, dt, spdFactor = 1.0, zProps = null) {
    const b = board || this.m_board;
    const { clamp } = getApkShared();
    const props = zProps || this.resolveResolveZombiePirateCannonPropsProperty(b);
    if (this._cannonRollIn) {
      const cri = this._cannonRollIn;
      cri.elapsed += dt * spdFactor;
      const elapsed = this.resolveZombieGetTimeInCurrentState();
      const dur = Math.max(0.001, Number(cri.dur || props.TimeToWalkInToPosition || 1.75));
      if (elapsed >= dur) {
        this.x = cri.targetX;
        this._cannonRollIn = null;
        this.transitionZombieState(16, 0, b);
      } else {
        const u = clamp(elapsed / dur, 0, 1);
        const easeOutQuad = this.resolveCaPopCapEasing(2, u);
        this.x = cri.startX + (cri.targetX - cri.startX) * easeOutQuad;
        this.isStationaryActor = false;
        this.eating = false;
        this._gsActive = false;
      }
      return true;
    }
    if (b && !this.isStationaryActor && this.x <= b._h4_boardToScreenX(798.4)) {
      this.transitionZombieState(16, 0, b);
    }
    return true;
  }

  // vfunc_170 @ 0xbc74d4 — ZombiePirateCannon::OnPopAnimEvent
  onPopAnimEvent(board, cmdName = "use_action", dzOrSelf = null) {
    if (String(cmdName || "") !== "use_action") return false;
    this.u8_468 = 1;
    return this.resolveUniformTargetColumns(board, dzOrSelf || this);
  }

  // vfunc_182 @ 0xbc79f8 — ZombiePirateCannon::GetDeathDropOffset
  getDeathDropOffset(outDropSpec = null) {
    const spec = this.clonePlantStateSnapshot(outDropSpec);
    if (this.u8_468 !== 0) {
      spec.count = 0;
    }
    return spec;
  }

  // vfunc_197 @ 0xbc73f8 — ZombiePirateCannon::EnterStateDie
  enterStateDie(board) {
    const b = board || this.m_board;
    if (this.u8_468 === 0 && this.m_animRig && typeof this.m_animRig.vfunc_40 === "function") {
      this.m_animRig.vfunc_40(this);
    }
    this.playSoundEvent(b, "Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death", 0.0);
    return this.invokeBaseEnterStateDie(b);
  }

  // vfunc_199 @ 0xc0ea28 — ZombiePirateCannon::IsCommandImmune
  isCommandImmune() {
    return 1;
  }

  // vfunc_204 @ 0xbc81a4 — ZombiePirateCannon::EnterStatePCannonWaiting
  enterStatePCannonWaiting(board) {
    const b = board || this.m_board;
    const nullCb = this.createWeakPtrHandle();
    if (this.m_animRig && typeof this.m_animRig.vfunc_32 === "function") {
      this.m_animRig.vfunc_32(nullCb);
    }
    const props = this.resolveResolveZombiePirateCannonPropsProperty(b);
    this.m_state = 16;
    this.i32_b0 = 16;
    this._stateElapsedSec = 0.0;
    this.isStationaryActor = true;
    this.eating = false;
    this._gsActive = false;
    if (typeof this.specialTimer !== "number" || this.specialTimer <= 0) {
      this.specialTimer = Number(props.InitialShotCooldown ?? 5.0);
    }
    return true;
  }

  // vfunc_205 @ 0xbc8274 — ZombiePirateCannon::UpdateStatePCannonWaiting
  updateStatePCannonWaiting(board, dt, spdFactor = 1.0, zProps = null, caches = null, zWorld = "pirate") {
    const b = board || this.m_board;
    if (!b || !this.isStationaryActor || this._cannonRollIn) return false;
    const props = zProps || this.resolveResolveZombiePirateCannonPropsProperty(b);
    const step = dt * spdFactor;
    this._stateElapsedSec = this.resolveZombieGetTimeInCurrentState() + step;
    this.specialTimer = (typeof this.specialTimer === "number" ? this.specialTimer : 6.0) - step;
    if (this.specialTimer > 0 || (this.smashTimer || 0) > 0) return false;

    const rawAmmo = Math.max(0, Number(props.Ammo ?? 5));
    this.i32_448 = Math.max(0, rawAmmo - (this.cannonVolleys || 0));
    this.i32_464 = Math.max(2.5, Number(props.ShotCooldown ?? 10.0));
    this.specialTimer = this.i32_464;

    const nextState = (this.i32_448 <= 0 || (this.cannonVolleys || 0) >= rawAmmo) ? 19 : 17;
    return this.transitionZombieState(nextState, 0, b, props, caches, zWorld);
  }

  // vfunc_206 @ 0xbc82d8 — ZombiePirateCannon::ExitStatePCannonWaiting
  exitStatePCannonWaiting() {
    return;
  }

  // vfunc_207 @ 0xbc82dc — ZombiePirateCannon::EnterStatePCannonPrepForFire
  enterStatePCannonPrepForFire(board, zProps = null, caches = null, zWorld = "pirate") {
    const b = board || this.m_board;
    if (!b) return false;
    const props = zProps || this.resolveResolveZombiePirateCannonPropsProperty(b);
    this.m_state = 17;
    this.i32_b0 = 17;
    this.playSoundEvent(b, "Play_PVZ_IMPCannon_PF", 0.0);
    const cPam = b._getPam("zombie", typeof b._zombiePamId === "function" ? b._zombiePamId(this) : (this.assetId || this.id));
    const cRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const cannonImpId = this._resolveCannonImpId(b, props, caches, zWorld);
    const hasPrep = Boolean(cRig && cPam && cRig.hasClip && cRig.hasClip(cPam, "prep"));
    const prepDur = hasPrep ? cRig.getClipDuration(cPam, "prep", 0.45) : 0;
    const fireDur = (cRig && cPam && cRig.getClipDuration) ? cRig.getClipDuration(cPam, "fire", 47.0 / 30.0) : (47.0 / 30.0);
    // MT19937 sub_14ceebc uniform roll against ChanceImpFallsInWater (+0x23c)
    const fallWater = Math.random() < Number(props.ChanceImpFallsInWater ?? 0);
    this.eating = false;
    this._gsActive = false;
    this.smashClip = hasPrep ? "prep" : "fire";
    this.smashClipOffset = 0;
    this.smashTimer = Math.max(0.85, prepDur + fireDur);
    this.smashElapsed = 0;
    this._pendingWindupAction = {
      kind: "cannon_fire",
      fireSec: prepDur > 0.05 ? prepDur : (4.0 / 30.0),
      fired: false,
      nextClip: hasPrep ? "fire" : "",
      cannonImpId,
      landCol: fallWater ? 3 : 4,
      fallWater,
    };
    return true;
  }

  // vfunc_208 @ 0xbc844c — ZombiePirateCannon::UpdateStatePCannonPrepForFire
  updateStatePCannonPrepForFire() {
    return;
  }

  // vfunc_209 @ 0xbc8450 — ZombiePirateCannon::ExitStatePCannonPrepForFire
  exitStatePCannonPrepForFire() {
    return;
  }

  // vfunc_210 @ 0xbc8454 — ZombiePirateCannon::EnterStatePCannonFiring
  enterStatePCannonFiring(board, pwa = null, zProps = null) {
    const b = board || this.m_board;
    if (!b) return false;
    const { LAWN_X, CELL_W, CELL_H, COLS, BOARD_TO_PX, clamp } = getApkShared();
    const props = zProps || this.resolveResolveZombiePirateCannonPropsProperty(b);
    this.m_state = 18;
    this.i32_b0 = 18;
    this.cannonVolleys = (this.cannonVolleys || 0) + 1;
    this.i32_448 = Math.max(0, this.i32_448 - 1);
    const fallWater = pwa && typeof pwa.fallWater === "boolean"
      ? pwa.fallWater
      : (this.getMt19937RngState(0.0, 1.0) <= Number(props.ChanceImpFallsInWater ?? 0));
    const cannonImpId = (pwa && pwa.cannonImpId) || this._resolveCannonImpId(b, props);
    if (!ZombiePirateCannon._zombieTypeDir) {
      ZombiePirateCannon._zombieTypeDir = {
        vtableTag: "\\W^",
        entries: new Map(),
      };
    }
    const impTypeEntry = this.lookupZombieTypeDirectory(ZombiePirateCannon._zombieTypeDir, cannonImpId, b);
    if (impTypeEntry) {
      const bpxYC = CELL_H / 76.0;
      const barrelX = clamp(this.x - 65.0 * BOARD_TO_PX, LAWN_X + 20, LAWN_X + (COLS + 1.2) * CELL_W);
      const landBoardX = fallWater ? 568.0 : 504.0;
      const landX = typeof b._h4_boardToScreenX === "function"
        ? b._h4_boardToScreenX(landBoardX)
        : (LAWN_X + (clamp(Number((pwa && pwa.landCol) ?? 4), 0, COLS - 1) + 0.25) * CELL_W);
      const shotHBu = Math.max(60, Number(props.ImpShotHeight ?? 95));
      const shotDur = Math.max(0.35, Number(props.ImpShotTime ?? 0.85));
      const spawnedImp = this.createEncasedZombieTarget(b, impTypeEntry, this.row, barrelX, {
        zHeightBoard: 37.0,
        launchLiftY: 37.0 * bpxYC,
        launchArc: b._h4_makeTosserLaunchArc(barrelX, landX, 37.0, 0.0, shotHBu, shotDur, this.row, this.row),
      });
      this.setPositionAndInit(spawnedImp, barrelX, this.row, 37.0);
    }
    const maxAmmo = Math.max(0, Number(props.Ammo ?? 5));
    if (this.cannonVolleys >= maxAmmo) {
      this.specialTimer = Math.max(1.5, Number(props.ShotCooldown ?? 6.5));
    }
    return true;
  }

  // vfunc_211 @ 0xbc8880 — ZombiePirateCannon::UpdateStatePCannonFiring
  updateStatePCannonFiring() {
    return;
  }

  // vfunc_212 @ 0xbc8884 — ZombiePirateCannon::ExitStatePCannonFiring
  exitStatePCannonFiring() {
    return;
  }

  // vfunc_213 @ 0xbc8888 — ZombiePirateCannon::EnterStatePCannonExplode
  enterStatePCannonExplode(board, zProps = null, caches = null, zWorld = "pirate") {
    const b = board || this.m_board;
    if (!b) return false;
    this.resolveMarkZombieUntargetable(b);
    this.resolveStripAllActive();
    const props = zProps || this.resolveResolveZombiePirateCannonPropsProperty(b);
    this.m_state = 19;
    this.i32_b0 = 19;
    const cPam = b._getPam("zombie", typeof b._zombiePamId === "function" ? b._zombiePamId(this) : (this.assetId || this.id));
    const cRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const burstSec = (cRig && cPam && cRig.getClipEventTime)
      ? cRig.getClipEventTime(cPam, "final_die", ["use_action"], 0.80)
      : 0.80;
    this._cannonFinalBurst = true;
    this._cannonBurstEvtSec = burstSec > 0.05 ? burstSec : 0.80;
    this._cannonImpId = this._resolveCannonImpId(b, props, caches, zWorld);
    this.smashTimer = 0;
    this.hp = 0;
    return true;
  }

  // vfunc_214 @ 0xbc89ac — ZombiePirateCannon::UpdateStatePCannonExplode
  updateStatePCannonExplode() {
    return;
  }

  // vfunc_215 @ 0xbc89b0 — ZombiePirateCannon::ExitStatePCannonExplode
  exitStatePCannonExplode() {
    return;
  }
}

RtClassRegistry.registerOopClass(
  "ZombiePirateCannon",
  ZombiePirateCannon,
  "Zombie",
  ZombiePirateCannon.binaryMetadata,
);
export default ZombiePirateCannon;
