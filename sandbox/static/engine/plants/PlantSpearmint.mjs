/**
 * PlantSpearmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSpearmint.
 * RTTI Inheritance: PlantSpearmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2473ac8 (127 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

export class PlantSpearmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2473ac8",
    virtualSlotCount: 127,
    rttiChain: ["PlantSpearmint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_mintFamilyMask = 16384;
    this.m_mintExpireTime = 3.4028235e38;
  }

  // Helper sub_f68604 (0xf68604): spawns up to NumPlantsToSpawn PlantTypeToSpawn ("spikerock") from rightmost open columns
  resolveSpawnsNumPlantsToSpawnPlantTypeToSpawn(board = null) {
    const p = this.m_plant || this;
    const tierProps = p.tierProps || p.props || (board && p.id && board._getPlantTierProps ? board._getPlantTierProps(p.id) : null) || {};
    const numToSpawn = Math.max(0, Number(tierProps.NumPlantsToSpawn ?? 5));
    const spawnedLevel = Math.max(1, Number(tierProps.LevelOfSpawnedPlants ?? 5));
    const plantType = String(tierProps.PlantTypeToSpawn || "spikerock");
    const spawned = [];
    if (board && typeof board._spawnPlantAt === "function") {
      const cols = Number(board.cols || 9);
      const rows = Number(board.rows || 5);
      for (let c = cols - 1; c >= 0 && spawned.length < numToSpawn; c--) {
        for (let r = 0; r < rows && spawned.length < numToSpawn; r++) {
          const placed = board._spawnPlantAt(plantType, c, r, { level: spawnedLevel });
          if (placed) spawned.push(placed);
        }
      }
    } else {
      for (let i = 0; i < numToSpawn; i++) {
        spawned.push({ type: plantType, level: spawnedLevel, row: i % 5, col: 8 - Math.floor(i / 5) });
      }
    }
    return spawned;
  }

  // vfunc_7 @ 0xf685c4
  initPlantFramework() {
    this.m_mintFamilyMask = 16384;
    let res = 10;
    if (typeof this.vfunc_124 === "function") {
      res = this.vfunc_124(10);
    }
    this.m_mintExpireTime = 3.4028235e38;
    return res;
  }

  // vfunc_123 @ 0xf68600
  vfunc_123(board = null) {
    return this.resolveSpawnsNumPlantsToSpawnPlantTypeToSpawn(board);
  }
}

RtClassRegistry.registerOopClass("PlantSpearmint", PlantSpearmint, "PlantEmpowermint", PlantSpearmint.binaryMetadata);
export default PlantSpearmint;
