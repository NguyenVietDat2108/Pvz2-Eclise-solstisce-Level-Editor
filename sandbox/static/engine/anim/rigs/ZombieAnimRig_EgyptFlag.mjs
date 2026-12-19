/**
 * ZombieAnimRig_EgyptFlag.mjs
 * libPVZ2.so ZombieAnimRig_EgyptFlag (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EgyptFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23791f0 (85 virtual slots)
 * Bound Solstice Entities: mummy_flag, mummy_flag_template, mummy_flag_veteran
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const B05_HEAD_DROP_LAYERS = Object.freeze(["zombie_egyptflag_skull", "zombie_egyptflag_jaw"]);
const B05_ARM_DROP_LAYERS = Object.freeze(["zombie_egyptflag_arm_outer_lower", "zombie_egyptflag_hand_outer"]);
const B05_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_egyptflag_arm_outer_upper_01", "zombie_egyptflag_arm_outer_upper_02"]);
const B05_EMPTY_LAYERS = Object.freeze([]);


export class ZombieAnimRig_EgyptFlag extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23791f0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_EgyptFlag", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["mummy_flag", "mummy_flag_template", "mummy_flag_veteran"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_EgyptFlag::vfunc_55 @ 0x5db328
  getZombieHeadDropLayers() {
    return B05_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_EgyptFlag::vfunc_56 @ 0x5db5f8
  getZombieArmDropLayers() {
    return B05_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_EgyptFlag::vfunc_57 @ 0x5db774
  getZombieBodyDamageLayers() {
    return B05_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_EgyptFlag::vfunc_73 @ 0x5db928
  getBasicConeArmorLayers() {
    return B05_EMPTY_LAYERS;
  }

  // ZombieAnimRig_EgyptFlag::vfunc_75 @ 0x5db914
  getBasicAltArmorSlot1Layers() {
    return B05_EMPTY_LAYERS;
  }

  // ZombieAnimRig_EgyptFlag::vfunc_76 @ 0x5db93c
  getBasicAltArmorSlot2Layers() {
    return B05_EMPTY_LAYERS;
  }

  // ZombieAnimRig_EgyptFlag::vfunc_77 @ 0x5db950
  getBasicAltArmorSlot3Layers() {
    return B05_EMPTY_LAYERS;
  }
}
