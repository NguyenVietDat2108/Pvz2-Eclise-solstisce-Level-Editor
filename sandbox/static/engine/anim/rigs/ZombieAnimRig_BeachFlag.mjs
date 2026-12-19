/**
 * ZombieAnimRig_BeachFlag.mjs
 * libPVZ2.so ZombieAnimRig_BeachFlag (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_BeachFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d8520 (85 virtual slots)
 * Bound Solstice Entities: beach_flag, beach_flag_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const B14_HEAD_DROP_LAYERS = Object.freeze(["zombie_basic_skull", "zombie_basic_jaw", "zombie_pupil"]);
const B14_ARM_DROP_LAYERS = Object.freeze(["zombie_basic_arm_outer_lower", "zombie_basic_hand_outer_01", "zombie_basic_hand_outer_02"]);
const B14_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_arm_outer_upper", "zombie_arm_outer_upper_bone"]);
const B14_EMPTY_LAYERS = Object.freeze([]);


export class ZombieAnimRig_BeachFlag extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d8520",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_BeachFlag", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_flag", "beach_flag_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_BeachFlag::vfunc_55 @ 0x145ee08
  getZombieHeadDropLayers() {
    return B14_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_BeachFlag::vfunc_56 @ 0x145ef70
  getZombieArmDropLayers() {
    return B14_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_BeachFlag::vfunc_57 @ 0x145f168
  getZombieBodyDamageLayers() {
    return B14_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_BeachFlag::vfunc_73 @ 0x145f2d8
  getBasicConeArmorLayers() {
    return B14_EMPTY_LAYERS;
  }

  // ZombieAnimRig_BeachFlag::vfunc_75 @ 0x145f2c4
  getBasicAltArmorSlot1Layers() {
    return B14_EMPTY_LAYERS;
  }

  // ZombieAnimRig_BeachFlag::vfunc_76 @ 0x145f2ec
  getBasicAltArmorSlot2Layers() {
    return B14_EMPTY_LAYERS;
  }

  // ZombieAnimRig_BeachFlag::vfunc_77 @ 0x145f300
  getBasicAltArmorSlot3Layers() {
    return B14_EMPTY_LAYERS;
  }
}
