/**
 * ZombieAnimRig_Tutorial.mjs
 * libPVZ2.so ZombieAnimRig_Tutorial (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Tutorial -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24bda80 (85 virtual slots)
 * Bound Solstice Entities: barrel_ambush, barrel_ambush_template, beach_fastswimmer, beghouled_dark, beghoulednt, beghoulednt_armor1, beghoulednt_armor2, bighead, bighead_armor1, bighead_armor2, bighead_flag, boss_leafgal_minion
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_Tutorial extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24bda80",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_Tutorial", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["barrel_ambush", "barrel_ambush_template", "beach_fastswimmer", "beghouled_dark", "beghoulednt", "beghoulednt_armor1", "beghoulednt_armor2", "bighead", "bighead_armor1", "bighead_armor2", "bighead_flag", "boss_leafgal_minion", "boss_leafgal_phase2", "carnie", "carnie_armor1", "carnie_armor2", "carnie_flag", "carnie_magician", "doublewave", "dummy", "dummy2", "feastivus", "feastivus_armor1", "feastivus_armor1_peon", "feastivus_armor2", "feastivus_armor2_peon", "feastivus_flag", "feastivus_peon", "foodfight", "foodfight_armor1", "foodfight_armor2", "foodfight_flag", "halloween", "halloween_armor1", "halloween_armor2", "halloween_flag", "hero_electricboogaloo", "iz_basic", "iz_brick", "iz_bucket"],
  });

  static clipGetterSlots = Object.freeze([]);
}
