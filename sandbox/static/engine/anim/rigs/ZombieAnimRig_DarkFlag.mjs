/**
 * ZombieAnimRig_DarkFlag.mjs
 * libPVZ2.so ZombieAnimRig_DarkFlag (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_DarkFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2424cc0 (85 virtual slots)
 * Bound Solstice Entities: dark_flag, dark_flag_template, dark_flag_veteran
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_DarkFlag extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2424cc0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_DarkFlag", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dark_flag", "dark_flag_template", "dark_flag_veteran"],
  });

  static clipGetterSlots = Object.freeze([]);
}
