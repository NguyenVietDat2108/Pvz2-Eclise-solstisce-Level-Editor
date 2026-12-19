/**
 * ZombieAnimRig_PirateFlag.mjs
 * libPVZ2.so ZombieAnimRig_PirateFlag (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_PirateFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x238d3b0 (85 virtual slots)
 * Bound Solstice Entities: pirate_flag, pirate_flag_template, pirate_flag_veteran
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const B07_HEAD_DROP_LAYERS = Object.freeze(["zombie_pirate_basic_skull", "zombie_pirate_basic_jaw"]);
const B07_ARM_DROP_LAYERS = Object.freeze(["zombie_pirate_basic_arm_outer_lower", "zombie_pirate_basic_hand_outer_01", "zombie_pirate_basic_hand_outer_02", "zombie_hand_outer_01"]);
const B07_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_pirate_basic_arm_outer_upper_01", "zombie_pirate_basic_arm_outer_upper_02"]);
const B07_EMPTY_LAYERS = Object.freeze([]);


export class ZombieAnimRig_PirateFlag extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x238d3b0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_PirateFlag", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["pirate_flag", "pirate_flag_template", "pirate_flag_veteran"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_PirateFlag::vfunc_55 @ 0x6daaf8
  getZombieHeadDropLayers() {
    return B07_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_PirateFlag::vfunc_56 @ 0x6dac7c
  getZombieArmDropLayers() {
    return B07_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_PirateFlag::vfunc_57 @ 0x6daea8
  getZombieBodyDamageLayers() {
    return B07_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_PirateFlag::vfunc_73 @ 0x6db048
  getBasicConeArmorLayers() {
    return B07_EMPTY_LAYERS;
  }

  // ZombieAnimRig_PirateFlag::vfunc_75 @ 0x6db034
  getBasicAltArmorSlot1Layers() {
    return B07_EMPTY_LAYERS;
  }

  // ZombieAnimRig_PirateFlag::vfunc_76 @ 0x6db05c
  getBasicAltArmorSlot2Layers() {
    return B07_EMPTY_LAYERS;
  }

  // ZombieAnimRig_PirateFlag::vfunc_77 @ 0x6db070
  getBasicAltArmorSlot3Layers() {
    return B07_EMPTY_LAYERS;
  }
}
