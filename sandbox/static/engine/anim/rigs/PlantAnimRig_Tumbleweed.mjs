/**
 * PlantAnimRig_Tumbleweed.mjs
 * libPVZ2.so PlantAnimRig_Tumbleweed (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Tumbleweed -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247c658 (68 virtual slots)
 * Bound Solstice Entities: egg_raps_spawner, izp_buff, tumbleweed, unused_47, unused_49
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Tumbleweed extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247c658",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Tumbleweed", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["egg_raps_spawner", "izp_buff", "tumbleweed", "unused_47", "unused_49"],
  });

  static clipGetterSlots = Object.freeze([]);
}
