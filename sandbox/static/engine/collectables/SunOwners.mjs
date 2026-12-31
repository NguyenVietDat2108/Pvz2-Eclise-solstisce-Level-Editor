/**
 * SunOwners.mjs
 * ZombieRaSubSystem for the crystal skulls: a sun on the lawn is linked to the nearest charging skull, turns blue,
 * jerks towards it three times and then flies in.
 */
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { zombieGroundPoint } from "./LawnCoins.mjs";
import { boardToWorld, worldToBoard } from "./CollectableMotion.mjs";

const CLAIM_AGE = 1.0; // sub_108d440 (0x108d440)
const CLAIM_MIN_Y = 146; // sub_108d440: not above the lawn
const ARRIVE_DISTANCE = 15; // sub_108ceec (0x108ceec)
const PULL_START = 1.8;
const TUGS = [[0.1, 0.25], [0.8, 0.95], [1.4, 1.55]];
const STEP_PER_SECOND_LINKED = 5; // board units per frame for every second since the link, 5 to 1000
const FRAMES_PER_SECOND = 60;

const isSkull = (z) => Boolean(z.isCrystalSkull || (Array.isArray(z.classChain) && z.classChain.includes("ZombieCrystalSkull")));
// sub_c419d4 (0xc419d4): conditions that stop the zombie also stop the pull
const isHeld = (z) => (z.freezeTimer || 0) > 0 || (z.stunTimer || 0) > 0 || (z.butterTimer || 0) > 0;

function nearestSkull(board, skulls, at) {
  let best = null;
  let bestDist = Infinity;
  for (const z of skulls) {
    if (isHeld(z) || !z.canStealResource(board)) continue;
    const g = zombieGroundPoint(board, z);
    const d = (g.x - at.x) ** 2 + (g.y - at.y) ** 2;
    if (d < bestDist) {
      best = z;
      bestDist = d;
    }
  }
  return best;
}

// sub_75ac78 (0x75ac78): back to the plain clip, and the time on the lawn starts over
function release(s) {
  s.life = s._owner.fullLife;
  s._owner = null;
}

/** Runs before the suns' own step. An owned sun neither falls nor expires (sub_75aa58 0x75aa58). */
export function stepSunOwners(board, dt) {
  const skulls = board.zombies.filter((z) => z && isSkull(z) && typeof z.canStealResource === "function");
  const { CELL_H } = syncSharedViewport();
  for (let i = board.suns.length - 1; i >= 0; i--) {
    const s = board.suns[i];
    if (!s) continue;
    s.lawnTime = (s.lawnTime || 0) + dt;
    const link = s._owner;
    if (!link) {
      if (!skulls.length || s.isBomb || s.collecting || s.lawnTime <= CLAIM_AGE) continue;
      const at = worldToBoard(s.x, s.y);
      if (at.y <= CLAIM_MIN_Y) continue;
      const skull = nearestSkull(board, skulls, at);
      if (!skull) continue;
      s._owner = { zombie: skull, time: 0, clipTime: 0, fullLife: s.life + s.lawnTime };
      s.arcPop = false;
      s._nativeSkyMotion = null;
      s.targetY = s.y;
      skull.startResourceSteal(s);
      continue;
    }
    if (s.collecting) {
      s._owner = null; // the player was faster
      continue;
    }
    const z = link.zombie;
    if (!board.zombies.includes(z) || !(z.hp > 0) || z.bleedingOut || z.canAbsorbSunBeam()) {
      release(s);
      continue;
    }
    link.clipTime += dt;
    if (isHeld(z)) continue;
    link.time += dt;
    const t = link.time;
    if (t <= PULL_START && !TUGS.some(([from, to]) => t > from && t < to)) continue;
    // sub_108ceec: 20 to the left of the skull and 100 above its feet, times the zombie's scale
    const scale = (z.shrunk ? 0.5 : 1) * (z.artScale > 0 ? Number(z.artScale) : 1);
    const g = zombieGroundPoint(board, z);
    const to = boardToWorld(g.x - 20 * scale, g.y, g.z + 100 * scale);
    const unit = CELL_H / 76;
    const dx = to.x - s.x;
    const dy = to.y - s.y;
    const dist = Math.hypot(dx, dy);
    if (dist <= ARRIVE_DISTANCE * unit) {
      z.stopResourceSteal(Number(s.val || 0));
      board.suns.splice(i, 1);
      continue;
    }
    const step = Math.min(1000, Math.max(5, t * STEP_PER_SECOND_LINKED)) * unit * dt * FRAMES_PER_SECOND;
    // a frame never overshoots here: the engine's own step can only jump past the 15 unit ring from far away
    const k = Math.min(step, dist) / dist;
    s.x += dx * k;
    s.y += dy * k;
    s.targetY = s.y;
  }
}

/** Clip and clip time of a sun: "transition_blue" once, then "blue" (sub_75aa58). */
export function sunClip(s, transitionSeconds) {
  if (!s._owner) return { clip: "animation", time: s.age };
  const t = s._owner.clipTime;
  return t < transitionSeconds ? { clip: "transition_blue", time: t } : { clip: "blue", time: t - transitionSeconds };
}
