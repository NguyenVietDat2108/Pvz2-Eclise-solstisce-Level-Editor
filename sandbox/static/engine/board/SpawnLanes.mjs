/**
 * SpawnLanes.mjs
 * The lane a zombie comes in on when the level data does not name one: libPVZ2 Board sub_ab05ac (0xab05ac, may this type use the
 * lane?), sub_aaf0a8 (0xaaf0a8, weights and pick) and sub_14a3ed8 (0x14a3ed8, random pick that favours the lanes which waited longest).
 */
import { syncSharedViewport } from "../core/ViewportState.mjs";

const WEIGHT_DURING_MOWER_IMMUNITY = 0.01;
const MIN_SHARE = 1e-6;
const MIN_FACTOR = 0.01;
const MAX_FACTOR = 100.0;

export function resetSpawnLanes(board) {
  board._spawnLanes = null;
  board.mowerStartTimes = [];
}

// BoardPropertySheet +0x78 / +0x90 (one entry per dynamic difficulty level, all the same in the mod) and +0xa8 / +0xac
function mowerTimes(board) {
  const sheets = (board.catalog && board.catalog.propertySheets) || [];
  const sheet = sheets.find((entry) => entry && entry.id === "DefaultBoardProps");
  const props = (sheet && sheet.obb && sheet.obb.objdata) || {};
  if (board.isDangerRoom) {
    return [Number(props.DangerRoomMowerImmunity ?? 3), Number(props.DangerRoomMowerCooldown ?? 20)];
  }
  const first = (list, fallback) => Math.max(0, Number(Array.isArray(list) && list.length > 0 ? list[0] : fallback));
  return [first(props.DynamicDifficultyMowerImmunity, 5), first(props.DynamicDifficultyMowerCooldown, 45)];
}

export function canZombieUseLane(board, row, zombieId) {
  const { ROWS } = syncSharedViewport();
  if (row < 0 || row >= ROWS) return false;
  const spec = zombieId ? board._h3_resolveZombieSpec(zombieId) : null;
  const extents = spec ? spec.getProp("GridExtents") : null;
  if (extents && row < Number(extents.mY ?? 1) - 1) return false;
  const stage = board.m_stageModule;
  if (!zombieId || !stage || typeof stage.canSpawnZombieTypeInRow !== "function") return true;
  return Boolean(stage.canSpawnZombieTypeInRow(row, zombieId, board));
}

function laneWeight(board, row, immunity, cooldown) {
  const since = Number(board.time || 0) - Number((board.mowerStartTimes && board.mowerStartTimes[row]) || 0);
  if (since <= 0) return 1.0;
  if (since < immunity) return WEIGHT_DURING_MOWER_IMMUNITY;
  if (since >= cooldown) return 1.0;
  return since / (cooldown || since);
}

function adjustedShare(share, last, secondLast) {
  if (share < MIN_SHARE) return 0;
  const expected = 1.0 / share;
  const factor1 = 1.0 + ((last + 1.0 - expected) / expected) * 2.0;
  const factor2 = 1.0 + ((secondLast + 1.0 - expected * 2.0) / (expected * 2.0)) * 2.0;
  return share * Math.min(MAX_FACTOR, Math.max(MIN_FACTOR, factor1 * 0.75 + factor2 * 0.25));
}

export function pickLaneForZombie(board, zombieId) {
  const { ROWS } = syncSharedViewport();
  if (!Array.isArray(board._spawnLanes) || board._spawnLanes.length !== ROWS) {
    board._spawnLanes = Array.from({ length: ROWS }, () => ({ weight: 0, last: 0, secondLast: 0 }));
  }
  const lanes = board._spawnLanes;
  const [immunity, cooldown] = mowerTimes(board);
  let total = 0;
  for (let row = 0; row < ROWS; row++) {
    lanes[row].weight = canZombieUseLane(board, row, zombieId) ? laneWeight(board, row, immunity, cooldown) : 0;
    total += lanes[row].weight;
  }
  if (total <= 0) return Math.floor(Math.random() * ROWS); // the game logs "No valid row to add zombie" here

  const shares = lanes.map((lane) => adjustedShare(lane.weight / total, lane.last, lane.secondLast));
  const target = Math.random() * shares.reduce((sum, share) => sum + share, 0);
  let picked = 0;
  for (let sum = 0; picked < ROWS - 1; picked++) {
    sum += shares[picked];
    if (target <= sum) break;
  }
  for (const lane of lanes) {
    if (lane.weight > 0) {
      lane.last += 1.0;
      lane.secondLast += 1.0;
    }
  }
  lanes[picked].secondLast = lanes[picked].last;
  lanes[picked].last = 0;
  return picked;
}
