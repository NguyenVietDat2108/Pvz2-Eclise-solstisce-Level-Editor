/**
 * ZombieAnimRig_DarkBasic.mjs
 * libPVZ2.so ZombieAnimRig_DarkBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_DarkBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24995b0 (85 virtual slots)
 * Bound Solstice Entities: beghouled_dark_armor1, beghouled_dark_armor1_template, beghouled_dark_armor2, dark, dark_armor1, dark_armor1_template, dark_armor2, dark_armor2_template, dark_armor3, dark_armor3_template, dark_armor4, dark_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_DarkBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24995b0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_DarkBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_dark_armor1", "beghouled_dark_armor1_template", "beghouled_dark_armor2", "dark", "dark_armor1", "dark_armor1_template", "dark_armor2", "dark_armor2_template", "dark_armor3", "dark_armor3_template", "dark_armor4", "dark_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
