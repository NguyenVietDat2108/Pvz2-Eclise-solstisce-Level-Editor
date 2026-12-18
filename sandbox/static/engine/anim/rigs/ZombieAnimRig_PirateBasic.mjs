/**
 * ZombieAnimRig_PirateBasic.mjs
 * libPVZ2.so ZombieAnimRig_PirateBasic (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_PirateBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d8840 (85 virtual slots)
 * Bound Solstice Entities: beghouled_pirate, beghouled_pirate_armor1, beghouled_pirate_armor2, pirate, pirate_armor1, pirate_armor1_template, pirate_armor2, pirate_armor2_template, pirate_armor4, pirate_armor4_template, pirate_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_PirateBasic extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d8840",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_PirateBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_pirate", "beghouled_pirate_armor1", "beghouled_pirate_armor2", "pirate", "pirate_armor1", "pirate_armor1_template", "pirate_armor2", "pirate_armor2_template", "pirate_armor4", "pirate_armor4_template", "pirate_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
