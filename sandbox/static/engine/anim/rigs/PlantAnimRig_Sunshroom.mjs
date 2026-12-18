/**
 * PlantAnimRig_Sunshroom.mjs
 * libPVZ2.so PlantAnimRig_Sunshroom (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Sunshroom -> PlantAnimRig_Sunflower -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2449c28 (71 virtual slots)
 * Bound Solstice Entities: sunshroom
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig_Sunflower } from "./PlantAnimRig_Sunflower.mjs";

export class PlantAnimRig_Sunshroom extends PlantAnimRig_Sunflower {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2449c28",
    virtualSlotCount: 71,
    rttiChain: ["PlantAnimRig_Sunshroom", "PlantAnimRig_Sunflower", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["sunshroom"],
  });

  static clipGetterSlots = Object.freeze([]);
}
