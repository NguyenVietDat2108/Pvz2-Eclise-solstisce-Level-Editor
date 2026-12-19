/**
 * PlantAnimRig_Tallnut.mjs
 * libPVZ2.so PlantAnimRig_Tallnut (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Tallnut -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2448918 (70 virtual slots)
 * Bound Solstice Entities: custom_tallnut, tallnut
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig_Shielded } from "./PlantAnimRig_Shielded.mjs";

export class PlantAnimRig_Tallnut extends PlantAnimRig_Shielded {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2448918",
    virtualSlotCount: 70,
    rttiChain: ["PlantAnimRig_Tallnut", "PlantAnimRig_Shielded", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["custom_tallnut", "tallnut"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Tallnut::vfunc_21 @ 0xe08a1c
  markRigVisualDirty(...args) {
    const out = typeof super.markRigVisualDirty === "function"
      ? super.markRigVisualDirty(...args)
      : undefined;
    this.playShieldedPlantArmorStateAnim(-1, 0);
    return out;
  }

  // PlantAnimRig_Tallnut::vfunc_37 @ 0xe08b80
  playPlantFoodEndSequence(...args) {
    return typeof this.playPlantDamageOrStageIdleAnim === "function"
      ? this.playPlantDamageOrStageIdleAnim(...args)
      : undefined;
  }

  // PlantAnimRig_Tallnut::vfunc_49 @ 0xe08acc
  getPlantFoodTotalDuration() {
    return typeof this.getClipDuration === "function"
      ? this.getClipDuration("plantfood_on")
      : 0;
  }

  // PlantAnimRig_Tallnut::vfunc_68 @ 0xe08a50
  updateShieldedPlantArmorVisuals() {
    return 3;
  }

  // PlantAnimRig_Tallnut::vfunc_69 @ 0xe08a58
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
