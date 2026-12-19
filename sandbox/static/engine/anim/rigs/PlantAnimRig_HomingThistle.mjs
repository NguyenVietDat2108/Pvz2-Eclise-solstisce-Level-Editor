/**
 * PlantAnimRig_HomingThistle.mjs
 * libPVZ2.so PlantAnimRig_HomingThistle (anim rig). Ported all 3 own C++ vtable slots from PlantAnimRig_HomingThistle.cpp.
 * RTTI Inheritance: PlantAnimRig_HomingThistle -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243e458 (68 virtual slots)
 * Bound Solstice Entities: dusklobber, homingthistle
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_HomingThistle extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243e458",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_HomingThistle", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dusklobber", "homingthistle"],
  });

  static clipGetterSlots = Object.freeze([57, 58, 59]);

  // PlantAnimRig_HomingThistle::vfunc_57 @ 0xee0df4
  getPlantFoodOnClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "plantfood";
  }

  // PlantAnimRig_HomingThistle::vfunc_58 @ 0xee0e24
  getPlantFoodLoopClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "plantfood_loop";
  }

  // PlantAnimRig_HomingThistle::vfunc_59 @ 0xee0e50
  getPlantFoodOffClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "plantfood_end";
  }
}
