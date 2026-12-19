/**
 * PlantAnimRig_Caulipower.mjs
 * libPVZ2.so PlantAnimRig_Caulipower (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Caulipower -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246e708 (68 virtual slots)
 * Bound Solstice Entities: caulipower
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function dispatchCaulipowerClip(rig, clipName, mode, delegate) {
  // libSnowie sub_9d540 overrides libPVZ2 sub_9dbedc (ActionEventSubSystem clip remap)
  if (typeof rig?.playRigClip === "function") {
    return rig.playRigClip(clipName, mode, delegate, "sub_9d540");
  }
  return typeof rig?.playClip === "function" ? rig.playClip(clipName, mode) : -1;
}

function notifyCaulipowerTarget(target, rig) {
  // libSnowie sub_87458 overrides libPVZ2 sub_c4bc48 (adds zombie_sun_effect on condition 71)
  if (target && typeof target.applyCaulipowerHypno === "function") {
    target.applyCaulipowerHypno(rig, "sub_87458");
  }
}

export class PlantAnimRig_Caulipower extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246e708",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Caulipower", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["caulipower"],
  });

  static clipGetterSlots = Object.freeze([57, 58, 59, 67]);

  // PlantAnimRig_Caulipower::vfunc_22 @ 0xf49280
  onPopAnimCommandEvent(cmd, stateCtx) {
    // States 3 or 4 resolve weak target handle (+0x428) and call sub_f47f4c; state 2 dispatches vfunc_45; then base vfunc_22
    const state = this.i32_24c ?? stateCtx?.state ?? 0;
    if (state === 3 || state === 4) {
      const target = this.m_target ?? stateCtx?.entity?.m_target ?? null;
      notifyCaulipowerTarget(target, this);
    } else if (state === 2) {
      if (typeof this.playPlantActionEndAnim === "function") {
        return this.playPlantActionEndAnim(cmd, stateCtx);
      }
      return undefined;
    }
    if (typeof super.onPopAnimCommandEvent === "function") {
      return super.onPopAnimCommandEvent(cmd, stateCtx);
    }
    return undefined;
  }

  // PlantAnimRig_Caulipower::vfunc_46 @ 0x101f778
  getPlantStageOrDamageClipName(stateCtx, pam) {
    // Calls libSnowie sub_9d540 (hook on sub_9dbedc) with default clip "special" and returns result !== 0
    const result = dispatchCaulipowerClip(this, "special", 0, null);
    return result !== 0;
  }

  // PlantAnimRig_Caulipower::vfunc_57 @ 0x101f83c
  getPlantFoodOnClipName(stateCtx, pam) {
    return "plantfood_start";
  }

  // PlantAnimRig_Caulipower::vfunc_58 @ 0xf49374
  getPlantFoodLoopClipName(stateCtx, pam) {
    // Alternates on parity of i32_288 (+0x288): odd -> "plantfood_loop2", even -> "plantfood_loop"
    const ent = stateCtx?.entity ?? this.m_owner ?? this;
    const counter = Number(ent?.i32_288 ?? this.i32_288 ?? 0);
    const isOdd = Math.abs(Math.trunc(counter)) % 2 === 1;
    return isOdd ? "plantfood_loop2" : "plantfood_loop";
  }

  // PlantAnimRig_Caulipower::vfunc_59 @ 0x101f868
  getPlantFoodOffClipName(stateCtx, pam) {
    return "plantfood_end";
  }

  // PlantAnimRig_Caulipower::vfunc_67 @ 0xf491a4
  getPlantCustomSpecialClipName(stateCtx, pam) {
    // Switches on i32_250 (+0x250): 0->"idle1_1", 1->"idle2_1", 2->"idle3_1", default->"idle4_1"
    const ent = stateCtx?.entity ?? this.m_owner ?? this;
    const tier = Number(ent?.i32_250 ?? this.i32_250 ?? 0);
    if (tier === 0) return "idle1_1";
    if (tier === 1) return "idle2_1";
    if (tier === 2) return "idle3_1";
    return "idle4_1";
  }
}
