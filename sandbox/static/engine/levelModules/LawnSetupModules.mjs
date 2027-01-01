// Level modules that set a lawn up or change it on their own, without a wave: GravestoneModule, ZombiePotionModule,
// ColumnMinigameModule and ZombieModifierModule. They read the level's own objects through state.runtimeModules.
import { nativeFloatRange, nativeRandom31 } from "../core/NativeRandom.mjs";
import { gridItemCellOk } from "../gridItems/GridItemSystem.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";

const FLT_MAX = 3.4028234663852886e38;
const setups = new WeakMap();

function modulesOf(board, objclass) {
  return (board.state?.runtimeModules || []).filter((m) => m?.objclass === objclass).map((m) => m.objdata || {});
}

function pick(board, count) {
  return nativeRandom31(board) % count;
}

// LevelDifficultyScalingSubsystem (sub_149a29c): the last ZombieLevelSwaps entry at or below the current level that
// names this zombie replaces it with a random entry of its To list. The level is 0 outside survival rounds.
export function difficultySwap(board, zid) {
  const id = String(zid || "").toLowerCase();
  const named = (ref) => (String(ref || "").match(/^RTID\(([^@)]+)@/)?.[1] ?? String(ref || "")).toLowerCase();
  for (const props of modulesOf(board, "LevelDifficultyScalingModuleProperties")) {
    const entries = props.ZombieLevelSwaps || [];
    for (let i = entries.length - 1; i >= 0; i--) {
      if (Number(entries[i]?.Level ?? 0) > 0) continue;
      const swap = (entries[i].Swaps || []).find((s) => named(s?.From) === id && s.To?.length);
      if (swap) return named(swap.To[pick(board, swap.To.length)]);
    }
  }
  return zid;
}

// sub_81275c (0x81275c): GravestoneTypeName, else the stage's GravestoneDefaultTypeName, else "gravestone_egypt".
function defaultGravestone(board, props) {
  if (props.GravestoneTypeName) return String(props.GravestoneTypeName);
  const known = board._h2_ensureGridIndex().byId;
  const ofStage = String(board.stageInfo?.gravestoneDefaultTypeName || "");
  return ofStage && known.has(ofStage.toLowerCase()) ? ofStage : "gravestone_egypt";
}

// GravestoneModule sub_81391c (0x81391c): the listed stones first, then GravestoneCount ones on random free cells.
function placeGravestones(board, props) {
  const { ROWS, COLS } = syncSharedViewport();
  const usual = defaultGravestone(board, props);
  let forced = 0;
  for (const entry of props.ForceSpawnData || []) {
    const col = Number(entry?.GridX ?? 0), row = Number(entry?.GridY ?? 0);
    if (!gridItemCellOk(board, col, row, false, false)) continue; // sub_aa2d10(col, row, 0, 0)
    board.spawnGridItemChecked(String(entry.TypeName || usual), col, row);
    forced++;
  }
  let wanted = Number(props.GravestoneCount ?? 0);
  if (wanted < 1) return;
  if (props.GravestoneCountIncludesForceSpawns) wanted -= forced;
  // sub_813188 (0x813188): SpawnColumnStart / End count from 1; a cell is drawn until a free one comes up
  const first = Number(props.SpawnColumnStart ?? 0) - 1, last = Number(props.SpawnColumnEnd ?? 0) - 1;
  const free = [];
  for (let col = Math.max(0, first); col <= Math.min(COLS - 1, last); col++) {
    for (let row = 0; row < ROWS; row++) if (gridItemCellOk(board, col, row, false, true)) free.push({ col, row });
  }
  for (; wanted > 0 && free.length; wanted--) {
    const [cell] = free.splice(pick(board, free.length), 1);
    board.spawnGridItemChecked(usual, cell.col, cell.row);
  }
}

function isPotion(item) {
  return item?.gridClass === "GridItemZombiePotion" || Boolean(item?.classChain?.includes("GridItemZombiePotion"));
}

// sub_8fcc0c (0x8fcc0c): a plant group or any grid item but a score tile takes the cell.
// UNVERIFIED: the listeners of event 0x5fe6dc may refuse a cell too; the board's own placement rule stands in for them.
function potionCellTaken(board, col, row) {
  const at = (e) => e && Number(e.col) === col && Number(e.row) === row;
  return board.plants.some(at)
    || board.gridItems.some((g) => at(g) && g.gridClass !== "GridItemScoreTile" && !g.classChain?.includes("GridItemScoreTile"))
    || !gridItemCellOk(board, col, row, false, true);
}

// sub_8fc5f4 (0x8fc5f4): each row offers its rightmost free cell, weighing 360 halved once per potion standing right of it.
function potionCell(board) {
  const { ROWS, COLS } = syncSharedViewport();
  const offers = [];
  let total = 0;
  for (let row = 0; row < ROWS; row++) {
    let weight = 360;
    for (let col = COLS - 1; col >= 0; col--) {
      if (board.gridItems.some((g) => g.col === col && g.row === row && isPotion(g))) { weight >>= 1; continue; }
      if (potionCellTaken(board, col, row)) continue;
      if (weight >= 1) { offers.push({ col, row, weight }); total += weight; }
      break;
    }
  }
  if (!total) return null;
  let roll = pick(board, total);
  return offers.find((o) => (roll -= o.weight) < 0) || null;
}

function spawnPotion(board, props) {
  const types = props.PotionTypes || [];
  const cell = types.length ? potionCell(board) : null;
  if (cell) board.spawnGridItem(String(types[pick(board, types.length)]), cell.col, cell.row); // sub_8fc8e8, sub_aa2550
}

function potionDelay(board, props) {
  const range = props.PotionSpawnTimer || {};
  return nativeFloatRange(board, Number(range.Min ?? 0), Number(range.Max ?? 0)); // sub_8fc484 (0x8fc484)
}

/** The board event InitialGridItemPlacer and InitialZombiePlacer answer as well (level +0xa8). */
export function beginLawnSetup(board) {
  const column = modulesOf(board, "ColumnMinigameProperties").length > 0;
  board.isColumnMinigame = column;
  const setup = {
    column,
    // ZombieModifierModule (0xc35730): sub_c40cc0(zombie, 10, 0, FLT_MAX, 0), 10 = speedup4
    speedy: modulesOf(board, "ZombieModifierProperties").some((p) => p.Speedy === true),
    seen: new WeakSet(),
    potions: modulesOf(board, "ZombiePotionModuleProperties").map((props) => ({ props, next: null })),
    olafs: modulesOf(board, "CrazyOlafTestProperties").map((props) => ({ props, next: null })),
  };
  setups.set(board, setup);
  if (board.mode !== "battle") return;
  for (const props of modulesOf(board, "GravestoneProperties")) placeGravestones(board, props);
  // sub_8fc364 (0x8fc364); ZombiePotionModuleProperties ctor: InitialPotionCount 3, MaxPotionCount 15
  for (const { props } of setup.potions) {
    for (let i = Number(props.InitialPotionCount ?? 3); i > 0; i--) spawnPotion(board, props);
  }
}

// CrazyOlafTest (SURVIVAL_DINO): one of the listed actions, by weight (sub_a6bac4). SpawnCreature takes a random lane
// and a random creature with fewer than MaxCountInRow there; no level uses the free-plant actions
function crazyOlafAct(board, props) {
  const actions = (props.Actions || []).filter((a) => Number(a?.Weight) > 0);
  let roll = pick(board, actions.reduce((sum, a) => sum + Number(a.Weight), 0) || 1);
  if (actions.find((a) => (roll -= Number(a.Weight)) < 0)?.Action !== "SpawnCreature") return;
  const { ROWS } = syncSharedViewport();
  const row = pick(board, ROWS);
  const choices = (props.CreatureList || []).filter((c) => {
    const type = board._h3_resolveDinoSpec(c.CreatureTypeName).dinoType;
    const inRow = (board.activeDinos || []).filter((d) => d && d.row === row && !d._exiting && d.dinoType === type);
    return inRow.length < Number(c.MaxCountInRow ?? 1);
  });
  if (choices.length) board.spawnDino(choices[pick(board, choices.length)].CreatureTypeName, row, { keepRowmates: true });
}

export function stepLawnSetup(board) {
  const setup = setups.get(board);
  if (!setup) return;
  const now = Number(board.time || 0);
  for (const olaf of setup.olafs) {
    // vfunc_17 / sub_a6b898: the first action comes ActionTimer after the start, then one every ActionTimer
    olaf.next ??= now + Number(olaf.props.ActionTimer ?? 0);
    if (now <= olaf.next) continue;
    olaf.next = now + Number(olaf.props.ActionTimer ?? 0);
    crazyOlafAct(board, olaf.props);
  }
  for (const potion of setup.potions) {
    potion.next ??= now + potionDelay(board, potion.props);
    if (now <= potion.next) continue; // sub_8fc1c0 (0x8fc1c0)
    potion.next = now + potionDelay(board, potion.props);
    if (board.gridItems.filter(isPotion).length < Number(potion.props.MaxPotionCount ?? 15)) spawnPotion(board, potion.props);
  }
  if (!setup.speedy) return;
  for (const z of board.zombies) {
    if (!z || setup.seen.has(z)) continue;
    setup.seen.add(z);
    board._applyZombieCondition(z, "speedup4", FLT_MAX);
  }
}

/** ColumnMinigameModule sub_1234f7c (0x1234f7c): a planted packet fills every other cell of its column that takes it. */
export function plantRestOfColumn(board, plantId, col, tier, imitated) {
  if (!setups.get(board)?.column) return;
  const { ROWS } = syncSharedViewport();
  for (let row = 0; row < ROWS; row++) {
    if (board.canPlacePlant(plantId, col, row, tier)) board.spawnPlant(plantId, col, row, tier, false, false, true, false, imitated);
  }
}
