/**
 * PlantAnimRig_HeadbutterLettuce.mjs
 * libPVZ2.so PlantAnimRig_HeadbutterLettuce (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_HeadbutterLettuce -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247f238 (68 virtual slots)
 * Bound Solstice Entities: headbutter
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_HeadbutterLettuce extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247f238",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_HeadbutterLettuce", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["headbutter"],
  });

  static clipGetterSlots = Object.freeze([58]);

  // PlantAnimRig_HeadbutterLettuce::vfunc_58 @ 0x1024954
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "plantfood_loop";
  }
}
