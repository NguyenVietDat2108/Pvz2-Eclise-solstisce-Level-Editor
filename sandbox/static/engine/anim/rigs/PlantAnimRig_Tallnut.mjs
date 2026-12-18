/**
 * PlantAnimRig_Tallnut.mjs
 * libPVZ2.so PlantAnimRig_Tallnut (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Tallnut -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2448918 (70 virtual slots)
 * Bound Solstice Entities: custom_tallnut, tallnut
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig_Shielded } from "./PlantAnimRig_Shielded.mjs";

export class PlantAnimRig_Tallnut extends PlantAnimRig_Shielded {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2448918",
    virtualSlotCount: 70,
    rttiChain: ["PlantAnimRig_Tallnut", "PlantAnimRig_Shielded", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["custom_tallnut", "tallnut"],
  });

  static clipGetterSlots = Object.freeze([]);
}
