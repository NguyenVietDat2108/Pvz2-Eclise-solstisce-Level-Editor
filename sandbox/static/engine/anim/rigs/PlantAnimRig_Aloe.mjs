/**
 * PlantAnimRig_Aloe.mjs
 * libPVZ2.so PlantAnimRig_Aloe (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_Aloe -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24542b8 (68 virtual slots)
 * Bound Solstice Entities: aloe
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_Aloe extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24542b8",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_Aloe", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["aloe"],
  });

  static clipGetterSlots = Object.freeze([55, 57, 58, 59]);

  // PlantAnimRig_Aloe::vfunc_55 @ 0xe66608
  getPlantIdleClipName(stateCtx, pam) {
    // Checks u8_424 (+0x424): 0 -> "idle", non-zero -> "idle_nocharge"
    const ent = stateCtx?.entity ?? stateCtx ?? this.m_owner ?? this;
    const noCharge = Boolean(ent?.m_isNoCharge || ent?.u8_424 || this.u8_424);
    const clip = noCharge ? "idle_nocharge" : "idle";
    return clip;
  }

  // PlantAnimRig_Aloe::vfunc_57 @ 0x1015a54
  getPlantFoodOnClipName(stateCtx, pam) {
    return "plantfood_start";
  }

  // PlantAnimRig_Aloe::vfunc_58 @ 0x1015a80
  getPlantFoodLoopClipName(stateCtx, pam) {
    return "plantfood_loop";
  }

  // PlantAnimRig_Aloe::vfunc_59 @ 0x1015aac
  getPlantFoodOffClipName(stateCtx, pam) {
    return "plantfood_end";
  }
}
