/**
 * GarlicSubsystem.mjs
 * libPVZ2.so GarlicSubsystem: what happens to a zombie that bit a Garlic or stood in its breath.
 * One GarlicAffectedZombieRecord per zombie, stepped by GarlicSubsystem::vfunc_13 (0xe3ce18) -> sub_e3cf68 (0xe3cf68).
 * GarlicStateInfo (0xe39914): EatDuration +0, RegretfulDuration +4, LaneChangeDuration +8, StunDuration +12,
 * IndifferenceDuration +16, copied to the record at +0x10.
 */
import { syncSharedViewport } from "../core/ViewportState.mjs";

// record +0x7c
export const GARLIC_STATE = Object.freeze({ EATING: 0, REGRETFUL: 1, CHANGING_LANE: 2, STUNNED: 3, INDIFFERENT: 4 });

// sub_e3af54 (0xe3af54) -> sub_e3cca4 (0xe3cca4): a zombie that already has a record keeps it
export function addGarlicZombie(z, info) {
  if (!z || z._garlic) return false;
  z._garlic = { state: GARLIC_STATE.EATING, t: 0, info };
  return true;
}

// PlantGarlic::vfunc_62 (0xe3a698) -> sub_e3a804 (0xe3a804): past the eating state no Garlic can be eaten by this zombie,
// so it walks over the next one
export function isGarlicWary(z) {
  return Boolean(z && z._garlic && z._garlic.state !== GARLIC_STATE.EATING);
}

// condition 2 = stun; Garlic never shows the green Chili Bean cloud on the zombie, only the stink lines
function stun(board, z, seconds) {
  if (!(seconds > 0) || typeof board._applyZombieCondition !== "function") return;
  const name = (typeof board._h2_condName === "function" && board._h2_condName(2)) || "stun";
  board._applyZombieCondition(z, name, seconds, { stunGasFx: false });
}

// sub_e3d18c (0xe3d18c): sound, stink lines and a stun as long as the regret itself
function beginRegret(board, z, info) {
  z.eating = false;
  if (info.soundOfRegret) board._playSfx?.(info.soundOfRegret);
  // sub_e3df5c (0xe3df5c): "stink" repeats for Regretful + LaneChange + Stun seconds, centred on and attached to the zombie
  // at (10, 40, 40), which is drawn at (x, y - z) = (10, 0)
  const sp = board._spawnEffectPam?.("POPANIM_EFFECTS_GARLIC_STINK_LINES", "stink", z, 10, 0, { centered: true, follow: true });
  if (sp) Object.assign(sp, { dur: info.regretDur + info.laneChangeDur + info.stunDur, _fixedDuration: true, loop: true });
  z._garlic.effect = sp || null;
  stun(board, z, info.regretDur);
}

// sub_e3d630 (0xe3d630): one of the free neighbour lanes, either one with sub_14a4318(0, 1); then GarlicSubsystem::vfunc_15
// (0xe3e384) starts a lane change of LaneChangeDuration with ease type 4
// UNVERIFIED: sub_da2000 (0xda2000) also refuses a lane whose cell lies in a board region with flag 3; the sandbox has none
function beginLaneChange(board, z, info) {
  const { ROWS } = syncSharedViewport();
  const up = z.row > 0;
  const down = z.row < ROWS - 1;
  if (!up && !down) return;
  const step = up && down ? (Math.random() < 0.5 ? -1 : 1) : up ? -1 : 1; // sub_14a4318(0, 1)
  const fromRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
  z.row += step;
  z.eating = false;
  z._laneShift = { fromRow, toRow: z.row, elapsed: 0, dur: info.laneChangeDur, easeInOut: true };
  z.slideCooldown = info.laneChangeDur + info.indiffDur;
  const sound = step < 0 ? info.soundUp : info.soundDown;
  if (sound) board._playSfx?.(sound);
}

function dropRecord(z) {
  z._garlic = null;
}

/** @param canBeAffected sub_e3b088 (0xe3b088): a zombie that stops qualifying loses its record */
export function stepGarlicZombies(board, dt, canBeAffected) {
  for (const z of board.zombies.slice()) {
    const g = z && z._garlic;
    if (!g) continue;
    g.t += dt;
    if (!canBeAffected(board, z)) {
      if (g.effect && !(z.hp > 0)) g.effect.dur = 0; // Effect_GarlicStinkLines::vfunc_18 (0xe3ea38)
      dropRecord(z);
      continue;
    }
    const info = g.info;
    const limit = [info.eatDur, info.regretDur, info.laneChangeDur, info.stunDur, info.indiffDur][g.state];
    if (g.t < limit - 1e-6) continue;
    g.t = 0;
    g.state += 1;
    if (g.state === GARLIC_STATE.REGRETFUL) beginRegret(board, z, info);
    else if (g.state === GARLIC_STATE.CHANGING_LANE) beginLaneChange(board, z, info);
    else if (g.state === GARLIC_STATE.STUNNED) stun(board, z, info.stunDur); // sub_e3d780 (0xe3d780): in the new lane
    else if (g.state > GARLIC_STATE.INDIFFERENT) dropRecord(z);
  }
}
