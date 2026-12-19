/**
 * ZombieAnimRig_DarkFlag.mjs
 * libPVZ2.so ZombieAnimRig_DarkFlag (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_DarkFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2424cc0 (85 virtual slots)
 * Bound Solstice Entities: dark_flag, dark_flag_template, dark_flag_veteran
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const B04_HEAD_DROP_LAYERS = Object.freeze(["zombie_skull", "zombie_jaw", "zombie_pupil"]);
const B04_ARM_DROP_LAYERS = Object.freeze(["zombie_arm_outer_lower", "zombie_hand_outer_01", "zombie_hand_outer_02", "zombie_hand_outer_03"]);
const B04_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"]);
const B04_EMPTY_LAYERS = Object.freeze([]);


export class ZombieAnimRig_DarkFlag extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2424cc0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_DarkFlag", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dark_flag", "dark_flag_template", "dark_flag_veteran"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_DarkFlag::vfunc_55 @ 0xcee430
  getZombieHeadDropLayers() {
    return B04_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_DarkFlag::vfunc_56 @ 0xcee5a0
  getZombieArmDropLayers() {
    return B04_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_DarkFlag::vfunc_57 @ 0xcee734
  getZombieBodyDamageLayers() {
    return B04_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_DarkFlag::vfunc_73 @ 0xcee8a4
  getBasicConeArmorLayers() {
    return B04_EMPTY_LAYERS;
  }

  // ZombieAnimRig_DarkFlag::vfunc_75 @ 0xcee890
  getBasicAltArmorSlot1Layers() {
    return B04_EMPTY_LAYERS;
  }

  // ZombieAnimRig_DarkFlag::vfunc_76 @ 0xcee8b8
  getBasicAltArmorSlot2Layers() {
    return B04_EMPTY_LAYERS;
  }

  // ZombieAnimRig_DarkFlag::vfunc_77 @ 0xcee8cc
  getBasicAltArmorSlot3Layers() {
    return B04_EMPTY_LAYERS;
  }
}
