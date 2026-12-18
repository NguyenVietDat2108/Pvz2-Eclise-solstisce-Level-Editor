/**
 * ZombieAnimRig_ZCorpFem.mjs
 * libPVZ2.so ZombieAnimRig_ZCorpFem (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZCorpFem -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b77c8 (85 virtual slots)
 * Bound Solstice Entities: zcorp_fem, zcorp_fem_armor1, zcorp_fem_armor2
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_ZCorpFem extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b77c8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_ZCorpFem", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zcorp_fem", "zcorp_fem_armor1", "zcorp_fem_armor2"],
  });

  static clipGetterSlots = Object.freeze([]);
}
