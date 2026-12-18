/**
 * ZombieAnimRig_BeachBasic.mjs
 * libPVZ2.so ZombieAnimRig_BeachBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_BeachBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x248a370 (85 virtual slots)
 * Bound Solstice Entities: beach, beach_armor1, beach_armor1_template, beach_armor2, beach_armor2_template, beach_fem, beach_fem_armor1, beach_fem_armor1_template, beach_fem_armor2, beach_fem_armor2_template, beach_fem_template, beach_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_BeachBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x248a370",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_BeachBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beach", "beach_armor1", "beach_armor1_template", "beach_armor2", "beach_armor2_template", "beach_fem", "beach_fem_armor1", "beach_fem_armor1_template", "beach_fem_armor2", "beach_fem_armor2_template", "beach_fem_template", "beach_template", "beghouled_beach_armor2", "beghouled_beach_fem", "beghouled_beach_fem_armor1", "beghouled_beach_fem_armor2", "beghoulednt_beach", "beghoulednt_beach_armor1"],
  });

  static clipGetterSlots = Object.freeze([]);
}
