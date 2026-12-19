/**
 * PlantAnimRig_Strawburst.mjs
 * libPVZ2.so PlantAnimRig_Strawburst (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Strawburst -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2466c98 (68 virtual slots)
 * Bound Solstice Entities: strawburst
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Strawburst extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2466c98",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Strawburst", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["strawburst"],
  });

  static clipGetterSlots = Object.freeze([55]);

  // PlantAnimRig_Strawburst::vfunc_34 @ 0xf05620
  playPlantActionAttackAnim(targetCtx) {
    // Dispatches "stage%d_attack" via sub_9dbdb8 (libSnowie sub_9d268 @ 0x9d268)
    const stage = Number(this.u8_424 ?? this.stage ?? 0) + 1;
    const clip = `stage${stage}_attack`;
    if (typeof this.playClip === "function") {
      const idx = this.playClip(clip, 0, targetCtx);
      if (idx !== -1) {
        if (this.i32_24c !== 14) {
          this.i32_24c = 14;
        }
        return true;
      }
      return false;
    }
    this.i32_24c = 14;
    this.currentClip = clip;
    return true;
  }

  // PlantAnimRig_Strawburst::vfunc_35 @ 0xf05830
  playPlantFoodStartSequence(flag = 0) {
    // Plays "plantfood" via sub_9dbce4 (libSnowie sub_9d714 @ 0x9d714)
    const clip = "plantfood";
    this.i32_288 = Number(flag) | 0;
    if (typeof this.playClip === "function") {
      const idx = this.playClip(clip, 0);
      if (idx !== -1) {
        if (this.i32_24c !== 4) {
          this.i32_24c = 4;
        }
        return true;
      }
      return false;
    }
    this.i32_24c = 4;
    this.currentClip = clip;
    return true;
  }

  // PlantAnimRig_Strawburst::vfunc_37 @ 0xf05b94
  playPlantFoodEndSequence() {
    // Plays "stage1_cooldown" via sub_9dbedc (libSnowie sub_9d540 @ 0x9d540)
    const clip = "stage1_cooldown";
    if (typeof this.playClip === "function") {
      const idx = this.playClip(clip, 0);
      if (idx !== -1) {
        if (this.i32_24c !== 14) {
          this.i32_24c = 14;
        }
        return true;
      }
      return false;
    }
    this.i32_24c = 14;
    this.currentClip = clip;
    return true;
  }

  // PlantAnimRig_Strawburst::vfunc_46 @ 0xf05cc8
  getPlantStageOrDamageClipName(stateCtx, pam) {
    // Sets u8_424 = 2 before delegating to PlantAnimRig_vfunc_46_0x5c6e40
    this.u8_424 = 2;
    if (typeof super.getPlantStageOrDamageClipName === "function") {
      return super.getPlantStageOrDamageClipName(stateCtx, pam);
    }
    return this.getPlantIdleClipName(stateCtx, pam);
  }

  // PlantAnimRig_Strawburst::vfunc_49 @ 0xf05ae0
  getPlantFoodTotalDuration(multiplier = 1) {
    // Looks up "plantfood" clip duration via sub_9dde68 and scales by multiplier
    const baseDuration = typeof this.getClipDuration === "function" ? this.getClipDuration("plantfood") : 0;
    return baseDuration * Number(multiplier);
  }

  // PlantAnimRig_Strawburst::vfunc_55 @ 0xf05cb4
  getPlantIdleClipName(stateCtx, pam) {
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    const rawStage = ent?.u8_424 ?? ent?.m_stage ?? this.u8_424 ?? 0;
    const stage = Number(rawStage) + 1;
    return `stage${stage}_idle`;
  }
}
