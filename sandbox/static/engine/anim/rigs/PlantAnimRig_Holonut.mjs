/**
 * PlantAnimRig_Holonut.mjs
 * libPVZ2.so PlantAnimRig_Holonut (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Holonut -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24525a8 (68 virtual slots)
 * Bound Solstice Entities: holonut
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Holonut extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24525a8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Holonut", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["holonut"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Holonut::vfunc_21 @ 0xe4f1d8
  markRigVisualDirty(...args) {
    const res = typeof super.markRigVisualDirty === "function"
      ? super.markRigVisualDirty(...args)
      : undefined;
    this.u8_424 = 0;
    return res;
  }

  // PlantAnimRig_Holonut::vfunc_33 @ 0xe4f1fc
  playPlantDamageOrStageIdleAnim(...args) {
    if (this.u8_424) {
      // Dispatches "projector_idle" via sub_9dbedc / libSnowie sub_9d540
      const playIdx = typeof this.playClip === "function" ? this.playClip("projector_idle", 0) : 0;
      return playIdx !== -1;
    }
    return typeof super.playPlantDamageOrStageIdleAnim === "function"
      ? Boolean(super.playPlantDamageOrStageIdleAnim(...args))
      : false;
  }
}
