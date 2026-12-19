/**
 * ZombieAnimRig_TutorialSpring.mjs
 * libPVZ2.so ZombieAnimRig_TutorialSpring (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_TutorialSpring -> ZombieAnimRig_Tutorial -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24bdd98 (85 virtual slots)
 * Bound Solstice Entities: spring, spring_armor1, spring_armor2, spring_flag
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Tutorial } from "./ZombieAnimRig_Tutorial.mjs";

const TUTORIAL_SPRING_HEAD_DROP_LAYERS = Object.freeze([
  "zombie_skull",
  "zombie_jaw",
  "bunny_ears",
]);

export class ZombieAnimRig_TutorialSpring extends ZombieAnimRig_Tutorial {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24bdd98",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_TutorialSpring", "ZombieAnimRig_Tutorial", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["spring", "spring_armor1", "spring_armor2", "spring_flag"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_TutorialSpring::vfunc_40 @ 0x12e4a7c
  dropZombieHeadParticle(particleRig = null) {
    const result = super.dropZombieHeadParticle ? super.dropZombieHeadParticle(particleRig) : null;
    if (this._headDropLayersCount >= 1) {
      this.setLayerVisible?.("bunny_ears", false);
    }
    return result;
  }

  // ZombieAnimRig_TutorialSpring::vfunc_55 @ 0x12e4b4c
  getZombieHeadDropLayers() {
    return TUTORIAL_SPRING_HEAD_DROP_LAYERS;
  }

  // ZombieAnimRig_TutorialSpring::vfunc_67 @ 0x12e4a6c
  setBasicArmorVisualType(armorType = 0) {
    if (armorType) {
      this._hasSpringArmor = true;
    }
    return super.setBasicArmorVisualType ? super.setBasicArmorVisualType(armorType) : undefined;
  }

  // ZombieAnimRig_TutorialSpring::vfunc_83 @ 0x12e4cb8
  applyBasicFlagOrPropLayers(propType = 0) {
    if (propType && this.hasBasicArmorPropLayer?.(propType)) {
      this.setLayerVisible?.("bunny_ears", false);
    }
  }
}
