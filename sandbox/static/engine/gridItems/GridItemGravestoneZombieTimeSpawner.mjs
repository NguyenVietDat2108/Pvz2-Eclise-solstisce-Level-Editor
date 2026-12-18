/**
 * GridItemGravestoneZombieTimeSpawner.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestoneZombieTimeSpawner.
 * RTTI Inheritance: GridItemGravestoneZombieTimeSpawner -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d65b0 (70 virtual slots)
 * Bound Solstice Entities: gravestoneZombieTimeSpawner, gravestoneZombieTimeSpawner_1, gravestoneZombieTimeSpawner_2, gravestoneZombieTimeSpawner_3, gravestoneZombieTimeSpawner_4, gravestoneZombieTimeSpawner_5, gravestoneZombieTimeSpawner_6, gravestoneZombieTimeSpawner_7, gravestoneZombieTimeSpawner_8, gravestoneZombieTimeSpawner_9
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemGravestoneZombieTimeSpawner extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d65b0",
    virtualSlotCount: 70,
    rttiChain: ["GridItemGravestoneZombieTimeSpawner","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["gravestoneZombieTimeSpawner","gravestoneZombieTimeSpawner_1","gravestoneZombieTimeSpawner_2","gravestoneZombieTimeSpawner_3","gravestoneZombieTimeSpawner_4","gravestoneZombieTimeSpawner_5","gravestoneZombieTimeSpawner_6","gravestoneZombieTimeSpawner_7","gravestoneZombieTimeSpawner_8","gravestoneZombieTimeSpawner_9","timer_attack_spawner","timer_blank_spawner","timer_blank_spawner2"],
    referencedClipsAndEvents: ["GravestoneAnimRig_ZombieTimeSpawner","onDeathAnimFinished"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGravestoneZombieTimeSpawner" });
  }
}
