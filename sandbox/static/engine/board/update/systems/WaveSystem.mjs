/**
 * WaveSystem.mjs
 * Wave Progression & Outro — Pre-start street zombie idle stepping, wave progression triggers, and end-of-level victory bag outro.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../shared/ViewportState.mjs";
import { boardToScreenX, ensureUpdateCaches, getZombieMeta } from "../data/UpdateCaches.mjs";
import { evaluateEndOfLevelChallenges, triggerObjectiveFail } from "./ChallengeSystem.mjs";
import { getCondSpeedFactor } from "./ConditionsSystem.mjs";
import { stepStreetPreviewDinos } from "./DinoSystem.mjs";
import { stepSplats } from "./EffectsSystem.mjs";

export function stepPreStartZombies(sim, dt, allowAnyZombie = false) {
  const { CELL_W, LAWN_X } = syncSharedViewport();
  const ch = (sim.state && sim.state.challenges) || {};
  const flD = Number(ch.zombieDistance || 0);
  const parkScreenX = boardToScreenX(sim, ensureUpdateCaches(sim).board.mowerParkedBoardX);
  for (const z of sim.zombies) {
    if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isStationaryActor) continue;
    if (!allowAnyZombie && !z.isPreplaced) continue;
    const condMult = getCondSpeedFactor(sim, z);
    if (z.eating || condMult <= 0) continue;
    const zSpd = (z.speed || 0.16) * CELL_W * condMult;
    z.x = Math.max(parkScreenX, z.x - zSpd * dt);
    z.animClock = (typeof z.animClock === "number" ? z.animClock : 0) + dt * 2.25;
    if (!allowAnyZombie && flD > 0 && !z.flying && !z.isSpawnedFlying && z.x < LAWN_X + flD * CELL_W - CELL_W * 0.5) {
      sim.flowerTrampled = true;
      sim.challengeViolatedPreStart = true;
      if (!sim.flowerFadeTimer) sim.flowerFadeTimer = 5.0;
    }
  }
  if (Array.isArray(sim.streetPreviewDinos) && sim.streetPreviewDinos.length > 0) {
    stepStreetPreviewDinos(sim, dt);
  }
  if (allowAnyZombie) {
    stepSplats(sim, dt);
  }
}

export function stepWaveProgression(sim, dt) {
  const { CELL_H, CELL_W, COLS, LAWN_X, LAWN_Y, ROWS } = syncSharedViewport();
  if (sim.runtimeWaves && sim.currentWaveIdx + 1 < sim.runtimeWaves.length) {
    if (sim.hugeWavePendingTimer > 0) {
      sim.hugeWavePendingTimer -= dt;
      if (sim.hugeWavePendingTimer <= 0) {
        sim.triggerNextWave(true);
      }
    } else {
      sim.waveCountdown -= dt;
      sim.waveElapsed = (sim.waveElapsed || 0) + dt;
      const liveWaveHp = sim.zombies.reduce((acc, z) => {
        if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.invincible || z.canSurrender || z.isUnderDancerPiano) return acc;
        const zm = getZombieMeta(sim, z);
        if (zm && zm.props && zm.props.CanSurrender) return acc;
        return acc + Math.max(0, z.hp || 0) + Math.max(0, z.armorHp || 0);
      }, 0);
      const hasPending = sim.pendingWaveSpawns.length > 0 || sim.pendingAmbushActions.length > 0;
      const hpRatio = sim.currentWaveMaxHp > 0 ? liveWaveHp / sim.currentWaveMaxHp : 0;
      const threshold = sim.waveTriggerHpPct || Number((sim.state && sim.state.waveConfig && sim.state.waveConfig.maxNextWaveHp) || 0.58);
      const hpTriggered = sim.currentWaveIdx >= 0 && !hasPending && sim.waveElapsed >= 3.5 && hpRatio <= threshold;

      if (sim.waveCountdown <= 0 || hpTriggered) {
        const nextWNum = sim.currentWaveIdx + 2;
        const wc = (sim.state && sim.state.waveConfig) || {};
        const flagIv = Math.max(1, Number(wc.flagInterval || 8));
        const nextIsFinal = sim.runtimeWaves.length >= 1 && nextWNum === sim.runtimeWaves.length;
        const nextIsFlag = (sim.runtimeWaves.length >= flagIv && nextWNum % flagIv === 0) || nextIsFinal;
        const hugeDelay = Math.max(0, Number(wc.hugeWaveDelay ?? 5));
        if (nextIsFlag && sim.currentWaveIdx >= 0 && hugeDelay > 0.2 && liveWaveHp > 0) {
          sim.hugeWavePendingTimer = hugeDelay;
          sim._showBanner("A HUGE WAVE OF ZOMBIES IS APPROACHING!", "huge", 7.5);
          sim._playSfx("Play_Siren");
        } else {
          sim.triggerNextWave(false);
        }
      }
    }
  } else if (
    !sim.isBeghouled &&
    !sim.isVaseBreaker &&
    !sim.isZombossBattle &&
    sim.currentWaveIdx >= 0 &&
    sim.pendingWaveSpawns.length === 0 &&
    sim.pendingAmbushActions.length === 0
  ) {
    const realZombiesLeft = sim.zombies.some((z) => {
      if (!z || z.canSurrender || z.isUnderDancerPiano) return false;
      const zm = getZombieMeta(sim, z);
      return !(zm && zm.props && zm.props.CanSurrender);
    });
    if (!realZombiesLeft && sim.zombies.length > 0) {
      sim.zombies = [];
    }
    if (sim.zombies.length === 0 && sim.dyingZombies.length === 0 && (!sim.mowedZombies || sim.mowedZombies.length === 0)) {
      evaluateEndOfLevelChallenges(sim);
      if (sim.challengeFailedReason) {
        triggerObjectiveFail(sim, "OBJECTIVE\nFAILED!", sim.challengeFailedReason);
        return true;
      }
      if (!sim.endLevelBag) {
        // Auto-sweep remaining suns, ground coins, and Plant Food orbs when final zombie dies
        if (Array.isArray(sim.suns)) {
          for (let si = 0; si < sim.suns.length; si++) {
            const so = sim.suns[si];
            if (so && !so.collecting && !so.isBomb) sim._collectSun(so);
          }
        }
        if (Array.isArray(sim.pfDrops)) {
          for (let pi = sim.pfDrops.length - 1; pi >= 0; pi--) {
            const pfd = sim.pfDrops[pi];
            if (pfd && !pfd.collecting) sim._collectPfDrop(pfd, false);
          }
        }
        const metaRw = String((sim.state && sim.state.meta && (sim.state.meta.firstRewardType || sim.state.meta.rewardType)) || "");
        const isFancyReward = /^(worldtrophy|worldkey|note|seed_packet|sprout)/i.test(metaRw);
        const lastPos = sim.lastKilledZombiePos || { x: LAWN_X + 6.5 * CELL_W, y: LAWN_Y + 2.4 * CELL_H };
        const sx = clamp(lastPos.x, LAWN_X + 120, LAWN_X + COLS * CELL_W - 40);
        const sy = clamp(lastPos.y, LAWN_Y + 75, LAWN_Y + ROWS * CELL_H - 30);
        // VictoryOutroModule (SPEC A12.1): moneybag arcs over 1.35s to canonical center-lawn landing spot (895, 295)
        const landX = Math.round(LAWN_X + 4.44 * CELL_W);
        const landY = Math.round(LAWN_Y + 1.68 * CELL_H);
        sim.endLevelBag = {
          x: sx,
          y: sy,
          startX: sx,
          startY: sy,
          landX,
          landY,
          groundY: landY,
          arcDur: 1.35,
          elapsed: 0,
          collected: false,
          collectElapsed: 0,
          fancyCollect: isFancyReward,
          rewardType: metaRw,
          coins: [],
        };
      } else {
        const bag = sim.endLevelBag;
        bag.elapsed += dt;
        if (!bag.collected) {
          const u = clamp(bag.elapsed / (bag.arcDur || 1.35), 0, 1);
          if (u < 1) {
            const ex = 1 - Math.pow(1 - u, 2);
            bag.x = bag.startX + (bag.landX - bag.startX) * ex;
            const arcLift = Math.sin(u * Math.PI) * 96;
            bag.y = bag.startY + (bag.landY - bag.startY) * u - arcLift;
          } else {
            bag.x = bag.landX;
            bag.y = bag.landY;
            if (sim.autoSun) sim._collectEndLevelBag();
          }
        }
      }
    }
  }
  return false;
}

export function stepVictoryOutro(sim, dt) {
  const { BOARD_TO_PX, CELL_H, LAWN_Y } = syncSharedViewport();
  const caches = ensureUpdateCaches(sim);
  const bag = sim.endLevelBag;
  if (bag && bag.collected) {
    bag.collectElapsed = (bag.collectElapsed || 0) + dt;
    const vo = (sim.victoryOutroProps && typeof sim.victoryOutroProps.coinShowerStartTime === "number")
      ? sim.victoryOutroProps
      : (caches.defaultVictoryMod || {});
    const showerStart = typeof vo.coinShowerStartTime === "number" ? vo.coinShowerStartTime : 1.0;
    const showerGap = typeof vo.coinShowerDelayBetweenMowers === "number" ? Math.max(0.05, vo.coinShowerDelayBetweenMowers) : 0.30;
    const riseH = typeof vo.coinRiseHeight === "number" ? vo.coinRiseHeight : 100;
    // Valuable Mowers (valuable_mowers, S-0): "Lawnmowers drop two coins instead of just one"
    const coinsPerMower = Math.max(1, Number(vo.coinsPerMower || 1)) * (sim._hasAccountUpgrade("valuable_mowers") ? 2 : 1);
    const endDelay = typeof vo.additionalEndingDelay === "number" ? vo.additionalEndingDelay : 2.0;

    // Exact center of HUD gold coin icon (BoardHud.mjs:1246 translate(1051.5, 32.5))
    const tgtCoin = { x: 1051.5, y: 32.5 };
    for (const cn of bag.coins || []) {
      if (cn.delay > 0) {
        cn.delay = Math.max(0, cn.delay - dt);
        continue;
      }
      cn.t = (cn.t || 0) + dt;
      if (!cn.banked) {
        if (cn.t < 0.40) {
          const uFan = clamp(cn.t / 0.40, 0, 1);
          const eFan = 1 - (1 - uFan) * (1 - uFan);
          cn.x = cn.sx + (cn.fanX - cn.sx) * eFan;
          cn.y = cn.sy + (cn.fanY - cn.sy) * eFan;
        } else if (cn.t < 1.00) {
          const drift = (cn.t - 0.40) / 0.60;
          cn.x = cn.fanX;
          cn.y = cn.fanY - 35 * drift;
        } else {
          const uFly = clamp((cn.t - 1.00) / 0.55, 0, 1);
          const eFly = 1 - Math.pow(1 - uFly, 2);
          cn.flyProgress = eFly;
          const flyStartY = cn.fanY - 35;
          cn.x = cn.fanX + (tgtCoin.x - cn.fanX) * eFly;
          cn.y = flyStartY + (tgtCoin.y - flyStartY) * eFly;
          if (uFly >= 1) {
            cn.banked = true;
            sim.coins = (sim.coins || 0) + (cn.val || caches.collectables.bagCoinVal);
            sim.coinPulseTimer = 0.24;
            sim._playSfx("Play_UI_Game_Reward_Coin");
          }
        }
      }
    }

    if (!bag.mowerShowerOrder) {
      const intact = (sim.mowers || [])
        .filter((m) => m && !m.used && !m.active && !m._convertedToCoin)
        .sort((a, b) => a.row - b.row);
      bag.mowerShowerOrder = intact.map((m, idx) => ({ mower: m, idx }));
      bag.mowerShowerDone = new Set();
    }
    const bpxYMower = CELL_H / 76.0;
    for (const item of bag.mowerShowerOrder) {
      const m = item.mower;
      if (!m || m.used || m.active || m._convertedToCoin || bag.mowerShowerDone.has(m.row)) continue;
      const trigT = showerStart + item.idx * showerGap;
      if (bag.collectElapsed >= trigT) {
        bag.mowerShowerDone.add(m.row);
        m._convertedToCoin = true;
        m.used = true;
        sim._playSfx("Play_UI_Game_Mower_Appear_Single");
        const mx = m.x;
        // LawnMower::sub_c69e58 (0xc69e58): MOWER_SPAWN anchored at (posX - 98.0f, posY - 130.0f) BU from ground baseline
        const mowerGroundY = LAWN_Y + ((m.row * 76.0 + 244.0 - 160.0) / 76.0) * CELL_H;
        sim._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
        sim.splats.push({
          pam: "POPANIM_EFFECTS_MOWER_SPAWN",
          clip: "animation",
          pamAnchor: [0, 0],
          pamAnchorInPamUnits: true,
          x: mx - 98.0 * BOARD_TO_PX,
          y: mowerGroundY - 130.0 * bpxYMower,
          scale: (CELL_H / 152.0) / 0.78,
          elapsed: 0,
          dur: 1.25,
        });
        const camX = sim.cameraX || 0;
        // CoinShowerSequence (0x5f552c): CoinInitialHeight = 40 BU, CoinRiseHeight = 100 BU, CoinRiseTime = 0.4s, CoinCollectTime = 0.35s
        const coinStartY = mowerGroundY - 40.0 * bpxYMower;
        const risePx = riseH * bpxYMower;
        for (let ci = 0; ci < coinsPerMower; ci++) {
          sim.flyingCoins.push({
            mode: "mower_shower",
            sx: mx - camX + ci * 16,
            sy: coinStartY,
            x: mx - camX + ci * 16,
            y: coinStartY,
            tx: tgtCoin.x,
            ty: tgtCoin.y,
            t: 0,
            delay: ci * 0.10,
            riseH: risePx,
            hoverDur: 1.0,
            flyDur: 0.35,
            flyProgress: 0,
            obbScale: 0.78,
            targetBankScale: 0.95,
            popAnim: "POPANIM_EFFECTS_COIN_SILVER",
            val: caches.collectables.silverCoinVal,
            kind: "silver",
          });
        }
      }
    }

    const totalShowerMowers = bag.mowerShowerOrder ? bag.mowerShowerOrder.length : 0;
    const whiteoutStart = showerStart + totalShowerMowers * showerGap + endDelay;
    if (bag.collectElapsed >= whiteoutStart && !sim.winObjectivesResult && !bag._exitedNoObj) {
      if (!bag._playedDissolveSfx) {
        bag._playedDissolveSfx = true;
        sim._playSfx("Play_UI_Map_Screen_Dissolve");
      }
      sim.winWhiteElapsed = bag.collectElapsed - whiteoutStart;
      if (sim.winWhiteElapsed >= 1.0) {
        const hasObjSummary = typeof sim._hasSpecialLevelObjectives === "function" && sim._hasSpecialLevelObjectives();
        if (hasObjSummary) {
          sim.winObjectivesResult = true;
          sim._playSfx("Play_Prize_Menu");
        } else if (sim.winWhiteElapsed >= 1.12) {
          // VictoryOutroModule (SPEC A12.4): non-objective levels have NO post-win summary dialog after 1.0s whiteout
          bag._exitedNoObj = true;
          if (sim.hooks && typeof sim.hooks.onExitToSetup === "function") {
            sim.hooks.onExitToSetup();
          } else {
            sim.setMode("setup", sim.editorRef);
          }
        }
      }
    }
  }
  sim._stepFlyingCoins(dt);
  stepSplats(sim, dt);
}
