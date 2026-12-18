/**
 * ZombieAnimRig_IceAgeBasic.mjs
 * libPVZ2.so ZombieAnimRig_IceAgeBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_IceAgeBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x249d9c0 (85 virtual slots)
 * Bound Solstice Entities: beghouled_iceage_armor1, beghouled_iceage_armor2, beghoulednt_iceage, iceage, iceage_armor1, iceage_armor1_template, iceage_armor2, iceage_armor2_template, iceage_armor3, iceage_armor3_template, iceage_flag, iceage_flag_puzzle
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_IceAgeBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x249d9c0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_IceAgeBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_iceage_armor1", "beghouled_iceage_armor2", "beghoulednt_iceage", "iceage", "iceage_armor1", "iceage_armor1_template", "iceage_armor2", "iceage_armor2_template", "iceage_armor3", "iceage_armor3_template", "iceage_flag", "iceage_flag_puzzle", "iceage_flag_puzzle_template", "iceage_flag_template", "iceage_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
