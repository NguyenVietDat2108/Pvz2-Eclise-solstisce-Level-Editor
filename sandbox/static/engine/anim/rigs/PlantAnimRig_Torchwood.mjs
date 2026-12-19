/**
 * PlantAnimRig_Torchwood.mjs
 * libPVZ2.so PlantAnimRig_Torchwood (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Torchwood -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2462218 (68 virtual slots)
 * Bound Solstice Entities: custom_torchwood, torchwood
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

export class PlantAnimRig_Torchwood extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2462218",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Torchwood", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["custom_torchwood", "torchwood"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Torchwood::vfunc_37 @ 0xed4a2c
  playPlantFoodEndSequence(stateCtx, pam) {
    const idx = dispatchSnowieClipPlay9d540(this, "plantfood", 0, pam ?? null);
    return idx !== -1;
  }
}
