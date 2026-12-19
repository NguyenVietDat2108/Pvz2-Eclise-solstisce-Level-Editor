/**
 * PlantAnimRig_Citron.mjs
 * libPVZ2.so PlantAnimRig_Citron (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Citron -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24518a8 (68 virtual slots)
 * Bound Solstice Entities: citron
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function dispatchCitronNamedClip(rig, clipName, mode, delegate) {
  // libSnowie sub_9d714 overrides libPVZ2 sub_9dbce4 (ActionEventSubSystem clip remap)
  if (typeof rig?.playRigClip === "function") {
    return rig.playRigClip(clipName, mode, delegate, "sub_9d714");
  }
  return typeof rig?.playClip === "function" ? rig.playClip(clipName, mode) : -1;
}

function dispatchCitronActionClip(rig, clipName, mode, delegate) {
  // libSnowie sub_9d540 overrides libPVZ2 sub_9dbedc (ActionEventSubSystem clip remap)
  if (typeof rig?.playRigClip === "function") {
    return rig.playRigClip(clipName, mode, delegate, "sub_9d540");
  }
  return typeof rig?.playClip === "function" ? rig.playClip(clipName, mode) : -1;
}

export class PlantAnimRig_Citron extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24518a8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Citron", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["citron"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Citron::vfunc_32 @ 0xe4b83c
  playPlantIdleAnim(delegate, stateCtx) {
    // Dispatches "idle" via libSnowie sub_9d714 (hook on sub_9dbce4), returns result !== -1
    const result = dispatchCitronNamedClip(this, "idle", 0, delegate);
    return result !== -1;
  }

  // PlantAnimRig_Citron::vfunc_33 @ 0xe4b69c
  playPlantDamageOrStageIdleAnim(delegate, stateCtx) {
    // Weighted idle pool (default weight 10 for "idle") played via libSnowie sub_9d714 when i32_24c == 1
    if (this.i32_24c === 1) {
      const clipName = "idle";
      const result = dispatchCitronNamedClip(this, clipName, 0, delegate);
      if (result === -1) return false;
      this.m_activeIdleClip = clipName;
      if (this.i32_24c !== 1) {
        this.i32_24c = 1;
      }
      return true;
    }
    return true;
  }

  // PlantAnimRig_Citron::vfunc_44 @ 0xe4b8fc
  playPlantReloadLoopAnim(delegate, stateCtx) {
    // Dispatches reload clip via libSnowie sub_9d714 (hook on sub_9dbce4), returns result !== -1
    const result = dispatchCitronNamedClip(this, "reload", 0, delegate);
    return result !== -1;
  }

  // PlantAnimRig_Citron::vfunc_46 @ 0xe4b9c0
  getPlantStageOrDamageClipName(delegate, stateCtx) {
    // Dispatches stage/charge clip via libSnowie sub_9d540 (hook on sub_9dbedc), returns result !== -1
    const result = dispatchCitronActionClip(this, "idle", 0, delegate);
    return result !== -1;
  }
}
