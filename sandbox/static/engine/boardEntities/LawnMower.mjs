/**
 * LawnMower.mjs
 * libPVZ2.so LawnMower. Ported own C++ vtable slots (12 slots).
 * RTTI Inheritance: LawnMower -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x241ef70 (51 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

const MOWER_TYPE_MASK = 16;
const MOWER_SPAWN_POPANIM = "POPANIM_EFFECTS_MOWER_SPAWN";
const MOWER_APPEAR_SFX = "Play_UI_Game_Mower_Appear_Single";
const MOWER_BEACH_TURNON_SFX = "Play_UI_Game_Mower_Beach_TurnOn";
const MOWER_SPLAT_SFX = "Play_Splat";
const MOWER_DEFAULT_CLIP = "animation";
const MOWER_TRANSITION_CLIP = "transition";

function checkSnowieMowerHooks() {
  // libSnowie sub_80548, sub_807e8, sub_9d268, and sub_9d540 hook mower/action event paths in Solstice.
  return {
    snowieDamageHook: "sub_80548",
    snowieMowerTriggerHook: "sub_807e8",
    snowieActionAnimHook: "sub_9d268",
    snowieClipRemapHook: "sub_9d540",
  };
}

export class LawnMower extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241ef70",
    virtualSlotCount: 51,
    rttiChain: ["LawnMower", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // LawnMower::vfunc_7 @ 0xc683c4
  initObject(board = null) {
    this._boardRef = board || this._boardRef || null;
    this._active = false;
    this._used = false;
    this._state = "parked";
    this._spawnFx = MOWER_SPAWN_POPANIM;
    this._appearSfx = MOWER_APPEAR_SFX;
    this._hooks = checkSnowieMowerHooks();
    return this;
  }

  // LawnMower::vfunc_8 @ 0xc687a0
  unregisterFromBoardManager(boardMgr = null) {
    const mgr = boardMgr || this._boardMgr || null;
    if (mgr && typeof mgr.unregisterEntity === "function") {
      return mgr.unregisterEntity(this);
    }
    return false;
  }

  // LawnMower::vfunc_9 @ 0xc68a98
  onAddedToBoard(board = null) {
    this._boardRef = board || this._boardRef || null;
    this._onBoard = true;
    this._clipName = MOWER_DEFAULT_CLIP;
    return true;
  }

  // LawnMower::vfunc_12 @ 0xc68dd8
  onRemovedFromBoardForGameObject() {
    this._onBoard = false;
    this._active = false;
    this._clipName = null;
    return true;
  }

  // LawnMower::vfunc_16 @ 0xc6b5dc
  getGroundBaselineOrVisible() {
    return this._onBoard !== false ? 1 : 0;
  }

  // LawnMower::vfunc_18 @ 0xc6bb28
  getShadowGroundY() {
    return Number(this.y ?? 0);
  }

  // LawnMower::vfunc_27 @ 0xc6b018
  drawBody(ctx = null) {
    if (!ctx) return false;
    return {
      x: Number(this.x ?? 0),
      y: Number(this.y ?? 0),
      clip: this._clipName || MOWER_DEFAULT_CLIP,
      beachEffects: Boolean(this._isBeachTide),
    };
  }

  // LawnMower::vfunc_28 @ 0xc6b608
  drawShadow(ctx = null) {
    if (!ctx) return false;
    return {
      x: Number(this.x ?? 0),
      y: this.getShadowGroundY(),
      visible: this._onBoard !== false,
    };
  }

  // LawnMower::vfunc_29 @ 0xc6a08c
  updateObject(dt = 0) {
    const step = Number(dt) || 0;
    if (!this._active) return false;
    this._activeTime = Number(this._activeTime ?? 0) + step;
    this._clipName = this._inTransition ? MOWER_TRANSITION_CLIP : MOWER_DEFAULT_CLIP;
    this._lastSfx = this._isBeachTide ? MOWER_BEACH_TURNON_SFX : MOWER_SPLAT_SFX;
    return true;
  }

  // LawnMower::vfunc_44 @ 0xc696d4
  getRenderOrder() {
    return Number(this._renderOrder ?? 0);
  }

  // LawnMower::vfunc_46 @ 0xc6bb30
  getBoardEntityTypeMask() {
    return MOWER_TYPE_MASK;
  }

  // LawnMower::vfunc_50 @ 0xc6b844
  triggerLawnMowerLaunch() {
    if (this._active || this._used) return false;
    this._active = true;
    this._state = "launched";
    this._inTransition = true;
    this._clipName = MOWER_TRANSITION_CLIP;
    this._launchSfx = this._isBeachTide ? MOWER_BEACH_TURNON_SFX : MOWER_APPEAR_SFX;
    return true;
  }
}
