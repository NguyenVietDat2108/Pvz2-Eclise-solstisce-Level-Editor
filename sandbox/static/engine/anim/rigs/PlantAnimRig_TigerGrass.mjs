/**
 * PlantAnimRig_TigerGrass.mjs
 * libPVZ2.so PlantAnimRig_TigerGrass (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_TigerGrass -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24854b8 (68 virtual slots)
 * Bound Solstice Entities: tigergrass
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_TigerGrass extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24854b8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_TigerGrass", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["tigergrass"],
  });

  static clipGetterSlots = Object.freeze([55, 57, 58, 59]);

  // PlantAnimRig_TigerGrass::vfunc_9 @ 0xffc8f0
  onAddedToBoard() {
    this.u8_424 = 1;
  }

  // PlantAnimRig_TigerGrass::vfunc_32 @ 0xffc8fc
  playPlantIdleAnim() {
    // Plays "lvl1_idle" via sub_9dbedc (libSnowie sub_9d540 @ 0x9d540)
    if (typeof this.playClip === "function") {
      return this.playClip("lvl1_idle", 0) !== -1;
    }
    this.currentClip = "lvl1_idle";
    return true;
  }

  // PlantAnimRig_TigerGrass::vfunc_34 @ 0xffcab4
  playPlantActionAttackAnim() {
    // Plays level attack clip from sub_ffcbb8 via sub_9dbce4 (libSnowie sub_9d714 @ 0x9d714)
    const lvl = Number(this.u8_424 ?? 1);
    const clip = `lvl${lvl}_attack`;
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

  // PlantAnimRig_TigerGrass::vfunc_37 @ 0xffd514
  playPlantFoodEndSequence() {
    const ok = typeof this.playPlantFoodOutroAnim === "function" ? this.playPlantFoodOutroAnim() : true;
    if (ok) {
      if (this.i32_24c !== 14) {
        this.i32_24c = 14;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_TigerGrass::vfunc_46 @ 0xffc9c4
  getPlantStageOrDamageClipName(stateCtx, pam) {
    // Plays "lvl1_idle" via sub_9dbedc (libSnowie sub_9d540 @ 0x9d540)
    if (typeof this.playClip === "function") {
      return this.playClip("lvl1_idle", 0) !== -1;
    }
    this.currentClip = "lvl1_idle";
    return true;
  }

  // PlantAnimRig_TigerGrass::vfunc_47 @ 0xffca8c
  getPlantPreviewClipName(stateCtx, pam) {
    if (this.i32_24c !== 14) {
      this.i32_24c = 14;
    }
    return this.getPlantStageOrDamageClipName(stateCtx, pam);
  }

  // PlantAnimRig_TigerGrass::vfunc_55 @ 0xffd2bc
  getPlantIdleClipName(stateCtx, pam) {
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    const lvl = Number(ent?.u8_424 ?? this.u8_424 ?? 1);
    return `lvl${lvl}_idle`;
  }

  // PlantAnimRig_TigerGrass::vfunc_57 @ 0xffd4a8
  getPlantFoodOnClipName(stateCtx, pam) {
    return "idle";
  }

  // PlantAnimRig_TigerGrass::vfunc_58 @ 0xffd4cc
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "idle";
  }

  // PlantAnimRig_TigerGrass::vfunc_59 @ 0xffd4f0
  getPlantFoodOffClipName(stateCtx, pam) {
    return "idle";
  }
}
