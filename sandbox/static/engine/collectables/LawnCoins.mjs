/**
 * LawnCoins.mjs
 * Coins, gems, sprouts and money bags (libPVZ2 Collectable family).
 *   board.groundCoins  falling or lying on the lawn, can be tapped, expire
 *   board.flyingCoins  thrown out of a money bag or a mower, then on the way to the coin bank; cannot be tapped
 * Every item carries its motion in board units (CollectableMotion.mjs); x / y are the world pixels of the picture centre.
 */
import {
  EASING_CURVE,
  boardToWorld,
  createMotion,
  fanDirection,
  startBallistic,
  startGlide,
  startToss,
  stepMotion,
  worldToBoard,
} from "./CollectableMotion.mjs";
import { HUD_SHIFT_RIGHT } from "../core/BoardCoordinates.mjs";
import { evalEasingCurve } from "../core/EasingCurves.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";

// sub_a9c5cc (0xa9c5cc): coins and gems fly to the centre of the widget UICoinBank, a sprout to UIPauseButton (canvas px)
// (both in the right cluster, which the wide view moves to the screen's edge)
const COIN_BANK_CENTER = Object.freeze({ x: 1111.5 + HUD_SHIFT_RIGHT, y: 32 });
const PAUSE_BUTTON_CENTER = Object.freeze({ x: 1321 + HUD_SHIFT_RIGHT, y: 45 });
const BANK_FLIGHT_SECONDS = 1.0;
const BANK_FADE_SECONDS = 0.25;

// sub_5f224c: the coins of a money bag spread over a half circle before they are collected
const BAG_FAN_RADIUS = 100;
const BAG_FAN_SECONDS = 1.0;

// sub_894668: loot never comes to rest below this line (the last row's ground line is 526)
const LOOT_MAX_GROUND_Y = 490;

// A plantable packet nobody gave a plant (the mod's vasebreaker_packet dropped by a script, libSnowie 0xa6f7c) holds a Snow Pea
const PACKET_DEFAULT_PLANT = "snowpea";

// Loot enum -> collectable type, jump table 0x1bb20e4 of sub_894668
const LOOT_COLLECTABLE = Object.freeze({
  silvercoin: "coin_silver",
  goldcoin: "coin_gold",
  gem: "gem_diamond",
  sprout: "sprout",
  largesun: "sun",
  smallsun: "sun_small",
});

function findSpec(board, typeId) {
  const index = board._h2_ensureCollectableIndex();
  return index.byId.get(String(typeId || "").toLowerCase()) || null;
}

function kindOf(spec, index) {
  if (spec.objclass === "CollectableGemType") return "gem";
  if (spec.objclass === "CollectableMoneyBagType") return "bag";
  if (spec.collectableClass === "CollectableSprout") return "sprout";
  return spec.coinValue >= index.highThreshold ? "gold" : "silver";
}

function syncWorldPosition(item) {
  const point = boardToWorld(item.motion.x, item.motion.y, item.motion.z);
  item.x = point.x;
  item.y = point.y;
}

// True in the step in which the motion ends; a collectable that hits the ground plays its GroundSound
function moveItem(board, item, dt) {
  const ended = stepMotion(item.motion, dt);
  syncWorldPosition(item);
  if (ended && item.motion.onGround && item.groundSound) board._playSfx(item.groundSound);
  return ended;
}

function makeItem(board, spec, motion) {
  if (spec.popAnim) board._getPam("popanim", spec.popAnim);
  const item = {
    typeId: spec.id,
    kind: kindOf(spec, board._h2_ensureCollectableIndex()),
    popAnim: spec.popAnim,
    animation: spec.animation,
    standaloneImage: spec.standaloneImage,
    scale: spec.scale,
    alpha: 1,
    width: spec.width,
    height: spec.height,
    val: spec.coinValue,
    gemVal: spec.gemValue,
    groundSound: spec.groundSound,
    collectSound: spec.collectSound,
    age: 0,
    motion,
  };
  syncWorldPosition(item);
  return item;
}

function spawnSun(board, spec, point, velocity) {
  const { CELL_W, CELL_H } = syncSharedViewport();
  const start = boardToWorld(point.x, point.y, point.z);
  const thrown = velocity
    ? { vx: (velocity.x / 64) * CELL_W, vy: (-velocity.z / 76) * CELL_H, gravity: (600 / 76) * CELL_H }
    : {};
  return board._spawnSunOrb(start.x, start.y, spec.sunValue || 50, null, spec.objclass === "CollectableSunBombType", {
    ...thrown,
    produced: false,
    landY: boardToWorld(point.x, point.y).y,
  });
}

/**
 * Drops one collectable at a ground point in board units ({ x, y, z }): the random toss of sub_650b5c, or the given
 * velocity (afterToss: tossed first, then given the velocity). Suns and Plant Food go to their own systems.
 */
export function spawnLawnCollectable(board, typeId, point, { velocity = null, afterToss = false, delay = 0 } = {}) {
  const spec = findSpec(board, typeId);
  if (!spec) return null;
  if (spec.objclass === "CollectableSunType" || spec.objclass === "CollectableSunBombType") {
    return spawnSun(board, spec, point, velocity);
  }
  if (spec.objclass === "CollectablePlantfoodType") {
    const at = boardToWorld(point.x, point.y, point.z);
    return board._spawnPfDrop(at.x, at.y);
  }
  if (spec.collectableClass === "CollectableSeedPacketPlantable") {
    const at = boardToWorld(point.x, point.y, point.z || 0);
    return board._dropPlantablePacket(at.x, at.y, PACKET_DEFAULT_PLANT, spec.expireDuration).drop;
  }
  const motion = createMotion(point.x, point.y, point.z || 0, { width: spec.width, height: spec.height, keepOnBoard: true });
  if (!velocity || afterToss) startToss(motion);
  if (velocity) startBallistic(motion, velocity);
  const item = Object.assign(makeItem(board, spec, motion), {
    fadeOutDuration: spec.fadeOutDuration,
    life: spec.expireDuration,
    landed: false,
    collecting: false,
    delay,
  });
  if (spec.spawnSound && !(delay > 0)) board._playSfx(spec.spawnSound);
  board.groundCoins.push(item);
  return item;
}

/** sub_894668 (0x894668): one piece of loot by its Loot enum name (or collectable type) at a ground point. */
export function dropLoot(board, lootType, point) {
  const name = String(lootType || "");
  const typeId = LOOT_COLLECTABLE[name.toLowerCase()] || name;
  if (!findSpec(board, typeId)) return null;
  return spawnLawnCollectable(board, typeId, { ...point, y: Math.min(point.y, LOOT_MAX_GROUND_Y) });
}

/** sub_aac5dc (0xaac5dc): several collectables thrown from one point as a half circle. */
export function dropCollectableFan(board, typeIds, point, speed) {
  typeIds.forEach((typeId, i) => {
    const dir = fanDirection(i + 1, typeIds.length);
    spawnLawnCollectable(board, typeId, point, { velocity: { x: dir.x * speed, z: dir.z * speed } });
  });
}

/** Ground point and height of a zombie, in board units. */
export function zombieGroundPoint(board, z) {
  const row = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
  return { x: board._screenToBoardX(z.x), y: row * 76 + 222, z: Number(z.zHeightBoard || 0) };
}

/** Position of a projectile in board units: the ground line of its lane and its height above it. */
export function projectileBoardPoint(board, pr, groundWorldY) {
  const ground = worldToBoard(pr.x, Number(pr.groundY ?? groundWorldY ?? pr.y));
  return { x: ground.x, y: ground.y, z: Math.max(0, ground.y - worldToBoard(pr.x, pr.y).y) };
}

function bankPoint(board, item) {
  const hud = item.kind === "sprout" ? PAUSE_BUTTON_CENTER : COIN_BANK_CENTER;
  return { ...worldToBoard(hud.x + (board.cameraX || 0), hud.y), z: 0 };
}

function sendToBank(board, item) {
  if (item.collectSound) board._playSfx(item.collectSound);
  item.phase = "bank";
  item.motion.keepOnBoard = false;
  item.motion.onGround = false;
  startGlide(item.motion, bankPoint(board, item), EASING_CURVE.EASE_OUT, BANK_FLIGHT_SECONDS);
}

/** A coin that cannot be tapped: it collects itself after `collectAfter` seconds. */
export function throwCoin(board, typeId, point, { fanTo = null, collectAfter }) {
  const spec = findSpec(board, typeId);
  if (!spec) return null;
  const motion = createMotion(point.x, point.y, point.z || 0);
  if (fanTo) startGlide(motion, fanTo, EASING_CURVE.EASE_OUT, collectAfter);
  else startToss(motion);
  const item = Object.assign(makeItem(board, spec, motion), { phase: "thrown", collectAfter });
  board.flyingCoins.push(item);
  return item;
}

/** sub_5f224c (0x5f224c): the contents of a money bag. */
export function burstMoneyBag(board, spec, point) {
  const count = Math.max(1, Number(spec.contentsCount || 1));
  for (let i = 1; i <= count; i++) {
    const dir = fanDirection(i, count);
    throwCoin(board, spec.contentsType, point, {
      fanTo: { x: point.x + dir.x * BAG_FAN_RADIUS, y: point.y, z: (point.z || 0) + dir.z * BAG_FAN_RADIUS },
      collectAfter: BAG_FAN_SECONDS,
    });
  }
}

export function collectLawnItem(board, item) {
  if (!item || item.collecting) return;
  item.collecting = true;
  item.alpha = 1;
  const at = board.groundCoins.indexOf(item);
  if (at !== -1) board.groundCoins.splice(at, 1);
  if (item.kind === "bag") {
    if (item.collectSound) board._playSfx(item.collectSound);
    burstMoneyBag(board, findSpec(board, item.typeId), item.motion);
    return;
  }
  sendToBank(board, item);
  board.flyingCoins.push(item);
}

export function collectAllLawnItems(board) {
  const items = board.groundCoins.slice();
  for (const item of items) collectLawnItem(board, item);
  return items.length;
}

/** The topmost item under a world pixel; sub_64f86c tests the type's Dimensions around the picture centre. */
export function lawnItemAt(board, worldX, worldY) {
  const { CELL_W, CELL_H } = syncSharedViewport();
  for (let i = board.groundCoins.length - 1; i >= 0; i--) {
    const item = board.groundCoins[i];
    if (item.delay > 0) continue;
    if (Math.abs(worldX - item.x) <= ((item.width / 2) * CELL_W) / 64 && Math.abs(worldY - item.y) <= ((item.height / 2) * CELL_H) / 76) {
      return item;
    }
  }
  return null;
}

export function stepLawnItems(board, dt) {
  for (let i = board.groundCoins.length - 1; i >= 0; i--) {
    const item = board.groundCoins[i];
    if (item.delay > 0) {
      item.delay -= dt;
      continue;
    }
    item.age += dt;
    if (!item.landed) {
      item.landed = moveItem(board, item, dt);
      if (item.landed && board.autoSun) collectLawnItem(board, item);
      continue;
    }
    // sub_65043c: the expiry clock starts when the item has come to rest
    item.life -= dt;
    item.alpha = item.life < item.fadeOutDuration ? evalEasingCurve(EASING_CURVE.DOUBLE_SMOOTH, item.life / item.fadeOutDuration) : 1;
    if (item.life <= 0) board.groundCoins.splice(i, 1);
  }
}

function bankItem(board, item) {
  if (item.kind === "gem") board.gems = (board.gems || 0) + Math.max(1, item.gemVal);
  else if (item.kind !== "sprout") board.coins = (board.coins || 0) + item.val;
}

export function stepFlyingItems(board, dt) {
  for (let i = board.flyingCoins.length - 1; i >= 0; i--) {
    const item = board.flyingCoins[i];
    item.age += dt;
    if (item.phase === "thrown") {
      moveItem(board, item, dt);
      item.collectAfter -= dt;
      if (item.collectAfter <= 0) sendToBank(board, item);
    } else {
      item.motion.to = bankPoint(board, item);
      const arrived = moveItem(board, item, dt);
      const fade = (item.motion.elapsed - (BANK_FLIGHT_SECONDS - BANK_FADE_SECONDS)) / BANK_FADE_SECONDS;
      item.alpha = 1 - evalEasingCurve(EASING_CURVE.DOUBLE_SMOOTH, fade);
      if (arrived) {
        bankItem(board, item);
        board.flyingCoins.splice(i, 1);
      }
    }
  }
}

/** CoinBank (0xc22010, vfunc_35 0xc22850): the number runs to a new amount in |difference| * 0.02 s, at most 0.5 s. */
export function stepCoinCounter(board, dt) {
  const target = board.coins || 0;
  if (typeof board._coinDisp !== "number") board._coinDisp = target;
  let roll = board.m_coinRoll;
  if (!roll || roll.to !== target) {
    if (board._coinDisp === target) return;
    roll = { from: board._coinDisp, to: target, elapsed: 0, seconds: Math.min(Math.abs(target - board._coinDisp) * 0.02, 0.5) };
    board.m_coinRoll = roll;
  }
  roll.elapsed += dt;
  const progress = Math.min(1, roll.elapsed / roll.seconds);
  board._coinDisp = roll.from + (roll.to - roll.from) * progress;
  if (progress >= 1) {
    board._coinDisp = target;
    board.m_coinRoll = null;
  }
}
