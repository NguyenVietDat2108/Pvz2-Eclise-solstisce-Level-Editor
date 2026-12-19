/**
 * PlantAnimRig_LaserBean.mjs
 * libPVZ2.so PlantAnimRig_LaserBean (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_LaserBean -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2450868 (68 virtual slots)
 * Bound Solstice Entities: laser_bean
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_LaserBean extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2450868",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_LaserBean", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["laser_bean"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_LaserBean::vfunc_21 @ 0xe4777c
  markRigVisualDirty(...args) {
    const res = typeof super.markRigVisualDirty === "function"
      ? super.markRigVisualDirty(...args)
      : undefined;
    this.ptr_438 = 0;
    this.ptr_430 = 0;
    this.i32_448 = 0;
    this.ptr_440 = 0;
    return res;
  }

  // PlantAnimRig_LaserBean::vfunc_53 @ 0xe477ac
  playPlantFoodLoopAnim() {
    // Dispatches "plantfood" via sub_9dbce4 / libSnowie sub_9d714
    const playIdx = typeof this.playClip === "function" ? this.playClip("plantfood", 0) : 0;
    return playIdx !== -1;
  }
}
