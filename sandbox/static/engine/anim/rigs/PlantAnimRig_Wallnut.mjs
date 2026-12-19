/**
 * PlantAnimRig_Wallnut.mjs
 * libPVZ2.so PlantAnimRig_Wallnut (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Wallnut -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244c0e8 (70 virtual slots)
 * Bound Solstice Entities: custom_wallnut, custom_wallnut2, primalwallnut, wallnut
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig_Shielded } from "./PlantAnimRig_Shielded.mjs";

const WALLNUT_PLANTFOOD_ARMOR_LAYERS = Object.freeze([
  "wallnut_plantfood_armor_01",
  "wallnut_plantfood_armor_02",
  "wallnut_plantfood_armor_03",
]);

export class PlantAnimRig_Wallnut extends PlantAnimRig_Shielded {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244c0e8",
    virtualSlotCount: 70,
    rttiChain: ["PlantAnimRig_Wallnut", "PlantAnimRig_Shielded", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["custom_wallnut", "custom_wallnut2", "primalwallnut", "wallnut"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Wallnut::vfunc_21 @ 0xe217c0
  markRigVisualDirty() {
    if (super.markRigVisualDirty) {
      super.markRigVisualDirty();
    }
    return this.playShieldedPlantArmorStateAnim(-1, 0);
  }

  // PlantAnimRig_Wallnut::vfunc_37 @ 0xe21b58
  playPlantFoodEndSequence() {
    return super.playPlantIdleAnim ? super.playPlantIdleAnim() : undefined;
  }

  // PlantAnimRig_Wallnut::vfunc_49 @ 0xe21aa4
  getPlantFoodTotalDuration() {
    if (typeof this.getClipDuration === "function") {
      return this.getClipDuration("plantfood_on");
    }
    return 0;
  }

  // PlantAnimRig_Wallnut::vfunc_68 @ 0xe219e8
  updateShieldedPlantArmorVisuals() {
    return WALLNUT_PLANTFOOD_ARMOR_LAYERS.length;
  }

  // PlantAnimRig_Wallnut::vfunc_69 @ 0xe21a1c
  playShieldedPlantArmorStateAnim(stateIndex = -1, armorTier = 0) {
    const count = this.updateShieldedPlantArmorVisuals(armorTier);
    let lastResult = 0;
    for (let i = 0; i < count; i += 1) {
      const layerName = WALLNUT_PLANTFOOD_ARMOR_LAYERS[i];
      const visible = (stateIndex | 0) === i;
      if (typeof this.setLayerVisible === "function") {
        lastResult = this.setLayerVisible(layerName, visible);
      }
    }
    return lastResult;
  }
}
