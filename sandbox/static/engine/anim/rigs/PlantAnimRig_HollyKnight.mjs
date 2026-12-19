/**
 * PlantAnimRig_HollyKnight.mjs
 * libPVZ2.so PlantAnimRig_HollyKnight (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_HollyKnight -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246f5e8 (68 virtual slots)
 * Bound Solstice Entities: hollyknight
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_HollyKnight extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246f5e8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_HollyKnight", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["hollyknight"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_HollyKnight::vfunc_21 @ 0xf54ad0
  markRigVisualDirty(...args) {
    return typeof super.markRigVisualDirty === "function"
      ? super.markRigVisualDirty(...args)
      : undefined;
  }

  // PlantAnimRig_HollyKnight::vfunc_25 @ 0xf54ce8
  handlePopAnimPauseOrEffectEvent() {
    return;
  }

  // PlantAnimRig_HollyKnight::vfunc_34 @ 0xf54ad4
  playPlantActionAttackAnim(arg1) {
    // Copies delegate from arg1 and dispatches via sub_9dbdb8 / libSnowie sub_9d268
    const clip = arg1?.clipName ?? arg1?.clip ?? "";
    const playIdx = typeof this.playClip === "function" ? this.playClip(clip, 0, arg1) : 0;
    if (playIdx !== -1) {
      if (this.i32_24c !== 14) {
        this.i32_24c = 14;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_HollyKnight::vfunc_36 @ 0xf54cec
  bindPlantFoodSequenceCallbacks() {
    // Dispatches "plantfood" via sub_9dbce4 / libSnowie sub_9d714
    const playIdx = typeof this.playClip === "function" ? this.playClip("plantfood", 0) : 0;
    if (playIdx !== -1) {
      if (this.i32_24c !== 14) {
        this.i32_24c = 14;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_HollyKnight::vfunc_50 @ 0xf54ce0
  stopPlantLoopingRigAnim() {
    return this.i32_424 ?? 0;
  }
}
