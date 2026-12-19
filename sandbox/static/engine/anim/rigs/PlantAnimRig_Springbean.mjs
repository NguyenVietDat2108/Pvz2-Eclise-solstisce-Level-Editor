/**
 * PlantAnimRig_Springbean.mjs
 * libPVZ2.so PlantAnimRig_Springbean (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Springbean -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245cbf8 (68 virtual slots)
 * Bound Solstice Entities: springbean
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

function pickWeightedSpringbeanIdle() {
  // sub_eb41ec populates weighted table g_data_0x2586e40: "idle" (len 4, weight 10) vs "idle2" (len 5, weight 5) via sub_5c8888 + sub_e2e5bc
  return Math.random() < (10 / 15) ? "idle" : "idle2";
}

export class PlantAnimRig_Springbean extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245cbf8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Springbean", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["springbean"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Springbean::vfunc_32 @ 0xeb4458
  playPlantIdleAnim(stateCtx, pam) {
    // Plays 4-char SSO clip "idle" via sub_9dbce4
    const res = typeof this.playClip === "function" ? this.playClip("idle", 0) : 0;
    return res !== -1;
  }

  // PlantAnimRig_Springbean::vfunc_33 @ 0xeb41ec
  playPlantDamageOrStageIdleAnim(stateCtx, pam) {
    // libSnowie sub_9d714 / sub_9d540 override point; weighted idle ("idle" w=10, "idle2" w=5) when i32_24c == 1
    if ((this.i32_24c ?? 1) === 1) {
      const clip = pickWeightedSpringbeanIdle();
      const res = typeof this.playClip === "function" ? this.playClip(clip, 0) : 0;
      if (res === -1) return false;
      this._lastIdleClip = clip;
      if ((this.i32_24c ?? 0) !== 1) {
        this.i32_24c = 1;
      }
      return true;
    }
    return true;
  }

  // PlantAnimRig_Springbean::vfunc_46 @ 0xeb4518
  getPlantStageOrDamageClipName(stateCtx, pam) {
    // Plays 4-char SSO clip "idle" via sub_9dbedc
    const res = typeof this.playClip === "function" ? this.playClip("idle", 0) : 0;
    return res !== -1;
  }
}
