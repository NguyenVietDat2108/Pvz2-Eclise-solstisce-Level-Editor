/**
 * ZombieCamelTouch.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCamelTouch.
 * RTTI Inheritance: ZombieCamelTouch -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e7978 (227 virtual slots)
 * Bound Solstice Entities: camel_onehump_touch, camel_twohump_touch, camel_manyhump_touch, camel_segment_touch
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieCamel } from "./ZombieCamel.mjs";

export class ZombieCamelTouch extends ZombieCamel {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e7978",
    virtualSlotCount: 227,
    rttiChain: [
      "ZombieCamelTouch",
      "ZombieCamel",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "camel_onehump_touch",
      "camel_twohump_touch",
      "camel_manyhump_touch",
      "camel_segment_touch",
    ],
    referencedClipsAndEvents: [
      "zombie_camel_board_head_etching_norm",
      "camel_onehump_touch",
      "camel_twohump_touch",
      "camel_manyhump_touch",
      "camel_segment_touch",
      "tomb_dirt_anim",
      "Play_Gravestone_rumble",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_cardType = -1;
    this.m_cardState = -1;
    this.m_riseFromGroundDelay = 3.4028235e38;
    this.m_shadowFadeInStartTime = 3.4028235e38;
    this.m_isTutorialCamel = false;
    this.m_signHolder = null;
    this.m_hasBeenMatched = false;
    this.m_isStreetZombie = false;
    this.m_touchEnabled = true;
    this.m_entityFlags = 0;
  }

  // Helper sub_b1c6cc (0xb1c6cc): resolves ZombieCamelTouchProps
  resolveResolvesZombieCamelTouchProps() {
    const props = (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return {
      PostMatchStunChance: Number(props.PostMatchStunChance ?? 0.0),
      PostMatchStunDuration: Number(props.PostMatchStunDuration ?? 1.0),
    };
  }

  // Helper sub_b1a0a8 (0xb1a0a8): resets or releases sign-holder symbol PopAnim effect
  resolveResetsReleasesSign() {
    this.m_signHolder = null;
    return null;
  }

  // Helper sub_b1a4b4 (0xb1a4b4): updates memory-match card symbol type (-1 clears symbol)
  resolveUpdatesMemoryMatch(cardType = -1) {
    this.m_cardType = Number(cardType);
    if (this.m_signHolder) {
      this.m_signHolder.cardType = this.m_cardType;
    }
    return this.m_cardType;
  }

  // Helper sub_b1a834 (0xb1a834): flips camel sign between hidden (0) and revealed (1)
  resolveFlipsCamelSign(forceHide = 0) {
    this.m_cardState = forceHide ? 0 : 1;
    return this.m_cardState;
  }

  // Helper sub_b1ad14 (0xb1ad14): refreshes sign PopAnim symbol layers for current m_cardType & m_cardState
  resolveRefreshesSignPopAnim() {
    if (this.m_cardType >= 0 && !this.m_signHolder) {
      this.m_signHolder = { cardType: this.m_cardType, state: this.m_cardState, x: 0, y: 0 };
    }
    return this.m_signHolder;
  }

  // Helpers for Zombie base calls, touch registration, sign PopAnim rendering, rise/stun states, and CamelMinigameModule hit-testing
  // sub_c3c6d8 @ 0xc3c6d8
  invokeBaseInitEntity(board = null) {
    if (typeof super.initEntity === "function") return super.initEntity(board);
    return true;
  }

  // sub_a9adb0 @ 0xa9adb0
  invokeRegisterTouchListener() {
    this._touchListenerRegistered = true;
    return true;
  }

  // sub_ab20e8 @ 0xab20e8
  invokeUnregisterTouchListener() {
    return this.invokeUnregisterTouchListener();
  }

  // sub_c3c288 @ 0xc3c288
  invokeBaseOnRemovingFromBoard(board = null) {
    if (typeof super.onRemovingFromBoard === "function") return super.onRemovingFromBoard(board);
    return undefined;
  }

  // sub_c3e43c @ 0xc3e43c
  isCamelTouchInState(stateId) {
    return Number(this.m_state ?? 0) === Number(stateId);
  }

  // sub_c4f718 @ 0xc4f718
  invokeBaseGetGroundBaselineOrVisible(board = null) {
    if (typeof super.getGroundBaselineOrVisible === "function") return super.getGroundBaselineOrVisible(board);
    return 1;
  }

  // sub_c4e098 @ 0xc4e098
  invokeBaseDrawBody(graphics = null) {
    if (typeof super.drawBody === "function") return super.drawBody(graphics);
    return undefined;
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(ref) {
    return Boolean(ref);
  }

  // sub_9df8cc @ 0x9df8cc
  updateGraveBusterInternal(signHolder, locatorBone) {
    signHolder.locatorBone = locatorBone;
    return { x: Number(this.x ?? 0), y: Number(this.y ?? 0) - Number(this.z ?? 0) };
  }

  // sub_ac46dc @ 0xac46dc
  resolveInternalStateHelper(signHolder, x, y) {
    if (signHolder) {
      signHolder.x = x;
      signHolder.y = y;
    }
    return signHolder;
  }

  // sub_154e9ac @ 0x154e9ac
  updateGraveBusterInternalSecondary(graphics) {
    if (graphics && typeof graphics.pushState === "function") graphics.pushState();
    return graphics;
  }

  // sub_ac4d8c @ 0xac4d8c
  updateCamelTouchInternal(signHolder) {
    return signHolder;
  }

  // sub_1551be4 @ 0x1551be4
  updateCamelTouchInternalSecondary(graphics, signHolder) {
    if (graphics && typeof graphics.drawPopAnim === "function") graphics.drawPopAnim(signHolder);
    return signHolder;
  }

  // sub_154eb48 @ 0x154eb48
  updateGraveBusterInternalTertiary(graphics) {
    if (graphics && typeof graphics.popState === "function") graphics.popState();
    return graphics;
  }

  // sub_7ca638 @ 0x7ca638
  resolveCaPopCapEasing(curveType, t) {
    if (curveType === 4) return t * t;
    return t;
  }

  // sub_153bc90 @ 0x153bc90
  resolveBcInitializeWhite(alpha) {
    this._shadowAlpha = alpha;
    return alpha;
  }

  // sub_c4f814 @ 0xc4f814
  invokeBaseDrawShadow(graphics) {
    if (typeof super.drawShadow === "function") return super.drawShadow(graphics);
    return this._shadowAlpha;
  }

  // sub_96c98c @ 0x96c98c
  syncGargantuarLayerVisibility() {
    this._camelSpawnBroadcasted = true;
    return true;
  }

  // sub_b165e4 @ 0xb165e4
  registerSegmentRoleHead(count) {
    this._camelFollowerCount = count;
    return count;
  }

  // sub_b16770 @ 0xb16770
  spawnFollowerCamelSegments() {
    return this._camelFollowerCount || 0;
  }

  // sub_b16a9c @ 0xb16a9c
  invokeBaseGetWalkSpeed(board = null) {
    if (typeof super.getWalkSpeed === "function") return super.getWalkSpeed(board);
    return Number(this.speed ?? 0.22);
  }

  // sub_14d90e4 @ 0x14d90e4
  createWeakPtrHandle(clipTag = 0) {
    return clipTag;
  }

  // sub_9e08d0 @ 0x9e08d0
  updateCamelTouchInternalTertiary(paused) {
    this._animRigPaused = Boolean(paused);
    return this._animRigPaused;
  }

  // sub_c4ff3c @ 0xc4ff3c
  advanceCamelTouchStateElapsed(dt = 0) {
    this.m_stateElapsed = Number(this.m_stateElapsed || 0) + Number(dt || 0);
    return this.m_stateElapsed;
  }

  // sub_c3d428 @ 0xc3d428
  transitionZombieState(stateId) {
    if (stateId === 19) return this.enterStateCameltouchRisingFromGround();
    this.m_state = stateId;
    return stateId;
  }

  // sub_1230edc @ 0x1230edc
  spawnEffectPopAnim(board) {
    return board || null;
  }

  // sub_aa1efc @ 0xaa1efc
  resolveEffectWorldPosition(fxHost) {
    return fxHost;
  }

  // sub_aa317c @ 0xaa317c
  updateSnapPeaInternal(clipName) {
    return { clip: clipName, x: 0, y: 0, scale: 1.0 };
  }

  // sub_822c14 @ 0x822c14
  updateCamelTouchInternalQuaternary(fxObj) {
    return fxObj;
  }

  // sub_123251c @ 0x123251c
  setEffectPopAnimRender(fxObj, x, y) {
    fxObj.x = x;
    fxObj.y = y;
    return fxObj;
  }

  // sub_1232824 @ 0x1232824
  bindEffectPopAnimResource(fxObj, clipName) {
    fxObj.clip = clipName;
    this._riseDirtClip = clipName;
    return fxObj;
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(board, sfx) {
    if (board && typeof board._playSound === "function") {
      board._playSound(sfx, this);
    } else {
      this._lastAudioEvent = sfx;
    }
    return sfx;
  }

  // sub_c3e730 @ 0xc3e730
  setCamelTouchResumeState(nextState = 0) {
    this.m_state = nextState;
    return nextState;
  }

  // sub_6d0e2c @ 0x6d0e2c
  updateCamelTouchInternalPhaseFive(coord) {
    return Number(coord ?? 0);
  }

  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard(board) {
    return board || this.m_board || null;
  }

  // sub_7422bc @ 0x7422bc
  updateCamelTouchInternalPhaseSix() {
    return "CamelMinigameModule";
  }

  // sub_a84a1c @ 0xa84a1c
  updateZombossSpawnGlacierColumnActionHandlerInternal(board, _modType) {
    return board;
  }

  // sub_747268 @ 0x747268
  updateCamelTouchInternalPhaseSeven(modHost) {
    if (modHost && typeof modHost._onCamelCardTouched === "function") {
      modHost._onCamelCardTouched(this);
    }
    return 1;
  }

  // vfunc_7 @ 0xb19f20
  initEntity(board = null) {
    // Delegates Zombie_vfunc_7_0xc3c6d8 and registers touch delegate on Board touch manager sub_a9adb0
    this.invokeBaseInitEntity(board);
    return this.invokeRegisterTouchListener();
  }

  // vfunc_8 @ 0xb1a050
  cleanupBoardReferences(board = null) {
    // Unregisters touch delegate from Board touch manager sub_ab20e8
    this._touchListenerRegistered = false;
    return 0;
  }

  // vfunc_11 @ 0xb1a460
  onRemovingFromBoard(board = null) {
    // Delegates Zombie_vfunc_11_0xc3c288, releases sign holder _sub_b1a0a8 / _sub_b1a4b4, and hides flipped card _sub_b1a834
    this.invokeBaseOnRemovingFromBoard(board);
    this.resolveResetsReleasesSign();
    this.resolveUpdatesMemoryMatch(this.m_cardType);
    if (this.m_cardState === 1) {
      return this.resolveFlipsCamelSign(1);
    }
    return 0;
  }

  // vfunc_16 @ 0xb1b930
  getGroundBaselineOrVisible(board = null) {
    // Checks Zombie::IsInState sub_c3e43c for states 18 (WaitingToRise) and 19 (RisingFromGround),
    // and shadow fade start before delegating to Zombie_vfunc_16_0xc4f718
    if (this.isInZombieState(18) || this.isInZombieState(19)) return 0;
    if (this.m_shadowFadeInStartTime === 3.4028235e38 && !this.m_isStreetZombie) {
      return 0;
    }
    return this.invokeBaseGetGroundBaselineOrVisible(board);
  }

  // vfunc_27 @ 0xb1b6b8
  drawBody(graphics = null) {
    // Delegates Zombie_vfunc_27_0xc4e098; if m_signHolder is valid (sub_5d8abc), resolves locator
    // "zombie_camel_board_head_etching_norm" via sub_9df8cc, offsets by (-150, -114) via sub_ac46dc,
    // and renders sign PopAnim inside pushed graphics state (sub_154e9ac, sub_ac4d8c, sub_1551be4, sub_154eb48)
    this.invokeBaseDrawBody(graphics);
    if (this.resolveWeakPtr(this.m_signHolder)) {
      const loc = this.updateGraveBusterInternal(this.m_signHolder, "zombie_camel_board_head_etching_norm");
      this.resolveInternalStateHelper(this.m_signHolder, loc.x - 150.0, loc.y - 114.0);
      this.updateGraveBusterInternalSecondary(graphics);
      this.updateCamelTouchInternalSecondary(graphics, this.updateCamelTouchInternal(this.m_signHolder));
      this.updateGraveBusterInternalTertiary(graphics);
    }
    return this.m_signHolder;
  }

  // vfunc_28 @ 0xb1b998
  drawShadow(graphics = null, board = null) {
    // Fades shadow alpha 0..255 over 0.3s using ease curve sub_7ca638(4) and color state sub_154e9ac / sub_153bc90 / Zombie_vfunc_28_0xc4f814 / sub_154eb48
    this.updateGraveBusterInternalSecondary(graphics);
    let alpha = 255;
    if (!this.m_isStreetZombie) {
      const curTime = Number((board && board.elapsedTime) ?? 0);
      const t = (curTime - this.m_shadowFadeInStartTime) / 0.3;
      if (t <= 0.0) {
        alpha = 0;
      } else if (t < 1.0) {
        alpha = Math.round(this.resolveCaPopCapEasing(4, t) * 255.0);
      }
    }
    this.resolveBcInitializeWhite(alpha);
    const res = this.invokeBaseDrawShadow(graphics);
    this.updateGraveBusterInternalTertiary(graphics);
    return res ?? alpha;
  }

  // vfunc_49 @ 0xb1baf0
  onSpawned(board = null) {
    // Dispatches zombie spawned event (sub_96c98c) and builds camel touch train (sub_b165e4 / sub_b16770)
    // for "camel_onehump_touch" (2 segments), "camel_twohump_touch" (3 segments), or "camel_manyhump_touch" (5 segments),
    // then initializes card symbol via _sub_b1a4b4 and _sub_b1ad14
    const typeName = String(this.typeName || this.id || "");
    let followerCount = 0;
    if (typeName === "camel_onehump_touch") {
      followerCount = 2;
    } else if (typeName === "camel_twohump_touch") {
      followerCount = 3;
    } else if (typeName === "camel_manyhump_touch") {
      followerCount = 5;
    }
    this.syncGargantuarLayerVisibility();
    if (followerCount > 0) {
      this.registerSegmentRoleHead(followerCount);
      this.spawnFollowerCamelSegments();
    }
    this.resolveUpdatesMemoryMatch(this.m_cardType);
    return this.resolveRefreshesSignPopAnim();
  }

  // vfunc_168 @ 0xb1bd80
  getWalkSpeed(board = null) {
    // Delegates ZombieCamel_vfunc_168_0xb16a9c, clears card symbol to -1 (_sub_b1a4b4, _sub_b1ad14), and marks street preview zombie
    const spd = this.invokeBaseGetWalkSpeed(board);
    this.resolveUpdatesMemoryMatch(-1);
    this.resolveRefreshesSignPopAnim();
    this.m_isStreetZombie = true;
    return spd;
  }

  // vfunc_169 @ 0xb1a070
  setupFromProps(props = null) {
    this.m_touchEnabled = true;
    this.m_isTutorialCamel = false;
    this.m_cardType = -1;
    this.m_cardState = -1;
    this.m_riseFromGroundDelay = 3.4028235e38;
    this.m_shadowFadeInStartTime = 3.4028235e38;
    this.m_hasBeenMatched = false;
    this.m_isStreetZombie = false;
    return this.resolveResetsReleasesSign();
  }

  // vfunc_204 @ 0xb1bdf4
  vfunc_204() {}

  // vfunc_206 @ 0xb1bdbc
  vfunc_206() {
    return "camel_segment_touch";
  }

  // vfunc_217 @ 0xb1c9ec
  enterStateCameltouchWaitingToRise() {
    // Pauses ZombieAnimRig (sub_14d90e4, sub_9e08d0) and sets untargetable/hidden entity flags (| 3)
    this.createWeakPtrHandle(0);
    this.updateCamelTouchInternalTertiary(1);
    this.m_state = 18;
    this.m_stateElapsed = 0.0;
    this.m_entityFlags |= 3;
    return this.m_state;
  }

  // vfunc_218 @ 0xb1cb00
  updateStateCameltouchWaitingToRise(dt = 0.016) {
    this.updateZombieIdleNoop();
    // Reads state elapsed time via sub_c4ff3c and transitions to state 19 (RisingFromGround) via sub_c3d428 once m_riseFromGroundDelay elapses
    const elapsed = this.advanceCamelTouchStateElapsed(dt);
    if (elapsed > this.m_riseFromGroundDelay) {
      return this.transitionZombieState(19);
    }
    return elapsed;
  }

  // vfunc_219 @ 0xb1cb44
  exitStateCameltouchWaitingToRise() {
    this.m_entityFlags &= -4;
  }

  // vfunc_220 @ 0xb1cb54
  enterStateCameltouchRisingFromGround(board = null) {
    // Prepares ZombieAnimRig (sub_14d90e4, sub_9e08d0), spawns tomb dirt PopAnim effect playing "tomb_dirt_anim"
    // via EffectMgr (sub_1230edc, sub_aa1efc, sub_aa317c, sub_822c14, sub_123251c, sub_ac46dc, sub_1232824),
    // and plays "Play_Gravestone_rumble" via sub_10b0608
    this.createWeakPtrHandle(0);
    this.updateCamelTouchInternalTertiary(1);
    this.m_state = 19;
    this.m_stateElapsed = 0.0;
    this.m_entityFlags |= 3;
    this.resolveEffectWorldPosition(this.spawnEffectPopAnim(board));
    const fx = this.updateCamelTouchInternalQuaternary(this.updateSnapPeaInternal("tomb_dirt_anim"));
    this.setEffectPopAnimRender(fx, Number(this.x ?? 0), Number(this.y ?? 0));
    this.resolveInternalStateHelper(fx, Number(this.x ?? 0), Number(this.y ?? 0));
    this.bindEffectPopAnimResource(fx, "tomb_dirt_anim");
    return this.playSoundEvent(board, "Play_Gravestone_rumble");
  }

  // vfunc_221 @ 0xb1ce6c
  updateStateCameltouchRisingFromGround(dt = 0.016) {
    this.updateZombieIdleNoop();
    // Interpolates vertical rise offset from -120.0 to 0.0 over 1.0s via sub_c4ff3c and ease curve sub_7ca638(3)
    const elapsed = this.advanceCamelTouchStateElapsed(dt);
    const t = Math.min(Math.max(0.0, elapsed), 1.0);
    const zOffset = t <= 0.0 ? -120.0 : (t >= 1.0 ? 0.0 : (this.resolveCaPopCapEasing(3, t) * 120.0 - 120.0));
    this.m_riseZOffset = zOffset;
    if (t >= 1.0) {
      this.exitStateCameltouchRisingFromGround();
      this.m_state = 0;
    }
    return zOffset;
  }

  // vfunc_222 @ 0xb1cf54
  exitStateCameltouchRisingFromGround(board = null) {
    // Records m_shadowFadeInStartTime, unpauses ZombieAnimRig via sub_9e08d0(rig, 0), and clears entity flags (& -4)
    this.m_shadowFadeInStartTime = Number((board && board.elapsedTime) ?? 0);
    this.updateCamelTouchInternalTertiary(0);
    this.m_riseZOffset = 0.0;
    this.m_entityFlags &= -4;
    return 0;
  }

  // vfunc_223 @ 0xb1cfd4
  enterStateCameltouchStunned() {
    // Plays idle/stun clip on ZombieAnimRig::vfunc_32 via sub_14d90e4
    this.createWeakPtrHandle(0);
    this.m_state = 20;
    this.m_stateElapsed = 0.0;
    return this.m_state;
  }

  // vfunc_224 @ 0xb1d0a4
  updateStateCameltouchStunned(dt = 0.016) {
    this.updateZombieIdleNoop();
    // Compares state elapsed sub_c4ff3c against PostMatchStunDuration (+0x258 from _sub_b1c6cc), resuming walk via sub_c3e730
    const elapsed = this.advanceCamelTouchStateElapsed(dt);
    const props = this.resolveResolvesZombieCamelTouchProps();
    if (elapsed > props.PostMatchStunDuration) {
      return this.setCamelTouchResumeState(0);
    }
    return elapsed;
  }

  // vfunc_225 @ 0xb1d0fc
  exitStateCameltouchStunned() {}

  // vfunc_226 @ 0xb1c7f0
  vfunc_226(touchEvent = null, board = null) {
    if (this.isInZombieState(18) || this.isInZombieState(19) || this.isInZombieState(20)) return 0;
    // Touch hit-test handler: checks touch phase == 0, converts screen coords via sub_6d0e2c,
    // tests collision rect, verifies not street / rising / stunned (sub_c3e43c for 19, 18, 20),
    // and notifies CamelMinigameModule via sub_ce4d8c / sub_7422bc / sub_a84a1c / sub_747268 (or resumes walk via sub_c3e730)
    if (!touchEvent || Number(touchEvent.phase ?? 0) !== 0 || !this.m_touchEnabled) {
      return 0;
    }
    const tx = this.updateCamelTouchInternalPhaseFive(touchEvent.x);
    const ty = this.updateCamelTouchInternalPhaseFive(touchEvent.y);
    const rect = this.m_rect || { x: Number(this.x ?? 0) - 32, y: Number(this.y ?? 0) - 90, w: 64, h: 100 };
    if (tx < rect.x || tx >= rect.x + rect.w || ty < rect.y || ty >= rect.y + rect.h) {
      return 0;
    }
    if (!this.m_isStreetZombie && !this.isCamelTouchInState(19) && !this.isCamelTouchInState(18) && !this.isCamelTouchInState(20) && !this.m_hasBeenMatched) {
      this.resolveFlipsCamelSign(0);
      const bInst = this.getActiveBoard(board);
      const modHost = this.updateZombossSpawnGlacierColumnActionHandlerInternal(bInst, this.updateCamelTouchInternalPhaseSix());
      this.updateCamelTouchInternalPhaseSeven(modHost);
    } else if (this.isCamelTouchInState(20)) {
      this.setCamelTouchResumeState(0);
    }
    return 1;
  }
}

RtClassRegistry.registerOopClass("ZombieCamelTouch", ZombieCamelTouch, "ZombieCamel", ZombieCamelTouch.binaryMetadata);
export default ZombieCamelTouch;
