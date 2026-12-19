/**
 * PlantAnimRig_Grimrose.mjs
 * libPVZ2.so PlantAnimRig_Grimrose (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Grimrose -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245b638 (68 virtual slots)
 * Bound Solstice Entities: grimrose
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function applyGrimroseLayerGroup(rig, groupName, visible) {
  if (!rig) return;
  if (typeof rig.setLayerGroupVisible === "function") {
    rig.setLayerGroupVisible(groupName, visible);
  }
}

export class PlantAnimRig_Grimrose extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245b638",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Grimrose", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["grimrose"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Grimrose::vfunc_21 @ 0xea6c28
  markRigVisualDirty(...args) {
    const res = typeof super.markRigVisualDirty === "function"
      ? super.markRigVisualDirty(...args)
      : undefined;
    this.i32_470 = 0;
    // Mirrors sub_ea6f9c layer reset for primary and secondary petal/body groups
    applyGrimroseLayerGroup(this, "grimrose_primary", false);
    applyGrimroseLayerGroup(this, "grimrose_secondary", false);
    return res;
  }

  // PlantAnimRig_Grimrose::vfunc_46 @ 0xea7af0
  getPlantStageOrDamageClipName(...args) {
    // Mirrors sub_ea30d0 group toggle followed by PlantAnimRig::vfunc_46 (0x5c6e40)
    applyGrimroseLayerGroup(this, "grimrose_primary", true);
    return typeof super.getPlantStageOrDamageClipName === "function"
      ? Boolean(super.getPlantStageOrDamageClipName(...args))
      : true;
  }
}
