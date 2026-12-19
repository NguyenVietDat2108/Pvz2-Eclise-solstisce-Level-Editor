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

const EGYPT_BASIC_EMPTY_LAYERS = Object.freeze([]);
const EGYPT_BASIC_HEAD_DROP_LAYERS = Object.freeze(["zombie_egypt_skull", "zombie_egypt_jaw"]);
const EGYPT_BASIC_ARM_DROP_LAYERS = Object.freeze(["zombie_egypt_arm_outer_lower", "zombie_egypt_hand_outer_01", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"]);
const EGYPT_BASIC_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_egypt_arm_outer_upper", "zombie_egypt_arm_outer_upper_bone"]);
const EGYPT_BASIC_CONE_ARMOR_LAYERS = Object.freeze(["zombie_armor_cone_norm", "zombie_armor_cone_damage_01", "zombie_armor_cone_damage_02"]);
const EGYPT_BASIC_BUCKET_ARMOR_LAYERS = Object.freeze(["zombie_armor_bucket_norm", "zombie_armor_bucket_damage_01", "zombie_armor_bucket_damage_02"]);

// Solstice libSnowie sub_8d494 @ 0x8d494 (inline hook replacing libPVZ2 sub_b16770).
const EGYPT_SNOWIE_HOOK_ADDR = 'libSnowie sub_8d494';

export class ZombieAnimRig_EgyptBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23932f0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_EgyptBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_mummy", "beghouled_mummy_armor1", "beghouled_mummy_armor2", "camel_almanac", "camel_almanac_template", "mummy", "mummy_armor1", "mummy_armor1_template", "mummy_armor2", "mummy_armor2_template", "mummy_armor4", "mummy_armor4_template", "mummy_template", "pharaoh_basic", "pharaoh_idle"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_EgyptBasic::vfunc_55 @ 0x734c78
  getZombieHeadDropLayers() {
    void EGYPT_SNOWIE_HOOK_ADDR;
    return EGYPT_BASIC_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_EgyptBasic::vfunc_56 @ 0x734db0
  getZombieArmDropLayers() {
    return EGYPT_BASIC_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_EgyptBasic::vfunc_57 @ 0x734fc0
  getZombieBodyDamageLayers() {
    return EGYPT_BASIC_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_EgyptBasic::vfunc_73 @ 0x735144
  getBasicConeArmorLayers() {
    return EGYPT_BASIC_EMPTY_LAYERS;
  }

  // ZombieAnimRig_EgyptBasic::vfunc_75 @ 0x735158
  getBasicAltArmorSlot1Layers() {
    return EGYPT_BASIC_EMPTY_LAYERS;
  }

  // ZombieAnimRig_EgyptBasic::vfunc_76 @ 0x73516c
  getBasicAltArmorSlot2Layers() {
    return EGYPT_BASIC_CONE_ARMOR_LAYERS;
  }

  // ZombieAnimRig_EgyptBasic::vfunc_77 @ 0x735340
  getBasicAltArmorSlot3Layers() {
    return EGYPT_BASIC_BUCKET_ARMOR_LAYERS;
  }
}
