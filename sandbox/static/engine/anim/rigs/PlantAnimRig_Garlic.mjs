/**
 * PlantAnimRig_Garlic.mjs
 * libPVZ2.so PlantAnimRig_Garlic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Garlic -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244f878 (68 virtual slots)
 * Bound Solstice Entities: garlic
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Garlic extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244f878",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Garlic", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["garlic"],
  });

  static clipGetterSlots = Object.freeze([56]);

  // PlantAnimRig_Garlic::vfunc_33 @ 0xe3be10
  playPlantDamageOrStageIdleAnim(arg1, arg2) {
    // Dispatches through libSnowie sub_9d714 / sub_9dbce4
    const damageStage = Number(this.i32_28c ?? arg1?.damageStage ?? 0);
    const variantSuffix = this.m_altIdleSuffix ?? "";
    const clip = damageStage > 0
      ? `idle${variantSuffix}_damage${damageStage > 1 ? String(damageStage) : ""}`
      : `idle${variantSuffix}`;
    const playIdx = typeof this.playClip === "function" ? this.playClip(clip, 0, arg2) : 0;
    if (this.i32_24c !== 1) {
      this.i32_24c = 1;
    }
    return playIdx !== -1;
  }

  // PlantAnimRig_Garlic::vfunc_50 @ 0xe3be08
  stopPlantLoopingRigAnim() {
    return 2;
  }

  // PlantAnimRig_Garlic::vfunc_56 @ 0x10147d0
  getPlantDamageClipName(stateCtx, pam) {
    return "idle_damage";
  }
}
