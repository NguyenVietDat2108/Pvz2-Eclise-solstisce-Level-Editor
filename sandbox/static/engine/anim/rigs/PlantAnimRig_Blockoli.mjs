/**
 * PlantAnimRig_Blockoli.mjs
 * libPVZ2.so PlantAnimRig_Blockoli (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Blockoli -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2486e38 (70 virtual slots)
 * Bound Solstice Entities: blockoli
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig_Shielded } from "./PlantAnimRig_Shielded.mjs";

export class PlantAnimRig_Blockoli extends PlantAnimRig_Shielded {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2486e38",
    virtualSlotCount: 70,
    rttiChain: ["PlantAnimRig_Blockoli", "PlantAnimRig_Shielded", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["blockoli"],
  });

  static clipGetterSlots = Object.freeze([]);
}
