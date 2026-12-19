/**
 * PlantAnimRig_Sapfling.mjs
 * libPVZ2.so PlantAnimRig_Sapfling (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Sapfling -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2464b98 (68 virtual slots)
 * Bound Solstice Entities: custom_sapfling, sapfling
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Sapfling extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2464b98",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Sapfling", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["custom_sapfling", "sapfling"],
  });

  static clipGetterSlots = Object.freeze([57, 58, 59]);

  // PlantAnimRig_Sapfling::vfunc_57 @ 0x101c100
  getPlantFoodOnClipName(stateCtx, pam) {
    return "plantfood_start";
  }

  // PlantAnimRig_Sapfling::vfunc_58 @ 0x101c12c
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "plantfood_loop";
  }

  // PlantAnimRig_Sapfling::vfunc_59 @ 0x101c158
  getPlantFoodOffClipName(stateCtx, pam) {
    return "plantfood_end";
  }
}
