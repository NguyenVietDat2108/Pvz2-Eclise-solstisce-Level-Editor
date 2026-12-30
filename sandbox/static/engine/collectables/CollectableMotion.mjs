/**
 * CollectableMotion.mjs
 * Movement of lawn collectables, libPVZ2 Collectable::vfunc_54 (0x650fc0).
 * Positions are board units: x to the right, y = ground line down the lawn, z = height above that line. The picture and
 * the tap box sit at (x, y - z).
 */
import { EASING_CURVE, evalEasingCurve } from "../core/EasingCurves.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";

export { EASING_CURVE };

const BOARD_WIDTH = 800;
const BOARD_HEIGHT = 600;
const LAWN_LEFT = 200;
const LAWN_TOP = 160;
const CELL_WIDTH = 64;
const CELL_HEIGHT = 76;

export const COLLECTABLE_GRAVITY = -600;

function randomIn(lo, hi) {
  return lo + Math.random() * (hi - lo);
}

export function boardToWorld(x, y, z = 0) {
  const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = syncSharedViewport();
  return {
    x: LAWN_X + ((x - LAWN_LEFT) / CELL_WIDTH) * CELL_W,
    y: LAWN_Y + ((y - z - LAWN_TOP) / CELL_HEIGHT) * CELL_H,
  };
}

export function worldToBoard(worldX, worldY) {
  const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = syncSharedViewport();
  return {
    x: LAWN_LEFT + ((worldX - LAWN_X) / CELL_W) * CELL_WIDTH,
    y: LAWN_TOP + ((worldY - LAWN_Y) / CELL_H) * CELL_HEIGHT,
  };
}

/** width / height are the Dimensions of the collectable type, used by the board edge clamp. */
export function createMotion(x, y, z = 0, { width = 0, height = 0, keepOnBoard = false } = {}) {
  return { kind: "rest", x, y, z, vx: 0, vy: 0, vz: 0, scale: 1, width, height, keepOnBoard, onGround: false };
}

// sub_65097c: thrown, optionally until it reaches the ground
export function startBallistic(m, velocity, gravity = COLLECTABLE_GRAVITY) {
  m.kind = "ballistic";
  m.vx = velocity.x || 0;
  m.vy = velocity.y || 0;
  m.vz = velocity.z || 0;
  m.gravity = gravity;
  m.onGround = false;
}

// sub_650b5c -> sub_650a24: every coin, gem and sprout dropped on the lawn
export function startToss(m) {
  m.z += randomIn(45, 65);
  startBallistic(m, { x: randomIn(-50, 50), z: randomIn(100, 300) });
}

// sub_650be8
export function startGlide(m, to, curve, seconds) {
  m.kind = "glide";
  m.from = { x: m.x, y: m.y, z: m.z };
  m.to = { x: to.x, y: to.y, z: to.z || 0 };
  m.curve = curve;
  m.seconds = seconds;
  m.elapsed = 0;
}

// sub_650d70
export function startShrink(m, curve, seconds) {
  m.kind = "shrink";
  m.curve = curve;
  m.seconds = seconds;
  m.elapsed = 0;
}

// sub_650e38: the ground point stays on the board, a velocity pointing outwards is turned around
export function keepInsideBoard(m) {
  const minX = LAWN_LEFT + m.width / 2;
  const maxX = BOARD_WIDTH - m.width / 2;
  const minY = m.height / 2;
  const maxY = BOARD_HEIGHT - m.height / 2;
  if (m.x < minX || m.x > maxX) {
    if ((m.x < minX) === (m.vx < 0)) m.vx = -m.vx;
    m.x = m.x < minX ? minX : maxX;
  }
  if (m.y < minY || m.y > maxY) {
    if ((m.y < minY) === (m.vy < 0)) m.vy = -m.vy;
    m.y = m.y < minY ? minY : maxY;
  }
}

/** Moves one step; true in the step in which the motion ends. */
export function stepMotion(m, dt) {
  let ended = false;
  if (m.kind === "ballistic") {
    m.x += m.vx * dt;
    m.y += m.vy * dt;
    m.z += m.vz * dt;
    if (m.vz < 0 && m.z <= 0) {
      m.z = 0;
      m.onGround = true;
      ended = true;
    }
    m.vz += m.gravity * dt;
  } else if (m.kind === "glide" || m.kind === "shrink") {
    m.elapsed += dt;
    const progress = evalEasingCurve(m.curve, m.elapsed / m.seconds);
    if (m.kind === "shrink") {
      m.scale = 1 - progress;
    } else {
      m.x = m.from.x + (m.to.x - m.from.x) * progress;
      m.y = m.from.y + (m.to.y - m.from.y) * progress;
      m.z = m.from.z + (m.to.z - m.from.z) * progress;
    }
    ended = m.elapsed >= m.seconds;
  } else {
    return false;
  }
  if (m.keepOnBoard) keepInsideBoard(m);
  if (ended) m.kind = "rest";
  return ended;
}

/** The half circle used by coin bags, ZombieDropAction and Marigold's Plant Food: item 1..count, angle from 90 to 270 degrees. */
export function fanDirection(index, count) {
  const angle = (index * Math.PI) / (count + 1) + Math.PI / 2;
  return { x: Math.sin(angle), z: -Math.cos(angle) };
}
