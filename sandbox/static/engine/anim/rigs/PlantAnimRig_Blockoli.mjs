/**
 * PlantAnimRig_Blockoli.mjs
 * libPVZ2.so PlantAnimRig_Blockoli (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Blockoli -> PlantAnimRig_Shielded -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2486e38 (70 virtual slots)
 * Bound Solstice Entities: blockoli
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig_Shielded } from "./PlantAnimRig_Shielded.mjs";

export class PlantAnimRig_Blockoli extends PlantAnimRig_Shielded {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2486e38",
    virtualSlotCount: 70,
    rttiChain: ["PlantAnimRig_Blockoli", "PlantAnimRig_Shielded", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["blockoli"],
  });

  static clipGetterSlots = Object.freeze([57, 58]);

  // PlantAnimRig_Blockoli::vfunc_21 @ 0x100da64
  markRigVisualDirty() {
    if (typeof super.markRigVisualDirty === "function") {
      super.markRigVisualDirty();
    }
    return this.playShieldedPlantArmorStateAnim(-1, 0);
  }

  // PlantAnimRig_Blockoli::vfunc_57 @ 0x1027cb8
  getPlantFoodOnClipName(stateCtx, pam) {
    return "PLANTFOOD_START";
  }

  // PlantAnimRig_Blockoli::vfunc_58 @ 0x1027ce4
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "PLANTFOOD_LOOP";
  }

  // PlantAnimRig_Blockoli::vfunc_68 @ 0x100da98
  updateShieldedPlantArmorVisuals() {
    return 3;
  }

  // PlantAnimRig_Blockoli::vfunc_69 @ 0x100daa0
  playShieldedPlantArmorStateAnim(activeTier = -1, arg2 = 0) {
    const tierCount = this.updateShieldedPlantArmorVisuals(arg2);
    const layerPairs = this.shieldLayerPairs || this.armorLayerPairs || null;
    if (!layerPairs || typeof this.setLayerVisible !== "function") {
      return tierCount;
    }
    for (let i = 0; i < tierCount; i++) {
      const visible = i === activeTier;
      const pair = layerPairs[i];
      if (pair) {
        if (pair[0] != null) this.setLayerVisible(pair[0], visible);
        if (pair[1] != null) this.setLayerVisible(pair[1], visible);
      }
    }
    return tierCount;
  }
}
