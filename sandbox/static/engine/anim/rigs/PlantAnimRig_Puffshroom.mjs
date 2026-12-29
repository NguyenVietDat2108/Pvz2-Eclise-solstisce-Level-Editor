/**
 * PlantAnimRig_Puffshroom.mjs
 * libPVZ2.so PlantAnimRig_Puffshroom (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Puffshroom -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24391d0 (68 virtual slots)
 * Bound Solstice Entities: custom_puffshroom, puffshroom
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";
import { nativePuffIdleConfig,nativeIdleClipFromCallback } from "../NativeWeightedRigIdle.mjs";

// Inline-hooked helper sub_9dbce4 -> libSnowie sub_9d714 @ 0x9d714
function dispatchSnowieClipPlay9d714(rig, clipName, loopFlag, delegate) {
  if (typeof rig?._playClipViaActionEvent === "function") {
    return rig._playClipViaActionEvent(clipName, loopFlag, delegate);
  }
  if (typeof rig?.playClip === "function") {
    return rig.playClip(clipName, loopFlag, delegate);
  }
  if (rig) {
    rig._lastClip = clipName;
  }
  return clipName ? 0 : -1;
}

// Inline-hooked helper sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268
function dispatchSnowieClipPlay9d268(rig, clipName, loopFlag, delegate) {
  if (typeof rig?._playClipWithCallback === "function") {
    return rig._playClipWithCallback(clipName, loopFlag, delegate);
  }
  if (typeof rig?.playClip === "function") {
    return rig.playClip(clipName, loopFlag, delegate);
  }
  if (rig) {
    rig._lastClip = clipName;
    if (delegate) {
      rig._actionCallback = delegate;
    }
  }
  return clipName ? 0 : -1;
}

export class PlantAnimRig_Puffshroom extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24391d0",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Puffshroom", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["custom_puffshroom", "puffshroom"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Puffshroom::vfunc_32 @ 0xe0f7ac
  playPlantIdleAnim(stateCtx, pam) {
    return this.playPlantDamageOrStageIdleAnim(stateCtx, pam);
  }

  // PlantAnimRig_Puffshroom::vfunc_33 @ 0xe0f7b8
  playPlantDamageOrStageIdleAnim(stateCtx, pam) {
    const state = this._state ?? stateCtx?.rigState ?? 0;
    if (state !== 1) {
      this._pendingState = 1;
    }
    const stage = (stateCtx?.entity??this.m_owner)?.zoyStage??((this._stage??stateCtx?.entity?.stage??0)+1);
    const clipName = nativeIdleClipFromCallback(this,stateCtx,nativePuffIdleConfig(stage),pam);
    const idx = dispatchSnowieClipPlay9d714(this, clipName, 0, pam ?? null);
    return idx !== -1;
  }

  // PlantAnimRig_Puffshroom::vfunc_34 @ 0xe0f88c
  playPlantActionAttackAnim(stateCtx, pam, callback) {
    const stage = this._stage ?? stateCtx?.entity?.stage ?? 0;
    const clipName = `special_stage${(stage | 0) + 1}`;
    const delegate = callback ?? pam ?? null;
    const idx = dispatchSnowieClipPlay9d268(this, clipName, 0, delegate);
    this._actionAnimHandle = idx;
    this._actionCallback = delegate;
    if ((this._state ?? stateCtx?.rigState ?? 0) !== 2) {
      this._pendingState = 2;
    }
    return idx !== -1;
  }
}
