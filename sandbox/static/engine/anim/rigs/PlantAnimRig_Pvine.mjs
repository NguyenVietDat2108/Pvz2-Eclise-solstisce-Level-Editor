/**
 * PlantAnimRig_Pvine.mjs
 * libPVZ2.so PlantAnimRig_Pvine (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Pvine -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2482c28 (68 virtual slots)
 * Bound Solstice Entities: pvine
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Pvine extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2482c28",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Pvine", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["pvine"],
  });

  static clipGetterSlots = Object.freeze([57, 58, 59]);

  // PlantAnimRig_Pvine::vfunc_57 @ 0x1025bd8
  getPlantFoodOnClipName(stateCtx, pam) {
    return "plantfood_start";
  }

  // PlantAnimRig_Pvine::vfunc_58 @ 0x1025c04
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "plantfood_loop";
  }

  // PlantAnimRig_Pvine::vfunc_59 @ 0x1025c30
  getPlantFoodOffClipName(stateCtx, pam) {
    return "plantfood_end";
  }
}
