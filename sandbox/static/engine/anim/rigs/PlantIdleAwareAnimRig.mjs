/**
 * PlantIdleAwareAnimRig.mjs
 * libPVZ2.so PlantIdleAwareAnimRig (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantIdleAwareAnimRig -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23a28f0 (68 virtual slots)
 * Bound Solstice Entities: -
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantIdleAwareAnimRig extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23a28f0",
    virtualSlotCount: 68,
    rttiChain: ["PlantIdleAwareAnimRig", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantIdleAwareAnimRig::vfunc_21 @ 0x824b54
  markRigVisualDirty() {
    if (typeof super.markRigVisualDirty === "function") {
      return super.markRigVisualDirty();
    }
    return undefined;
  }

  // PlantIdleAwareAnimRig::vfunc_33 @ 0x824b58
  playPlantDamageOrStageIdleAnim() {
    // Queries IdleAnimationSelector (this + 1064) via sub_5faf74 and plays via sub_9dbce4 (libSnowie sub_9d714 @ 0x9d714)
    const clip = typeof this.selectIdleClip === "function" ? this.selectIdleClip() : "idle";
    if (typeof this.playClip === "function") {
      return this.playClip(clip, 0) !== -1;
    }
    this.currentClip = clip;
    return true;
  }
}
