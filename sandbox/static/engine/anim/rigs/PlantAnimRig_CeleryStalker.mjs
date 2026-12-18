/**
 * PlantAnimRig_CeleryStalker.mjs
 * libPVZ2.so PlantAnimRig_CeleryStalker (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_CeleryStalker -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244ecc8 (68 virtual slots)
 * Bound Solstice Entities: celerystalker, iz_celerystalker
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_CeleryStalker extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244ecc8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_CeleryStalker", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["celerystalker", "iz_celerystalker"],
  });

  static clipGetterSlots = Object.freeze([]);
}
