/**
 * ZombieAnimRig_Imp.mjs
 * libPVZ2.so ZombieAnimRig_Imp (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Imp -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ef5d8 (90 virtual slots)
 * Bound Solstice Entities: beghouled_armor1, beghouled_armor1_template, beghouled_armor2, beghouled_armor2_template, bighead_imp, carnie_imp, dino_imp, dino_imp_template, egypt_imp, egypt_imp_template, eighties_imp, eighties_imp_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_Imp extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ef5d8",
    virtualSlotCount: 90,
    rttiChain: ["ZombieAnimRig_Imp", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_armor1", "beghouled_armor1_template", "beghouled_armor2", "beghouled_armor2_template", "bighead_imp", "carnie_imp", "dino_imp", "dino_imp_template", "egypt_imp", "egypt_imp_template", "eighties_imp", "eighties_imp_template", "feastivus_imp", "halloween_imp", "holiday_imp", "iceage_imp", "iceage_imp_template", "imppear_imp", "iz_imp", "lostcity_imp", "lostcity_imp_template", "lunar_camel_segment", "lunar_camel_segment_template", "pirate_imp", "pirate_imp_barrel", "pirate_imp_barrel_template", "pirate_imp_template", "sportzball_imp", "tutorial_imp", "tutorial_imp_template", "valentines_imp"],
  });

  static clipGetterSlots = Object.freeze([]);
}
