/**
 * PlantAnimRig_LavaGuava.mjs
 * libPVZ2.so PlantAnimRig_LavaGuava (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_LavaGuava -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2465a28 (68 virtual slots)
 * Bound Solstice Entities: lavaguava
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_LavaGuava extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2465a28",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_LavaGuava", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["lavaguava"],
  });

  static clipGetterSlots = Object.freeze([57, 58, 59]);

  // PlantAnimRig_LavaGuava::vfunc_12 @ 0xef13a0
  onRemovedFromBoardForGameObject() {
    const list = this.m_crackSquareRigs ?? this.ptr_438 ?? [];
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
    this.ptr_438 = [];
    this.ptr_440 = 0;
  }

  // PlantAnimRig_LavaGuava::vfunc_28 @ 0xef14dc
  cleanupRigAttachedEffects(...args) {
    const count = Number(this.i32_428 ?? 0);
    const list = this.m_crackSquareRigs ?? this.ptr_438 ?? [];
    for (let i = 0; i < count; i += 1) {
      if (Array.isArray(list) && list.length > 0) {
        const fx = list[i];
        if (fx && typeof fx === "object") {
          fx.i32_260 = i;
        }
      }
    }
    return typeof super.cleanupRigAttachedEffects === "function"
      ? super.cleanupRigAttachedEffects(...args)
      : undefined;
  }

  // PlantAnimRig_LavaGuava::vfunc_54 @ 0xef1814
  playPlantFoodOutroAnim(...args) {
    const list = this.m_crackSquareRigs ?? this.ptr_438 ?? [];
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
    this.ptr_440 = 0;
    this.u8_434 = 0;
    return typeof super.playPlantFoodOutroAnim === "function"
      ? Boolean(super.playPlantFoodOutroAnim(...args))
      : true;
  }

  // PlantAnimRig_LavaGuava::vfunc_57 @ 0xef1ab4
  getPlantFoodOnClipName(stateCtx, pam) {
    return "plantfood_on";
  }

  // PlantAnimRig_LavaGuava::vfunc_58 @ 0xef1ae8
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "plantfood";
  }

  // PlantAnimRig_LavaGuava::vfunc_59 @ 0xef1b18
  getPlantFoodOffClipName(stateCtx, pam) {
    return "plantfood_off";
  }
}
