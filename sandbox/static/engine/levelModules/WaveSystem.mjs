/**
 * WaveSystem.mjs
 * Wave Progression & Outro — Pre-start street zombie idle stepping, wave progression triggers, and end-of-level victory bag outro.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { boardToScreenXFromSim, ensureUpdateCaches, getZombieMeta } from "../core/UpdateCaches.mjs";
import { evaluateEndOfLevelChallenges, triggerObjectiveFail } from "./ChallengeSystem.mjs";
import { stepStreetPreviewDinos } from "../boardEntities/DinosaurRuntime.mjs";
import { stepSplats } from "../anim/EffectsSystem.mjs";
import { hasActiveZombieSpawner } from "../gridItems/PortalSystem.mjs";
import { launchRewardBag, stepRewardBag, stepRewardOutro } from "../collectables/RewardBag.mjs";

export function stepPreStartZombies(sim, dt, allowAnyZombie = false) {
  const { CELL_W, LAWN_X } = syncSharedViewport();
  const ch = (sim.state && sim.state.challenges) || {};
  const flD = Number(ch.zombieDistance || 0);
  const parkScreenX = boardToScreenXFromSim(sim, ensureUpdateCaches(sim).board.mowerParkedBoardX);
  for (const z of sim.zombies) {
    if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isStationaryActor) continue;
    if (!allowAnyZombie && !z.isPreplaced) continue;
    const condMult = sim._getZombieConditionSpeedFactor(z);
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
  if (sim.endLevelBag) {
    stepRewardBag(sim, dt);
    return false;
  }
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
    if (sim.zombies.length === 0 && sim.dyingZombies.length === 0 && (!sim.mowedZombies || sim.mowedZombies.length === 0) && !hasActiveZombieSpawner(sim)) {
      evaluateEndOfLevelChallenges(sim);
      if (sim.challengeFailedReason) {
        triggerObjectiveFail(sim, "OBJECTIVE\nFAILED!", sim.challengeFailedReason);
        return true;
      }
      launchRewardBag(sim);
    }
  }
  return false;
}

export function stepVictoryOutro(sim, dt) {
  const bag = sim.endLevelBag;
  if (bag && bag.collected) {
    stepRewardOutro(sim, dt);
    if (bag.collectElapsed >= bag.fadeStart && !sim.winObjectivesResult && !bag._exitedNoObj) {
      if (!bag._playedDissolveSfx) {
        bag._playedDissolveSfx = true;
        sim._playSfx("Play_UI_Map_Screen_Dissolve");
      }
      sim.winWhiteElapsed = bag.collectElapsed - bag.fadeStart;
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
