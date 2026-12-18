/**
 * ZombieIceAgeDodo.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieIceAgeDodo.
 * RTTI Inheritance: ZombieIceAgeDodo -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24010e8 (213 virtual slots)
 * Bound Solstice Entities: iceage_dodo, beghouled_iceage, iz_dodo, leprachaun_dodo, iceage_dodo_template, beghouled_iceage_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

const DODO_DAMAGE1_LAYERS = Object.freeze([
  "damage1_dodo_tail",
  "damage1_dodo_body_back",
  "damage1_dodo_body_front",
  "damage1_dodo_neck",
  "damage1_dodo_thigh_front",
  "damage1_dodo_wing_front",
]);

const DODO_DAMAGE2_LAYERS = Object.freeze([
  "damage2_dodo_tail",
  "damage2_dodo_body_front",
  "damage2_dodo_neck",
  "damage2_dodo_thigh_front",
  "damage2_dodo_wing_front",
]);

const DODO_RIDER_IMP_LAYERS = Object.freeze([
  "zombie_imp_arm_inner_lower",
  "zombie_imp_arm_inner_upper",
  "zombie_imp_arm_outer_lower",
  "zombie_imp_arm_outer_upper_01",
  "zombie_imp_arms_outer_upper",
  "zombie_imp_eye",
  "zombie_imp_eye_sm",
  "zombie_imp_hand_inner",
  "zombie_imp_hand_outer",
  "zombie_imp_jaw",
  "zombie_imp_leg_outer_lower",
  "zombie_imp_leg_outer_upper",
  "zombie_imp_pupil",
  "zombie_imp_skull",
  "zombie_imp_toe_outer",
  "zombie_imp_torso",
  "zombie_imp_waist",
  "imp_hoodie",
  "hoodie_back",
  "_zombie_imp_head_idle",
  "_zombie_imp_head_top",
]);

export class ZombieIceAgeDodoProps {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiName: "ZombieIceAgeDodoProps",
    parentRtti: "ZombiePropertySheet",
    byteSize: 728,
  });

  constructor() {
    this.MaximumGridSquaresToFlyOver = 1; // +0x250
    this.MinRandomGridSquaresToFlyOver = 1; // +0x254
    this.MaxRandomGridSquaresToFlyOver = 1; // +0x258
    this.CooldownSecondsUntilNextJumpAvailable = 1; // +0x25c
    this.InitialSetRandomChanceForJump = 0.0; // +0x260
    this.LandedResetRandomChanceForJump = 0.0; // +0x264
    this.AddRandomChanceForJumpPerGridWalked = 0.0; // +0x268
    this.PlantsToFlyOver = { ListType: "excludelist", List: [] }; // +0x270
    this.GridItemsToFlyOver = { ListType: "excludelist", List: [] }; // +0x298
    this.ElectrocutePAMName = ""; // +0x2c0
  }
}

export class ZombieIceAgeDodo extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24010e8",
    virtualSlotCount: 213,
    rttiChain: [
      "ZombieIceAgeDodo",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "iceage_dodo",
      "beghouled_iceage",
      "iz_dodo",
      "leprachaun_dodo",
      "iceage_dodo_template",
      "beghouled_iceage_template",
    ],
    referencedClipsAndEvents: ["onFlyStartAnimDone", "onFlyEndAnimDone"],
  });

  constructor(...args) {
    super(...args);
    this.m_boardSpaceLeftToFlyForward = 0; // +0x448
    this.m_flightStartX = 0; // +0x44c
    this.m_flightMaximumX = 0; // +0x450
    this.m_walkStartX = 0; // +0x454
    this.m_nextCheckX = 744; // +0x458
    this.m_chanceToStartFlying = 0.0; // +0x45c
    this.m_timeFlyingAvailable = 0.0; // +0x460
    this.m_damageState = 0; // +0x464
  }

  // helper @ 0xb88a74 — resolve ZombieIceAgeDodoProps (+0x440 weak ptr)
  resolveZombieIceAgeDodoProps(board = null, zProps = null) {
    if (zProps && typeof zProps === "object") return zProps;
    const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(this) : null;
    if (zm && zm.props) return zm.props;
    if (this.obb?.props?.objdata) return this.obb.props.objdata;
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.props && typeof this.props === "object") return this.props;
    return new ZombieIceAgeDodoProps();
  }

  // helper @ 0xc4bc40 — Zombie::GetState() (+0xb0)
  resolveZombieGetState() {
    return this.m_state | 0;
  }

  // helper @ 0xc3e430 — Zombie::IsFlyingFlagSet() (bit 6 on +0x170)
  updateCactusInternal() {
    return Boolean(this.flying || this._dodoFlightPhase === "loop" || ((this.m_flags | 0) & 64) !== 0);
  }

  // helper @ 0xc3e8cc — Zombie::IsGrounded()
  resolveZombieIsGrounded() {
    const zPos = typeof this.m_z === "number" ? this.m_z : (this.z || 0.0);
    if (zPos > 0.0) return false;
    return !this.updateCactusInternal();
  }

  // helper @ 0xc4c770 — Zombie::SetFlying(isFlying)
  invokeSetFlying(isFlying) {
    const flag = Boolean(isFlying);
    this.flying = flag;
    const cur = this.m_flags | 0;
    this.m_flags = flag ? (cur | 64) : (cur & ~64);
    if (typeof this.vfunc_183 === "function") {
      this.vfunc_183(flag ? 1 : 0);
    }
    return flag;
  }

  // helper @ 0xc51f94 — toggle base walk locomotion bit 0 on +0x170
  updateBullInternal(enableWalk) {
    const cur = this.m_flags | 0;
    this.m_flags = enableWalk ? (cur | 1) : (cur & ~1);
    return this.m_flags;
  }

  // helper @ 0xc3d428 — Zombie::SetState(stateId, forceRestart)
  transitionZombieState(stateId, forceRestart = 0) {
    if (typeof this.setState === "function") {
      return this.setState(stateId, Boolean(forceRestart));
    }
    this.m_state = stateId | 0;
    return this.m_state;
  }

  // helper @ 0xc40cc0 — apply condition condId with duration
  applyZombieCondition(condId, durationSec) {
    if (!this.m_conditions) this.m_conditions = {};
    this.m_conditions[condId | 0] = durationSec;
    return 1;
  }

  // helper @ 0xc420d0 — remove condition condId
  removeZombieCondition(condId) {
    if (this.m_conditions) {
      delete this.m_conditions[condId | 0];
    }
    return 1;
  }

  // helper @ 0xc40cb8 — condition tracker block (+0x230)
  getZombieConditionTracker() {
    return {
      isFrozen: Boolean(this.frozen || (this.m_conditions && this.m_conditions[2])),
      speedMultiplier: this.chilled ? 0.5 : 1.0,
    };
  }

  // helper @ 0xb88d68 — update 3-tier dodo damage layers (0, 1, 2) on PopAnimRig
  updateTierDodoDamage(rig, damageState) {
    const st = damageState | 0;
    if (rig && typeof rig.setLayerVisible === "function") {
      for (const l of DODO_DAMAGE1_LAYERS) rig.setLayerVisible(l, st > 0);
      for (const l of DODO_DAMAGE2_LAYERS) rig.setLayerVisible(l, st === 2);
    }
    return st;
  }

  // helper @ 0xb891b0 — hide rider imp layers when rider is stripped (conditions 43..44)
  resolveHideRiderImp(rig) {
    if (rig && typeof rig.setLayerVisible === "function") {
      for (const l of DODO_RIDER_IMP_LAYERS) rig.setLayerVisible(l, false);
    }
    this._dodoRiderHidden = true;
    return 1;
  }

  // helper @ 0xb89b2c — check if target entity matches PlantsToFlyOver (+0x270) or GridItemsToFlyOver (+0x298)
  checkIfTargetEntity(entity, board = null) {
    if (!entity) return 0;
    const props = this.resolveZombieIceAgeDodoProps(board);
    if (entity.isGridItem || entity.gridItemType) {
      const giSet = props?.GridItemsToFlyOver;
      if (board && giSet && typeof board._h3_checkStringRestrictionSet === "function") {
        return board._h3_checkStringRestrictionSet(giSet, entity.id || entity.gridItemType) ? 1 : 0;
      }
      return 1;
    }
    if (entity.plantHeight === 3 || entity.isTallBarrier) return 0;
    const plSet = props?.PlantsToFlyOver;
    if (board && plSet && typeof board._h3_checkStringRestrictionSet === "function") {
      return board._h3_checkStringRestrictionSet(plSet, entity.id) ? 1 : 0;
    }
    return 1;
  }

  // helper @ 0xb89bcc — query overlapping entities in zombie rect and test _sub_b89b2c
  queryOverlappingEntitiesIn(board = null) {
    const b = board || this.m_board || this.board || null;
    if (!b) return 0;
    const myX = typeof this.m_x === "number" ? this.m_x : (this.x || 0.0);
    const myRow = typeof this.row === "number" ? this.row : Math.floor(((this.m_y || 160.0) - 160.0) / 76.0);
    if (Array.isArray(b.gridItems)) {
      for (const gi of b.gridItems) {
        if (!gi || gi.row !== myRow) continue;
        const gx = typeof gi.m_x === "number" ? gi.m_x : (gi.x || 0.0);
        if (Math.abs(gx - myX) <= 36 && this.checkIfTargetEntity(gi, b)) return 1;
      }
    }
    return 0;
  }

  // helper @ 0xb89d0c — check cooldown & roll MT19937 (sub_14ceebc) uniform < m_chanceToStartFlying
  checkCooldownRollMT(board = null) {
    const b = board || this.m_board || this.board || null;
    const curTime = typeof b?.m_curTime === "number" ? b.m_curTime : (typeof b?.elapsed === "number" ? b.elapsed : (this.m_curTime || 0.0));
    if (curTime > this.m_timeFlyingAvailable && this.m_chanceToStartFlying > 0.0) {
      // MT19937 uniform [0, 1) roll via sub_14ceebc
      const roll = Math.random();
      if (roll < this.m_chanceToStartFlying) return 1;
    }
    return 0;
  }

  // helper @ 0x14d90fc — copy-initialize RtWeakPtr slot
  wrapWeakPtr(src = null) {
    return { ptr: src, raw: src ? 1 : 0 };
  }

  // helper @ 0x14ceebc — global MT19937 RNG uniform [0, 1)
  getMt19937RngState() {
    return Math.random();
  }

  // helper @ 0x5ccfd0 — MT19937 integer roll in [minVal, maxVal]
  resolveMTUniformDistribution(minVal, maxVal) {
    const lo = Math.trunc(minVal);
    const hi = Math.max(lo, Math.trunc(maxVal));
    return lo + Math.floor(this.getMt19937RngState() * (hi - lo + 1));
  }

  // helper @ 0xc4f718 — Zombie::vfunc_16 base visibility/ground baseline
  invokeBaseGetGroundBaselineOrVisible(board = null) {
    return typeof super.getGroundBaselineOrVisible === "function"
      ? super.getGroundBaselineOrVisible(board)
      : 1;
  }

  // helper @ 0xc4d9ac — Zombie::vfunc_20 base collision rect
  invokeBaseGetCollisionRect(board = null) {
    return typeof super.getCollisionRect === "function"
      ? super.getCollisionRect(board)
      : { mX: Math.trunc((this.posX || 0) - 20), mY: Math.trunc((this.posY || 0) - 62), mWidth: 40, mHeight: 76 };
  }

  // helper @ 0xc3d7a0 — Zombie::vfunc_29 base updateEntity
  invokeBaseUpdateEntity(board, dt, spdFactor = 1.0, zProps = null) {
    return typeof super.updateEntity === "function"
      ? super.updateEntity(board, dt, spdFactor, zProps)
      : false;
  }

  // helper @ 0xc4146c — Zombie::vfunc_103 base target height check
  invokeBaseCanTargetPlantHeight(plantHeight) {
    return super.canTargetPlantHeight(plantHeight);
  }

  // helper @ 0xc5082c — Zombie::vfunc_127 base updateEating
  invokeBaseUpdateEating(board = null) {
    return typeof super.updateEating === "function" ? super.updateEating(board) : 0;
  }

  // helper @ 0x6fdddc — bind RMethod callback delegate (with weak self copy via 0x14d90fc)
  bindAnimCallbackDelegate(methodName) {
    const selfRef = this.wrapWeakPtr(this);
    const fn = selfRef.ptr && selfRef.ptr[methodName];
    return typeof fn === "function" ? fn.bind(selfRef.ptr) : null;
  }

  // helper @ 0xb8a2e4 — play "fly_start" clip on ZombieAnimRig
  playFlyStartClip(rig, callback) {
    if (rig && typeof rig.playClip === "function") {
      return rig.playClip("fly_start", 0, callback);
    }
    return 0;
  }

  // helper @ 0x9dbedc — play looping "fly_loop" clip on ZombieAnimRig
  invokePlayLooping(rig, clipName) {
    if (rig && typeof rig.playClip === "function") {
      return rig.playClip(clipName, 0, null);
    }
    return 0;
  }

  // helper @ 0xb8a87c — play "fly_end" clip on ZombieAnimRig
  playFlyEndClip(rig, callback) {
    if (rig && typeof rig.playClip === "function") {
      return rig.playClip("fly_end", 0, callback);
    }
    return 0;
  }

  // RMethod @ 0xb898a0
  onFlyStartAnimDone() {
    if (!this.dying && !this.dead && (this.hp ?? 1) > 0) {
      return this.transitionZombieState(17, 0);
    }
    return 0;
  }

  // RMethod @ 0xb898dc
  onFlyEndAnimDone() {
    if (!this.dying && !this.dead && (this.hp ?? 1) > 0) {
      return typeof this.vfunc_62 === "function" ? this.vfunc_62() : this.transitionZombieState(1, 0);
    }
    return 0;
  }

  // vfunc_16 @ 0xb8a12c
  getGroundBaselineOrVisible(board = null) {
    if (this.resolveZombieGetState() === 4) {
      return 0;
    }
    return this.invokeBaseGetGroundBaselineOrVisible(board);
  }

  // vfunc_18 @ 0xb8a0f0
  getShadowGroundY() {
    if (this.updateCactusInternal()) {
      return 0;
    }
    return this.resolveZombieGetState() !== 4 ? 1 : 0;
  }

  // vfunc_20 @ 0xb8ab9c
  getCollisionRect(board = null) {
    const rect = this.invokeBaseGetCollisionRect(board);
    if (this.updateCactusInternal()) {
      rect.mY -= 80;
      rect.mHeight += 80;
    }
    return rect;
  }

  // vfunc_29 @ 0xb88c18
  updateEntity(board, dt, spdFactor = 1.0, zProps = null) {
    const baseRes = this.invokeBaseUpdateEntity(board, dt, spdFactor, zProps);
    const props = this.resolveZombieIceAgeDodoProps(board, zProps);
    const maxHp = Math.max(1, Math.trunc(Number(props?.Hitpoints ?? this.maxHp ?? 1)));
    const curHp = Math.max(0, Math.trunc(Number(this.hp ?? this.m_health ?? maxHp)));
    const thirdHp = Math.max(1, Math.trunc(maxHp / 3));
    const bucket = Math.trunc(curHp / thirdHp);
    const nextDamageState = Math.min(2, Math.max(0, 2 - bucket));
    if (nextDamageState !== this.m_damageState) {
      this.m_damageState = nextDamageState;
      const rig = this.m_animRig || this.animRig || null;
      this.updateTierDodoDamage(rig, this.m_damageState);
    }
    return baseRes;
  }

  // vfunc_71 @ 0xb8918c
  onConditionApplied(condId) {
    const idx = ((condId | 0) - 43) >>> 0;
    if (idx <= 1) {
      const rig = this.m_animRig || this.animRig || null;
      return this.resolveHideRiderImp(rig);
    }
    return this;
  }

  // vfunc_103 @ 0xb88bd0
  canTargetPlantHeight(plantHeight) {
    const h = plantHeight | 0;
    if (h <= 1 && !this.resolveZombieIsGrounded()) {
      return false;
    }
    return this.invokeBaseCanTargetPlantHeight(h);
  }

  // vfunc_107 @ 0xc0aa50
  getFlickAndKnockbackFlags() {
    return 1;
  }

  // vfunc_124 @ 0xb89e5c
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (walkCtx) {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    const b = board || this.m_board || this.board || null;
    const curTime = typeof b?.m_curTime === "number" ? b.m_curTime : (typeof b?.elapsed === "number" ? b.elapsed : (this.m_curTime || 0.0));
    const eatTarget = typeof this.vfunc_108 === "function" ? this.vfunc_108(b) : null;
    const curX = typeof this.m_x === "number" ? this.m_x : (this.posX || 744.0);
    const props = this.resolveZombieIceAgeDodoProps(b, zProps);

    if (curTime > this.m_timeFlyingAvailable) {
      if (this.checkIfTargetEntity(eatTarget, b) || this.queryOverlappingEntitiesIn(b)) {
        const maxCells = Math.max(1, Number(props?.MaximumGridSquaresToFlyOver ?? 1) | 0);
        this.m_nextCheckX = Math.trunc(curX - 64.0);
        this.m_flightStartX = Math.trunc(curX);
        this.m_flightMaximumX = Math.trunc(curX - (maxCells << 6));
        return this.transitionZombieState(16, 0);
      }
    }
    if (eatTarget) {
      return this.transitionZombieState(2, 0);
    }
    if (curX < this.m_nextCheckX) {
      this.m_nextCheckX -= 64;
      if (this.checkCooldownRollMT(b)) {
        // MT19937 uniform integer roll in [MinRandomGridSquaresToFlyOver, MaxRandomGridSquaresToFlyOver]
        const minRand = Math.max(1, Number(props?.MinRandomGridSquaresToFlyOver ?? 1) | 0);
        const maxRand = Math.max(minRand, Number(props?.MaxRandomGridSquaresToFlyOver ?? minRand) | 0);
        const randCells = this.resolveMTUniformDistribution(minRand, maxRand);
        const maxCells = Math.max(1, Number(props?.MaximumGridSquaresToFlyOver ?? randCells) | 0);
        this.m_nextCheckX = Math.trunc(curX - (randCells << 6));
        this.m_flightStartX = Math.trunc(curX);
        this.m_flightMaximumX = Math.trunc(curX - (maxCells << 6));
        return this.transitionZombieState(16, 0);
      }
      this.m_chanceToStartFlying += Number(props?.AddRandomChanceForJumpPerGridWalked ?? 0.0);
    }
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_127 @ 0xb89918
  updateEating(board = null) {
    const b = board || this.m_board || this.board || null;
    const curTime = typeof b?.m_curTime === "number" ? b.m_curTime : (typeof b?.elapsed === "number" ? b.elapsed : (this.m_curTime || 0.0));
    if (curTime > this.m_timeFlyingAvailable) {
      const eatTarget = typeof this.vfunc_108 === "function" ? this.vfunc_108(b) : null;
      if (this.checkIfTargetEntity(eatTarget, b) || this.queryOverlappingEntitiesIn(b)) {
        const props = this.resolveZombieIceAgeDodoProps(b);
        const curX = typeof this.m_x === "number" ? this.m_x : (this.posX || 744.0);
        const maxCells = Math.max(1, Number(props?.MaximumGridSquaresToFlyOver ?? 1) | 0);
        this.m_flightStartX = Math.trunc(curX);
        this.m_nextCheckX = Math.trunc(curX - 64.0);
        this.m_flightMaximumX = Math.trunc(curX - (maxCells << 6));
        return this.transitionZombieState(16, 0);
      }
    }
    return this.invokeBaseUpdateEating(board);
  }

  // vfunc_169 @ 0xb889dc
  setupFromProps(board = null) {
    const props = this.resolveZombieIceAgeDodoProps(board);
    const b = board || this.m_board || this.board || null;
    const curTime = typeof b?.m_curTime === "number" ? b.m_curTime : (typeof b?.elapsed === "number" ? b.elapsed : 0.0);
    const curX = typeof this.m_x === "number" ? this.m_x : (this.posX || 744.0);
    this.m_timeFlyingAvailable = curTime;
    this.m_chanceToStartFlying = Number(props?.InitialSetRandomChanceForJump ?? 0.0);
    this.m_flightStartX = 0;
    this.m_flightMaximumX = 0;
    this.m_damageState = 0;
    this.m_nextCheckX = 744;
    this.m_walkStartX = Math.trunc(curX);
    return curX;
  }

  // vfunc_189 @ 0xb8aae8
  getShockEffectPam(board = null) {
    const props = this.resolveZombieIceAgeDodoProps(board);
    return props?.ElectrocutePAMName || "POPANIM_EFFECTS_ZOMBIE_SHOCK";
  }

  // vfunc_192 @ 0xc0aa58
  vfunc_192() {
    return 0;
  }

  // vfunc_204 @ 0xb8a168
  enterStateDodoFlyStart() {
    this.invokeSetFlying(1);
    const rig = this.m_animRig || this.animRig || null;
    const cb = this.bindAnimCallbackDelegate("onFlyStartAnimDone");
    this.playFlyStartClip(rig, cb);
    return this.applyZombieCondition(33, 3.4028235e38);
  }

  // vfunc_205 @ 0xb8a4c8
  updateStateDodoFlyStart() {}

  // vfunc_206 @ 0xb8a4cc
  exitStateDodoFlyStart() {}

  // vfunc_207 @ 0xb8a4d0
  enterStateDodoFlyForward() {
    const rig = this.m_animRig || this.animRig || null;
    this.invokePlayLooping(rig, "fly_loop");
    return this.updateBullInternal(1);
  }

  // vfunc_208 @ 0xb8a65c
  updateStateDodoFlyForward(board = null) {
    const cond = this.getZombieConditionTracker();
    const curX = typeof this.m_x === "number" ? this.m_x : (this.posX || 0.0);
    if (cond.isFrozen || curX < this.m_flightMaximumX) {
      return this.transitionZombieState(18, 0);
    }
    if (curX < this.m_nextCheckX) {
      this.m_nextCheckX -= 64;
      const b = board || this.m_board || this.board || null;
      const eatTarget = typeof this.vfunc_108 === "function" ? this.vfunc_108(b) : null;
      if (!this.checkIfTargetEntity(eatTarget, b) && !this.queryOverlappingEntitiesIn(b)) {
        return this.transitionZombieState(18, 0);
      }
    }
    return 0;
  }

  // vfunc_209 @ 0xb8a720
  exitStateDodoFlyForward() {}

  // vfunc_210 @ 0xb8a724
  enterStateDodoFlyEnd() {
    this.invokeSetFlying(0);
    const rig = this.m_animRig || this.animRig || null;
    const cb = this.bindAnimCallbackDelegate("onFlyEndAnimDone");
    return this.playFlyEndClip(rig, cb);
  }

  // vfunc_211 @ 0xb8aa5c
  updateStateDodoFlyEnd() {}

  // vfunc_212 @ 0xb8aa60
  exitStateDodoFlyEnd(board = null) {
    const props = this.resolveZombieIceAgeDodoProps(board);
    this.m_chanceToStartFlying = Number(props?.LandedResetRandomChanceForJump ?? 0.0);
    const b = board || this.m_board || this.board || null;
    const curTime = typeof b?.m_curTime === "number" ? b.m_curTime : (typeof b?.elapsed === "number" ? b.elapsed : (this.m_curTime || 0.0));
    this.m_timeFlyingAvailable = curTime + Number(props?.CooldownSecondsUntilNextJumpAvailable ?? 1);
    return this.removeZombieCondition(33);
  }

  vfunc_43_CanBeHitByProjectile(_board, pr) {
    if (!this.flying && this._dodoFlightPhase !== "loop" && !pr.lob && !pr.trapShot && !pr.skyStrike && Number(this.hitRect && this.hitRect.mY) >= 120) {
      return "skip";
    }
    return "allow";
  }
}

RtClassRegistry.registerOopClass("ZombieIceAgeDodo", ZombieIceAgeDodo, "Zombie", ZombieIceAgeDodo.binaryMetadata);
export default ZombieIceAgeDodo;
