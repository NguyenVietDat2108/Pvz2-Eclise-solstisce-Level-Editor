/**
 * ZombieBeachSurfer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBeachSurfer.
 * RTTI Inheritance: ZombieBeachSurfer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cc6c0 (213 virtual slots)
 * Bound Solstice Entities: beach_surfer, iz_surfer, beach_surfer_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

const SURFBOARD_LAYER_GROUPS = Object.freeze([
  "surf_board1_damage1", "surf_board1_damage2", "surf_board1_damage3", "surf_board1_damage4", "surf_board1_damage5",
  "surf_board2_damage1", "surf_board2_damage2", "surf_board2_damage3", "surf_board2_damage4", "surf_board2_damage5",
  "zombie_surfboard1", "zombie_surfboard2", "zombie_surfboard3",
]);

export class ZombieBeachSurfer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cc6c0",
    virtualSlotCount: 213,
    rttiChain: ["ZombieBeachSurfer","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["beach_surfer","iz_surfer","beach_surfer_template"],
    referencedClipsAndEvents: ["Surfboard","use_action","Play_SurferZombie_ImpactBoard","surf_idle","onSlamAnimCompleted","onSurfToWalkAnimCompleted"],
  });

  constructor(...args) {
    super(...args);
    this.m_eatTarget = null;
  }

  // sub_ad1fd8 @ 0xad1fd8: resolve ZombieBeachSurferProps sheet
  resolveResolveZombieBeachSurferPropsSheet() {
    return (this.obb && this.obb.props && this.obb.props.objdata) || this.m_props || {};
  }

  // sub_c3e43c @ 0xc3e43c: check current zombie state machine ID (+0xb0)
  resolveCheckCurrentZombie(stateId) {
    if (this.m_state === stateId) return true;
    if (stateId === 16 && Boolean(this._isSurfingWater)) return true;
    return false;
  }

  // sub_c4bc40 @ 0xc4bc40: read current zombie state ID (+0xb0)
  resolveReadCurrentZombie() {
    return typeof this.m_state === "number" ? this.m_state : 1;
  }

  // sub_c3d428 @ 0xc3d428: transition zombie state machine to stateId
  transitionZombieState(stateId, forceRestart = 0) {
    if (!forceRestart && this.m_state === stateId) return false;
    this.m_state = stateId;
    if (stateId === 16) this.enterStateSurferSurfing();
    else if (stateId === 17) this.enterStateSurferSlamBoard();
    else if (stateId === 18) this.enterStateSurferSurfingToWalking();
    return true;
  }

  // sub_aade34 @ 0xaade34: query whether surfer's current board X / row lies inside the beach water tide region
  resolveQueryWhetherSurfer(board) {
    const b = board || this.m_board;
    if (Boolean(this._isSurfingWater)) return true;
    if (b && typeof b._isZombieInBeachWater === "function") {
      return Boolean(b._isZombieInBeachWater(this));
    }
    if (b && typeof b.tideCol === "number") {
      const { LAWN_X, CELL_W } = getApkShared();
      const col = (Number(this.x || 0) - LAWN_X) / CELL_W;
      return col >= b.tideCol;
    }
    return false;
  }

  // sub_c3f2e4 @ 0xc3f2e4: check whether named custom armor ("Surfboard") is still carried
  resolveCheckWhetherNamed(armorTypeName) {
    if (armorTypeName === "Surfboard") {
      if (this.droppedSurfboard) return false;
      if (typeof this.surfboardHp === "number") return this.surfboardHp > 0;
      return true;
    }
    return false;
  }

  // sub_c3fd1c @ 0xc3fd1c: total remaining armor hitpoints
  resolveTotalRemainingArmor() {
    if (this.droppedSurfboard) return 0;
    return Math.max(0, Number(this.surfboardHp ?? this.armorHp ?? 0));
  }

  // sub_c3ff70 @ 0xc3ff70: remaining hitpoints for named armor slot ("Surfboard")
  resolveRemainingHitpointsNamed(armorTypeName) {
    if (armorTypeName === "Surfboard") return this.resolveTotalRemainingArmor();
    return 0;
  }

  // sub_ad0a98 @ 0xad0a98: hide all surfboard PopAnim layer groups once dropped or destroyed
  resolveHideAllSurfboard() {
    this._surfboardVisible = false;
    if (this.m_animRig) {
      this.m_animRig.m_hasSurfboard = false;
      this.m_animRig.m_hiddenSurfboardLayers = SURFBOARD_LAYER_GROUPS;
    }
  }

  // sub_ad1444 @ 0xad1444: synchronize surfboard damage state layers (1..5) against current Surfboard HP ratio
  resolveSynchronizeSurfboardDamage() {
    if (!this.resolveCheckWhetherNamed("Surfboard")) {
      this.resolveHideAllSurfboard();
      return 0;
    }
    const maxHp = Math.max(1, Number(this.surfboardMaxHp ?? this.armorMaxHp ?? 700));
    const curHp = Math.min(maxHp, Math.max(0, Number(this.surfboardHp ?? maxHp)));
    const dmgStage = Math.min(5, Math.max(1, 6 - Math.ceil((curHp / maxHp) * 5)));
    this._surfboardDamageStage = dmgStage;
    this._surfboardVisible = true;
    return dmgStage;
  }

  // sub_ad0bf8 @ 0xad0bf8: spawn GridItemSurfboard obstacle / slam impact and clear carried surfboard
  resolveSpawnGridItemSurfboardObstacle(dropWithoutSlam, remainingBoardHp) {
    if (this.droppedSurfboard) return false;
    this.droppedSurfboard = true;
    this.surfboardHp = 0;
    this.resolveHideAllSurfboard();
    const b = this.m_board;
    if (!dropWithoutSlam && this.m_eatTarget && this.m_eatTarget.hp > 0) {
      const props = this.resolveResolveZombieBeachSurferPropsSheet();
      const slamDmg = Number(props.SurfboardKillInstantDamage ?? 10000);
      if (!this.m_eatTarget.invulnerable) {
        this.m_eatTarget.hp = Math.max(0, this.m_eatTarget.hp - slamDmg);
      }
    }
    if (b && typeof b._spawnSurferBoardGridItem === "function" && remainingBoardHp > 0) {
      b._spawnSurferBoardGridItem(this, remainingBoardHp);
    }
    return true;
  }

  // sub_c420d0 @ 0xc420d0: clear condition ID from zombie condition tracker
  removeZombieCondition(condId) {
    if (condId === 3) {
      this.butterTimer = 0;
    }
    if (this.m_conditions) {
      delete this.m_conditions[condId];
    }
  }

  // sub_7ca164 @ 0x7ca164: clone DamageInfo struct
  clonePlantStateSnapshot(dmgInfo) {
    return Object.assign({ flags: 0, byte12: 0, amount: 0, attacker: null }, dmgInfo || {});
  }

  // sub_c4f718 @ 0xc4f718: base Zombie::getGroundBaselineOrVisible (vfunc_16)
  invokeBaseGetGroundBaselineOrVisible(board) {
    return typeof super.getGroundBaselineOrVisible === "function"
      ? super.getGroundBaselineOrVisible(board)
      : true;
  }

  // sub_c4f624 @ 0xc4f624: base Zombie::getShadowGroundY (vfunc_18)
  invokeBaseGetShadowGroundY(board) {
    return typeof super.getShadowGroundY === "function"
      ? super.getShadowGroundY(board)
      : 1;
  }

  // sub_c3d1f0 @ 0xc3d1f0: base Zombie::onSpawned (vfunc_49)
  invokeBaseOnSpawned(board) {
    return typeof super.onSpawned === "function" ? super.onSpawned(board) : true;
  }

  // sub_c4de78 @ 0xc4de78: base Zombie::getAttackRect (vfunc_88)
  invokeBaseGetAttackRect(outRect) {
    if (typeof super.getAttackRect === "function") {
      const r = super.getAttackRect(outRect);
      if (r) return r;
    }
    return Object.assign(outRect || {}, { mX: -20, mY: 0, mWidth: 50, mHeight: 95 });
  }

  // sub_14d90fc @ 0x14d90fc: copy RtWeakPtr handle
  wrapWeakPtr(target) {
    return target || null;
  }

  // sub_14d91c8 @ 0x14d91c8: assign RtWeakPtr target reference
  assignWeakPtr(target) {
    this.m_eatTarget = target || null;
    return this.m_eatTarget;
  }

  // sub_5d8abc @ 0x5d8abc: test whether RtWeakPtr resolves to a live board object
  resolveWeakPtr(target) {
    return Boolean(target && (target.hp === undefined || target.hp > 0));
  }

  // sub_c506b4 @ 0xc506b4: base Zombie::updateWalking (vfunc_124)
  invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx) {
    if (dt !== undefined && typeof super.updateWalking === "function") {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    return false;
  }

  // sub_c3d644 @ 0xc3d644: base Zombie::getWalkSpeed (vfunc_168)
  invokeBaseGetWalkSpeed(board) {
    return typeof super.getWalkSpeed === "function"
      ? super.getWalkSpeed(board)
      : Number(this.speed || 0.23);
  }

  // sub_c36fe4 @ 0xc36fe4: check whether attacker entity is a Zombie subclass
  isZombieEntityInstance(attacker) {
    if (!attacker) return false;
    const chain = (attacker.constructor && attacker.constructor.binaryMetadata && attacker.constructor.binaryMetadata.rttiChain) || attacker.classChain || [];
    return chain.includes("Zombie") || Boolean(attacker.isZombie);
  }

  // sub_10b0608 @ 0x10b0608: trigger audio cue on board
  playSoundEvent(soundName) {
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") {
      b._playSfx(soundName);
      return true;
    }
    return false;
  }

  // sub_c46d20 @ 0xc46d20: base Zombie::spawnDroppedLimb (vfunc_188)
  invokeBaseSpawnDroppedLimb(damageInfo) {
    return typeof super.spawnDroppedLimb === "function"
      ? super.spawnDroppedLimb(damageInfo)
      : this.clonePlantStateSnapshot(damageInfo);
  }

  // sub_c41014 @ 0xc41014: base Zombie::getHeadDropFraction (vfunc_195)
  invokeBaseGetHeadDropFraction() {
    return typeof super.getHeadDropFraction === "function"
      ? super.getHeadDropFraction()
      : 0;
  }

  // sub_9dbedc @ 0x9dbedc: play looping clip on PopAnimRig
  invokePlayLooping(clipName) {
    this._activeClip = clipName;
    if (this.m_animRig && typeof this.m_animRig.playClipLabel === "function") {
      return this.m_animRig.playClipLabel(clipName);
    }
    return true;
  }

  // sub_c40cb8 @ 0xc40cb8: resolve current movement speed scale
  getZombieConditionTracker() {
    return Math.max(0, Number(this.invokeBaseGetWalkSpeed() || 0.23));
  }

  // sub_c3e418 @ 0xc3e418: apply horizontal surfing displacement
  resolveApplyHorizontalSurfing(dxBoard, dt) {
    const { BOARD_TO_PX } = getApkShared();
    const dir = (this.hypnotized || this.walkingRight) ? 1 : -1;
    if (typeof this.x === "number") {
      this.x += dir * dxBoard * (BOARD_TO_PX || 1) * dt;
    }
  }

  // sub_ce75f4 @ 0xce75f4: check if front collision entity is GridItemPlantShield
  resolveCheckFrontCollision(target) {
    if (!target) return false;
    const chain = (target.constructor && target.constructor.binaryMetadata && target.constructor.binaryMetadata.rttiChain) || target.classChain || [];
    return chain.includes("GridItemPlantShield") || target.type === "plantshield";
  }

  // sub_6fdddc @ 0x6fdddc: create RMethod completion callback delegate
  bindAnimCallbackDelegate(selfRef, methodName) {
    return {
      target: selfRef,
      methodName,
      invoke: () => (selfRef && typeof selfRef[methodName] === "function" ? selfRef[methodName]() : null),
    };
  }

  // sub_ad33d0 @ 0xad33d0: play one-shot "slam" animation on ZombieAnimRig
  resolvePlayOneShot(delegate) {
    this._activeClip = "slam";
    this._slamDelegate = delegate;
    if (this.m_animRig && typeof this.m_animRig.playOneShotWithCallback === "function") {
      return this.m_animRig.playOneShotWithCallback("slam", 6, delegate);
    }
    return true;
  }

  // sub_ad37f8 @ 0xad37f8: play one-shot "surf_transition" animation on ZombieAnimRig
  resolvePlayOneShotCheck(delegate) {
    this._activeClip = "surf_transition";
    this._surfTransitionDelegate = delegate;
    if (this.m_animRig && typeof this.m_animRig.playOneShotWithCallback === "function") {
      return this.m_animRig.playOneShotWithCallback("surf_transition", 6, delegate);
    }
    return true;
  }

  // Reflected RMethod onSlamAnimCompleted @ 0xad35c0
  onSlamAnimCompleted() {
    if (!(this.hp <= 0 || this.bleedingOut)) {
      this.transitionZombieState(1, 0);
    }
  }

  // Reflected RMethod onSurfToWalkAnimCompleted @ 0xad39f0
  onSurfToWalkAnimCompleted() {
    if (!(this.hp <= 0 || this.bleedingOut)) {
      this.transitionZombieState(1, 0);
    }
  }

  // vfunc_16 @ 0xad1620
  getGroundBaselineOrVisible(board) {
    return Boolean(this.invokeBaseGetGroundBaselineOrVisible(board)) && !this.resolveCheckCurrentZombie(16);
  }

  // vfunc_18 @ 0xad3240
  getShadowGroundY(board) {
    if (this.resolveCheckCurrentZombie(16)) return 0;
    return this.invokeBaseGetShadowGroundY(board);
  }

  // vfunc_49 @ 0xad0874
  onSpawned(board) {
    if (board) this.m_board = board;
    const res = this.invokeBaseOnSpawned(board);
    if (this.resolveQueryWhetherSurfer(board)) {
      this.transitionZombieState(16, 0);
    }
    this.resolveSynchronizeSurfboardDamage();
    return res;
  }

  // vfunc_71 @ 0xad2b94
  onConditionApplied(board, condEnumVal) {
    const cond = typeof board === "number" ? board : condEnumVal;
    if (cond === 3 && this.resolveCheckWhetherNamed("Surfboard") && !this.resolveCheckCurrentZombie(16)) {
      this.removeZombieCondition(3);
      return false;
    }
    return true;
  }

  // vfunc_88 @ 0xad2e04
  getAttackRect(outRect = null) {
    const rect = this.invokeBaseGetAttackRect(outRect);
    if (this.resolveCheckWhetherNamed("Surfboard") || this.m_deathState === 10) {
      const props = this.resolveResolveZombieBeachSurferPropsSheet();
      rect.mX = Number(rect.mX || 0) + Number(props.SurfboardAttackRectOffsetX ?? 0);
    }
    return rect;
  }

  // vfunc_114 @ 0xad11b8
  onArmorDamaged(damageInfo) {
    const out = this.clonePlantStateSnapshot(damageInfo);
    if (this.resolveCheckCurrentZombie(16) || ((Number(out.byte12 || 0) & 64) === 0)) {
      out.flags = Number(out.flags || 0) | 4;
    }
    return out;
  }

  // vfunc_115 @ 0xad1078
  onArmorDropped(_board) {
    if (!this.resolveCheckCurrentZombie(16)) {
      if (this.resolveTotalRemainingArmor() > 0) {
        const hp = this.resolveRemainingHitpointsNamed("Surfboard");
        this.resolveSpawnGridItemSurfboardObstacle(1, hp);
      } else {
        if (this.m_animRig) this.m_animRig.m_hasSurfboard = false;
        this.droppedSurfboard = true;
        if (this.resolveReadCurrentZombie() === 1) {
          this.transitionZombieState(1, 1);
        }
      }
    }
  }

  // vfunc_117 @ 0xad3a34
  canDropHead() {
    return !this.resolveCheckCurrentZombie(16) && !this.resolveCheckCurrentZombie(18);
  }

  // vfunc_124 @ 0xad2c88
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (board) this.m_board = board;
    if (this.m_state === 16 && !this._isSurfingWater && dt !== undefined) {
      this.m_state = 1;
    }
    if (dt === undefined && this.resolveCheckWhetherNamed("Surfboard")) {
      const target = typeof this.hasEatTargetInFront === "function" ? this.hasEatTargetInFront(board) : this.m_eatTarget;
      const ref = this.wrapWeakPtr(target);
      this.assignWeakPtr(ref);
      if (this.resolveWeakPtr(this.m_eatTarget)) {
        return this.transitionZombieState(17, 0);
      }
    }
    return this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_168 @ 0xad09d0
  getWalkSpeed(board) {
    const spd = this.invokeBaseGetWalkSpeed(board);
    this.resolveSynchronizeSurfboardDamage();
    return spd;
  }

  // vfunc_170 @ 0xad3604
  onPopAnimEvent(animRig, eventName) {
    const evt = typeof animRig === "string" ? animRig : eventName;
    if (this.resolveCheckCurrentZombie(17) && evt === "use_action") {
      return this.resolveSpawnGridItemSurfboardObstacle(0, Math.trunc(this.resolveTotalRemainingArmor()));
    }
    return false;
  }

  // vfunc_186 @ 0xad1310
  getArmorHitSound(damageInfo) {
    const attacker = damageInfo && damageInfo.attacker;
    if (!this.isZombieEntityInstance(attacker) && (this.m_deathState === 10 || this.resolveCheckWhetherNamed("Surfboard"))) {
      this.playSoundEvent("Play_SurferZombie_ImpactBoard");
      this.m_flags68 = (Number(this.m_flags68 || 0) | 2);
    }
    this.resolveSynchronizeSurfboardDamage();
    return "Play_SurferZombie_ImpactBoard";
  }

  // vfunc_187 @ 0xad0a14
  dropArmorParticle(reason, remainingHp = 0) {
    if (reason === 10 && !this.resolveCheckCurrentZombie(16)) {
      if (remainingHp > 0) {
        return this.resolveSpawnGridItemSurfboardObstacle(1, remainingHp);
      }
      this.resolveHideAllSurfboard();
      if (this.resolveReadCurrentZombie() === 1) {
        return this.transitionZombieState(1, 1);
      }
    }
    return false;
  }

  // vfunc_188 @ 0xad12ac
  spawnDroppedLimb(damageInfo) {
    if (this.resolveCheckCurrentZombie(16) || ((Number((damageInfo && damageInfo.byte12) || 0) & 64) === 0)) {
      return this.clonePlantStateSnapshot(damageInfo);
    }
    return this.invokeBaseSpawnDroppedLimb(damageInfo);
  }

  // vfunc_195 @ 0xad117c
  getHeadDropFraction() {
    if (this.resolveCheckCurrentZombie(16)) return 1;
    return this.invokeBaseGetHeadDropFraction();
  }

  // vfunc_204 @ 0xad2f00
  enterStateSurferSurfing() {
    if (this.m_animRig) this.m_animRig.m_stateMode = 6;
    return this.invokePlayLooping("surf_idle");
  }

  // vfunc_205 @ 0xad3098
  updateStateSurferSurfing(board, dt = 0.01666667) {
    const props = this.resolveResolveZombieBeachSurferPropsSheet();
    const surfMult = Number(props.SurfSpeedMultiplier ?? 2.5);
    const baseSpd = this.getZombieConditionTracker();
    this.resolveApplyHorizontalSurfing(baseSpd * 64.0 * surfMult, dt);
    const frontTarget = typeof this.hasEatTargetInFront === "function" ? this.hasEatTargetInFront(board) : null;
    if (this.resolveCheckFrontCollision(frontTarget) || !this.resolveQueryWhetherSurfer(board)) {
      return this.transitionZombieState(18, 0);
    }
    return false;
  }

  // vfunc_206 @ 0xad323c
  exitStateSurferSurfing() {}

  // vfunc_207 @ 0xad327c
  enterStateSurferSlamBoard() {
    const selfRef = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(selfRef, "onSlamAnimCompleted");
    return this.resolvePlayOneShot(delegate);
  }

  // vfunc_208 @ 0xad35fc
  updateStateSurferSlamBoard() {}

  // vfunc_209 @ 0xad3600
  exitStateSurferSlamBoard() {}

  // vfunc_210 @ 0xad368c
  enterStateSurferSurfingToWalking() {
    const selfRef = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(selfRef, "onSurfToWalkAnimCompleted");
    return this.resolvePlayOneShotCheck(delegate);
  }

  // vfunc_211 @ 0xad3a2c
  updateStateSurferSurfingToWalking() {}

  // vfunc_212 @ 0xad3a30
  exitStateSurferSurfingToWalking() {}
}

RtClassRegistry.registerOopClass("ZombieBeachSurfer", ZombieBeachSurfer, "Zombie", ZombieBeachSurfer.binaryMetadata);
export default ZombieBeachSurfer;
