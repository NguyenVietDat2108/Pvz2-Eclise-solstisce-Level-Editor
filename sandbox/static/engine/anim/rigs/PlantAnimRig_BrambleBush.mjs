/**
 * PlantAnimRig_BrambleBush.mjs
 * libPVZ2.so PlantAnimRig_BrambleBush (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_BrambleBush -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2487198 (68 virtual slots)
 * Bound Solstice Entities: bramblebush
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_BrambleBush extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2487198",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_BrambleBush", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bramblebush"],
  });

  static clipGetterSlots = Object.freeze([57, 58, 59]);

  // PlantAnimRig_BrambleBush::vfunc_57 @ 0x1027e8c
  getPlantFoodOnClipName(stateCtx, pam) {
    return "PLANTFOOD_START";
  }

  // PlantAnimRig_BrambleBush::vfunc_58 @ 0x1027eb8
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "PLANTFOOD_LOOP";
  }

  // PlantAnimRig_BrambleBush::vfunc_59 @ 0x1027ee4
  getPlantFoodOffClipName(stateCtx, pam) {
    return "PLANTFOOD_END";
  }
}
