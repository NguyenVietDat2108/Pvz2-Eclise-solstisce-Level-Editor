/**
 * PlantAnimRig_NoctarineCloud.mjs
 * libPVZ2.so PlantAnimRig_NoctarineCloud (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_NoctarineCloud -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2484d38 (68 virtual slots)
 * Bound Solstice Entities: noctarinecloud
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_NoctarineCloud extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2484d38",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_NoctarineCloud", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["noctarinecloud"],
  });

  static clipGetterSlots = Object.freeze([55]);

  // PlantAnimRig_NoctarineCloud::vfunc_34 @ 0xff45cc
  playPlantActionAttackAnim(stateCtx, pam) {
    // Plays "animation2" by default or "animation5" when u8_424 != 0 via sub_9dbedc; sets i32_24c = 2
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    const alt = Boolean(ent?.u8_424 || this.u8_424);
    const clip = alt ? "animation5" : "animation2";
    const res = typeof this.playClip === "function" ? this.playClip(clip, 0) : 0;
    if (res !== -1) {
      if ((this.i32_24c ?? 0) !== 2) {
        this.i32_24c = 2;
      }
      return true;
    }
    return false;
  }

  // PlantAnimRig_NoctarineCloud::vfunc_55 @ 0x1026cf8
  getPlantIdleClipName(stateCtx, pam) {
    // libSnowie sub_9d540 override point; u8_424 == 0 -> "animation", non-zero -> "animation4"
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    const alt = Boolean(ent?.u8_424 || this.u8_424);
    return alt ? "animation4" : "animation";
  }
}
