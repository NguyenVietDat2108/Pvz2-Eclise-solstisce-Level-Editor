/**
 * PlantAnimRig_ElectricCurrant.mjs
 * libPVZ2.so PlantAnimRig_ElectricCurrant (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_ElectricCurrant -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2453868 (68 virtual slots)
 * Bound Solstice Entities: electriccurrant
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_ElectricCurrant extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2453868",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_ElectricCurrant", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["electriccurrant"],
  });

  static clipGetterSlots = Object.freeze([]);
}
