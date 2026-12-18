/**
 * PlantAnimRig_Kernelpult.mjs
 * libPVZ2.so PlantAnimRig_Kernelpult (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Kernelpult -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245bcd8 (69 virtual slots)
 * Bound Solstice Entities: izp_kernelpult, kernelpult
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Kernelpult extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245bcd8",
    virtualSlotCount: 69,
    rttiChain: ["PlantAnimRig_Kernelpult", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["izp_kernelpult", "kernelpult"],
  });

  static clipGetterSlots = Object.freeze([]);
}
