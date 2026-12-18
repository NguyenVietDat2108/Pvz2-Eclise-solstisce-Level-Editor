/**
 * PlantAnimRig_Bonkchoy.mjs
 * libPVZ2.so PlantAnimRig_Bonkchoy (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Bonkchoy -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244dc48 (69 virtual slots)
 * Bound Solstice Entities: bonkchoy, iz_bonkchoy
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Bonkchoy extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244dc48",
    virtualSlotCount: 69,
    rttiChain: ["PlantAnimRig_Bonkchoy", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bonkchoy", "iz_bonkchoy"],
  });

  static clipGetterSlots = Object.freeze([]);
}
