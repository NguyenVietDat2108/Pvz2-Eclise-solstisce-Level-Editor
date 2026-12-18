/**
 * ZombieEightiesBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesBasic.
 * RTTI Inheritance: ZombieEightiesBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eb5c8 (206 virtual slots; 0 own gameplay virtual overrides — slots [6..205] inherited from ZombieBasic & Zombie)
 * Bound Rig Class: ZombieAnimRig_EightiesBasic (vtable 0x23ebfc8, 85 virtual slots)
 * Bound Solstice Entities: eighties, eighties_armor1, eighties_armor2, eighties_flag, eighties_speed, eighties_speed_armor1, eighties_speed_armor2, eighties_template, eighties_armor1_template, eighties_armor2_template, eighties_flag_template, eighties_speed_template, eighties_speed_armor1_template, eighties_speed_armor2_template
 */
import { ZombieBasic } from "./ZombieBasic.mjs";

export class ZombieEightiesBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eb5c8",
    virtualSlotCount: 206,
    rttiChain: [
      "ZombieEightiesBasic",
      "ZombieBasic",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "eighties",
      "eighties_armor1",
      "eighties_armor2",
      "eighties_flag",
      "eighties_speed",
      "eighties_speed_armor1",
      "eighties_speed_armor2",
      "eighties_template",
      "eighties_armor1_template",
      "eighties_armor2_template",
      "eighties_flag_template",
      "eighties_speed_template",
      "eighties_speed_armor1_template",
      "eighties_speed_armor2_template",
    ],
    referencedClipsAndEvents: ["idle", "walk", "eat", "die", "particles"],
  });

  // Binary layer tables from ZombieAnimRig_EightiesBasic (vtable 0x23ebfc8, 85 virtual slots):
  //   ZombieAnimRig_EightiesBasic::vfunc_55 (0xb28a6c) -> head drop layers
  //   ZombieAnimRig_EightiesBasic::vfunc_56 (0xb28bb0) -> outer forearm/hand drop layers
  //   ZombieAnimRig_EightiesBasic::vfunc_57 (0xb28d44) -> damaged outer upper arm swap layers
  //   ZombieAnimRig_EightiesBasic::vfunc_73 (0xb28ea0) -> flag pole & flag inner-arm layers
  //   ZombieAnimRig_EightiesBasic::vfunc_75 (0xb2922c) -> non-flag inner-arm layers
  //   ZombieAnimRig_EightiesBasic::vfunc_76 (0xb293dc) -> ConeDefault armor damage layers
  //   ZombieAnimRig_EightiesBasic::vfunc_77 (0xb295b0) -> BucketDefault armor damage layers
  static animRigMetadata = Object.freeze({
    rigClass: "ZombieAnimRig_EightiesBasic",
    vtableAddress: "0x23ebfc8",
    virtualSlotCount: 85,
    popAnims: Object.freeze([
      "POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_BASIC",
      "POPANIM_ZOMBIE_ZOMBIE_NEEDFORSPEED_BASIC",
    ]),
    headDropLayers: Object.freeze(["zombie_skull", "zombie_jaw"]),
    armDropLayers: Object.freeze([
      "zombie_arm_outer_lower",
      "zombie_hand_outer_01",
      "zombie_hand_outer_02",
      "zombie_hand_outer_03",
    ]),
    armBoneSwapLayers: Object.freeze([
      "zombie_arm_outer_upper",
      "zombie_arm_outer_upper_bone",
    ]),
    flagLayers: Object.freeze([
      "flag_01",
      "flag_stick",
      "zombie_hand_inner_01_flag",
      "zombie_hand_inner_02_flag",
      "zombie_hand_inner_03_flag",
      "zombie_hand_inner3b_flag",
      "zombie_hand_inner4b_flag",
      "zombie_hand_inner_05_flag",
      "zombie_arm_inner_upper_flag",
      "zombie_arm_inner_lower_flag",
    ]),
    nonFlagInnerArmLayers: Object.freeze([
      "zombie_arm_inner_lower",
      "zombie_arm_inner_upper",
      "zombie_hand_inner",
      "zombie_hand_inner_01",
      "zombie_hand_inner_02",
    ]),
    coneArmorLayers: Object.freeze([
      "zombie_armor_cone_norm",
      "zombie_armor_cone_damage_01",
      "zombie_armor_cone_damage_02",
    ]),
    bucketArmorLayers: Object.freeze([
      "zombie_armor_bucket_norm",
      "zombie_armor_bucket_damage_01",
      "zombie_armor_bucket_damage_02",
    ]),
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, {
      ...options,
      classNameOverride: options.classNameOverride || "ZombieEightiesBasic",
    });
    this.m_animRigClass = "ZombieAnimRig_EightiesBasic";
    this.m_animRigMetadata = ZombieEightiesBasic.animRigMetadata;
  }
}
