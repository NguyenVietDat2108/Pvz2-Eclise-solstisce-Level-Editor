/**
 * ZombieAnimRig_CowboyFlag.mjs
 * libPVZ2.so ZombieAnimRig_CowboyFlag (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_CowboyFlag -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2382cd0 (85 virtual slots)
 * Bound Solstice Entities: cowboy_flag, cowboy_flag_template, cowboy_flag_veteran
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_CowboyFlag extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2382cd0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_CowboyFlag", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["cowboy_flag", "cowboy_flag_template", "cowboy_flag_veteran"],
  });

  static clipGetterSlots = Object.freeze([]);
}
