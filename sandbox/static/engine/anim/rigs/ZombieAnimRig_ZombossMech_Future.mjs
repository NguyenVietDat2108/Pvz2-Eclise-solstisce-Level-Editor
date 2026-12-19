/**
 * ZombieAnimRig_ZombossMech_Future.mjs
 * libPVZ2.so ZombieAnimRig_ZombossMech_Future (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZombossMech_Future -> ZombieAnimRig_ZombossMech -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2392480 (96 virtual slots)
 * Bound Solstice Entities: zombossmech_future, zombossmech_future2, zombossmech_future_battlez, zombossmech_future_rift, zombossmech_modern1, zombossmech_modern_future
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_ZombossMech } from "./ZombieAnimRig_ZombossMech.mjs";

const FUTURE_ZOMBOSS_DAMAGE_LAYERS = Object.freeze({
  1: Object.freeze(["Zomboss_Damage_State_1_Dome", "Zomboss_Damage_State_1_foot", "Zomboss_Damage_State_1_Foot_Back", "Zomboss_Damage_State_1_Head", "Zomboss_Damage_State_1_Head_Layer", "Zomboss_Damage_State_1_Jaw"]),
  2: Object.freeze(["Zomboss_Damage_State_2_Dome", "Zomboss_Damage_State_2_foot", "Zomboss_Damage_State_2_Foot_Back", "Zomboss_Damage_State_2_Head", "Zomboss_Damage_State_2_Head_Layer", "Zomboss_Damage_State_2_Jaw"]),
  3: Object.freeze(["Zomboss_Damage_State_3_Dome", "Zomboss_Damage_State_3_foot", "Zomboss_Damage_State_3_Foot_Back", "Zomboss_Damage_State_3_Head", "Zomboss_Damage_State_3_Head_Layer", "Zomboss_Damage_State_3_Jaw"]),
  4: Object.freeze(["Zomboss_Damage_State_4_Dome", "Zomboss_Damage_State_4_foot", "Zomboss_Damage_State_4_Foot_Back", "Zomboss_Damage_State_4_Head", "Zomboss_Damage_State_4_Head_Layer", "Zomboss_Damage_State_4_Jaw"]),
  5: Object.freeze(["Zomboss_Damage_State_5_Dome", "Zomboss_Damage_State_5_foot", "Zomboss_Damage_State_5_Foot_Back", "Zomboss_Damage_State_5_Head", "Zomboss_Damage_State_5_Head_Layer", "Zomboss_Damage_State_5_Jaw"]),
  6: Object.freeze(["Zomboss_Damage_State_6_Dome", "Zomboss_Damage_State_6_foot", "Zomboss_Damage_State_6_Foot_Back", "Zomboss_Damage_State_6_Head", "Zomboss_Damage_State_6_Head_Layer", "Zomboss_Damage_State_6_Jaw"]),
});
const EMPTY_FUTURE_DAMAGE_LAYERS = Object.freeze([]);

export class ZombieAnimRig_ZombossMech_Future extends ZombieAnimRig_ZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2392480",
    virtualSlotCount: 96,
    rttiChain: ["ZombieAnimRig_ZombossMech_Future", "ZombieAnimRig_ZombossMech", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zombossmech_future", "zombossmech_future2", "zombossmech_future_battlez", "zombossmech_future_rift", "zombossmech_modern1", "zombossmech_modern_future"],
  });

  static clipGetterSlots = Object.freeze([87]);

  // ZombieAnimRig_ZombossMech_Future::vfunc_70 @ 0x7207ec
  getZombossDamageLayerTable(tier) {
    return FUTURE_ZOMBOSS_DAMAGE_LAYERS[tier | 0] || EMPTY_FUTURE_DAMAGE_LAYERS;
  }

  // ZombieAnimRig_ZombossMech_Future::vfunc_87 @ 0x7217a8
  getZombossMissileStartClipName(stateCtx, pam) {
    const idx = ((this._linkTileIndex ?? -1) | 0) + 1; // this->i32_298 + 1
    switch (idx) {
      case 1: return "linktile1_start";
      case 2: return "linktile2_start";
      case 3: return "linktile3_start";
      case 4: return "linktile4_start";
      case 5: return "linktile5_start";
      default:
        return super.getZombossMissileStartClipName
          ? super.getZombossMissileStartClipName(stateCtx, pam)
          : "missile_start";
    }
  }
}
