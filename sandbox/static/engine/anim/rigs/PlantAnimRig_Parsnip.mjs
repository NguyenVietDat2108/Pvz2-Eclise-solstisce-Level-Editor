/**
 * PlantAnimRig_Parsnip.mjs
 * libPVZ2.so PlantAnimRig_Parsnip (anim rig). Ported all 5 own C++ vtable slots from PlantAnimRig_Parsnip.cpp.
 * RTTI Inheritance: PlantAnimRig_Parsnip -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246cf98 (68 virtual slots)
 * Bound Solstice Entities: imppear, parsnip
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Parsnip extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246cf98",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Parsnip", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["imppear", "parsnip"],
  });

  static clipGetterSlots = Object.freeze([57, 58, 59]);

  // PlantAnimRig_Parsnip::vfunc_33 @ 0xf3eabc
  playPlantDamageOrStageIdleAnim(stateCtx) {
    const ok = super.playPlantDamageOrStageIdleAnim?.(stateCtx) ?? true;
    if (ok) {
      if ((this._currentAnimState ?? 0) !== 1) {
        this._animMode = 1;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_Parsnip::vfunc_34 @ 0xf3eb08
  playPlantActionAttackAnim(actionData, stateCtx) {
    if ((this._currentAnimState ?? 0) === 14) {
      return false;
    }
    return super.playPlantActionAttackAnim?.(actionData, stateCtx) ?? true;
  }

  // PlantAnimRig_Parsnip::vfunc_57 @ 0x101eed8
  getPlantFoodOnClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    // ARM64 SSO decode: 0x706f7264 -> "drop"
    return "drop";
  }

  // PlantAnimRig_Parsnip::vfunc_58 @ 0x101eefc
  getPlantFoodLoopClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "plantfood_pop";
  }

  // PlantAnimRig_Parsnip::vfunc_59 @ 0x101ef2c
  getPlantFoodOffClipName(stateCtx, pam) {
    void stateCtx;
    void pam;
    return "plantfood_end";
  }
}
