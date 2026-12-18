/**
 * ZombieAnimRig_Newspaper.mjs
 * libPVZ2.so ZombieAnimRig_Newspaper (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Newspaper -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240b318 (67 virtual slots)
 * Bound Solstice Entities: beghoulednt_newspaper, bighead_newspaper, iz_newspaper, modern_newspaper, modern_newspaper_armor1, modern_newspaper_armor1_template, modern_newspaper_armor2, modern_newspaper_armor2_template, modern_newspaper_template, newspaper_veteran
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Newspaper extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240b318",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Newspaper", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghoulednt_newspaper", "bighead_newspaper", "iz_newspaper", "modern_newspaper", "modern_newspaper_armor1", "modern_newspaper_armor1_template", "modern_newspaper_armor2", "modern_newspaper_armor2_template", "modern_newspaper_template", "newspaper_veteran"],
  });

  static clipGetterSlots = Object.freeze([]);
}
