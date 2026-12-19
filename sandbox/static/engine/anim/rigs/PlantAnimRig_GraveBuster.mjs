/**
 * PlantAnimRig_GraveBuster.mjs
 * libPVZ2.so PlantAnimRig_GraveBuster (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_GraveBuster -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244d988 (70 virtual slots)
 * Bound Solstice Entities: gravebuster
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_GraveBuster extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244d988",
    virtualSlotCount: 70,
    rttiChain: ["PlantAnimRig_GraveBuster", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["gravebuster"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_GraveBuster::vfunc_32 @ 0xe2bb0c
  playPlantIdleAnim() {
    return this.playGraveBusterFinishAnim();
  }

  // PlantAnimRig_GraveBuster::vfunc_46 @ 0xe2be1c
  getPlantStageOrDamageClipName() {
    // Plays default/stage clip via sub_9dbedc (mode 0, libSnowie sub_9d540); returns playIdx != -1
    const playIdx = typeof this.playClip === "function" ? this.playClip("idle", 0) : 0;
    return playIdx !== -1;
  }

  // PlantAnimRig_GraveBuster::vfunc_68 @ 0xe2bb18
  playGraveBusterBiteLoopAnim(arg1) {
    // Copies delegate from arg1 and plays via sub_9dbdb8 (libSnowie sub_9d268)
    const clip = arg1?.clipName ?? arg1?.clip ?? "";
    const playIdx = typeof this.playClip === "function" ? this.playClip(clip, 0, arg1) : 0;
    if (playIdx !== -1) {
      if (this.i32_24c !== 14) {
        this.i32_24c = 14;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_GraveBuster::vfunc_69 @ 0xe2bd24
  playGraveBusterFinishAnim() {
    // Plays finish clip via sub_9dbedc (mode 0, libSnowie sub_9d540)
    const playIdx = typeof this.playClip === "function" ? this.playClip("", 0) : 0;
    if (playIdx !== -1) {
      if (this.i32_24c !== 14) {
        this.i32_24c = 14;
      }
      return true;
    }
    return false;
  }
}
