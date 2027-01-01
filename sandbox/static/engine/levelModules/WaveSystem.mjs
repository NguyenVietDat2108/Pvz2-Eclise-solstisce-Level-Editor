/**
 * WaveSystem.mjs
 * Wave Progression & Outro — Pre-start street zombie idle stepping, wave progression triggers, and end-of-level victory bag outro.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { boardToScreenXFromSim, ensureUpdateCaches, getZombieMeta } from "../core/UpdateCaches.mjs";
import { evaluateEndOfLevelChallenges, triggerObjectiveFail, zombieAtFlowerLine } from "./ChallengeSystem.mjs";
import { stepStreetPreviewDinos } from "../boardEntities/DinosaurRuntime.mjs";
import { stepSplats } from "../anim/EffectsSystem.mjs";
import { hasActiveZombieSpawner } from "../gridItems/PortalSystem.mjs";
import { hasPendingBoardActions } from "../board/DeferredActions.mjs";
import { launchRewardBag, stepRewardBag, stepRewardOutro } from "../collectables/RewardBag.mjs";

export function stepPreStartZombies(sim, dt, allowAnyZombie = false) {
  const { CELL_W, LAWN_X } = syncSharedViewport();
  const ch = (sim.state && sim.state.challenges) || {};
  const flD = Number(ch.zombieDistance || 0);
  const parkScreenX = boardToScreenXFromSim(sim, ensureUpdateCaches(sim).board.mowerParkedBoardX);
  for (const z of sim.zombies) {
    if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isStationaryActor) continue;
    if (!allowAnyZombie && !z.isPreplaced) continue;
    if (allowAnyZombie && sim._objectiveLossRecovery?.has(z)) continue;
    const condMult = sim._getZombieConditionSpeedFactor(z);
    if (z.eating || condMult <= 0) continue;
    const zSpd = (z.speed || 0.16) * CELL_W * condMult;
    z.x = Math.max(parkScreenX, z.x - zSpd * dt);
    z.animClock = (typeof z.animClock === "number" ? z.animClock : 0) + dt * 2.25;
    if (!allowAnyZombie && flD > 0 && !z.flying && !z.isSpawnedFlying && zombieAtFlowerLine(sim, z, flD)) {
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

// ZombiesDeadWinCon (delegate 0x119f5fc) asks only whether any zombie is left, so a level that lists no wave is won when
// the board is empty: I, Zombie once its hidden 5-health zombie has taken five brain traps, the checkpoints at once.
// Vasebreaker, Beghouled, boss and scripted tutorial levels have their own ends
function wavelessDeadWin(sim) {
  if (!Array.isArray(sim.runtimeWaves) || sim.runtimeWaves.length) return false;
  const mods = sim.state?.runtimeModules || [];
  return mods.some((m) => m?.objclass === "ZombiesDeadWinConProperties") && !mods.some((m) => /^Tutorial/.test(m?.objclass || ""));
}

export function stepWaveProgression(sim, dt) {
  if (sim.endLevelBag) {
    stepRewardBag(sim, dt);
    return false;
  }
  if (sim.runtimeWaves && sim.currentWaveIdx + 1 < sim.runtimeWaves.length) {
    // WaveManager::Update (sub_8d33f4 0x8d33f4): the next wave comes when its countdown runs out, or earlier once the
    // current wave's health is down to the threshold, but never within 4 s of the current one. A flag wave is announced
    // first (sub_8d5050) and comes ZombieCountdownHugeWaveDelay later.
    sim.waveCountdown -= dt;
    sim.waveElapsed = (sim.waveElapsed || 0) + dt;
    if (!sim.hugeWaveAnnounced && sim.currentWaveIdx >= 0 && sim._h3_currentWaveRemainingHp() <= sim.currentWaveHpThreshold) {
      sim.waveCountdown = Math.min(sim.waveCountdown, 0);
    }
    if (sim.waveCountdown <= 0 && sim.waveElapsed >= 4.0) {
      if (!sim.hugeWaveAnnounced && sim._h3_isFlagWave(sim.currentWaveIdx + 1)) {
        const wc = (sim.state && sim.state.waveConfig) || {};
        sim.hugeWaveAnnounced = true;
        sim._h3_switchWaveMusic(sim.currentWaveIdx + 1, sim.currentWaveIdx + 2 === sim.runtimeWaves.length, true);
        sim.waveCountdown += Math.max(0, Number(wc.hugeWaveDelay ?? 5));
        sim._showBanner("A HUGE WAVE OF ZOMBIES IS APPROACHING!", "huge", 7.5);
        sim._playSfx("Play_Siren");
      } else {
        sim.triggerNextWave(sim.hugeWaveAnnounced);
      }
    }
  } else if (
    !sim.isBeghouled &&
    !sim.isVaseBreaker &&
    !sim.isZombossBattle &&
    (sim.currentWaveIdx >= 0 || wavelessDeadWin(sim)) &&
    sim.pendingWaveSpawns.length === 0 &&
    !hasPendingBoardActions(sim)
  ) {
    // ZombieSurrenderSubsystem (0x67ec60): with every wave sent, once no zombie left is a blocker (it cannot surrender
    // and is neither hypnotized nor icecubed / present_boxed / stoneblocked), all of them die (0x67f24c), the hidden
    // under-dancer pianos included
    const blocked = sim.zombies.some((z) => {
      if (!z || z.hp <= 0 || z.canSurrender || z.isUnderDancerPiano || z.hypnotized) return false;
      const conds = z.activeConditions || {};
      if (conds.icecubed > 0 || conds.present_boxed > 0 || conds.stoneblocked > 0) return false;
      if (z.iceBlockTimer > 0 && z.iceBlockCondId === 31) return false;
      const zm = getZombieMeta(sim, z);
      return !(zm && zm.props && zm.props.CanSurrender);
    });
    if (!blocked) {
      for (const z of sim.zombies) {
        if (!z || z.hp <= 0) continue;
        z.invincible = false;
        sim._damageZombie(z, 1e9, true, null); // a plain lethal hit, so each plays its own death
      }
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
