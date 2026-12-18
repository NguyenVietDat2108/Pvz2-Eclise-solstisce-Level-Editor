/**
 * PlantAnimRig_Nightshade.mjs
 * libPVZ2.so PlantAnimRig_Nightshade (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Nightshade -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243cc28 (68 virtual slots)
 * Bound Solstice Entities: nightshade
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Nightshade extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243cc28",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Nightshade", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["nightshade"],
  });

  static clipGetterSlots = Object.freeze([]);
}
