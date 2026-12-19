/**
 * ZombieAnimRig_GeneralBase.mjs
 * libPVZ2.so ZombieAnimRig_GeneralBase (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fae28 (69 virtual slots)
 * Bound Solstice Entities: -
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

// Inherited hook note: base slot 18 @ 0x9de784 -> libSnowie sub_978e8.

export class ZombieAnimRig_GeneralBase extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fae28",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_GeneralBase", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
  });

  static clipGetterSlots = Object.freeze([62]);

  // ZombieAnimRig_GeneralBase::vfunc_55 @ 0xb6fe3c
  getZombieHeadDropLayers() {
    return ["zombie_jaw", "zombie_skull", "zombie_pupil"];
  }

  // ZombieAnimRig_GeneralBase::vfunc_56 @ 0xb6ffac
  getZombieArmDropLayers() {
    return ["zombie_arm_outer_lower", "zombie_hand_outer_01"];
  }

  // ZombieAnimRig_GeneralBase::vfunc_57 @ 0xb700ec
  getZombieBodyDamageLayers() {
    return ["zombie_arms_outer_upper", "treadmill_upper_arml_bone"];
  }

  // ZombieAnimRig_GeneralBase::vfunc_62 @ 0xb6fe18
  getZombieSpecialAttackClipName() {
    return "TOSS";
  }

  // ZombieAnimRig_GeneralBase::vfunc_67 @ 0xb70270
  getGeneralDamageStateLayers() {
    return [];
  }

  // ZombieAnimRig_GeneralBase::vfunc_68 @ 0xb703e8
  getGeneralSecondaryPropLayers() {
    return [];
  }
}

