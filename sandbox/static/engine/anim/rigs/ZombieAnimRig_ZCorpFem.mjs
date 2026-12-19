/**
 * ZombieAnimRig_ZCorpFem.mjs
 * libPVZ2.so ZombieAnimRig_ZCorpFem (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZCorpFem -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b77c8 (85 virtual slots)
 * Bound Solstice Entities: zcorp_fem, zcorp_fem_armor1, zcorp_fem_armor2
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const ZCORPFEM_HEAD_DROP_LAYERS = Object.freeze(["zombie_corporatefem_skull", "zombie_corporatefem_jaw"]);
const ZCORPFEM_ARM_DROP_LAYERS = Object.freeze([
  "zombie_corporatefem_arm_outer_lower",
  "zombie_corporatefem_hand_outer_01",
  "zombie_corporatefem_hand_outer_02",
  "zombie_corporatefem_hand_outer_03",
]);
const ZCORPFEM_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_corporatefem_arm_outer_upper",
  "zombie_corporatefem_arm_outer_upper_bone",
]);
const ZCORPFEM_EMPTY_LAYERS = Object.freeze([]);


export class ZombieAnimRig_ZCorpFem extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b77c8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_ZCorpFem", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zcorp_fem", "zcorp_fem_armor1", "zcorp_fem_armor2"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_ZCorpFem::vfunc_44 @ 0x129d570
  getZombieHeadParticleType() {
    return "particle_corporatefem_head";
  }

  // ZombieAnimRig_ZCorpFem::vfunc_49 @ 0x129d518
  getZombieArmParticleType() {
    return "particle_corporatefem_arm";
  }

  // ZombieAnimRig_ZCorpFem::vfunc_55 @ 0x129cfa0
  getZombieHeadDropLayers() {
    return ZCORPFEM_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_ZCorpFem::vfunc_56 @ 0x129d124
  getZombieArmDropLayers() {
    return ZCORPFEM_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_ZCorpFem::vfunc_57 @ 0x129d364
  getZombieBodyDamageLayers() {
    return ZCORPFEM_BODY_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_ZCorpFem::vfunc_73 @ 0x129d4f0
  getBasicConeArmorLayers() {
    return ZCORPFEM_EMPTY_LAYERS;
  }

  // ZombieAnimRig_ZCorpFem::vfunc_75 @ 0x129d504
  getBasicAltArmorSlot1Layers() {
    return ZCORPFEM_EMPTY_LAYERS;
  }
}
