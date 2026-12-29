/**
 * SpawnLanes.mjs
 * The lane a zombie comes in on when the level data does not name one: libPVZ2 Board sub_ab05ac (0xab05ac, may this type use the
 * lane?), sub_aaf0a8 (0xaaf0a8, weights and pick) and sub_14a3ed8 (0x14a3ed8, random pick that favours the lanes which waited longest).
 */
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { nativeFloatRange } from "../core/NativeRandom.mjs";
const f=Math.fround;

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
  const since = f(f(Number(board.time||0))-f(Number(board.mowerStartTimes?.[row]||0)));
  if (since <= 0) return 1.0;
  if (since < immunity) return WEIGHT_DURING_MOWER_IMMUNITY;
  if (since >= cooldown) return 1.0;
  return f(since / (cooldown || since));
}

function adjustedShare(share,last,secondLast) {
  // 14a3f6c..fa4: f32 reciprocity, independent subtract/add/divide,
  // paired weights .75/.25 then f32 sum/clamp. No double approximation.
  if(share<f(MIN_SHARE))return 0;
  const e=f(1/share),e2=f(e+e);
  const factor=(last,expected)=>f(f(f(f(f(last+1)-expected)/expected)*2)+1);
  const combined=f(f(factor(last,e)*.75)+f(factor(secondLast,e2)*.25));
  return f(share*Math.max(f(MIN_FACTOR),Math.min(MAX_FACTOR,combined)));
}

export function pickLaneForZombie(board, zombieId, rng=null) {
  const { ROWS } = syncSharedViewport();
  if (!Array.isArray(board._spawnLanes) || board._spawnLanes.length !== ROWS) {
    board._spawnLanes = Array.from({ length: ROWS }, () => ({ weight: 0, last: 0, secondLast: 0 }));
  }
  const lanes = board._spawnLanes;
  const [immunity, cooldown] = mowerTimes(board);
  let total = 0;
  for (let row = 0; row < ROWS; row++) {
    lanes[row].weight = canZombieUseLane(board, row, zombieId) ? laneWeight(board, row, immunity, cooldown) : 0;
    total=f(total+f(lanes[row].weight));
  }
  const inv=f(1/total);
  const shares=lanes.map(lane=>adjustedShare(f(inv*f(lane.weight)),lane.last,lane.secondLast));
  const sumWeight=shares.reduce((sum,w)=>f(sum+w),0);
  // 14a3fbc calls supplied legacy MTRand 155806c, otherwise falls
  // through to rolling MT float path 14a4090. In the native all-zero
  // undefined distribution, the cumulative comparisons are unordered,
  // fall through to final row, still consuming the draw.
  const target=rng?f(rng.legacy31()/2147483647*sumWeight):nativeFloatRange(board,0,sumWeight);
  let picked=0;
  for(let sum=0;picked<ROWS-1;picked++) {
    sum=f(sum+shares[picked]);if(target<=sum)break;
  }
  for(const lane of lanes)if(lane.weight>0){lane.last=f(lane.last+1);lane.secondLast=f(lane.secondLast+1);}
  lanes[picked].secondLast=lanes[picked].last;lanes[picked].last=0;
  return picked;
}
