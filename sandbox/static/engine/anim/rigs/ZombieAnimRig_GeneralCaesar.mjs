/**
 * ZombieAnimRig_GeneralCaesar.mjs
 * libPVZ2.so ZombieAnimRig_GeneralCaesar (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_GeneralCaesar -> ZombieAnimRig_GeneralBase -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fb918 (69 virtual slots)
 * Bound Solstice Entities: barrel_basic_killer, barrel_basic_killer_template, barrel_basic_spawner, barrel_basic_spawner_template, barrel_bucket_killer, barrel_bucket_killer_template, barrel_bucket_spawner, barrel_bucket_spawner_template, barrel_cannon_killer, barrel_cannon_killer_template, barrel_cannon_spawner, barrel_cannon_spawner_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_GeneralBase } from "./ZombieAnimRig_GeneralBase.mjs";

export class ZombieAnimRig_GeneralCaesar extends ZombieAnimRig_GeneralBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fb918",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_GeneralCaesar", "ZombieAnimRig_GeneralBase", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["barrel_basic_killer", "barrel_basic_killer_template", "barrel_basic_spawner", "barrel_basic_spawner_template", "barrel_bucket_killer", "barrel_bucket_killer_template", "barrel_bucket_spawner", "barrel_bucket_spawner_template", "barrel_cannon_killer", "barrel_cannon_killer_template", "barrel_cannon_spawner", "barrel_cannon_spawner_template", "barrel_cone_killer", "barrel_cone_killer_template", "barrel_cone_spawner", "barrel_cone_spawner_template", "boss_discodeity_antistall_transition_setup", "boss_discodeity_storm", "boss_discodeity_storm_hypno", "boss_discodeity_storm_hypno_phase2", "boss_discodeity_storm_phase2", "boss_discodeity_transform", "boss_leafgal_minion_smashdamage", "boss_leafgal_toughness_buffer", "boss_pepperman_piercingattack_phase2", "boss_pepperman_piercingattack_phase2_spawner", "boss_pepperman_scatterattack_phase1", "boss_pepperman_scatterattack_phase1_spawner", "boss_pepperman_scatterattack_phase2", "boss_pepperman_scatterattack_phase2_spawner", "boss_pepperman_straightattack_phase1", "boss_pepperman_straightattack_phase2", "boss_plasman_pierceattack_phase3", "boss_plasman_pierceattack_phase3_spawner", "boss_plasman_straightattack_phase1", "dino_bully_spawner", "dino_bully_spawner2", "dino_bully_spawner2_template", "dino_bully_spawner_template", "furry_spawner"],
  });

  static clipGetterSlots = Object.freeze([]);
}
