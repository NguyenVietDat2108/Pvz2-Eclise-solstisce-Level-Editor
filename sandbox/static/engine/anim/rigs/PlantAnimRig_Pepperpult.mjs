/**
 * PlantAnimRig_Pepperpult.mjs
 * libPVZ2.so PlantAnimRig_Pepperpult (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Pepperpult -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2456378 (68 virtual slots)
 * Bound Solstice Entities: pepperpult, pepperpult_1
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Pepperpult extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2456378",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Pepperpult", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["pepperpult", "pepperpult_1"],
  });

  static clipGetterSlots = Object.freeze([]);
}
