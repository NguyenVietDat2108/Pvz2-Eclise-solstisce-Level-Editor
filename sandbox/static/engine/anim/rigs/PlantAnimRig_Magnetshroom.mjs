/**
 * PlantAnimRig_Magnetshroom.mjs
 * libPVZ2.so PlantAnimRig_Magnetshroom (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Magnetshroom -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24396b0 (68 virtual slots)
 * Bound Solstice Entities: magnetshroom
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Magnetshroom extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24396b0",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Magnetshroom", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["magnetshroom"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Magnetshroom::vfunc_21 @ 0xe1bbac
  markRigVisualDirty(stateCtx, pam) {
    // Calls PlantAnimRig_vfunc_21_0x5c7484 then hides layer "Magnet_Item" via sub_9db8d0(this, "Magnet_Item", 0)
    if (typeof super.markRigVisualDirty === "function") {
      super.markRigVisualDirty(stateCtx, pam);
    }
    const hidden = stateCtx?.hiddenLayers;
    if (hidden instanceof Set) {
      hidden.add("Magnet_Item");
    }
    if (typeof this.setLayerVisible === "function") {
      this.setLayerVisible("Magnet_Item", false);
    }
    return true;
  }
}
