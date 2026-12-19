/**
 * ZombieAnimRig_CowboyFlag.mjs
 * libPVZ2.so ZombieAnimRig_CowboyFlag (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_CowboyFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2382cd0 (85 virtual slots)
 * Bound Solstice Entities: cowboy_flag, cowboy_flag_template, cowboy_flag_veteran
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const B03_HEAD_DROP_LAYERS = Object.freeze(["zombie_west_skull", "zombie_west_jaw"]);
const B03_ARM_DROP_LAYERS = Object.freeze(["zombie_west_arm_outer_lower", "zombie_west_hand_outer", "zombie_west_hand_outer_upper"]);
const B03_BODY_DAMAGE_LAYERS = Object.freeze(["zombie_west_arm_outer_upper_01", "zombie_west_arm_outer_upper_02"]);
const B03_EMPTY_LAYERS = Object.freeze([]);


export class ZombieAnimRig_CowboyFlag extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2382cd0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_CowboyFlag", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["cowboy_flag", "cowboy_flag_template", "cowboy_flag_veteran"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_CowboyFlag::vfunc_55 @ 0x668c8c
  getZombieHeadDropLayers() {
    return B03_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_CowboyFlag::vfunc_56 @ 0x668dc8
  getZombieArmDropLayers() {
    return B03_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_CowboyFlag::vfunc_57 @ 0x668f8c
  getZombieBodyDamageLayers() {
    return B03_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_CowboyFlag::vfunc_73 @ 0x66912c
  getBasicConeArmorLayers() {
    return B03_EMPTY_LAYERS;
  }

  // ZombieAnimRig_CowboyFlag::vfunc_75 @ 0x669118
  getBasicAltArmorSlot1Layers() {
    return B03_EMPTY_LAYERS;
  }

  // ZombieAnimRig_CowboyFlag::vfunc_76 @ 0x669140
  getBasicAltArmorSlot2Layers() {
    return B03_EMPTY_LAYERS;
  }

  // ZombieAnimRig_CowboyFlag::vfunc_77 @ 0x669154
  getBasicAltArmorSlot3Layers() {
    return B03_EMPTY_LAYERS;
  }
}
