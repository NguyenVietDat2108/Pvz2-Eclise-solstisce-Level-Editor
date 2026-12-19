/**
 * PlantAnimRig_FirePeashooter.mjs
 * libPVZ2.so PlantAnimRig_FirePeashooter (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_FirePeashooter -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245f818 (68 virtual slots)
 * Bound Solstice Entities: firepeashooter
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_FirePeashooter extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245f818",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_FirePeashooter", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["firepeashooter"],
  });

  static clipGetterSlots = Object.freeze([57, 58, 59]);

  // PlantAnimRig_FirePeashooter::vfunc_12 @ 0xec2998
  onRemovedFromBoardForGameObject() {
    const list = this.m_fireSquareRigs ?? this.ptr_428 ?? [];
    if (Array.isArray(list)) {
      for (let i = 0; i < list.length; i += 1) {
        const fx = list[i];
        if (fx && typeof fx.removeFromBoard === "function") {
          fx.removeFromBoard();
        }
        list[i] = null;
      }
      list.length = 0;
    }
    this.ptr_428 = [];
    this.ptr_430 = 0;
  }

  // PlantAnimRig_FirePeashooter::vfunc_54 @ 0xec2c6c
  playPlantFoodOutroAnim(...args) {
    const list = this.m_fireSquareRigs ?? this.ptr_428 ?? [];
    const stagger = Number(this.f32_424 ?? 0);
    const now = Number(this.m_timeMgr?.m_time ?? this.time ?? 0);
    if (Array.isArray(list)) {
      for (let i = 0; i < list.length; i += 1) {
        const fx = list[i];
        if (fx && typeof fx === "object") {
          fx.m_isExpiring = true;
          fx.u8_25c = 1;
          fx.f32_258 = now + stagger * i;
        }
      }
      list.length = 0;
    }
    this.ptr_430 = 0;
    return typeof super.playPlantFoodOutroAnim === "function"
      ? Boolean(super.playPlantFoodOutroAnim(...args))
      : true;
  }

  // PlantAnimRig_FirePeashooter::vfunc_57 @ 0xec2f08
  getPlantFoodOnClipName(stateCtx, pam) {
    return "plantfood";
  }

  // PlantAnimRig_FirePeashooter::vfunc_58 @ 0xec2f38
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "plantfood_loop";
  }

  // PlantAnimRig_FirePeashooter::vfunc_59 @ 0xec2f64
  getPlantFoodOffClipName(stateCtx, pam) {
    return "plantfood_end";
  }
}
