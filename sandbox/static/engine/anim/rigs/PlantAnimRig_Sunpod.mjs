/**
 * PlantAnimRig_Sunpod.mjs
 * libPVZ2.so PlantAnimRig_Sunpod (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Sunpod -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243b968 (68 virtual slots)
 * Bound Solstice Entities: iz_sunpod
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

const SUNPOD_IDLE_CLIPS = Object.freeze(["idle", "idle2", "idle3", "idle4", "idle5"]);
const SUNPOD_ATTACK_CLIPS = Object.freeze(["attack", "attack 2", "attack 3", "attack 4", "attack 5"]);

export class PlantAnimRig_Sunpod extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243b968",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Sunpod", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iz_sunpod"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Sunpod::vfunc_33 @ 0xe6cf94
  playPlantDamageOrStageIdleAnim() {
    // Switch on i32_424 (0..4) -> idle..idle5; plays via sub_9dbedc (libSnowie sub_9d540 @ 0x9d540)
    const stage = Number(this.i32_424 ?? 0);
    const clip = (stage >= 0 && stage <= 4) ? SUNPOD_IDLE_CLIPS[stage] : "";
    if (typeof this.playClip === "function") {
      const idx = this.playClip(clip, 0);
      if (this.i32_24c !== 1) {
        this.i32_24c = 1;
      }
      return idx !== -1;
    }
    if (this.i32_24c !== 1) {
      this.i32_24c = 1;
    }
    this.currentClip = clip;
    return true;
  }

  // PlantAnimRig_Sunpod::vfunc_34 @ 0xe6d104
  playPlantActionAttackAnim(targetCtx) {
    // Switch on i32_424 (0..4) -> attack..attack 5; plays via sub_9dbdb8 (libSnowie sub_9d268 @ 0x9d268)
    const stage = Number(this.i32_424 ?? 0);
    const clip = (stage >= 0 && stage <= 4) ? SUNPOD_ATTACK_CLIPS[stage] : "";
    if (typeof this.playClip === "function") {
      const idx = this.playClip(clip, 0, targetCtx);
      this.i32_428 = idx;
      if (this.i32_24c !== 2) {
        this.i32_24c = 2;
      }
      return idx !== -1;
    }
    this.i32_428 = 0;
    if (this.i32_24c !== 2) {
      this.i32_24c = 2;
    }
    this.currentClip = clip;
    return true;
  }
}
