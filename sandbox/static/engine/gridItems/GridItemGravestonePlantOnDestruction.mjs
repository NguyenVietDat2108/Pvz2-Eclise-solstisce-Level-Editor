/**
 * GridItemGravestonePlantOnDestruction.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestonePlantOnDestruction.
 * RTTI Inheritance: GridItemGravestonePlantOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23bdd48 (70 virtual slots)
 * Bound Solstice Entities: egg, GrabBag, minesetter_bombgrave, gravestonePlantOnDestruction_1, gravestonePlantOnDestruction_2, gravestonePlantOnDestruction_3, gravestonePlantOnDestruction_4, gravestonePlantOnDestruction_5, iz_sprout_sun1_spawner, iz_sprout_sun2_spawner
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const PLANT_SOUND_DEFAULT = "Play_Plant";                 // libSnowie sub_85a48 (overrides sub_9bb5d8)
const PLANT_SOUND_WATER = "Play_Plant_Water";             // libSnowie sub_85a48 (overrides sub_9bb5d8)
const PLANT_FX_DEFAULT = "POPANIM_EFFECTS_PLANT_PLANTED"; // libSnowie sub_85a48 (overrides sub_9bb5d8)
const PLANT_FX_WATER = "POPANIM_EFFECTS_PLANT_PLANTED_WATER"; // libSnowie sub_85a48 (overrides sub_9bb5d8)
const SKIP_FX_PLANT_ID = "ghostpepper";                   // libSnowie sub_85a48 (overrides sub_9bb5d8)

function getGravestoneProps(item, board) {
  const gm = board && typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(item) : null;
  return (gm && gm.props) || item.props || {};
}

function isWaterCell(board, col, row) {
  if (!board) return false;
  if (typeof board.isWaterTile === "function") return Boolean(board.isWaterTile(col, row));
  return false;
}

function emitSound(board, eventName) {
  if (!board || !eventName) return;
  if (typeof board.playSound === "function") {
    board.playSound(eventName);
  } else if (typeof board._h4_emitSound === "function") {
    board._h4_emitSound(eventName);
  }
}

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

  // GridItemGravestonePlantOnDestruction::vfunc_63 @ 0x9f6144
  onDestroyed(board) {
    // sub_9f6434: fetch GridItemGravestonePlantOnDestructionPropertySheet
    const props = getGravestoneProps(this, board);
    const plantType = props.PlantTypeToSpawn || "";
    if (!plantType) return undefined;

    const col = this.col != null ? (this.col | 0) : 0;
    const row = this.row != null ? (this.row | 0) : 0;

    // sub_9bb46c -> sub_9bb1e0 (hooked -> libSnowie sub_9d244, calls orig_pvz2_0x9bb1e0 then sub_8221c)
    let spawned = null;
    if (board && typeof board.spawnPlant === "function") {
      spawned = board.spawnPlant(plantType, col, row);
    } else if (board && typeof board._h4_spawnPlant === "function") {
      spawned = board._h4_spawnPlant(plantType, col, row);
    }

    // sub_9bb5d8 (hooked -> libSnowie sub_85a48): water-aware plant sound & planted FX (skips ghostpepper)
    const water = isWaterCell(board, col, row);
    const libProps = (board && board.libProps) || {};
    const soundEvent = (water && libProps.PlayWaterPlantSound) ? PLANT_SOUND_WATER : PLANT_SOUND_DEFAULT;
    emitSound(board, soundEvent);

    if (String(plantType).toLowerCase() !== SKIP_FX_PLANT_ID && board && typeof board.spawnEffect === "function") {
      const fxName = (water && libProps.PlayWaterPlantEffect) ? PLANT_FX_WATER : PLANT_FX_DEFAULT;
      board.spawnEffect(fxName, gridToBoardX(col), gridToBoardY(row) - 15.0);
    }
    return spawned;
  }
}
