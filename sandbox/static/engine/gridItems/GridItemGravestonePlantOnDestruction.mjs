/**
 * GridItemGravestonePlantOnDestruction.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestonePlantOnDestruction.
 * RTTI Inheritance: GridItemGravestonePlantOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23bdd48 (70 virtual slots)
 * Bound Solstice Entities: egg, GrabBag, minesetter_bombgrave, gravestonePlantOnDestruction_1, gravestonePlantOnDestruction_2, gravestonePlantOnDestruction_3, gravestonePlantOnDestruction_4, gravestonePlantOnDestruction_5, iz_sprout_sun1_spawner, iz_sprout_sun2_spawner
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemGravestonePlantOnDestruction extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23bdd48",
    virtualSlotCount: 70,
    rttiChain: ["GridItemGravestonePlantOnDestruction","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["egg","GrabBag","minesetter_bombgrave","gravestonePlantOnDestruction_1","gravestonePlantOnDestruction_2","gravestonePlantOnDestruction_3","gravestonePlantOnDestruction_4","gravestonePlantOnDestruction_5","iz_sprout_sun1_spawner","iz_sprout_sun2_spawner","iz_sprout_atk1_spawner","iz_sprout_atk2_spawner","iz_sprout_atk3_spawner","iz_sprout_atk4_spawner","iz_sprout_atk5_spawner","iz_sprout_mul1_spawner","iz_sprout_mul2_spawner","iz_sprout_sta1_spawner","iz_sprout_sta2_spawner","iz_sprout_sta3_spawner","iz_sprout_ice1_spawner","iz_sprout_wal1_spawner","iz_sprout_wal2_spawner","iz_sprout_wal3_spawner"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGravestonePlantOnDestruction" });
  }
}
