/**
 * PlantAnimRig_Ultomato.mjs
 * libPVZ2.so PlantAnimRig_Ultomato (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Ultomato -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2441ef0 (68 virtual slots)
 * Bound Solstice Entities: ultomato
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Ultomato extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2441ef0",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Ultomato", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ultomato"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Ultomato::vfunc_11 @ 0xfa62bc
  onRemovingFromBoard() {
    // Delegates to sub_fa137c(this, this->i32_424)
    if (typeof this.setUltomatoStage === "function") {
      return this.setUltomatoStage(this.i32_424 ?? 0);
    }
    return undefined;
  }

  // PlantAnimRig_Ultomato::vfunc_34 @ 0xfa5fdc
  playPlantActionAttackAnim(targetCtx) {
    // Maps i32_424: 0 -> attack1_start, 1 -> attack2_start, 2 -> attack3_start
    // Dispatches via sub_9dbdb8 (libSnowie sub_9d268 @ 0x9d268)
    const stage = Number(this.i32_424 ?? 0);
    let clip = "";
    if (stage === 2) {
      clip = "attack3_start";
    } else if (stage === 1) {
      clip = "attack2_start";
    } else if (stage === 0) {
      clip = "attack1_start";
    }
    if (this.i32_24c !== 14) {
      this.i32_24c = 14;
    }
    if (typeof this.playClip === "function") {
      const idx = this.playClip(clip, 0, targetCtx);
      this.i32_428 = idx;
      return idx !== -1;
    }
    this.i32_428 = 0;
    this.currentClip = clip;
    return true;
  }

  // PlantAnimRig_Ultomato::vfunc_46 @ 0xfa6288
  getPlantStageOrDamageClipName(stateCtx, pam) {
    // Calls sub_fa137c(this, 2) then delegates to PlantAnimRig base slot 46 @ 0x5c6e40
    if (typeof this.setUltomatoStage === "function") {
      this.setUltomatoStage(2);
    }
    if (typeof super.getPlantStageOrDamageClipName === "function") {
      return super.getPlantStageOrDamageClipName(stateCtx, pam);
    }
    return null;
  }

  // PlantAnimRig_Ultomato::vfunc_47 @ 0xfa62b0
  getPlantPreviewClipName(stateCtx, pam) {
    if (typeof super.playPlantDamageOrStageIdleAnim === "function") {
      return super.playPlantDamageOrStageIdleAnim(stateCtx, pam);
    }
    return null;
  }
}
