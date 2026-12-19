/**
 * PlantAnimRig_Electricitea.mjs
 * libPVZ2.so PlantAnimRig_Electricitea (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Electricitea -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2478058 (68 virtual slots)
 * Bound Solstice Entities: electricitea
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Electricitea extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2478058",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Electricitea", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["electricitea"],
  });

  static clipGetterSlots = Object.freeze([57, 58, 59]);

  // PlantAnimRig_Electricitea::vfunc_57 @ 0x1021f48
  getPlantFoodOnClipName(stateCtx, pam) {
    return "plantfood_start";
  }

  // PlantAnimRig_Electricitea::vfunc_58 @ 0x1021f74
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "plantfood_loop";
  }

  // PlantAnimRig_Electricitea::vfunc_59 @ 0x1021fa0
  getPlantFoodOffClipName(stateCtx, pam) {
    return "plantfood_end";
  }
}
