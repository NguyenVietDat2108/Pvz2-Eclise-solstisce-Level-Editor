/**
 * MowerSystem.mjs
 * Lawn Mowers — LawnMower trigger detection, lane traversal, zombie crushing, and SaveMowers tracking.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { boardToScreenXFromSim, getZombieMeta } from "../core/UpdateCaches.mjs";
import { hasExact } from "../core/RtidHelpers.mjs";
import { triggerObjectiveFail } from "../levelModules/ChallengeSystem.mjs";
import { spawnPartDropGuaranteed } from "../anim/EffectsSystem.mjs";
import { EASING_CURVE, evalEasingCurve } from "../core/EasingCurves.mjs";
import { isInDeepWater, splashIntoDeepWater } from "./DeepWater.mjs";
import { cppMowerHit } from "../zombies/ZombieCppDeathBridge.mjs";

// LawnMower::vfunc_29 (0xc6a08c) and sub_c69770 (0xc69770)
const MOWER_BASELINE_BU = 244.0; // row * 76 + 222 + 22
const SLOW_SECONDS_FIRST_ZOMBIE = 0.25; // the zombie that starts the mower
const SLOW_SECONDS = 0.5;
const PLUNGE_SECONDS = 0.5;
const PLUNGE_DEPTH_BU = 150.0;

export function stepMowers(sim, dt, ch, caches) {
  const { BOARD_TO_PX, CELL_H, CELL_W, COLS, LAWN_X, LAWN_Y, PAM_SCALE, ROWS, ZOMBIE_CELL_Y } = syncSharedViewport();
  const mowerSpeedPx = caches.board.mowerBoardSpeed * BOARD_TO_PX;
  const despawnScreenX = boardToScreenXFromSim(sim, caches.board.mowerDespawnBoardX);
  const parkScreenX = boardToScreenXFromSim(sim, caches.board.mowerParkedBoardX);
  const explodeCol = typeof sim.mowerExplodeCol === "number" ? sim.mowerExplodeCol : caches.board.defaultExplodeGridX;
  // the PopAnim rig API is published as window.SolsticeAnimRig (PopAnimRig.mjs); PvZ2PopAnimRig was never defined, so the
  // weighted idle / idle2 / idle3 rotation never ran
  const rigApi = typeof window !== "undefined" ? (globalThis.SolsticeAnimRig || globalThis.PvZ2PopAnimRig || null) : null;
  const activeMowerPop = sim.mowerPopAnim || "";
  const mowerPam = activeMowerPop ? sim._getPam("popanim", activeMowerPop) : null;

  for (const m of sim.mowers) {
    if (!m.active && !m.used && !m.entering) {
      // Weighted idle clip rotation (e.g. IceageMowers MowerIdleAnimWeights: [500, 5, 2] -> idle / idle2 / idle3)
      if (mowerPam && rigApi && rigApi.hasClip && (rigApi.hasClip(mowerPam, "idle2") || rigApi.hasClip(mowerPam, "idle3"))) {
        m._idleCycleTimer = (m._idleCycleTimer || 0) - dt;
        if (m._idleCycleTimer <= 0) {
          const weights = Array.isArray(m.idleAnimWeights) ? m.idleAnimWeights : (Array.isArray(sim.mowerIdleWeights) ? sim.mowerIdleWeights : [500, 5, 2]);
          const has2 = Boolean(rigApi.hasClip(mowerPam, "idle2"));
          const has3 = Boolean(rigApi.hasClip(mowerPam, "idle3"));
          const w0 = Math.max(1, Number(weights[0] ?? 500));
          const w1 = has2 ? Math.max(0, Number(weights[1] ?? 5)) : 0;
          const w2 = has3 ? Math.max(0, Number(weights[2] ?? 2)) : 0;
          const rPick = Math.random() * (w0 + w1 + w2); // MT19937 weighted idle selection
          m.idleClip = rPick < w0 ? "idle" : (rPick < w0 + w1 ? "idle2" : (has3 ? "idle3" : "idle"));
          m._idleCycleTimer = rigApi.getClipDuration ? rigApi.getClipDuration(mowerPam, m.idleClip, 1.4) : 1.4;
        }
      }
      if (m.holding) {
        m.holdCharge = (m.holdCharge || 0) + dt;
        if (m.holdCharge >= 1.0) {
          sim._activateMower(m, true);
          if (ch.saveMowersChallenge && !sim.outcome) {
            sim.mowersLostCount = (sim.mowersLostCount || 0) + 1;
            triggerObjectiveFail(sim, "MOWER LOST!", "Survive without any lawn mowers");
            return;
          }
        }
      } else if ((m.holdCharge || 0) > 0) {
        m.holdCharge = Math.max(0, m.holdCharge - dt * 3.0);
      }
    }
    if (m.used && !m.active && (m.unlimitedMowers || sim.mowerUnlimited)) {
      m.respawnTimer = (m.respawnTimer || 0) + dt;
      if (m.respawnTimer >= (sim.mowerEntryDur || 2.5)) {
        m.used = false;
        m._startNoted = false;
        m._seaPlunge = false;
        m._seaPlungeElapsed = 0;
        m._waterMode = false;
        m.respawnTimer = 0;
        m.x = m.parkX ?? parkScreenX;
        sim._playSfx("Play_UI_Game_Mower_Appear_Single");
        // LawnMower::sub_c68d80 @ 0xc68d80: MOWER_SPAWN at (posX - 98.0f, posY - 130.0f) BU from ground baseline
        const mPivotY = LAWN_Y + ((m.row * 76.0 + 244.0 - 160.0) / 76.0) * CELL_H;
        sim._getPam("popanim", "POPANIM_EFFECTS_MOWER_SPAWN");
        sim.splats.push({
          pam: "POPANIM_EFFECTS_MOWER_SPAWN",
          clip: "animation",
          pamAnchor: [0, 0],
          pamAnchorInPamUnits: true,
          x: m.x - 98.0 * BOARD_TO_PX,
          y: mPivotY - 130.0 * (CELL_H / 76.0),
          scale: 1.0,
          elapsed: 0,
          dur: 1.25,
        });
      }
    }
    if (m.active) {
      // sub_c69934 (0xc69934): the lane picker keeps new zombies away from a lane whose mower has just started
      if (!m._startNoted) {
        m._startNoted = true;
        (sim.mowerStartTimes ||= [])[m.row] = sim.time;
      }
      m.activeTime = (m.activeTime || 0) + dt;
      if (m._seaPlunge) {
        // Over the water the mower keeps its speed, drops 150 BU * t^2 and is gone with a splash after half a second
        m._seaPlungeElapsed += dt;
        m.x += mowerSpeedPx * dt;
        m._plungeDropBu = PLUNGE_DEPTH_BU * evalEasingCurve(EASING_CURVE.EASE_IN, m._seaPlungeElapsed);
        if (m._seaPlungeElapsed >= PLUNGE_SECONDS) {
          splashIntoDeepWater(sim, sim._screenToBoardX(m.x), m.row * 76.0 + MOWER_BASELINE_BU + m._plungeDropBu);
          m.active = false;
          m.used = true;
          m._seaPlunge = false;
          m._plungeDropBu = 0;
        }
        continue;
      }
      if ((m.chompSlowTimer || 0) > 0) {
        m.chompSlowTimer = Math.max(0, m.chompSlowTimer - dt);
      }
      if (!m._waterMode && sim.tideCol < COLS && m.x >= LAWN_X + sim.tideCol * CELL_W) {
        m._waterMode = true;
        sim._playSfx("Play_UI_Game_Mower_Beach_TurnOn");
      }
      // Mowing a zombie dips the speed to half and back again
      const effMowSpeedPx = mowerSpeedPx * (1.0 - 0.5 * evalEasingCurve(EASING_CURVE.HUMP, (m.chompSlowTimer || 0) / SLOW_SECONDS));
      m.x += effMowSpeedPx * dt;

      if (isInDeepWater(sim, sim._screenToBoardX(m.x), m.row * 76.0 + MOWER_BASELINE_BU)) {
        m._seaPlunge = true;
        m._seaPlungeElapsed = 0;
        continue;
      }

      if (explodeCol >= 0 && m.x >= LAWN_X + (explodeCol + 0.5) * CELL_W) {
        const my = LAWN_Y + (m.row + 0.5) * CELL_H;
        sim.explosions.push({ x: m.x, y: my, t: 0.55, scale: 1.15 });
        for (const z of sim.zombies) {
          if (!z.hypnotized && z.row === m.row && Math.abs(z.x - m.x) <= CELL_W * 1.5) {
            sim._damageZombie(z, 1800, true, [], true, { damageFlags: ["ash_death", "fire"] });
          }
        }
        m.active = false;
        m.used = true;
        continue;
      }

      for (let j = sim.zombies.length - 1; j >= 0; j--) {
        const z = sim.zombies[j];
        if (!z || z._thymeWarp || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano) continue;
        // LawnMower::vfunc_29 (0xc6a08c): mower rect [posY - 38, posY + 22] misses unpopped high-altitude modern_balloon (HitRect.mY = -65)
        if (z.flying && !z.balloonPopped && Number(z.hitRect && z.hitRect.mY) <= -50) continue;
        if (z.row === m.row && Math.abs(z.x - m.x) < 52) {
          if (typeof m.triggerLawnMowerLaunch === "function") m.triggerLawnMowerLaunch();
          sim._playSfx("Play_Splat");
          // POPANIM_EFFECTS_MOWER_ZOMBIE_HIT is never played as an effect: Zombie::vfunc_27 (0xc4e098) only samples its
          // "zombie_transform" layer (sub_9df2f4, frames 0..6 over the 0.33 s squash) to bend the mowed zombie. Drawing
          // the whole PopAnim put that layer's reference zombie art (an Egypt zombie) on screen for a frame or two.
          if (z.isBoss || z.isZombossMech) {
            const my = LAWN_Y + (m.row + 0.5) * CELL_H;
            sim.explosions.push({ x: m.x, y: my, t: 0.55, scale: 1.15 });
            sim._damageZombie(z, 1800, true, [], false, { damageFlags: ["crushing", "bypass_shield"] });
            m.active = false;
            m.used = true;
            break;
          }
          m.chompSlowTimer = m.activeTime <= 1.5 * dt ? SLOW_SECONDS_FIRST_ZOMBIE : SLOW_SECONDS;
          const zm = getZombieMeta(sim, z);
          const zChain = (zm && zm.classChain) || [];
          const zProps = (zm && zm.props) || {};
          z._killedByMower = true;
          const explWhenMowed = Boolean(z.explodesWhenMowed || z.mowDestroyImmediately || zProps.ExplodesWhenMowed);
          const normWhenMowed = Boolean(z.normalDeathWhenMowed || zProps.NormalDeathWhenMowed);

          // C++ core (?engine=cpp): Zombie::vfunc_74 (0xc485ac) with the mower flag selects the ported death state:
          // ExplodesWhenMowed removes the zombie, NormalDeathWhenMowed enters the die state, otherwise vfunc_141
          // (mowed pose, head drop through vfunc_82) runs; the squash below keeps drawing it.
          cppMowerHit(z);
          if (explWhenMowed) {
            sim._dropZombieLootAndScoreOnce(z);
            sim.zombies.splice(j, 1);
          } else if (normWhenMowed) {
            z.hp = 0;
          } else {
            sim._dropZombieLootAndScoreOnce(z);
            const noLimbs = z.isStandaloneBarrel || z.isCannon || hasExact(zChain, "ZombiePirateBarrel") || hasExact(zChain, "ZombiePirateCannon");
            const armFrac = typeof z.armDropFraction === "number" ? z.armDropFraction : Number(zProps.ArmDropFraction ?? 0.5);
            if (armFrac >= 0 && !z._droppedArmFx && !noLimbs) {
              z._droppedArmFx = true;
              spawnPartDropGuaranteed(sim, z, "arm");
            }
            if (!z.skipHeadDropState && !z.headDropped && !z.keepHeadOnDie && !z.isGarg && !noLimbs) {
              z.headDropped = true;
              spawnPartDropGuaranteed(sim, z, "head");
            }
            z.mowedDown = true;
            z.headDropped = true;
            z.armDropped = true;
            z.eating = false;
            z.hp = 0;
            z.armorHp = 0;
            sim.mowedZombies = sim.mowedZombies || [];
            sim.mowedZombies.push({
              ...z,
              mowedDown: true,
              mowerRef: m,
              x: m.x + 18,
              row: m.row,
              hp: 0,
              armorHp: 0,
              bleedingOut: true,
              headDropped: true,
              armDropped: true,
              elapsed: 0,
              dur: 0.38,
            });
            sim.zombies.splice(j, 1);
          }
        }
      }
      if (m.x > Math.max(despawnScreenX, LAWN_X + COLS * CELL_W + 120)) {
        m.active = false;
        m.used = true;
      }
    }
  }

  sim.mowedZombies = sim.mowedZombies || [];
  for (let i = sim.mowedZombies.length - 1; i >= 0; i--) {
    const mz = sim.mowedZombies[i];
    mz.elapsed += dt;
    if (mz.mowerRef && mz.mowerRef.active) {
      mz.x = mz.mowerRef.x + 18;
    }
    if (mz.elapsed >= (mz.dur || 0.38)) {
      sim.mowedZombies.splice(i, 1);
    }
  }
}
