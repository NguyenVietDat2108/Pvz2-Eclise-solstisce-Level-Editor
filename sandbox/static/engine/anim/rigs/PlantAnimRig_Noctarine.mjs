/**
 * PlantAnimRig_Noctarine.mjs
 * libPVZ2.so PlantAnimRig_Noctarine (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Noctarine -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2484618 (68 virtual slots)
 * Bound Solstice Entities: noctarine
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Noctarine extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2484618",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Noctarine", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["noctarine"],
  });

  static clipGetterSlots = Object.freeze([]);

  // PlantAnimRig_Noctarine::vfunc_34 @ 0xff1ef8
  playPlantActionAttackAnim(stateCtx, pam) {
    // libSnowie sub_9d268 override point; default SSO len=6 ("attack"), u8_424 != 0 -> "attack_2", sets i32_24c = 14
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    const alt = Boolean(ent?.u8_424 || this.u8_424 || ent?.isPowered);
    const clip = alt ? "attack_2" : "attack";
    const res = typeof this.playClip === "function" ? this.playClip(clip, 0) : 0;
    if (res !== -1) {
      if ((this.i32_24c ?? 0) !== 14) {
        this.i32_24c = 14;
      }
      return true;
    }
    return false;
  }
}
