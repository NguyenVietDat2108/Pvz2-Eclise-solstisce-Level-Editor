/**
 * RewardBag.mjs
 * What happens after the last zombie (libPVZ2 Board sub_ab3960, reward drop sub_5eee78, reward collected sub_5efc90,
 * VictoryOutroModule sub_5f2684). board.endLevelBag is the bag from the drop until the white fade.
 */
import { EASING_CURVE, boardToWorld, createMotion, keepInsideBoard, startBallistic, startShrink, stepMotion } from "./CollectableMotion.mjs";
import { burstMoneyBag, collectAllLawnItems, throwCoin, zombieGroundPoint } from "./LawnCoins.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";

// sub_aac8f8: 1.8 s from the last zombie to the middle of the lawn
const DROP_SECONDS = 1.8;
const DEFAULT_DROP_START = Object.freeze({ x: 488, y: 450, z: 20 });
export const PRIZE_SPAWN_PAM = "POPANIM_EFFECTS_PRIZE_SPAWN";

const BAG_SHRINK_SECONDS = 0.5;

// VictoryOutroProperties fields that no data file sets, and CoinShowerSequence::vfunc_14 (0x5f552c)
const COIN_SHOWER_SECONDS = 0.25;
const MOWER_COIN_COLLECT_SECONDS = 1.0;

function resolveBagSpec(board) {
  const index = board._h2_ensureCollectableIndex();
  const meta = (board.state && board.state.meta) || {};
  const param = String(meta.firstRewardParam || meta.rewardParam || "").toLowerCase();
  const asked = index.byId.get(param);
  return asked && asked.objclass === "CollectableMoneyBagType" ? asked : index.endBag.bag;
}

function collectEverythingOnLawn(board) {
  for (const sun of board.suns || []) {
    if (sun && !sun.collecting && !sun.isBomb) board._collectSun(sun);
  }
  for (const leaf of (board.pfDrops || []).slice()) {
    if (leaf && !leaf.collecting && board.plantFood < (board.maxPlantFood ?? 3)) board._collectPfDrop(leaf);
  }
  collectAllLawnItems(board);
}

/** sub_5eee78 throws the reward from where the last zombie that left the board was. */
export function rememberLastZombie(board, z) {
  board.lastKilledZombiePos = zombieGroundPoint(board, z);
}

/** The level is won: everything on the lawn is collected and the reward is thrown from where the last zombie fell. */
export function launchRewardBag(board) {
  if (board.endLevelBag || board._objectiveLossOutro) return;
  const { COLS, ROWS } = syncSharedViewport();
  collectEverythingOnLawn(board);
  const spec = resolveBagSpec(board);
  const from = board.lastKilledZombiePos || DEFAULT_DROP_START;
  const motion = createMotion(from.x, from.y, from.z, { width: spec.width, height: spec.height, keepOnBoard: true });
  // sub_aac8f8 (0xaac8f8) calls sub_650e38 first: the throw is aimed from inside the board, also when the last to leave
  // was a hidden actor far below or beside the lawn (the parrot casters of a custom level stand in row 8)
  keepInsideBoard(motion);
  const start = { x: motion.x, y: motion.y, z: motion.z };
  const target = { x: Math.floor(COLS / 2) * 64 + 232, y: Math.floor(ROWS / 2) * 76 + 146 - 76 / 3 };
  const gravity = -Math.min(160 - start.z, 160) / 0.495;
  startBallistic(
    motion,
    {
      x: (target.x - start.x) / DROP_SECONDS,
      y: (target.y - start.y) / DROP_SECONDS,
      z: -start.z / DROP_SECONDS - (gravity * DROP_SECONDS) / 2,
    },
    gravity
  );
  const meta = (board.state && board.state.meta) || {};
  const rewardType = String(meta.firstRewardType || meta.rewardType || "");
  const at = boardToWorld(start.x, start.y, start.z);
  board._getPam("popanim", PRIZE_SPAWN_PAM);
  board._playSfx("Play_Spawn_Sun");
  board.endLevelBag = {
    spec,
    standaloneImage: spec.standaloneImage,
    motion,
    x: at.x,
    y: at.y,
    spawnX: at.x,
    spawnY: at.y,
    elapsed: 0,
    landed: false,
    collected: false,
    collectElapsed: 0,
    fancyCollect: /^(worldtrophy|worldkey|note|seed_packet|sprout)/i.test(rewardType),
    rewardType,
  };
}

export function stepRewardBag(board, dt) {
  const bag = board.endLevelBag;
  bag.elapsed += dt;
  if (bag.landed) return;
  bag.landed = stepMotion(bag.motion, dt);
  const at = boardToWorld(bag.motion.x, bag.motion.y, bag.motion.z);
  bag.x = at.x;
  bag.y = at.y;
  if (bag.landed) {
    if (bag.spec.groundSound) board._playSfx(bag.spec.groundSound);
    if (board.autoSun) tapRewardBag(board);
  }
}

/** Is a world pixel on the bag? It can be tapped while it is still in the air (Dimensions around the picture centre). */
export function isOnRewardBag(board, worldX, worldY) {
  const bag = board.endLevelBag;
  if (!bag || bag.collected) return false;
  const { CELL_W, CELL_H } = syncSharedViewport();
  return (
    Math.abs(worldX - bag.x) <= ((bag.spec.width / 2) * CELL_W) / 64 && Math.abs(worldY - bag.y) <= ((bag.spec.height / 2) * CELL_H) / 76
  );
}

function removeMower(board, mower) {
  const { BOARD_TO_PX, CELL_H, PAM_SCALE } = syncSharedViewport();
  mower._convertedToCoin = true;
  mower.used = true;
  board._playSfx("Play_UI_Game_Mower_Appear_Single");
  board._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
  // LawnMower sub_c69e58 (0xc69e58): the effect sits at (x - 98, ground line - 130)
  const ground = boardToWorld(0, mower.row * 76 + 244);
  board.splats.push({
    pam: "POPANIM_EFFECTS_MOWER_SPAWN",
    clip: "animation",
    pamAnchor: [0, 0],
    pamAnchorInPamUnits: true,
    x: mower.x - 98 * BOARD_TO_PX,
    y: ground.y - (130 * CELL_H) / 76,
    scale: CELL_H / 152 / PAM_SCALE,
    elapsed: 0,
    dur: 1.25,
  });
}

/** sub_5f2684: row by row the unused mowers turn into coins, then the white fade starts. */
function scheduleMowerShower(board, bag) {
  const { ROWS } = syncSharedViewport();
  const outro = board.victoryOutroProps;
  // Valuable Mowers (valuable_mowers): one coin more per mower
  const coinsPerMower = outro.coinsPerMower + (board._hasAccountUpgrade("valuable_mowers") ? 1 : 0);
  bag.events = [];
  let at = outro.coinShowerStartTime;
  for (let row = 0; row < ROWS; row++) {
    const mower = (board.mowers || []).find((m) => m && m.row === row && !m.used && !m.active);
    if (mower) {
      const from = { x: board._screenToBoardX(mower.x), y: row * 76 + 244, z: outro.coinInitialHeight };
      bag.events.push({ at, run: () => removeMower(board, mower) });
      for (let i = 0; i < coinsPerMower; i++) {
        bag.events.push({ at, run: () => throwCoin(board, "coin_silver", from, { collectAfter: MOWER_COIN_COLLECT_SECONDS }) });
        at += COIN_SHOWER_SECONDS / coinsPerMower;
      }
    }
    at += outro.coinShowerDelayBetweenMowers;
  }
  bag.fadeStart = at + outro.coinShowerDelayBetweenMowers + outro.additionalEndingDelay;
}

export function tapRewardBag(board) {
  const bag = board.endLevelBag;
  if (!bag || bag.collected) return;
  bag.collected = true;
  board.outcome = "win";
  board.winElapsed = 0;
  collectAllLawnItems(board);
  if (bag.spec.collectSound) board._playSfx(bag.spec.collectSound);
  board._playSfx("Play_PrizePickup");
  if (!bag.fancyCollect) {
    burstMoneyBag(board, bag.spec, { x: bag.motion.x, y: bag.motion.y, z: bag.motion.z });
    startShrink(bag.motion, EASING_CURVE.LINEAR, BAG_SHRINK_SECONDS);
  }
  scheduleMowerShower(board, bag);
  // the editor's Danger Room run takes what it carries over here, while the unused mowers are still parked
  if (board.hooks && board.hooks.onRewardBagTapped) board.hooks.onRewardBagTapped();
}

/** After the tap; the caller fades the board out from bag.fadeStart on. */
export function stepRewardOutro(board, dt) {
  const bag = board.endLevelBag;
  bag.collectElapsed += dt;
  stepMotion(bag.motion, dt);
  while (bag.events.length && bag.events[0].at <= bag.collectElapsed) bag.events.shift().run();
}
