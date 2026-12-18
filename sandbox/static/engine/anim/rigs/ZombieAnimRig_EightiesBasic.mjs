/**
 * ZombieAnimRig_EightiesBasic.mjs
 * libPVZ2.so ZombieAnimRig_EightiesBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EightiesBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ebfc8 (85 virtual slots)
 * Bound Solstice Entities: eighties, eighties_armor1, eighties_armor1_template, eighties_armor2, eighties_armor2_template, eighties_flag, eighties_flag_template, eighties_speed, eighties_speed_armor1, eighties_speed_armor1_template, eighties_speed_armor2, eighties_speed_armor2_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_EightiesBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ebfc8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_EightiesBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties", "eighties_armor1", "eighties_armor1_template", "eighties_armor2", "eighties_armor2_template", "eighties_flag", "eighties_flag_template", "eighties_speed", "eighties_speed_armor1", "eighties_speed_armor1_template", "eighties_speed_armor2", "eighties_speed_armor2_template", "eighties_speed_template", "eighties_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
