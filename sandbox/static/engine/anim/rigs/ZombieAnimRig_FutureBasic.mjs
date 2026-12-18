/**
 * ZombieAnimRig_FutureBasic.mjs
 * libPVZ2.so ZombieAnimRig_FutureBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_FutureBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23804d0 (85 virtual slots)
 * Bound Solstice Entities: beghouled_future, beghouled_future_armor1, beghouled_future_armor2, future, future_armor1, future_armor1_template, future_armor2, future_armor2_template, future_armor4, future_flag, future_flag_template, future_flag_veteran
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_FutureBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23804d0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_FutureBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_future", "beghouled_future_armor1", "beghouled_future_armor2", "future", "future_armor1", "future_armor1_template", "future_armor2", "future_armor2_template", "future_armor4", "future_flag", "future_flag_template", "future_flag_veteran", "future_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
