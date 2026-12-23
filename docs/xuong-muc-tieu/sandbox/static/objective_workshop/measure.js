/* Objective workshop: plays the level once at high speed on a board nobody sees, with a stand-in player who drops every
 * zombie a few seconds after it appears, and counts what came out.  Works for random waves too, where the level file
 * alone does not tell the numbers. */
import { countDefeated, totalKills } from "../engine/levelModules/CustomObjectives.mjs";
import { low } from "./level.js";

const DT = 1 / 15;
const KILL_AFTER = 4; // seconds a zombie stays on the lawn
const MAX_SIM = 2400; // seconds of play
const MAX_WALL = 25000; // ms of real time
let Quiet = null;

/** a board without pictures, rigs or sound */
function quietClass(Board) {
  if (Quiet) return Quiet;
  class QuietBoard extends Board {}
  const off = (name, value) => Object.defineProperty(QuietBoard.prototype, name, { value: () => value, configurable: true, writable: true });
  for (const [name, value] of [["_getImg", null], ["_getPam", null], ["_playSfx", undefined], ["_loadEmbeddedObbFonts", undefined], ["_prewarmCoreUiAndEffectAssets", undefined], ["startLoop", undefined], ["_showBanner", undefined]]) off(name, value);
  for (const name of Object.getOwnPropertyNames(Board.prototype)) if (/^_(play|sync|update|start|stop)\w*(Bgm|Music|Jam)/.test(name) && typeof Object.getOwnPropertyDescriptor(Board.prototype, name).value === "function") off(name, undefined);
  Quiet = QuietBoard;
  return Quiet;
}
/** runs fn with the page's sound player and window listeners out of reach (one synchronous slice) */
function hushed(fn) {
  const audio = window.PvZ2Audio, listen = window.addEventListener;
  try {
    window.PvZ2Audio = null;
    window.addEventListener = () => {};
    return fn();
  } finally {
    window.PvZ2Audio = audio;
    window.addEventListener = listen;
  }
}

export function canMeasure(state, Board) {
  return Boolean(Board && Board.prototype && Board.prototype.step && state && Array.isArray(state.waves) && state.waves.length);
}
/** changes when something that decides the numbers changes */
export function levelKey(state) {
  const lawn = state.lawn || {};
  return JSON.stringify([state.waves, state.waveConfig, lawn.gridItems, state.meta && state.meta.stage]);
}

export async function measureLevel({ Board, catalog, state, onProgress = () => {}, stop = () => false }) {
  const copy = JSON.parse(JSON.stringify(state));
  // only what the waves send matters here: no goal may end the run early
  copy.challenges = { extraObjectives: [], protectPlants: [], lastStand: false };
  if (copy.lawn) copy.lawn.mold = null;
  let b;
  hushed(() => {
    const canvas = document.createElement("canvas");
    canvas.width = 1366;
    canvas.height = 768;
    b = new (quietClass(Board))(canvas, catalog, {});
    b.mode = "battle";
    b.resetWithState(copy);
    Object.assign(b, { objectivesDismissed: true, battlePhase: "playing", playState: "playing", streetPreviewZombies: [], readyTimer: 0, godSandbox: true });
  });
  if (b.isZombossBattle || b.isVaseBreaker || b.isBeghouled || b.isIZombie) return { ok: false, reason: "mode" };
  const born = new WeakMap();
  const seenGrid = new WeakSet();
  const gridCount = new Map();
  let maxAlive = 0;
  const t0 = performance.now();
  const total = (b.runtimeWaves && b.runtimeWaves.length) || state.waves.length;
  const slice = () => {
    const s0 = performance.now();
    while (performance.now() - s0 < 14) {
      for (const z of [...b.zombies]) {
        if (!born.has(z)) born.set(z, b.time);
        const age = b.time - born.get(z);
        if (age >= KILL_AFTER && z.hp > 0) b._damageZombie(z, 1e7, true, ["bypass_shield"]);
        if (age >= KILL_AFTER + 25) b.zombies.splice(b.zombies.indexOf(z), 1); // something that can't be hurt
      }
      for (const g of b.gridItems || []) {
        if (g && !seenGrid.has(g)) {
          seenGrid.add(g);
          gridCount.set(low(g.id), (gridCount.get(low(g.id)) || 0) + 1);
        }
      }
      maxAlive = Math.max(maxAlive, b.zombies.filter((z) => z && z.hp > 0).length);
      b.step(DT);
      if (b.endLevelBag || b.outcome || b.time > MAX_SIM) return true;
    }
    return false;
  };
  let done = false;
  while (!done) {
    done = hushed(slice);
    onProgress(Math.min(1, Math.max(0, (b.currentWaveIdx + 1) / Math.max(1, total))), b.currentWaveIdx + 1, total);
    if (stop()) return { ok: false, reason: "stopped" };
    if (performance.now() - t0 > MAX_WALL) break;
    if (!done) await new Promise((r) => setTimeout(r, 0));
  }
  const byType = new Map();
  for (const k of Object.keys(b.defeatedByType || {})) {
    const z = b.zombieMap && b.zombieMap.get(k);
    const t = low((z && z.typeName) || k);
    if (!byType.has(t)) byType.set(t, countDefeated(b, { List: [t], ListType: "includelist" }));
  }
  let tile = 1;
  for (const id of gridCount.keys()) {
    const m = /^score_(\d+)x/.exec(id);
    if (m) tile = Math.max(tile, Number(m[1]));
  }
  return {
    ok: true, full: Boolean(b.endLevelBag), byType, total: totalKills(b), score: Math.round(b.scoreTotal || 0), tile, secs: Math.round(b.time), waves: b.currentWaveIdx + 1, wavesAll: total, maxAlive, grid: gridCount,
  };
}
