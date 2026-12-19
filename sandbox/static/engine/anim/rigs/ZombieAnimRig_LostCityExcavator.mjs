/**
 * ZombieAnimRig_LostCityExcavator.mjs
 * libPVZ2.so ZombieAnimRig_LostCityExcavator (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_LostCityExcavator -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2405ec8 (85 virtual slots)
 * Bound Solstice Entities: iz_excavator, lostcity_excavator, lostcity_excavator_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

const EXCAVATOR_HEAD_DROP_LAYERS = Object.freeze(["zombie_skull", "zombie_jaw"]);
const EXCAVATOR_ARM_DROP_LAYERS = Object.freeze([
  "zombie_arm_outer_lower",
  "zombie_hand_outer_02",
  "zombie_hand_outer_03",
  "zombie_hand_outer_no_shovel",
  "zombie_arm_outer_upper",
  "zombie_arm_outer_upper_bone",
  "zombie_hand_grip",
]);
const EXCAVATOR_EMPTY_LAYERS = Object.freeze([]);
const EXCAVATOR_SHOVEL_PARTICLES = Object.freeze(["particle_shovel"]);

function hasExcavatorShovel(rig, stateCtx) {
  if (stateCtx && stateCtx.entity && stateCtx.entity.hasShovel !== undefined) {
    return Boolean(stateCtx.entity.hasShovel);
  }
  return rig && rig._hasShovel !== undefined ? Boolean(rig._hasShovel) : true;
}


export class ZombieAnimRig_LostCityExcavator extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2405ec8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_LostCityExcavator", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iz_excavator", "lostcity_excavator", "lostcity_excavator_template"],
  });

  static clipGetterSlots = Object.freeze([58, 59, 61, 63]);

  // ZombieAnimRig_LostCityExcavator::vfunc_21 @ 0xba3258
  markRigVisualDirty(...args) {
    const out = typeof super.markRigVisualDirty === "function"
      ? super.markRigVisualDirty(...args)
      : undefined;
    this._hasShovel = true; // +0x2a8
    return out;
  }

  // ZombieAnimRig_LostCityExcavator::vfunc_55 @ 0xba3280
  getZombieHeadDropLayers() {
    return EXCAVATOR_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_LostCityExcavator::vfunc_56 @ 0xba33c4
  getZombieArmDropLayers() {
    return EXCAVATOR_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_LostCityExcavator::vfunc_57 @ 0xba3634
  getZombieBodyDamageLayers() {
    return EXCAVATOR_EMPTY_LAYERS;
  }

  // ZombieAnimRig_LostCityExcavator::vfunc_58 @ 0xba3784
  getZombieIdleClipName(stateCtx, pam) {
    return hasExcavatorShovel(this, stateCtx) ? "idle" : "idle_no_shovel";
  }

  // ZombieAnimRig_LostCityExcavator::vfunc_59 @ 0xba37e8
  getZombieWalkClipName(stateCtx, pam) {
    return hasExcavatorShovel(this, stateCtx) ? "walk" : "walk_no_shovel";
  }

  // ZombieAnimRig_LostCityExcavator::vfunc_61 @ 0xba384c
  getZombieEatClipName(stateCtx, pam) {
    return hasExcavatorShovel(this, stateCtx) ? "eat_shovel" : "eat";
  }

  // ZombieAnimRig_LostCityExcavator::vfunc_63 @ 0xba38b0
  getZombieDieClipName(stateCtx, pam) {
    return hasExcavatorShovel(this, stateCtx) ? "die_shovel" : "die";
  }

  // ZombieAnimRig_LostCityExcavator::vfunc_71 @ 0xba3914
  dropBasicArmorParticle(...args) {
    this._hasShovel = false; // +0x2a8
    return typeof super.dropBasicArmorParticle === "function"
      ? super.dropBasicArmorParticle(...args)
      : undefined;
  }

  // ZombieAnimRig_LostCityExcavator::vfunc_73 @ 0xba3648
  getBasicConeArmorLayers() {
    return EXCAVATOR_EMPTY_LAYERS;
  }

  // ZombieAnimRig_LostCityExcavator::vfunc_75 @ 0xba365c
  getBasicAltArmorSlot1Layers() {
    return EXCAVATOR_EMPTY_LAYERS;
  }

  // ZombieAnimRig_LostCityExcavator::vfunc_80 @ 0xba3670
  getBasicAltArmorSlot6Layers() {
    return EXCAVATOR_SHOVEL_PARTICLES;
  }
}
