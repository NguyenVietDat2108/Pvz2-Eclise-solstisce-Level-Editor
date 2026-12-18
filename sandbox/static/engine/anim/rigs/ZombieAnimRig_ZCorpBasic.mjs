/**
 * ZombieAnimRig_ZCorpBasic.mjs
 * libPVZ2.so ZombieAnimRig_ZCorpBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZCorpBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b74b0 (85 virtual slots)
 * Bound Solstice Entities: zcorp, zcorp_armor1, zcorp_armor2, zcorp_flag
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_ZCorpBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b74b0",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_ZCorpBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zcorp", "zcorp_armor1", "zcorp_armor2", "zcorp_flag"],
  });

  static clipGetterSlots = Object.freeze([]);
}
