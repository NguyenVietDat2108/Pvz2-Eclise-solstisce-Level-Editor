/**
 * ZombieAnimRig_EgyptBasic.mjs
 * libPVZ2.so ZombieAnimRig_EgyptBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EgyptBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23932f0 (85 virtual slots)
 * Bound Solstice Entities: beghouled_mummy, beghouled_mummy_armor1, beghouled_mummy_armor2, camel_almanac, camel_almanac_template, mummy, mummy_armor1, mummy_armor1_template, mummy_armor2, mummy_armor2_template, mummy_armor4, mummy_armor4_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_EgyptBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23932f0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_EgyptBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_mummy", "beghouled_mummy_armor1", "beghouled_mummy_armor2", "camel_almanac", "camel_almanac_template", "mummy", "mummy_armor1", "mummy_armor1_template", "mummy_armor2", "mummy_armor2_template", "mummy_armor4", "mummy_armor4_template", "mummy_template", "pharaoh_basic", "pharaoh_idle"],
  });

  static clipGetterSlots = Object.freeze([]);
}
