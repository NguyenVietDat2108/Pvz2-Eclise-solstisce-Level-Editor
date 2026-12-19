/**
 * PlantAnimRig_WasabiWhip.mjs
 * libPVZ2.so PlantAnimRig_WasabiWhip (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_WasabiWhip -> PlantIdleAwareAnimRig -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246a908 (68 virtual slots)
 * Bound Solstice Entities: wasabiwhip
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantIdleAwareAnimRig } from "./PlantIdleAwareAnimRig.mjs";

export class PlantAnimRig_WasabiWhip extends PlantIdleAwareAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246a908",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_WasabiWhip", "PlantIdleAwareAnimRig", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["wasabiwhip"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_WasabiWhip::vfunc_21 @ 0xf2e1a0
  markRigVisualDirty() {
    if (typeof super.markRigVisualDirty === "function") {
      super.markRigVisualDirty();
    }
    // C++ initializes int32[3] = {35, 35, 1} (0x2300000023, 1) at this + 0x428.
    this.wasabiStateWeights = Object.freeze([35, 35, 1]);
    return this.wasabiStateWeights;
  }

  // PlantAnimRig_WasabiWhip::vfunc_33 @ 0xf2e254
  playPlantDamageOrStageIdleAnim(stateCtx, pam) {
    // libSnowie sub_9d714 hooks helper sub_9dbce4 for clip lookup.
    const ok = typeof super.playPlantDamageOrStageIdleAnim === "function"
      ? Boolean(super.playPlantDamageOrStageIdleAnim(stateCtx, pam))
      : false;
    if (!ok) {
      return false;
    }
    if (Number(this.i32_24c ?? 0) !== 1) {
      this.stageIdleTimer = 5e-324;
    }
    return true;
  }
}
