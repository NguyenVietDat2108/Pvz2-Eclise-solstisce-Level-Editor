/**
 * PlantAnimRig_Buttercup.mjs
 * libPVZ2.so PlantAnimRig_Buttercup (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Buttercup -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24864f8 (68 virtual slots)
 * Bound Solstice Entities: buttercup
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Buttercup extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24864f8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Buttercup", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["buttercup"],
  });

  static clipGetterSlots = Object.freeze([58]);

  // PlantAnimRig_Buttercup::vfunc_58 @ 0x1027a2c
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "plantfood";
  }
}
