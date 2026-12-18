/**
 * ZombieAnimRig_RomanShield.mjs
 * libPVZ2.so ZombieAnimRig_RomanShield (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_RomanShield -> ZombieAnimRig_Camel -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240fb28 (67 virtual slots)
 * Bound Solstice Entities: roman_shield_almanac, roman_shield_pair
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Camel } from "./ZombieAnimRig_Camel.mjs";

export class ZombieAnimRig_RomanShield extends ZombieAnimRig_Camel {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240fb28",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_RomanShield", "ZombieAnimRig_Camel", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["roman_shield_almanac", "roman_shield_pair"],
  });

  static clipGetterSlots = Object.freeze([]);
}
