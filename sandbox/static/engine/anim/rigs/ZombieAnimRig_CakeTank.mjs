/**
 * ZombieAnimRig_CakeTank.mjs
 * libPVZ2.so ZombieAnimRig_CakeTank (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_CakeTank -> ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fdf58 (69 virtual slots)
 * Bound Solstice Entities: boss_discodeity_death, boss_discodeity_phase2, boss_discodeity_storm_container, boss_discodeity_storm_container_phase2, boss_discodeity_storm_container_spawner, boss_leafgal_toughness_buff_spawner, caketank, general_zmech_phase3
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_GeneralBase } from "./ZombieAnimRig_GeneralBase.mjs";

export class ZombieAnimRig_CakeTank extends ZombieAnimRig_GeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fdf58",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_CakeTank", "ZombieAnimRig_GeneralBase", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["boss_discodeity_death", "boss_discodeity_phase2", "boss_discodeity_storm_container", "boss_discodeity_storm_container_phase2", "boss_discodeity_storm_container_spawner", "boss_leafgal_toughness_buff_spawner", "caketank", "general_zmech_phase3"],
  });

  static clipGetterSlots = Object.freeze([]);
}
