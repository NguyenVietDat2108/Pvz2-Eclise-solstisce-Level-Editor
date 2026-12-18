/**
 * PlantTwinSunflower.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTwinSunflower.
 * RTTI Inheritance: PlantTwinSunflower -> PlantSunflower -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244e2c8 (121 virtual slots)
 * Bound Solstice Entities: twinsunflower
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantSunflower } from "./PlantSunflower.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, rows, boardToPx, plantCellY };
}

function cppResolvePlantProfile(board, p, prof) {
  if (prof && typeof prof === "object") return prof;
  if (board && board.plantMap && p && p.id && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id).toLowerCase());
    if (pcat) return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return null;
}

function cppResolveSunflowerProps(board, p, prof, tierProps) {
  // sub_e1fde0 @ 0xe1fde0 resolves SunflowerProps (PlantPropertySheet with Actions[0..1] and PlantFoodSunCount)
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  if (board && typeof board._h4_getPlantTierProps === "function" && p) {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") return resolved;
  }
  const rProf = cppResolvePlantProfile(board, p, prof);
  if (rProf && rProf.tierProps) return rProf.tierProps;
  return (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
}

function cppResolveTwinSunActions(board, p, rProf, props) {
  // 0xe2f9e0 and 0xe2fbac index m_propertySheet->Actions[0] (*(props + 0x98)) and Actions[1] (*(props + 0x98) + 120)
  const rawActs = (Array.isArray(props.Actions) && props.Actions.length >= 2)
    ? props.Actions
    : ((rProf && Array.isArray(rProf.actions) && rProf.actions.length >= 2) ? rProf.actions : (p && Array.isArray(p.actions) ? p.actions : []));
  const act0 = rawActs[0] || { Type: "sun", SpawnOffset: { x: -10, y: -55 } };
  const act1 = rawActs[1] || { Type: "sun", SpawnOffset: { x: 10, y: -62 } };
  return [act0, act1];
}

function cppResolveSingleHeadOrbSunAmount(board, p, rProf) {
  // 0xe1fae4 resolves ComponentSunProducer PowerProps ("SunProducer50" -> Amount = 50 per action call)
  let perHeadVal = Number((rProf && rProf.sunPowerNormal && rProf.sunPowerNormal.Amount) ?? 0);
  if (!(perHeadVal > 0)) {
    const rawPlantSun = Number((p && p.sunAmount) ?? 100);
    const numOffsets = (p && Array.isArray(p.sunOffsets) && p.sunOffsets.length > 1) ? p.sunOffsets.length : 2;
    perHeadVal = rawPlantSun >= 80 && numOffsets >= 2 ? Math.round(rawPlantSun / numOffsets) : (rawPlantSun > 0 ? rawPlantSun : 50);
  }
  if (
    board &&
    p &&
    !p.isVine &&
    typeof window !== "undefined" &&
    window.PvZ2Apk &&
    window.PvZ2Apk.PlantSunflower &&
    typeof window.PvZ2Apk.PlantSunflower.computeShineVineTileBonus === "function"
  ) {
    const shineBonus = Number(window.PvZ2Apk.PlantSunflower.computeShineVineTileBonus(board, p) || 0);
    if (shineBonus > 0) {
      perHeadVal += Math.round(shineBonus * 0.5);
    }
  }
  return Math.max(5, Math.round(perHeadVal));
}

function cppEmitSunflowerActionOrb(self, board, p, actionSpec, rProf, headIdx, superFn) {
  // PlantSunflower::produceScheduledSunOutput (0xe1fae4) spawns Collectable sun orb at actionSpec->SpawnOffset (+0x4c, +0x50)
  if (!board || !p) return 0;
  if (typeof superFn === "function" && superFn.length >= 2) {
    return superFn.call(self, board, actionSpec, rProf);
  }
  if (typeof board._spawnSunOrb !== "function") return 0;

  const { lawnX, lawnY, cellW, cellH, rows, boardToPx, plantCellY } = cppGetLayoutMetrics();
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const footY = lawnY + (p.row + plantCellY) * cellH;
  const so = (actionSpec && actionSpec.SpawnOffset)
    ? actionSpec.SpawnOffset
    : (headIdx === 0 ? { x: -10, y: -55 } : { x: 10, y: -62 });
  const sx = footX + Number(so.x ?? (headIdx === 0 ? -10 : 10)) * boardToPx;
  const sy = footY + Number(so.y ?? (headIdx === 0 ? -55 : -62)) * boardToPx;
  const orbVal = cppResolveSingleHeadOrbSunAmount(board, p, rProf);

  // 0xe1fae4 -> Collectable sun trajectory jitter driven by MT19937 sub_14ceebc @ 0x14ceebc
  const rawLandY = footY - 2.0 + (Math.random() - 0.5) * 12.0;
  const minLandY = lawnY + 34.0;
  const maxLandY = lawnY + rows * cellH - 10.0;
  const landY = Math.max(minLandY, Math.min(maxLandY, rawLandY));
  const sideSign = headIdx === 0 ? -1 : 1;
  // 0xe1fae4 -> sub_14ceebc @ 0x14ceebc horizontal and vertical sun launch impulse variance
  const vx = sideSign * (20.0 + Math.random() * 14.0);
  const vy = -(135.0 + Math.random() * 20.0);

  board._spawnSunOrb(sx, sy, orbVal, null, false, {
    landY,
    vx,
    vy,
    gravity: 640,
  });
  return orbVal;
}

export class PlantTwinSunflower extends PlantSunflower {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244e2c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTwinSunflower", "PlantSunflower", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["twinsunflower"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantTwinSunflower") {
    super(plantEntity, className);
    this.m_plantFoodSunsToSpawn = 0;
  }

  // PlantTwinSunflower::vfunc_16 @ 0xe2f9e0
  setupPlantAnimRig(board = null, prof = null, tierProps = null) {
    // 0xe2f9e0 spends up to 2 counts from m_plantFoodSunsToSpawn (+0x10) on each plantfood use_special frame:
    // first calling PlantSunflower::produceScheduledSunOutput (0xe1fae4) with Actions[0], then again with Actions[1]
    const p = cppResolvePlantEntity(this);
    if (!p || !board) return 0;
    const rProf = cppResolvePlantProfile(board, p, prof);
    const props = cppResolveSunflowerProps(board, p, rProf, tierProps);
    const [act0, act1] = cppResolveTwinSunActions(board, p, rProf, props);
    const superProduce = super.produceScheduledSunOutput;

    let spawnedCount = 0;
    if ((Number(this.m_plantFoodSunsToSpawn || 0) - 1) >= 0) {
      this.m_plantFoodSunsToSpawn = Number(this.m_plantFoodSunsToSpawn) - 1;
      cppEmitSunflowerActionOrb(this, board, p, act0, rProf, 0, superProduce);
      spawnedCount += 1;
    }
    if ((Number(this.m_plantFoodSunsToSpawn || 0) - 1) >= 0) {
      this.m_plantFoodSunsToSpawn = Number(this.m_plantFoodSunsToSpawn) - 1;
      cppEmitSunflowerActionOrb(this, board, p, act1, rProf, 1, superProduce);
      spawnedCount += 1;
    }
    return spawnedCount;
  }

  // PlantTwinSunflower::vfunc_69 @ 0xe2fbac
  produceScheduledSunOutput(board = null, prof = null, tierProps = null) {
    // 0xe2fbac resolves SunflowerProps via sub_e1fde0 @ 0xe1fde0, invokes PlantSunflower::produceScheduledSunOutput (0xe1fae4)
    // for Actions[0] ({x: -10, y: -55}) and immediately invokes 0xe1fae4 for Actions[1] ({x: 10, y: -62})
    const p = cppResolvePlantEntity(this);
    if (!p || !board) return 0;
    const rProf = cppResolvePlantProfile(board, p, prof);
    const props = cppResolveSunflowerProps(board, p, rProf, tierProps);
    const [act0, act1] = cppResolveTwinSunActions(board, p, rProf, props);
    const superProduce = super.produceScheduledSunOutput;

    const sun0 = cppEmitSunflowerActionOrb(this, board, p, act0, rProf, 0, superProduce);
    const sun1 = cppEmitSunflowerActionOrb(this, board, p, act1, rProf, 1, superProduce);
    return sun0 + sun1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantTwinSunflower } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
