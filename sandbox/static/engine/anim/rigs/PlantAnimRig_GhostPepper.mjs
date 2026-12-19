/**
 * PlantAnimRig_GhostPepper.mjs
 * libPVZ2.so PlantAnimRig_GhostPepper (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_GhostPepper -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2463658 (68 virtual slots)
 * Bound Solstice Entities: ghostpepper
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_GhostPepper extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2463658",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_GhostPepper", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ghostpepper"],
  });

  static clipGetterSlots = Object.freeze([57, 58, 59]);

  // PlantAnimRig_GhostPepper::vfunc_34 @ 0xede694
  playPlantActionAttackAnim(arg1, arg2) {
    // Dispatches "attack_start" with "onAttackStartFinished" callback via sub_9dbdb8 / libSnowie sub_9d268
    const playIdx = typeof this.playClip === "function"
      ? this.playClip("attack_start", 0, arg2 ?? "onAttackStartFinished")
      : 0;
    if (playIdx !== -1) {
      if (this.i32_24c !== 14) {
        this.i32_24c = 14;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_GhostPepper::vfunc_57 @ 0x101b2bc
  getPlantFoodOnClipName(stateCtx, pam) {
    return "plantfood_start";
  }

  // PlantAnimRig_GhostPepper::vfunc_58 @ 0x101b2e8
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "plantfood_loop";
  }

  // PlantAnimRig_GhostPepper::vfunc_59 @ 0x101b314
  getPlantFoodOffClipName(stateCtx, pam) {
    return "plantfood_end";
  }
}
