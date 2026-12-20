/**
 * PlantAnimRig_Peapod.mjs
 * libPVZ2.so PlantAnimRig_Peapod (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Peapod -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24387b0 (68 virtual slots)
 * Bound Solstice Entities: peapod
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

const PEAPOD_IDLE_CLIPS = Object.freeze(["idle", "idle2", "idle3", "idle4", "idle5"]);
const PEAPOD_ATTACK_CLIPS = Object.freeze(["attack", "attack 2", "attack 3", "attack 4", "attack 5"]);

export class PlantAnimRig_Peapod extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24387b0",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Peapod", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["peapod"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Peapod::vfunc_33 @ 0xe056cc
  playPlantDamageOrStageIdleAnim(stateCtx, pam) {
    // libSnowie sub_9d540 override point; jump table 0x1bf8168 indexed by i32_424 (0..4)
    const idx = Math.max(0, Math.min(4, Number(stateCtx?.headIndex ?? this.i32_424 ?? 0) | 0));
    const clip = PEAPOD_IDLE_CLIPS[idx];
    const res = typeof this.playClip === "function" ? this.playClip(clip, 0) : 0;
    if ((this.i32_24c ?? 0) !== 1) {
      this.i32_24c = 1;
    }
    return res !== -1;
  }

  // PlantAnimRig_Peapod::vfunc_34 @ 0xe0583c
  playPlantActionAttackAnim(stateCtx, pam) {
    // libSnowie sub_9d268 override point; jump table 0x1bf817c indexed by i32_424 (0..4)
    const idx = Math.max(0, Math.min(4, Number(stateCtx?.headIndex ?? this.i32_424 ?? 0) | 0));
    const clip = PEAPOD_ATTACK_CLIPS[idx];
    const res = typeof this.playClip === "function" ? this.playClip(clip, 0) : 0;
    this.i32_428 = res;
    if ((this.i32_24c ?? 0) !== 2) {
      this.i32_24c = 2;
    }
    return res !== -1;
  }
}
