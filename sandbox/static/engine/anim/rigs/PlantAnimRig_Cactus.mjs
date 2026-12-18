/**
 * PlantAnimRig_Cactus.mjs
 * libPVZ2.so PlantAnimRig_Cactus (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Cactus -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243f520 (68 virtual slots)
 * Bound Solstice Entities: cactus, crystallshroom_old, custom_peashooter, custom_peashooter2, unused_48
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Cactus extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243f520",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Cactus", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["cactus", "crystallshroom_old", "custom_peashooter", "custom_peashooter2", "unused_48"],
  });

  static clipGetterSlots = Object.freeze([]);
}
