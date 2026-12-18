/**
 * PlantAnimRig_Wallnut.mjs
 * libPVZ2.so PlantAnimRig_Wallnut (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Wallnut -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244c0e8 (70 virtual slots)
 * Bound Solstice Entities: custom_wallnut, custom_wallnut2, primalwallnut, wallnut
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig_Shielded } from "./PlantAnimRig_Shielded.mjs";

export class PlantAnimRig_Wallnut extends PlantAnimRig_Shielded {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244c0e8",
    virtualSlotCount: 70,
    rttiChain: ["PlantAnimRig_Wallnut", "PlantAnimRig_Shielded", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["custom_wallnut", "custom_wallnut2", "primalwallnut", "wallnut"],
  });

  static clipGetterSlots = Object.freeze([]);
}
