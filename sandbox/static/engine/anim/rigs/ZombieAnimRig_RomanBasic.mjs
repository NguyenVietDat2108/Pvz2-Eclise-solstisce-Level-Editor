/**
 * ZombieAnimRig_RomanBasic.mjs
 * libPVZ2.so ZombieAnimRig_RomanBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_RomanBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2394b80 (85 virtual slots)
 * Bound Solstice Entities: roman, roman_armor1, roman_armor2, roman_armor3, roman_armor4, roman_flag
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_RomanBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2394b80",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_RomanBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["roman", "roman_armor1", "roman_armor2", "roman_armor3", "roman_armor4", "roman_flag"],
  });

  static clipGetterSlots = Object.freeze([]);
}
