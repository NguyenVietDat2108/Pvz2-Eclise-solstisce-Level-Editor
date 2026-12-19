/**
 * PlantAnimRig_StickybombRice.mjs
 * libPVZ2.so PlantAnimRig_StickybombRice (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_StickybombRice -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247fea8 (68 virtual slots)
 * Bound Solstice Entities: stickybombrice
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_StickybombRice extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247fea8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_StickybombRice", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["stickybombrice"],
  });

  static clipGetterSlots = Object.freeze([58]);

  // PlantAnimRig_StickybombRice::vfunc_58 @ 0x1024dfc
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "plantfood_start";
  }
}
