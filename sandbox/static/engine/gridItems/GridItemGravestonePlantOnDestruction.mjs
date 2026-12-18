/**
 * GridItemGravestonePlantOnDestruction.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestonePlantOnDestruction.
 * RTTI Inheritance: GridItemGravestonePlantOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23bdd48 (70 virtual slots)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { GridItemGravestone } from "./GridItemGravestone.mjs";

export class GridItemGravestonePlantOnDestruction extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23bdd48",
    virtualSlotCount: 70,
    rttiChain: [
      "GridItemGravestonePlantOnDestruction",
      "GridItemGravestone",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "egg",
      "GrabBag",
      "minesetter_bombgrave",
      "gravestonePlantOnDestruction_1",
      "gravestonePlantOnDestruction_2",
      "gravestonePlantOnDestruction_3",
      "gravestonePlantOnDestruction_4",
      "gravestonePlantOnDestruction_5",
      "iz_sprout_sun1_spawner",
      "iz_sprout_sun2_spawner",
      "iz_sprout_atk1_spawner",
      "iz_sprout_atk2_spawner",
      "iz_sprout_atk3_spawner",
      "iz_sprout_atk4_spawner",
      "iz_sprout_atk5_spawner",
      "iz_sprout_mul1_spawner",
      "iz_sprout_mul2_spawner",
      "iz_sprout_sta1_spawner",
      "iz_sprout_sta2_spawner",
      "iz_sprout_sta3_spawner",
      "iz_sprout_ice1_spawner",
      "iz_sprout_wal1_spawner",
      "iz_sprout_wal2_spawner",
      "iz_sprout_wal3_spawner",
      "iz_sprout_tor1_spawner",
      "iz_sprout_mel1_spawner",
      "iz_sprout_mel2_spawner",
      "iz_sprout_mel3_spawner",
      "sheepforce_boosting",
      "gravestone_containmintX29Y2",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_abb968 @ 0xabb968
  _preloadSpawnPlantResourceGroup(board, plantTypeName, resourceSet) {
    if (!plantTypeName) return false;
    resourceSet.add(String(plantTypeName));
    if (board && typeof board.ensurePlantResourcesLoaded === "function") {
      board.ensurePlantResourcesLoaded(plantTypeName);
    }
    return true;
  }

  // sub_9bb46c @ 0x9bb46c
  _placeDestructionRewardPlant(plantingManager, plantTypeName, col, row) {
    if (!plantTypeName) return null;
    if (plantingManager && typeof plantingManager.spawnPlant === "function") {
      return plantingManager.spawnPlant(plantTypeName, col, row);
    }
    const board = this.getActiveBoard?.() || this.board || null;
    if (board && typeof board.placePlant === "function") {
      return board.placePlant(plantTypeName, col, row);
    }
    return { plantTypeName, col, row };
  }

  // sub_5c95e4 @ 0x5c95e4
  _releasePreloadResourceSet(resourceSet) {
    const count = resourceSet instanceof Set ? resourceSet.size : 0;
    if (resourceSet instanceof Set) {
      resourceSet.clear();
    }
    return count;
  }

  // vfunc_63 @ 0x9f6144
  onDestroyed(...args) {
    if (typeof super.onDestroyed === "function") {
      super.onDestroyed(...args);
    }
    const props = this.props || {};
    const sheetClass = props.rtClass || "GridItemGravestonePlantOnDestructionPropertySheet";
    const plantMapEntry = this.lookupStringMapEntry(props, "PlantToSpawn");
    const plantToSpawn = String(plantMapEntry ?? props.PlantToSpawn ?? "").trim();
    if (!plantToSpawn || !sheetClass) {
      return null;
    }
    const board = this.getActiveBoard();
    const preloadSet = new Set();
    this._preloadSpawnPlantResourceGroup(board, plantToSpawn, preloadSet);
    const plantingMgr = board?.getBoardPlantingManager?.() ?? board;
    const col = Number(this.col ?? this.gridX ?? 0);
    const row = Number(this.row ?? this.gridY ?? 0);
    const spawnedPlant = this._placeDestructionRewardPlant(plantingMgr, plantToSpawn, col, row);
    this._releasePreloadResourceSet(preloadSet);
    return spawnedPlant;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemGravestonePlantOnDestruction",
  GridItemGravestonePlantOnDestruction,
  "GridItemGravestone",
  GridItemGravestonePlantOnDestruction.binaryMetadata
);
export default GridItemGravestonePlantOnDestruction;
