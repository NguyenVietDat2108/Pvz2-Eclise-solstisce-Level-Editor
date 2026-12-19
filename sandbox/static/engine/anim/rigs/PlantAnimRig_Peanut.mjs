/**
 * PlantAnimRig_Peanut.mjs
 * libPVZ2.so PlantAnimRig_Peanut (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Peanut -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2461708 (68 virtual slots)
 * Bound Solstice Entities: peanut
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function pickPeanutDamageIdle(damageStage) {
  // sub_14cee00(this) RNG; stage 1 uses mod 3, stages 2 and 3 use bit 0
  const r = Math.floor(Math.random() * 6);
  if (damageStage === 1) {
    const m = r % 3;
    if (m === 0) return "IDLE_DAMAGE1";
    if (m === 1) return "IDLE2_DAMAGE1";
    return "IDLE3_DAMAGE1";
  }
  if (damageStage === 2) {
    return (r & 1) !== 0 ? "IDLE_DAMAGE2" : "IDLE2_DAMAGE2";
  }
  if (damageStage === 3) {
    return (r & 1) !== 0 ? "IDLE_DAMAGE3" : "IDLE2_DAMAGE3";
  }
  return "IDLE";
}

export class PlantAnimRig_Peanut extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2461708",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Peanut", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["peanut"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Peanut::vfunc_21 @ 0xecc014
  markRigVisualDirty(stateCtx, pam) {
    if (typeof super.markRigVisualDirty === "function") {
      super.markRigVisualDirty(stateCtx, pam);
    }
    this.u8_424 = 0;
    this.i32_428 = 0;
    return true;
  }

  // PlantAnimRig_Peanut::vfunc_33 @ 0xecc050
  playPlantDamageOrStageIdleAnim(stateCtx, pam) {
    // libSnowie sub_9d540 override point; i32_28c damage band 0..3 + sub_14cee00 RNG
    const dmg = typeof stateCtx?.damageIndex === "number" ? stateCtx.damageIndex : (this.i32_28c ?? 0);
    const clip = pickPeanutDamageIdle(dmg);
    if (typeof this.playClip === "function") {
      this.playClip(clip, 3);
    }
    if ((this.i32_24c ?? 0) !== 1) {
      this.i32_24c = 1;
    }
    return true;
  }

  // PlantAnimRig_Peanut::vfunc_34 @ 0xecc22c
  playPlantActionAttackAnim(stateCtx, pam) {
    // libSnowie sub_9d268 override point; alternates heads via u8_424 on stages 0 and 1
    const dmg = typeof stateCtx?.damageIndex === "number" ? stateCtx.damageIndex : (this.i32_28c ?? 0);
    let clip;
    if (dmg === 1) {
      clip = this.u8_424 ? "ATTACK_DAMAGE1" : "ATTACK2_DAMAGE1";
      this.u8_424 = this.u8_424 ^ 1;
    } else if (dmg === 2) {
      clip = "ATTACK_DAMAGE2";
      this.u8_424 = 1;
    } else if (dmg === 3) {
      clip = "ATTACK_DAMAGE3";
      this.u8_424 = 1;
    } else {
      clip = this.u8_424 ? "ATTACK" : "ATTACK2";
      this.u8_424 = this.u8_424 ^ 1;
    }
    const res = typeof this.playClip === "function" ? this.playClip(clip, 0) : 0;
    if (res !== -1) {
      if ((this.i32_24c ?? 0) !== 2) {
        this.i32_24c = 2;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_Peanut::vfunc_50 @ 0xecc048
  stopPlantLoopingRigAnim(stateCtx, pam) {
    return 3;
  }
}
