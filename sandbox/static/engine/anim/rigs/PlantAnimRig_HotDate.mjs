/**
 * PlantAnimRig_HotDate.mjs
 * libPVZ2.so PlantAnimRig_HotDate (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_HotDate -> PlantAnimRig_SweetPotato -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246dfe8 (68 virtual slots)
 * Bound Solstice Entities: hotdate, hotdate_icely
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig_SweetPotato } from "./PlantAnimRig_SweetPotato.mjs";

export class PlantAnimRig_HotDate extends PlantAnimRig_SweetPotato {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246dfe8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_HotDate", "PlantAnimRig_SweetPotato", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["hotdate", "hotdate_icely"],
  });

  static clipGetterSlots = Object.freeze([]);
}
