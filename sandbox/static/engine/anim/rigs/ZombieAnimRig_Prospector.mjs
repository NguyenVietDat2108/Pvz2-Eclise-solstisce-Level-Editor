/**
 * ZombieAnimRig_Prospector.mjs
 * libPVZ2.so ZombieAnimRig_Prospector (anim rig). Ported all 4 own C++ vtable slots from ZombieAnimRig_Prospector.cpp.
 * RTTI Inheritance: ZombieAnimRig_Prospector -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e0e18 (67 virtual slots)
 * Bound Solstice Entities: iz_prospector, prospector, prospector_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

const PROSPECTOR_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_pros_skull_01",
  "zombie_pros_skull_02",
  "zombie_pros_skull_03",
  "zombie_pros_skull_04",
  "zombie_pros_jaw",
  "zombie_pros_beard",
]);

const PROSPECTOR_ARM_DROP_LAYERS = Object.freeze([
  "zombie_pros_arm_outer_lower",
  "zombie_pros_hand_outer_01",
  "zombie_pros_hand_outer_02",
]);

const PROSPECTOR_BODY_DAMAGE_LAYERS = Object.freeze([
  "zombie_pros_arm_outer_upper_01",
  "zombie_pros_arm_outer_upper_02",
]);

function resetProspectorVisualFlags(rig) {
  rig.prospectorState = 0;
  rig._prospectorHatHidden = false;
  rig._prospectorFuseActive = true;
}

export class ZombieAnimRig_Prospector extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e0e18",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Prospector", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iz_prospector", "prospector", "prospector_template"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_Prospector::vfunc_21 @ 0xaf3234
  markRigVisualDirty(stateCtx) {
    super.markRigVisualDirty?.(stateCtx);
    resetProspectorVisualFlags(this);
    if (stateCtx && stateCtx.entity) {
      stateCtx.entity._prospectorState = 0;
    }
    return true;
  }

  // ZombieAnimRig_Prospector::vfunc_55 @ 0xaf2cc0
  getZombieHeadDropLayers() {
    return PROSPECTOR_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_Prospector::vfunc_56 @ 0xaf2eb0
  getZombieArmDropLayers() {
    return PROSPECTOR_ARM_DROP_LAYERS;
  }

  // ZombieAnimRig_Prospector::vfunc_57 @ 0xaf30a8
  getZombieBodyDamageLayers() {
    return PROSPECTOR_BODY_DAMAGE_LAYERS;
  }
}
