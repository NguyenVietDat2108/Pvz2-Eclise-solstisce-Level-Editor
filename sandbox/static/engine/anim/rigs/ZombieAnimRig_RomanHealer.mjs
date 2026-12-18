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
}
