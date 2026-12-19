/**
 * PlantAnimRig_SnapPea.mjs
 * libPVZ2.so PlantAnimRig_SnapPea (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_SnapPea -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2476328 (68 virtual slots)
 * Bound Solstice Entities: snappea
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_SnapPea extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2476328",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_SnapPea", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["snappea"],
  });

  static clipGetterSlots = Object.freeze([57, 58, 59]);

  // PlantAnimRig_SnapPea::vfunc_25 @ 0xf7c714
  handlePopAnimPauseOrEffectEvent(eventName, stateCtx, pam) {
    // When delegate bound (ptr_2e0 || ptr_2d0) and eventName === "fire_action", invokes ptr_2f0 callback
    if (eventName === "fire_action" && typeof this.onFireAction === "function") {
      return this.onFireAction(eventName, stateCtx, pam);
    }
    if (typeof super.handlePopAnimPauseOrEffectEvent === "function") {
      return super.handlePopAnimPauseOrEffectEvent(eventName, stateCtx, pam);
    }
    return undefined;
  }

  // PlantAnimRig_SnapPea::vfunc_34 @ 0xf7c7c8
  playPlantActionAttackAnim(stateCtx, pam) {
    // libSnowie sub_9d268 override point; plays "head_fire" via sub_9dbdb8 and sets i32_24c = 2
    const res = typeof this.playClip === "function" ? this.playClip("head_fire", 0) : 0;
    if (res !== -1) {
      if ((this.i32_24c ?? 0) !== 2) {
        this.i32_24c = 2;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_SnapPea::vfunc_57 @ 0x1021654
  getPlantFoodOnClipName(stateCtx, pam) {
    return "head_fire_pf_start";
  }

  // PlantAnimRig_SnapPea::vfunc_58 @ 0x1021684
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "head_fire_pf_loop";
  }

  // PlantAnimRig_SnapPea::vfunc_59 @ 0x10216b4
  getPlantFoodOffClipName(stateCtx, pam) {
    return "head_fire_pf_end";
  }
}
