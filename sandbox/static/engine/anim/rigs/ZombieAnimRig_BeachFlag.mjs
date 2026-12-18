/**
 * ZombieAnimRig_BeachFlag.mjs
 * libPVZ2.so ZombieAnimRig_BeachFlag (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_BeachFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d8520 (85 virtual slots)
 * Bound Solstice Entities: beach_flag, beach_flag_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_BeachFlag extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d8520",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_BeachFlag", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach_flag", "beach_flag_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
