/**
 * PlantGrimrose.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGrimrose.
 * RTTI Inheritance: PlantGrimrose -> PlantStatefulFramework -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243d108 (221 virtual slots)
 * Bound Solstice Entities: grimrose
 */
import { PropertySheetBase, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantStatefulFramework } from "./PlantStatefulFramework.mjs";

export class GrimroseProps extends PropertySheetBase {
  constructor() {
    super();
    this.MaxPlantfoodKills = 1; // +0x1c4
    this.NumTimesToActivateWhenNotPowered = 1; // +0x1c8
    this.NumTimesToActivateWhenPowered = 3; // +0x1cc
    this.ShadowStretcherProps = null; // +0x1d0
    this.ZombieDeathExcludeList = []; // +0x2a8
    this.SlapDamage = 200.0; // +0x2c0
  }
}

export class PlantGrimrose extends PlantStatefulFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243d108",
    virtualSlotCount: 221,
    rttiChain: ["PlantGrimrose", "PlantStatefulFramework", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["grimrose"],
    referencedClipsAndEvents: ["PlantAnimRig_Grimrose", "onAnimStoppedCallback", "use_action"],
  });

  constructor(plant) {
    super(plant);
    this.m_stateId = 4; // +0x10
    this.m_previouslyTargetedZombiesForPF = new Set(); // +0xf0 (+240)
    this.m_shadowStretcher = null; // +0x108 (+264)
    this.m_targettedZombie = null; // +0x110 (+272)
    this.m_lastOpenedShadowPortal = null; // +0x118 (+280)
    this.m_numTimesActivated = 0; // +0x120
  }

  // sub_ea0724 @ 0xea0724: resolve GrimroseProps from Plant (+312)
  resolveResolveGrimrosePropsPlant() {
    const p = this.m_plant;
    const b = p && p.m_board;
    if (b && p && typeof b._h4_getPlantTierProps === "function") {
      return b._h4_getPlantTierProps(p) || {};
    }
    return (p && p.m_props) || {};
  }

  // sub_127bbdc @ 0x127bbdc: check if plant is shadow-powered (+0x198 -> +0xb / +0xc)
  updateDusklobberInternal() {
    const p = this.m_plant;
    return Boolean(p && (p.shadowPowered || p.m_isShadowPowered));
  }

  // sub_5d8abc @ 0x5d8abc: check RtWeakPtr validity
  resolveWeakPtr(ref) {
    return Boolean(ref && !ref.dead && !ref.removed && !ref.closed);
  }

  // sub_ea088c @ 0xea088c: sync PlantAnimRig_Grimrose powered/unpowered layer visibility and active petals
  resolveSyncPlantAnimRigGrimrose() {
    const p = this.m_plant;
    const powered = this.updateDusklobberInternal();
    const rig = p && (typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig);
    if (rig) {
      rig.m_rigClass = "PlantAnimRig_Grimrose";
      rig.m_isPowered = powered;
      rig.m_numTimesActivated = this.m_numTimesActivated | 0;
    }
    return powered ? 1 : 0;
  }

  // sub_ca66cc @ 0xca66cc: transition PlantStatefulFramework state machine and sync Plant::m_state (+0x9c)
  invokeState(nextState, force = 0) {
    const targetState = nextState | 0;
    const prev = this.m_stateId | 0;
    this.m_stateId = targetState;
    if (this.m_plant) {
      this.m_plant.m_state = targetState;
    }
    if (prev === targetState && !force) {
      return 0;
    }
    if (targetState === 4) this.enterStateIdle();
    else if (targetState === 11) this.enterStateGrimroseBeginAttacking();
    else if (targetState === 12) this.enterStateGrimroseAttacking();
    else if (targetState === 13) this.enterStateGrimroseWaitingForAttackTOFinish();
    else if (targetState === 14) this.enterStateGrimroseEndAttacking();
    else if (targetState === 15) this.enterStateGrimroseFadeAway();
    else if (targetState === 16) this.enterStateGrimrosePlantfoodBegin();
    else if (targetState === 17) this.enterStateGrimrosePlantfoodSeekTONextTarget();
    else if (targetState === 18) this.enterStateGrimrosePlantfoodWaitForLastPortalTOClose();
    else if (targetState === 19) this.enterStateGrimrosePlantfoodEnd();
    return 1;
  }

  // sub_ea0bdc @ 0xea0bdc: check if zombie is in ZombieDeathExcludeList or Gargantuar/Mech/Zomboss (slap-only instead of swallow)
  resolveCheckZombieZombieDeathExcludeList(zombie) {
    if (!zombie) return true;
    const props = this.resolveResolveGrimrosePropsPlant();
    const exclude = Array.isArray(props.ZombieDeathExcludeList) ? props.ZombieDeathExcludeList : [];
    const typeName = String(zombie.id || zombie.typeName || "");
    if (typeName && exclude.includes(typeName)) {
      return true;
    }
    return Boolean(
      zombie.isGargantuar ||
      zombie.isBoss ||
      zombie.isMech ||
      (typeof zombie.isHeavyGargantuar === "function" && zombie.isHeavyGargantuar())
    );
  }

  // sub_ea0b20 @ 0xea0b20: check whether a candidate Zombie can be targeted by Grimrose
  resolveCheckWhetherCandidate(zombie) {
    if (!zombie || zombie.dead || zombie.dying || (typeof zombie.hp === "number" && zombie.hp <= 0)) {
      return 0;
    }
    if (zombie.flying || Number(zombie.zHeight || 0) > 0) {
      return 0;
    }
    if (zombie.hypnotized || (typeof zombie.isPlantTeamZomboid === "function" && zombie.isPlantTeamZomboid())) {
      return 0;
    }
    const gridCol = Math.floor((Number(zombie.x || 200) - 200) / 64);
    if (gridCol < 0 || gridCol >= 9) {
      return 0;
    }
    return 1;
  }

  // sub_ea0ed0 @ 0xea0ed0: find best target zombie (whole board sorted by maxHp+armor when fullBoard=true, else plant lane)
  resolveFindBestTarget(fullBoard = false) {
    const p = this.m_plant;
    const b = p && p.m_board;
    if (!p || !b || !Array.isArray(b.zombies)) {
      return null;
    }
    const candidates = [];
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!this.resolveCheckWhetherCandidate(z)) continue;
      if (!fullBoard && z.row !== p.row) continue;
      if (fullBoard && this.m_previouslyTargetedZombiesForPF.has(z)) continue;
      candidates.push(z);
    }
    if (candidates.length === 0) {
      return null;
    }
    candidates.sort((a, zB) => {
      const aEx = this.resolveCheckZombieZombieDeathExcludeList(a);
      const bEx = this.resolveCheckZombieZombieDeathExcludeList(zB);
      const aScore = aEx ? -1 : ((Number(a.maxHp || a.hp || 0) + Number(a.armorHp || 0)) | 0);
      const bScore = bEx ? -1 : ((Number(zB.maxHp || zB.hp || 0) + Number(zB.armorHp || 0)) | 0);
      return bScore - aScore;
    });
    return candidates[0] || null;
  }

  // sub_ea1400 @ 0xea1400: validate current m_targettedZombie (+272) or acquire a new one via _sub_ea0ed0
  resolveValidateCurrentTargettedZombie() {
    if (!this.resolveCheckWhetherCandidate(this.m_targettedZombie)) {
      const inPf = Boolean(this.isPlayingPlantFood() || (this.m_stateId >= 16 && this.m_stateId <= 19));
      this.m_targettedZombie = this.resolveFindBestTarget(inPf);
    }
    return this.resolveCheckWhetherCandidate(this.m_targettedZombie) ? 1 : 0;
  }

  // sub_ea1608 @ 0xea1608: create ComponentVisualStretcher ("shadow_stretcher") initialized with ShadowStretcherProps (+464)
  resolveCreateComponentVisualStretcherShadow() {
    const p = this.m_plant;
    const startX = Number((p && p.worldX) || 0);
    const startY = Number((p && p.worldY) || 0);
    this.m_shadowStretcher = {
      name: "shadow_stretcher",
      startX,
      startY,
      endX: startX,
      endY: startY,
      curDist: 0.0,
      dirSign: 1.0,
      active: true,
      dead: false,
    };
    return this.m_shadowStretcher;
  }

  // sub_ea18dc @ 0xea18dc: extend m_shadowStretcher (+264) toward m_targettedZombie (+272) + (20.0, 0.0)
  resolveExtendShadowStretcherToward(_initialOffset = 0.0) {
    const st = this.m_shadowStretcher;
    const target = this.m_targettedZombie;
    if (!st || !target) return 0;
    const tx = Number(target.x || 0) + 20.0;
    const ty = Number(target.y || 0);
    st.endX = tx;
    st.endY = ty;
    st.dirSign = 1.0;
    st.active = true;
    st.curDist = Math.hypot(tx - st.startX, ty - st.startY);
    return 1;
  }

  // sub_8e09e4 @ 0x8e09e4: update ComponentVisualStretcher target endpoint
  updateComponentVisualStretcherTargetEndpoint(stretcher, targetX, targetY) {
    if (!stretcher || !stretcher.active) return 0;
    stretcher.endX = Number(targetX);
    stretcher.endY = Number(targetY);
    const dist = Math.hypot(stretcher.endX - stretcher.startX, stretcher.endY - stretcher.startY);
    stretcher.curDist = Math.max(stretcher.curDist, dist);
    return 1;
  }

  // sub_8e0764 @ 0x8e0764: check whether ComponentVisualStretcher reached target (dirSign > 0) or finished retracting (dirSign <= 0)
  checkWhetherComponentVisualStretcherReached(stretcher) {
    if (!stretcher) return 1;
    const dist = Math.hypot(stretcher.endX - stretcher.startX, stretcher.endY - stretcher.startY);
    return stretcher.dirSign > 0.0 ? (stretcher.curDist >= dist ? 1 : 0) : (stretcher.curDist <= 0.0 ? 1 : 0);
  }

  // sub_ea1ad4 @ 0xea1ad4: reverse ComponentVisualStretcher to retract back to origin (sub_8e08ec)
  resolveReverseComponentVisualStretcherRetract() {
    if (!this.resolveWeakPtr(this.m_shadowStretcher)) {
      return 0;
    }
    this.m_shadowStretcher.dirSign = -1.0;
    this.m_shadowStretcher.curDist = 0.0;
    return 1;
  }

  // sub_ea1d7c @ 0xea1d7c: detach and destroy ComponentVisualStretcher (+264)
  resolveDetachDestroyComponentVisualStretcher() {
    if (this.resolveWeakPtr(this.m_shadowStretcher)) {
      this.m_shadowStretcher.active = false;
      this.m_shadowStretcher.dead = true;
      this.m_shadowStretcher = null;
      return 1;
    }
    return 0;
  }

  // sub_ea1ea4 @ 0xea1ea4: spawn PlantGrimroseTentacle to swallow zombie (sub_ea2230) or slap excluded/Gargantuar (sub_ea2130)
  resolveSpawnPlantGrimroseTentacleSwallow(targetZombie) {
    if (!targetZombie) return 0;
    const props = this.resolveResolveGrimrosePropsPlant();
    const slapOnly = this.resolveCheckZombieZombieDeathExcludeList(targetZombie);
    if (slapOnly) {
      const slapDmg = Math.max(0.0, Number(props.SlapDamage ?? 200.0));
      if (typeof targetZombie.hp === "number") {
        targetZombie.hp = Math.max(0, targetZombie.hp - slapDmg);
      }
    } else {
      targetZombie.hp = 0;
      targetZombie.dead = true;
    }
    this.m_lastOpenedShadowPortal = {
      target: targetZombie,
      slapOnly,
      closed: true,
    };
    return 1;
  }

  // Shared helper for PlantAnimRig_Grimrose one-shot clip binding with "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc)
  // sub_ca6674 @ 0xca6674: base PlantStatefulFramework::vfunc_36 state machine step
  invokeBaseUpdatePlantAbility(board = null, dt = undefined) {
    if (typeof super.updatePlantAbility === "function") {
      return super.updatePlantAbility(board, dt);
    }
    return false;
  }

  // sub_7c8834 @ 0x7c8834: base PlantFramework::vfunc_41 activate Plant Food
  invokeBaseActivatePlantFood() {
    if (this.m_plant) this.m_plant.inPlantFood = true;
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: base PlantFramework::vfunc_42 end Plant Food
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return 0;
  }

  // sub_1271f48 @ 0x1271f48: Plant::m_isUntargetableLow (+0x128) check
  updateBoomFlowerInternal(plant = null) {
    const p = plant || this.m_plant;
    return Boolean(p && (p.m_isUntargetableLow_0x128 || p.hiding)) ? 1 : 0;
  }

  // sub_14d90e4 @ 0x14d90e4: RtWeakPtr default null initializer
  createWeakPtrHandle(outRef = null) {
    const ref = outRef && typeof outRef === "object" ? outRef : { handle: 0 };
    ref.handle = 0;
    ref.target = null;
    return ref;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init from source
  wrapWeakPtr(src = null) {
    return { handle: src ? 1 : 0, target: src };
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign
  assignWeakPtr(dst, src) {
    const res = src || null;
    if (dst && typeof dst === "object") {
      dst.target = res && "target" in res ? res.target : res;
    }
    return res;
  }

  // sub_6fdddc @ 0x6fdddc: Sexy::Delegate1 callback descriptor initializer
  bindAnimCallbackDelegate(target = null, callbackName = "") {
    return {
      weakPtr: this.wrapWeakPtr(target),
      callbackName: String(callbackName || ""),
      active: Boolean(target && callbackName),
    };
  }

  // sub_102b3cc @ 0x102b3cc: clear std::set<RtWeakPtr> of PF targets
  resolveCcClearSet(targetSet) {
    if (targetSet && typeof targetSet.clear === "function") {
      targetSet.clear();
    }
    return targetSet;
  }

  // sub_1039254 @ 0x1039254: insert target RtWeakPtr into PF target set
  resolveInsertTargetRtWeakPtr(targetSet, target) {
    if (targetSet && typeof targetSet.add === "function" && target) {
      targetSet.add(target);
    }
    return targetSet;
  }

  // sub_1273244 @ 0x1273244: Plant::Kill / mark plant dead
  destroyOwningPlant(plant = null, _flags = 0) {
    const p = plant || this.m_plant;
    if (p) {
      p.hp = 0;
      p.m_isDead = true;
    }
    return 1;
  }

  // sub_8e075c @ 0x8e075c: stretcher endpoint hook (matches 1-insn ret @ 0x8e075c)
  resolveStretcherEndpointHook() {
    return undefined;
  }

  _playGrimroseRigClip(clipName, helperAddrTag) {
    const p = this.m_plant;
    const rig = p && (typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig);
    if (rig) {
      rig.m_rigClass = "PlantAnimRig_Grimrose";
      rig.m_activeClip = clipName;
      rig.m_onAnimStoppedCallback = "onAnimStoppedCallback";
      rig.m_onAnimStoppedDelegate = this.bindAnimCallbackDelegate(this, "onAnimStoppedCallback");
      rig.m_lastHelperTag = helperAddrTag;
    }
    return 1;
  }

  // sub_ea34b4 @ 0xea34b4: play "attack_start" on PlantAnimRig_Grimrose
  resolvePlayAttackStart() {
    return this._playGrimroseRigClip("attack_start", "resolvePlayAttackStart");
  }

  // sub_ea38dc @ 0xea38dc: play "attack_loop" on PlantAnimRig_Grimrose
  resolvePlayAttackLoop() {
    return this._playGrimroseRigClip("attack_loop", "resolvePlayAttackLoop");
  }

  // sub_ea4378 @ 0xea4378: play "attack_end" on PlantAnimRig_Grimrose
  resolvePlayAttackEnd() {
    return this._playGrimroseRigClip("attack_end", "resolvePlayAttackEnd");
  }

  // sub_ea4ccc @ 0xea4ccc: play "disappear" on PlantAnimRig_Grimrose
  resolvePlayDisappearPlantAnimRig() {
    return this._playGrimroseRigClip("disappear", "resolvePlayDisappearPlantAnimRig");
  }

  // sub_ea50b4 @ 0xea50b4: play "plantfood_start" on PlantAnimRig_Grimrose
  resolvePlayPlantfoodStart() {
    return this._playGrimroseRigClip("plantfood_start", "resolvePlayPlantfoodStart");
  }

  // sub_ea554c @ 0xea554c: play "plantfood_loop" on PlantAnimRig_Grimrose
  resolvePlayPlantfoodLoop() {
    return this._playGrimroseRigClip("plantfood_loop", "resolvePlayPlantfoodLoop");
  }

  // sub_ea6014 @ 0xea6014: play "plantfood_end" on PlantAnimRig_Grimrose
  resolvePlayPlantfoodEnd() {
    return this._playGrimroseRigClip("plantfood_end", "resolvePlayPlantfoodEnd");
  }

  // vfunc_7 @ 0xea0658
  // Resets m_numTimesActivated = 0, copies GrimroseProps (sub_ea0724) activation counts onto PlantAnimRig_Grimrose,
  // enters STATE_IDLE (4) via sub_ca66cc, and refreshes powered rig layers via sub_ea088c.
  initPlantFramework() {
    this.m_numTimesActivated = 0;
    const props = this.resolveResolveGrimrosePropsPlant();
    const p = this.m_plant;
    const rig = p && (typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig);
    if (rig) {
      rig.m_rigClass = "PlantAnimRig_Grimrose";
      rig.m_numTimesToActivateUnpowered = Number(props.NumTimesToActivateWhenNotPowered ?? 1) | 0;
      rig.m_numTimesToActivatePowered = Number(props.NumTimesToActivateWhenPowered ?? 3) | 0;
    }
    this.invokeState(4, 0);
    return this.resolveSyncPlantAnimRigGrimrose();
  }

  // vfunc_36 @ 0xea0e00
  // Steps PlantStatefulFramework::vfunc_36 (sub_ca6674) and refreshes PlantAnimRig_Grimrose powered layers (sub_ea088c).
  // Returns false when ticked from BoardUpdate so vfunc_20_Update (_w6b_stepGrimrose) executes normally.
  updatePlantAbility(board = null, dt = undefined) {
    this.invokeBaseUpdatePlantAbility(board, dt);
    this.resolveSyncPlantAnimRigGrimrose();
    if (typeof dt === "number") {
      return false;
    }
    return false;
  }

  // vfunc_37 @ 0xea1364
  isAttackCooldownReady() {
    const p = this.m_plant;
    const st = Number((p && p.m_state) ?? this.m_stateId ?? 4) >>> 0;
    return st < 16 ? 1 : 0;
  }

  // vfunc_40 @ 0xea0e24
  // Checks vfunc_37 and !vfunc_39, then verifies at least one board-wide target zombie exists via sub_ea0ed0 / sub_5d8abc.
  isInstantOrSingleUsePlant() {
    if (!this.isAttackCooldownReady() || this.isPlayingPlantFood()) {
      return 0;
    }
    const candidate = this.resolveFindBestTarget(true);
    return this.resolveWeakPtr(candidate) ? 1 : 0;
  }

  // vfunc_41 @ 0xea1338
  // Calls base PlantFramework_vfunc_41_0x7c8834 and enters GRIMROSE_PLANTFOOD_BEGIN (16) via sub_ca66cc,
  // while preserving full 60FPS Plant Food clip sequence and grimrosePfState when ctx is supplied.
  activatePlantFood(board = null, ctx = null) {
    this.invokeBaseActivatePlantFood();
    this.invokeState(16, 0);
    if (!ctx) {
      return 1;
    }
    const { p, pam, rigApi, tierProps } = ctx;
    const maxPfKills = Math.max(1, Number(tierProps.MaxPlantfoodKills ?? 6));
    const stDurGr = (rigApi && pam && pam.clips && pam.clips.plantfood_start && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_start", 24.0 / 30.0)
      : (24.0 / 30.0);
    const oneLoopGr = (rigApi && pam && pam.clips && pam.clips.plantfood_loop && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_loop", 5.0 / 30.0)
      : (5.0 / 30.0);
    const enDurGr = (rigApi && pam && pam.clips && pam.clips.plantfood_end && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_end", 30.0 / 30.0)
      : (30.0 / 30.0);
    const loopSpanGr = Math.max(0.8, Number(tierProps.PlantFoodDurationSeconds ?? 2.0) - stDurGr);
    p.grimroseDragState = null;
    p.hiding = false;
    p._pfClipSeq = [
      { clip: "plantfood_start", dur: stDurGr, loop: false },
      { clip: "plantfood_loop", dur: loopSpanGr, loop: true, oneLoopDur: oneLoopGr },
      { clip: "plantfood_end", dur: enDurGr, loop: false },
    ];
    p.pfTimer = stDurGr + loopSpanGr + enDurGr;
    p.pfElapsed = 0;
    p.grimrosePfState = {
      remainingKills: maxPfKills,
      stepTimer: stDurGr,
      hitSet: new Set(),
    };
    return true;
  }

  // vfunc_42 @ 0xea1378
  // Calls base PlantFramework_vfunc_42_0x7c8cc4 and returns to STATE_IDLE (4) via sub_ca66cc.
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    return this.invokeState(4, 0);
  }

  // vfunc_61 @ 0xea13a4
  canBeDamagedByZombies() {
    return this.isPlantUntargetableLow() ? 0 : 1;
  }

  // vfunc_76 @ 0x1019498
  canFireWeaponAction() {
    return 0;
  }

  // vfunc_87 @ 0xea13d0
  // Untargetable during states 11, 12, 14, 15 (mask 27 = 0b11011), else delegates to base sub_1271f48.
  isPlantUntargetableLow() {
    const p = this.m_plant;
    const st = Number((p && p.m_state) ?? this.m_stateId ?? 4) | 0;
    const rel = st - 11;
    if (rel >= 0 && rel < 5 && ((27 >>> rel) & 1) !== 0) {
      return 1;
    }
    return this.updateBoomFlowerInternal(p);
  }

  // vfunc_102 @ 0xea13c8
  onBoardGridChanged() {
    return this.resolveSyncPlantAnimRigGrimrose();
  }

  // vfunc_103 @ 0xea13cc
  refreshNeighborLinks() {
    return this.resolveSyncPlantAnimRigGrimrose();
  }

  // vfunc_110 @ 0xea0b1c
  canTriggerAbilityNow(targetZombie = null) {
    return this.resolveCheckWhetherCandidate(targetZombie);
  }

  // vfunc_141 @ 0xea3208
  // Resets m_targettedZombie (sub_14d90e4, sub_14d91c8), clears m_previouslyTargetedZombiesForPF (sub_102b3cc), and plays rig idle.
  enterStateIdle() {
    this.m_targettedZombie = this.assignWeakPtr({}, this.createWeakPtrHandle()).target;
    this.resolveCcClearSet(this.m_previouslyTargetedZombiesForPF);
    const p = this.m_plant;
    const rig = p && (typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig);
    if (rig) {
      rig.m_activeClip = "idle";
    }
    return 1;
  }

  // vfunc_142 @ 0xea32a8
  // Checks _sub_ea1400 for a valid target; when found, enters GRIMROSE_BEGIN_ATTACKING (11) via sub_ca66cc.
  updateStateIdle() {
    if (this.resolveValidateCurrentTargettedZombie()) {
      return this.invokeState(11, 0);
    }
    return 0;
  }

  // vfunc_176 @ 0xea32e4
  // Binds "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc) on "PlantAnimRig_Grimrose" and plays "attack_start" (sub_ea34b4).
  enterStateGrimroseBeginAttacking() {
    return this.resolvePlayAttackStart();
  }

  // vfunc_177 @ 0xea36b4
  updateStateGrimroseBeginAttacking() {}

  // vfunc_178 @ 0xea36b8
  exitStateGrimroseBeginAttacking() {}

  // vfunc_179 @ 0xea36bc
  vfunc_179() {
    const nextState = this.resolveValidateCurrentTargettedZombie() ? 12 : 14;
    return this.invokeState(nextState, 0);
  }

  // vfunc_180 @ 0xea36f4
  vfunc_180() {}

  // vfunc_181 @ 0xea36f8
  // Plays "attack_loop" on "PlantAnimRig_Grimrose" with "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc, sub_ea38dc),
  // creates shadow stretcher (sub_ea1608), and begins stretching toward target (sub_ea18dc).
  enterStateGrimroseAttacking() {
    this.resolvePlayAttackLoop();
    this.resolveCreateComponentVisualStretcherShadow();
    return this.resolveExtendShadowStretcherToward(0.0);
  }

  // vfunc_182 @ 0xea3ad8
  // Tracks m_targettedZombie (sub_ea0b20 -> sub_8e09e4); on reach (sub_8e0764), spawns tentacle (sub_ea1ea4),
  // increments m_numTimesActivated, resets target (sub_14d90e4, sub_14d91c8), and enters state 13 (sub_ca66cc).
  updateStateGrimroseAttacking() {
    if (!this.resolveCheckWhetherCandidate(this.m_targettedZombie)) {
      return this.invokeState(14, 0);
    }
    const target = this.m_targettedZombie;
    this.updateComponentVisualStretcherTargetEndpoint(this.m_shadowStretcher, Number(target.x || 0) + 20.0, Number(target.y || 0));
    if (this.checkWhetherComponentVisualStretcherReached(this.m_shadowStretcher)) {
      this.resolveSpawnPlantGrimroseTentacleSwallow(target);
      this.m_numTimesActivated = (this.m_numTimesActivated | 0) + 1;
      this.m_targettedZombie = this.assignWeakPtr({}, this.createWeakPtrHandle()).target;
      return this.invokeState(13, 0);
    }
    return 0;
  }

  // vfunc_183 @ 0xea3dac
  exitStateGrimroseAttacking() {}

  // vfunc_184 @ 0xea3db0
  // Re-triggers "attack_loop" on "PlantAnimRig_Grimrose" with "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc, sub_ea38dc).
  vfunc_184() {
    return this.resolvePlayAttackLoop();
  }

  // vfunc_185 @ 0xea3f80
  vfunc_185() {}

  // vfunc_186 @ 0xea3f84
  enterStateGrimroseWaitingForAttackTOFinish() {}

  // vfunc_187 @ 0xea3f88
  // Waits until m_lastOpenedShadowPortal (+280) closes (sub_5d8abc), then enters state 14 via sub_ca66cc.
  updateStateGrimroseWaitingForAttackTOFinish() {
    if (this.resolveWeakPtr(this.m_lastOpenedShadowPortal)) {
      return 1;
    }
    return this.invokeState(14, 0);
  }

  // vfunc_188 @ 0xea3fc8
  exitStateGrimroseWaitingForAttackTOFinish() {}

  // vfunc_189 @ 0xea3fcc
  // Re-triggers "attack_loop" on "PlantAnimRig_Grimrose" with "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc, sub_ea38dc).
  vfunc_189() {
    return this.resolvePlayAttackLoop();
  }

  // vfunc_190 @ 0xea419c
  vfunc_190() {}

  // vfunc_191 @ 0xea41a0
  // Retracts m_shadowStretcher (sub_ea1ad4); if none active, plays "attack_end" on "PlantAnimRig_Grimrose" with "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc, sub_ea4378).
  enterStateGrimroseEndAttacking() {
    if (!this.resolveReverseComponentVisualStretcherRetract()) {
      return this.resolvePlayAttackEnd();
    }
    return 1;
  }

  // vfunc_192 @ 0xea4574
  // When m_shadowStretcher (sub_5d8abc) finishes retracting (sub_8e0764), destroys stretcher (sub_ea1d7c) and plays "attack_end" (sub_14d90fc, sub_6fdddc, sub_ea4378).
  updateStateGrimroseEndAttacking() {
    if (this.resolveWeakPtr(this.m_shadowStretcher) && this.checkWhetherComponentVisualStretcherReached(this.m_shadowStretcher)) {
      this.resolveDetachDestroyComponentVisualStretcher();
      return this.resolvePlayAttackEnd();
    }
    return 0;
  }

  // vfunc_193 @ 0xea47cc
  exitStateGrimroseEndAttacking() {}

  // vfunc_194 @ 0xea47d0
  // Loops "attack_loop" (sub_14d90fc, sub_6fdddc, sub_ea38dc) on "PlantAnimRig_Grimrose" while stretcher is active (sub_5d8abc);
  // otherwise compares m_numTimesActivated against GrimroseProps (sub_ea0724) powered/unpowered charge cap (sub_127bbdc) and enters 4 or 15 (sub_ca66cc).
  vfunc_194() {
    if (this.resolveWeakPtr(this.m_shadowStretcher)) {
      return this.resolvePlayAttackLoop();
    }
    const props = this.resolveResolveGrimrosePropsPlant();
    const powered = this.updateDusklobberInternal();
    const maxActivations = Number(powered ? (props.NumTimesToActivateWhenPowered ?? 3) : (props.NumTimesToActivateWhenNotPowered ?? 1)) | 0;
    const nextState = (this.m_numTimesActivated | 0) < maxActivations ? 4 : 15;
    return this.invokeState(nextState, 0);
  }

  // vfunc_195 @ 0xea4a00
  // On "use_action", updates "PlantAnimRig_Grimrose" petal count (+0x470 = m_numTimesActivated) and calls sub_ea088c.
  vfunc_195(eventName = "") {
    if (String(eventName || "") !== "use_action") {
      return 0;
    }
    const p = this.m_plant;
    const rig = p && (typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig);
    if (rig) {
      rig.m_rigClass = "PlantAnimRig_Grimrose";
      rig.m_numTimesActivated = this.m_numTimesActivated | 0;
    }
    return this.resolveSyncPlantAnimRigGrimrose();
  }

  // vfunc_196 @ 0xea4afc
  // Plays "disappear" on "PlantAnimRig_Grimrose" with "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc, sub_ea4ccc).
  enterStateGrimroseFadeAway() {
    return this.resolvePlayDisappearPlantAnimRig();
  }

  // vfunc_197 @ 0xea4ec4
  updateStateGrimroseFadeAway() {}

  // vfunc_198 @ 0xea4ec8
  exitStateGrimroseFadeAway() {}

  // vfunc_199 @ 0xea4ecc
  // Removes exhausted Grimrose plant from board via sub_1273244(m_plant, 0x800000000, 0).
  vfunc_199() {
    return this.destroyOwningPlant(this.m_plant, 0x800000000);
  }

  // vfunc_200 @ 0xea4edc
  vfunc_200() {}

  // vfunc_201 @ 0xea4ee0
  // Destroys any active stretcher (sub_ea1d7c) and plays "plantfood_start" on "PlantAnimRig_Grimrose" with "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc, sub_ea50b4).
  enterStateGrimrosePlantfoodBegin() {
    this.resolveDetachDestroyComponentVisualStretcher();
    return this.resolvePlayPlantfoodStart();
  }

  // vfunc_202 @ 0xea52ac
  updateStateGrimrosePlantfoodBegin() {}

  // vfunc_203 @ 0xea52b0
  exitStateGrimrosePlantfoodBegin() {}

  // vfunc_204 @ 0xea52b4
  vfunc_204() {
    const nextState = this.resolveValidateCurrentTargettedZombie() ? 17 : 19;
    return this.invokeState(nextState, 0);
  }

  // vfunc_205 @ 0xea52ec
  vfunc_205() {}

  // vfunc_206 @ 0xea52f0
  // Ensures m_shadowStretcher exists (sub_5d8abc -> sub_ea1608) and plays "plantfood_loop" on "PlantAnimRig_Grimrose" with
  // "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc, sub_ea554c), then queries stretcher endpoint (sub_8e075c) and stretches to target (sub_ea18dc).
  enterStateGrimrosePlantfoodSeekTONextTarget() {
    if (!this.resolveWeakPtr(this.m_shadowStretcher)) {
      this.resolveCreateComponentVisualStretcherShadow();
      this.resolvePlayPlantfoodLoop();
    }
    this.resolveStretcherEndpointHook();
    return this.resolveExtendShadowStretcherToward(0.0);
  }

  // vfunc_207 @ 0xea5744
  // Updates PF seeker stretcher (sub_ea0b20, sub_8e09e4); on reach (sub_8e0764), spawns tentacle (sub_ea1ea4), records target in
  // m_previouslyTargetedZombiesForPF (sub_1039254), clears m_targettedZombie (sub_14d90e4, sub_14d91c8), checks MaxPlantfoodKills
  // (sub_ea0724), and either seeks next target (sub_ea1400 -> state 17) or waits for portal close (state 18) via sub_ca66cc.
  updateStateGrimrosePlantfoodSeekTONextTarget() {
    if (this.resolveCheckWhetherCandidate(this.m_targettedZombie)) {
      const target = this.m_targettedZombie;
      this.updateComponentVisualStretcherTargetEndpoint(this.m_shadowStretcher, Number(target.x || 0) + 20.0, Number(target.y || 0));
      if (!this.checkWhetherComponentVisualStretcherReached(this.m_shadowStretcher)) {
        return 0;
      }
      this.resolveSpawnPlantGrimroseTentacleSwallow(target);
      this.resolveInsertTargetRtWeakPtr(this.m_previouslyTargetedZombiesForPF, target);
      this.m_targettedZombie = this.assignWeakPtr({}, this.createWeakPtrHandle()).target;
      const props = this.resolveResolveGrimrosePropsPlant();
      const maxPfKills = Math.max(1, Number(props.MaxPlantfoodKills ?? 1) | 0);
      if (this.m_previouslyTargetedZombiesForPF.size < maxPfKills && this.resolveValidateCurrentTargettedZombie()) {
        return this.invokeState(17, 1);
      }
    }
    return this.invokeState(18, 0);
  }

  // vfunc_208 @ 0xea5a48
  exitStateGrimrosePlantfoodSeekTONextTarget() {}

  // vfunc_209 @ 0xea5a4c
  // Re-loops "plantfood_loop" on "PlantAnimRig_Grimrose" with "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc, sub_ea554c).
  vfunc_209() {
    return this.resolvePlayPlantfoodLoop();
  }

  // vfunc_210 @ 0xea5c1c
  vfunc_210() {}

  // vfunc_211 @ 0xea5c20
  enterStateGrimrosePlantfoodWaitForLastPortalTOClose() {}

  // vfunc_212 @ 0xea5c24
  updateStateGrimrosePlantfoodWaitForLastPortalTOClose() {
    if (this.resolveWeakPtr(this.m_lastOpenedShadowPortal)) {
      return 1;
    }
    return this.invokeState(19, 0);
  }

  // vfunc_213 @ 0xea5c64
  exitStateGrimrosePlantfoodWaitForLastPortalTOClose() {}

  // vfunc_214 @ 0xea5c68
  // Re-loops "plantfood_loop" on "PlantAnimRig_Grimrose" with "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc, sub_ea554c).
  vfunc_214() {
    return this.resolvePlayPlantfoodLoop();
  }

  // vfunc_215 @ 0xea5e38
  vfunc_215() {}

  // vfunc_216 @ 0xea5e3c
  // Retracts m_shadowStretcher (sub_ea1ad4); if none active, plays "plantfood_end" on "PlantAnimRig_Grimrose" with "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc, sub_ea6014).
  enterStateGrimrosePlantfoodEnd() {
    if (!this.resolveReverseComponentVisualStretcherRetract()) {
      return this.resolvePlayPlantfoodEnd();
    }
    return 1;
  }

  // vfunc_217 @ 0xea6210
  // When m_shadowStretcher (sub_5d8abc) finishes retracting (sub_8e0764), destroys stretcher (sub_ea1d7c) and plays "plantfood_end" (sub_14d90fc, sub_6fdddc, sub_ea6014).
  updateStateGrimrosePlantfoodEnd() {
    if (this.resolveWeakPtr(this.m_shadowStretcher) && this.checkWhetherComponentVisualStretcherReached(this.m_shadowStretcher)) {
      this.resolveDetachDestroyComponentVisualStretcher();
      return this.resolvePlayPlantfoodEnd();
    }
    return 0;
  }

  // vfunc_218 @ 0xea6468
  exitStateGrimrosePlantfoodEnd() {}

  // vfunc_219 @ 0xea646c
  // Loops "plantfood_loop" (sub_14d90fc, sub_6fdddc, sub_ea554c) on "PlantAnimRig_Grimrose" while stretcher is active (sub_5d8abc);
  // otherwise finishes Plant Food via onPlantFoodEnded (vfunc_42).
  vfunc_219() {
    if (this.resolveWeakPtr(this.m_shadowStretcher)) {
      return this.resolvePlayPlantfoodLoop();
    }
    return this.onPlantFoodEnded();
  }

  // vfunc_220 @ 0xea665c
  vfunc_220() {}

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, prof, tierProps, fwChain } = ctx;
    if (board._h2_hasItem(fwChain, "PlantGrimrose")) {
      if (board._w6b_stepGrimrose(p, prof, tierProps, dt)) {
        return "continue";
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantGrimrose", PlantGrimrose, "PlantStatefulFramework", PlantGrimrose.binaryMetadata);
export default PlantGrimrose;
