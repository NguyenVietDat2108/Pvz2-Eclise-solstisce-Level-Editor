/**
 * PlantAnimRig_Turkeypult.mjs
 * libPVZ2.so PlantAnimRig_Turkeypult (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Turkeypult -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247eee8 (68 virtual slots)
 * Bound Solstice Entities: turkeypult
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Turkeypult extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247eee8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Turkeypult", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["turkeypult"],
  });

  static clipGetterSlots = Object.freeze([57, 58, 59]);

  // PlantAnimRig_Turkeypult::vfunc_57 @ 0x1024764
  getPlantFoodOnClipName(stateCtx, pam) {
    return "plantfood_start";
  }

  // PlantAnimRig_Turkeypult::vfunc_58 @ 0x1024790
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "plantfood_loop";
  }

  // PlantAnimRig_Turkeypult::vfunc_59 @ 0x10247bc
  getPlantFoodOffClipName(stateCtx, pam) {
    return "plantfood_end";
  }
}
