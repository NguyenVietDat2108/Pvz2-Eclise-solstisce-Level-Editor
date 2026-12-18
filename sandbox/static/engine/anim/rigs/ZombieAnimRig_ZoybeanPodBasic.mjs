/**
 * ZombieAnimRig_ZoybeanPodBasic.mjs
 * libPVZ2.so ZombieAnimRig_ZoybeanPodBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_ZoybeanPodBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d48d8 (85 virtual slots)
 * Bound Solstice Entities: zoybeanpod_armor1, zoybeanpod_armor2, zoybeanpod_basic
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_ZoybeanPodBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d48d8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_ZoybeanPodBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zoybeanpod_armor1", "zoybeanpod_armor2", "zoybeanpod_basic"],
  });

  static clipGetterSlots = Object.freeze([]);
}
