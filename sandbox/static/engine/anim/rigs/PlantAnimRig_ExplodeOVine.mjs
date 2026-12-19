/**
 * PlantAnimRig_ExplodeOVine.mjs
 * libPVZ2.so PlantAnimRig_ExplodeOVine (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_ExplodeOVine -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247da98 (70 virtual slots)
 * Bound Solstice Entities: blover, explodeovine
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig_Shielded } from "./PlantAnimRig_Shielded.mjs";

export class PlantAnimRig_ExplodeOVine extends PlantAnimRig_Shielded {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247da98",
    virtualSlotCount: 70,
    rttiChain: ["PlantAnimRig_ExplodeOVine", "PlantAnimRig_Shielded", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["blover", "explodeovine"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_ExplodeOVine::vfunc_21 @ 0xfbd758
  markRigVisualDirty(...args) {
    const out = typeof super.markRigVisualDirty === "function"
      ? super.markRigVisualDirty(...args)
      : undefined;
    this.playShieldedPlantArmorStateAnim(-1, 0);
    this._audioRegistered = true; // sub_5c85e4 (+0x290)
    return out;
  }

  // PlantAnimRig_ExplodeOVine::vfunc_37 @ 0xfbd8c4
  playPlantFoodEndSequence(...args) {
    return typeof this.playPlantDamageOrStageIdleAnim === "function"
      ? this.playPlantDamageOrStageIdleAnim(...args)
      : undefined;
  }

  // PlantAnimRig_ExplodeOVine::vfunc_49 @ 0xfbd810
  getPlantFoodTotalDuration() {
    return typeof this.getClipDuration === "function"
      ? this.getClipDuration("plantfood_on")
      : 0;
  }

  // PlantAnimRig_ExplodeOVine::vfunc_68 @ 0xfbd794
  updateShieldedPlantArmorVisuals() {
    return 3;
  }

  // PlantAnimRig_ExplodeOVine::vfunc_69 @ 0xfbd79c
  playShieldedPlantArmorStateAnim(activeIndex = -1, mode = 0) {
    const count = this.updateShieldedPlantArmorVisuals(mode);
    const layers = this._shieldArmorLayers || [];
    for (let i = 0; i < count; i++) {
      const visible = i === (activeIndex | 0);
      if (typeof this.setLayerVisible === "function" && layers[i]) {
        this.setLayerVisible(layers[i], visible);
      }
    }
    return count;
  }
}
