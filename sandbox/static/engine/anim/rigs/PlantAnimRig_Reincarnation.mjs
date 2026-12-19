/**
 * PlantAnimRig_Reincarnation.mjs
 * libPVZ2.so PlantAnimRig_Reincarnation (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Reincarnation -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2477a88 (68 virtual slots)
 * Bound Solstice Entities: dazeychain
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Reincarnation extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2477a88",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Reincarnation", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dazeychain"],
  });

  static clipGetterSlots = Object.freeze([55, 57]);

  // PlantAnimRig_Reincarnation::vfunc_9 @ 0xf870dc
  onAddedToBoard(stateCtx, pam) {
    this.i32_458 = 1;
  }

  // PlantAnimRig_Reincarnation::vfunc_25 @ 0xf8785c
  handlePopAnimPauseOrEffectEvent(eventName, stateCtx, pam) {
    // Dispatches "use_action" / "use_attack" callbacks when delegate bound; else forwards to PlantAnimRig_vfunc_25_0x5c72ac
    if (eventName === "use_action" && typeof this.onUseAction === "function") {
      return this.onUseAction(eventName, stateCtx, pam);
    }
    if (eventName === "use_attack" && typeof this.onUseAttack === "function") {
      return this.onUseAttack(eventName, stateCtx, pam);
    }
    if (typeof super.handlePopAnimPauseOrEffectEvent === "function") {
      return super.handlePopAnimPauseOrEffectEvent(eventName, stateCtx, pam);
    }
    return undefined;
  }

  // PlantAnimRig_Reincarnation::vfunc_32 @ 0xf87798
  playPlantIdleAnim(stateCtx, pam) {
    // libSnowie sub_9d714 override point; plays 5-char SSO clip "idle1" via sub_9dbedc
    const res = typeof this.playClip === "function" ? this.playClip("idle1", 0) : 0;
    return res !== -1;
  }

  // PlantAnimRig_Reincarnation::vfunc_34 @ 0xf870e8
  playPlantActionAttackAnim(stateCtx, pam) {
    // libSnowie sub_9d268 override point; sub_f872e8 builds "playattack" + i32_458
    const stage = typeof stateCtx?.stageOne === "number" ? stateCtx.stageOne : (this.i32_458 ?? 1);
    const clip = `playattack${stage}`;
    const res = typeof this.playClip === "function" ? this.playClip(clip, 0) : 0;
    if (res !== -1) {
      if ((this.i32_24c ?? 0) !== 14) {
        this.i32_24c = 14;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_Reincarnation::vfunc_35 @ 0xf87418
  playPlantFoodStartSequence(stateCtx, pam) {
    this.i32_458 = 3;
    const clip = this.getPlantFoodOnClipName(stateCtx, pam);
    const res = typeof this.playClip === "function" ? this.playClip(clip, 0) : 0;
    if (res !== -1) {
      if ((this.i32_24c ?? 0) !== 14) {
        this.i32_24c = 14;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_Reincarnation::vfunc_37 @ 0xf8750c
  playPlantFoodEndSequence(stateCtx, pam) {
    return 1;
  }

  // PlantAnimRig_Reincarnation::vfunc_46 @ 0xf87a6c
  getPlantStageOrDamageClipName(stateCtx, pam) {
    // Plays 5-char SSO clip "idle1" via sub_9dbedc
    const res = typeof this.playClip === "function" ? this.playClip("idle1", 0) : 0;
    return res !== -1;
  }

  // PlantAnimRig_Reincarnation::vfunc_47 @ 0xf87b30
  getPlantPreviewClipName(stateCtx, pam) {
    if ((this.i32_24c ?? 0) !== 14) {
      this.i32_24c = 14;
    }
    return this.getPlantStageOrDamageClipName(stateCtx, pam);
  }

  // PlantAnimRig_Reincarnation::vfunc_55 @ 0xf87644
  getPlantIdleClipName(stateCtx, pam) {
    // libSnowie sub_9d540 override point; 4-char SSO prefix "idle" + std::to_string(i32_458)
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    const stage = typeof stateCtx?.stageOne === "number" ? stateCtx.stageOne : (ent?.i32_458 ?? this.i32_458 ?? 1);
    return `idle${stage}`;
  }

  // PlantAnimRig_Reincarnation::vfunc_57 @ 0xf87768
  getPlantFoodOnClipName(stateCtx, pam) {
    return "plantfood";
  }
}
