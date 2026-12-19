/**
 * PlantAnimRig_Stallia.mjs
 * libPVZ2.so PlantAnimRig_Stallia (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Stallia -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2458fe8 (68 virtual slots)
 * Bound Solstice Entities: custom_stallia, stallia
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

// Inline-hooked helper sub_9dbedc -> libSnowie sub_9d540 @ 0x9d540
function dispatchSnowieClipPlay9d540(rig, clipName, loopFlag, delegate) {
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

export class PlantAnimRig_Stallia extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2458fe8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Stallia", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["custom_stallia", "stallia"],
  });

  static clipGetterSlots = Object.freeze([55, 56]);

  // PlantAnimRig_Stallia::vfunc_33 @ 0xe87284
  playPlantDamageOrStageIdleAnim(stateCtx, pam) {
    const damageStage = this._damageStage ?? stateCtx?.entity?.damageStage ?? 0;
    if (damageStage !== 0) {
      const baseClip = this.getPlantDamageClipName(stateCtx, pam);
      const dmgClip = `${baseClip}${damageStage - 1}`;
      dispatchSnowieClipPlay9d540(this, dmgClip, 0, pam ?? null);
    } else if (this._altIdleFlag ?? stateCtx?.entity?.altIdle ?? false) {
      const idleClip = this.getPlantIdleClipName(stateCtx, pam);
      dispatchSnowieClipPlay9d540(this, idleClip, 3, pam ?? null);
    } else {
      const idleClip = this.getPlantIdleClipName(stateCtx, pam);
      dispatchSnowieClipPlay9d714(this, idleClip, 0, pam ?? null);
    }
    if ((this._state ?? stateCtx?.rigState ?? 0) !== 1) {
      this._pendingState = 1;
    }
    return true;
  }

  // PlantAnimRig_Stallia::vfunc_55 @ 0x10171c4
  getPlantIdleClipName(stateCtx, pam) {
    return "idle";
  }

  // PlantAnimRig_Stallia::vfunc_56 @ 0x10171e8
  getPlantDamageClipName(stateCtx, pam) {
    return "damage";
  }
}
