/**
 * PlantAnimRig_WitchHazel.mjs
 * libPVZ2.so PlantAnimRig_WitchHazel (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_WitchHazel -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246d4c8 (68 virtual slots)
 * Bound Solstice Entities: puffball, witchhazel
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

const WITCHHAZEL_HIDDEN_LAYERS = Object.freeze([
  "witchhazel_effect_left",
  "witchhazel_effect_right",
]);

export class PlantAnimRig_WitchHazel extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246d4c8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_WitchHazel", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["puffball", "witchhazel"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_WitchHazel::vfunc_21 @ 0xf435f0
  markRigVisualDirty(stateCtx, pam) {
    if (typeof super.markRigVisualDirty === "function") {
      super.markRigVisualDirty(stateCtx, pam);
    }
    if (typeof this.setLayerVisible === "function") {
      for (const layerName of WITCHHAZEL_HIDDEN_LAYERS) {
        this.setLayerVisible(layerName, 0);
      }
    }
    return true;
  }
}
