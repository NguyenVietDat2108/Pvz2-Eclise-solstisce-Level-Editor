/**
 * PlantSpearmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSpearmint.
 * RTTI Inheritance: PlantSpearmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: see binaryMetadata
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantEmpowermint, cppResolveEmpowermintPlant, cppResolveEmpowermintProps } from "./PlantEmpowermint.mjs";

const SPEARMINT_FAMILY_MASK = 0x4000;

export class PlantSpearmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2473ac8",
    virtualSlotCount: 127,
    rttiChain: ["PlantSpearmint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action", "spawn_plants"],
  });

  constructor(plantEntity, className = "PlantSpearmint") {
    super(plantEntity, className);
  }

  // PlantSpearmint::vfunc_7 @ 0xf685c4: family mask 0x4000, then PlantEmpowermint::vfunc_124(10)
  initPlantFramework(board = null, prof = null, tierProps = null) {
    const res = super.initPlantFramework(board, prof, tierProps);
    this.i32_10 = SPEARMINT_FAMILY_MASK;
    return res;
  }

  // PlantSpearmint::vfunc_123 @ 0xf68600 -> sub_f68604 (0xf68604): looks up SpearmintProps.PlantTypeToSpawn (+0x208,
  // default "spikerock") and walks the lawn from column 8 down to 0, and in each column from row 4 down to 0;
  // every cell where that plant can be planted (sub_9ba7f4) gets one (sub_9bb1e0), until NumPlantsToSpawn
  // (+0x1fc, default 5) are placed. The mod's libSnowie fires it on the "spawn_plants" frame (SpearmintUsesActionFrame).
  triggerEmpowermintWaveAction(board = null, prof = null, tierProps = null) {
    const p = cppResolveEmpowermintPlant(this);
    if (!board || !p) return 0;
    const props = cppResolveEmpowermintProps(board, p, prof, tierProps).tierProps || {};
    const typeId = String(props.PlantTypeToSpawn || "spikerock").toLowerCase();
    if (!board.plantMap || !board.plantMap.get(typeId)) return 0;
    const maxCount = Math.max(0, Math.trunc(Number(props.NumPlantsToSpawn ?? 5)));
    const level = Math.max(1, Math.trunc(Number(props.LevelOfSpawnedPlants ?? p.tier ?? 1)));
    const cols = Math.max(1, Number(board.COLS) || 9);
    const rows = Math.max(1, Number(board.ROWS) || 5);
    let placed = 0;
    for (let c = cols - 1; c >= 0 && placed < maxCount; c--) {
      for (let r = rows - 1; r >= 0 && placed < maxCount; r--) {
        if (typeof board.canPlacePlant === "function" && !board.canPlacePlant(typeId, c, r, level)) continue;
        if (typeof board.spawnPlant === "function") {
          board.spawnPlant(typeId, c, r, level, false, false, true, false, false);
          placed++;
        }
      }
    }
    return placed;
  }
}
