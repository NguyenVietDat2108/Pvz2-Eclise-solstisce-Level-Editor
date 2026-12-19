/**
 * ZombieAnimRig_RomanHealer.mjs
 * libPVZ2.so ZombieAnimRig_RomanHealer (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_RomanHealer -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240f868 (67 virtual slots)
 * Bound Solstice Entities: amber, amber_blue, amber_blue_template, amber_template, amber_template1, amber_template2, amber_template3, boss_discodeity_phase3, boss_plasman_wallmaker, iz_egyptgrave, iz_grave, iz_sheep
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_RomanHealer extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240f868",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_RomanHealer", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["amber", "amber_blue", "amber_blue_template", "amber_template", "amber_template1", "amber_template2", "amber_template3", "boss_discodeity_phase3", "boss_plasman_wallmaker", "iz_egyptgrave", "iz_grave", "iz_sheep", "minesetter_bombdrop", "potionpool_spawner", "potionpool_spawner_template", "ra_projectile_destroy", "ra_projectile_destroy_template", "roman_healer", "tile_wipe"],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieAnimRig_RomanHealer::vfunc_55 @ 0xbdce7c
  getZombieHeadDropLayers() {
    // 0xbdce7c: static std::vector<std::string> {"zombie_skull", "zombie_jaw", "zombie_pupil"}
    return ["zombie_skull", "zombie_jaw", "zombie_pupil"];
  }

  // ZombieAnimRig_RomanHealer::vfunc_56 @ 0xbdcfec
  getZombieArmDropLayers() {
    // 0xbdcfec: static std::vector<std::string> {"zombie_hand_outer_01", "zombie_arm_outer_lower"}
    return ["zombie_hand_outer_01", "zombie_arm_outer_lower"];
  }

  // ZombieAnimRig_RomanHealer::vfunc_57 @ 0xbdd12c
  getZombieBodyDamageLayers() {
    // 0xbdd12c: static std::vector<std::string> {"zombie_arm_outer_upper", "zombie_egypt_ra_arm_outer_upper_02"}
    return ["zombie_arm_outer_upper", "zombie_egypt_ra_arm_outer_upper_02"];
  }
}
