/**
 * PlantAnimRig_ElectricBlueberry.mjs
 * libPVZ2.so PlantAnimRig_ElectricBlueberry (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_ElectricBlueberry -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2467e08 (68 virtual slots)
 * Bound Solstice Entities: electricblueberry
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function dispatchBlueberryClip(rig, clipName, mode, delegate) {
  // libSnowie sub_9d540 overrides libPVZ2 sub_9dbedc (ActionEventSubSystem clip remap)
  if (typeof rig?.playRigClip === "function") {
    return rig.playRigClip(clipName, mode, delegate, "sub_9d540");
  }
  return typeof rig?.playClip === "function" ? rig.playClip(clipName, mode) : -1;
}

function pickWeightedClip(pool) {
  // Matches C++ sub_5c8bd0 uniform selection over weight-1 entries (PlantAnimRig_ElectricBlueberry::vfunc_67 @ 0xf0b2e8)
  if (!pool.length) return "idle1_1";
  const idx = Math.floor(Math.random() * pool.length);
  return pool[idx];
}

export class PlantAnimRig_ElectricBlueberry extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2467e08",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_ElectricBlueberry", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["electricblueberry"],
  });

  static clipGetterSlots = Object.freeze([67]);

  // PlantAnimRig_ElectricBlueberry::vfunc_22 @ 0xf0bc34
  onPopAnimCommandEvent(cmd, stateCtx) {
    if (this.i32_24c === 2) {
      return typeof this.playPlantActionEndAnim === "function"
        ? this.playPlantActionEndAnim(cmd, stateCtx)
        : undefined;
    }
    return typeof super.onPopAnimCommandEvent === "function"
      ? super.onPopAnimCommandEvent(cmd, stateCtx)
      : undefined;
  }

  // PlantAnimRig_ElectricBlueberry::vfunc_46 @ 0x101d64c
  getPlantStageOrDamageClipName(stateCtx, pam) {
    // Picks idle clip from sub_f0b924 pool and dispatches via libSnowie sub_9d540 (hook on sub_9dbedc)
    const clip = this.getPlantCustomSpecialClipName(stateCtx, pam);
    const result = dispatchBlueberryClip(this, clip, 0, null);
    return result !== 0;
  }

  // PlantAnimRig_ElectricBlueberry::vfunc_67 @ 0xf0b2e8
  getPlantCustomSpecialClipName(stateCtx, pam) {
    // Switches on i32_250 (+0x250) with decoded ARM64 SSO strings and uniform RNG (sub_5c8bd0)
    const ent = stateCtx?.entity ?? this.m_owner ?? this;
    const tier = Number(ent?.i32_250 ?? this.i32_250 ?? 0);
    if (tier === 0) {
      return pickWeightedClip(["idle1_1", "idle1_2"]);
    }
    if (tier === 1) {
      return pickWeightedClip(["idle2_1", "idle2_2", "idle2_3", "idle2_4"]);
    }
    if (tier === 2) {
      return pickWeightedClip(["idle3_1", "idle3_2", "idle3_3"]);
    }
    return pickWeightedClip(["idle4_1", "idle4_2", "idle4_3"]);
  }
}
