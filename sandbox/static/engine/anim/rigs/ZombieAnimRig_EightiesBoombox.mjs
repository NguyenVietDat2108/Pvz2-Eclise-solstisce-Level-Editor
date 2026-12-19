/**
 * ZombieAnimRig_EightiesBoombox.mjs
 * libPVZ2.so ZombieAnimRig_EightiesBoombox (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EightiesBoombox -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d0468 (67 virtual slots)
 * Bound Solstice Entities: eighties_boombox, eighties_boombox_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

const BOOMBOX_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_egypt_ra_skull",
  "zombie_egypt_ra_skull_power",
  "zombie_egypt_ra_jaw",
]);

const BOOMBOX_ARM_DROP_LAYERS = Object.freeze([
  "zombie_egypt_ra_hand_outer",
  "zombie_egypt_ra_hand_outer2",
  "zombie_egypt_ra_arm_outer_lower",
]);

const BOOMBOX_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_egypt_ra_arm_outer_upper_01",
  "zombie_egypt_ra_arm_outer_upper_02",
]);

// Helper sub_9dfbd4 @ 0x9dfbd4: resolve PopAnim layer bounds/visibility
function queryPopAnimLayerVisible(rig, layerName) {
  if (typeof rig?.getLayerBounds === "function") {
    return Boolean(rig.getLayerBounds(layerName));
  }
  if (typeof rig?.isLayerVisible === "function") {
    return Boolean(rig.isLayerVisible(layerName));
  }
  return false;
}

export class ZombieAnimRig_EightiesBoombox extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d0468",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_EightiesBoombox", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_boombox", "eighties_boombox_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_EightiesBoombox::vfunc_43 @ 0xb2c9e4
  isZombieHeadLayerVisible(stateCtx, pam) {
    if (queryPopAnimLayerVisible(this, "zombie_egypt_ra_skull")) {
      return true;
    }
    return queryPopAnimLayerVisible(this, "zombie_egypt_ra_skull_power");
  }

  // ZombieAnimRig_EightiesBoombox::vfunc_55 @ 0xb2c4e0
  getZombieHeadDropLayers(stateCtx, pam) {
    return BOOMBOX_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_EightiesBoombox::vfunc_56 @ 0xb2c668
  getZombieArmDropLayers(stateCtx, pam) {
    return BOOMBOX_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_EightiesBoombox::vfunc_57 @ 0xb2c858
  getZombieBodyDamageLayers(stateCtx, pam) {
    return BOOMBOX_BODY_DAMAGE_LAYERS;
  }
}
