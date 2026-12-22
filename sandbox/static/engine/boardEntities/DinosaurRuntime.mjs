/**
 * DinosaurRuntime.mjs
 * Runtime orchestration for the promoted Dinosaur* boardEntities classes:
 * street-preview dinos, Raptor/Stego/Ptero/T-Rex/Ankylo state machines, tail grabs,
 * and contiguous plant-chain pushes. Lives beside the Dinosaur* class modules so the
 * board update layer no longer owns dinosaur state.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { getZombieMeta, zombiePamId } from "../core/UpdateCaches.mjs";
import { makeTosserLaunchArc } from "../core/Collision2D.mjs";
import { evalRestrictionSet, sampleRangeVal } from "../core/RtidHelpers.mjs";
import { isCellBlockedByRelocObstacle, squishPlant, startPlantRelocation } from "../plants/PlantAbilitiesSystem.mjs";

export function stepStreetPreviewDinos(sim, dt) {
  if (!Array.isArray(sim.streetPreviewDinos)) return;
  for (let i = 0; i < sim.streetPreviewDinos.length; i++) {
    const dn = sim.streetPreviewDinos[i];
    if (!dn) continue;
    if (dn.delay && dn.delay > 0) {
      dn.delay = Math.max(0, dn.delay - dt);
      if (dn.delay > 0) continue;
    }
    dn.visible = true;
    dn.elapsed = (dn.elapsed || 0) + dt;
    dn.phaseElapsed = (dn.phaseElapsed || 0) + dt;
    if (dn.phase === "walk_in") {
      dn.clip = dn.enterClip || "enter";
      const dur = Math.max(0.05, Number(dn.enterDur || 1.2));
      if (dn.creatureClass === "DinosaurRaptor") {
        dn.x = Math.max(dn.stopX, dn.x - 128.0 * dt);
        if (dn.x <= dn.stopX + 0.5) {
          dn.x = dn.stopX;
          dn.phase = "idle";
          dn.phaseElapsed = 0;
          dn._idleSeqIdx = 0;
          dn.clip = (dn.idleClips && dn.idleClips[0]) || "idle_left";
        }
      } else {
        const u = clamp(dn.phaseElapsed / dur, 0, 1);
        dn.x = dn.startX + (dn.stopX - dn.startX) * u;
        if (dn.phaseElapsed >= dur) {
          dn.x = dn.stopX;
          dn.phase = "idle";
          dn.phaseElapsed = 0;
          dn._idleSeqIdx = 0;
          dn.clip = (dn.idleClips && dn.idleClips[0]) || "idle";
        }
      }
    } else {
      dn.x = dn.stopX;
      advanceDinoIdleSeq(
        dn,
        Array.isArray(dn.idleClips) && dn.idleClips.length ? dn.idleClips : ["idle"],
        Array.isArray(dn.idleFrames) && dn.idleFrames.length ? dn.idleFrames : [60],
        0
      );
    }
  }
}

// Contiguous 1-cell plant chain push (ZombieMechFootball sub_b51d48, ZombieEightiesPunk::vfunc_204 @ 0xb3861c, DinosaurAnkylosaurus):
// slides contiguous movable columns 1 cell over 0.50s (0 BU apex), flings edge plant off-board (1.50s, 100 BU apex, 4*PI spin), or deals fallbackDmg if blocked by grave/obstacle
export function pushContiguousPlantChain(sim, row, startCol, pushDir, pusherZombie, fallbackDmg = 400) {
  const { COLS } = syncSharedViewport();
  const dir = pushDir >= 0 ? 1 : -1;
  let curCol = startCol;
  const chainCols = [];
  while (curCol >= 0 && curCol < COLS) {
    const hasMovable = sim.plants.some((p) => p && p.row === row && p.col === curCol && !p.isPad && !p.isMint && !p.invulnerable && !p._relocation && p.hp > 0 && p.instantFuse <= 0);
    if (!hasMovable) break;
    chainCols.push(curCol);
    curCol += dir;
  }
  if (!chainCols.length) return false;
  if (curCol >= 0 && curCol < COLS && isCellBlockedByRelocObstacle(sim, curCol, row)) {
    const frontPlants = sim.plants.filter((p) => p && p.row === row && p.col === startCol && !p.isPad && p.hp > 0);
    for (let i = 0; i < frontPlants.length; i++) {
      if (fallbackDmg >= 1200) squishPlant(sim, frontPlants[i], pusherZombie, fallbackDmg);
      else sim._damagePlantFromEat(pusherZombie, frontPlants[i], fallbackDmg);
    }
    return false;
  }
  for (let ci = chainCols.length - 1; ci >= 0; ci--) {
    const srcCol = chainCols[ci];
    const dstCol = srcCol + dir;
    const movingPlants = sim.plants.filter((p) => p && p.row === row && p.col === srcCol && !p.isPad && !p.isMint && !p.invulnerable && !p._relocation && p.hp > 0 && p.instantFuse <= 0);
    for (let pi = 0; pi < movingPlants.length; pi++) {
      startPlantRelocation(sim, movingPlants[pi], dstCol, row, {
        dir,
        forceArc: false,
        flingOffBoard: dstCol < 0 || dstCol >= COLS,
        instigator: pusherZombie,
      });
    }
  }
  return true;
}

export function pushAnkyloPlantChainLeft(sim, row, startCol, pusherZombie) {
  return pushContiguousPlantChain(sim, row, startCol, -1, pusherZombie, 1500);
}

export function releaseStegoTailGrabbed(dn) {
  if (!dn || !Array.isArray(dn._grabbedTailZombies)) return;
  for (let gi = 0; gi < dn._grabbedTailZombies.length; gi++) {
    const gz = dn._grabbedTailZombies[gi];
    if (gz && gz._stegoGrabbedBy === dn) {
      gz._stegoGrabbedBy = null;
      gz.launchLiftY = 0;
    }
  }
  dn._grabbedTailZombies = null;
}

export function advanceDinoIdleSeq(dn, seqClips, seqFrames, dt, elapsedKey = "phaseElapsed", clipKey = "clip", idxKey = "_idleSeqIdx") {
  if (!Array.isArray(seqClips) || !seqClips.length) return;
  let idx = typeof dn[idxKey] === "number" ? (dn[idxKey] % seqClips.length) : 0;
  const dur = Math.max(0.2, Number((seqFrames && seqFrames[idx]) || 60) / 30.0);
  if ((dn[elapsedKey] || 0) >= dur) {
    dn[elapsedKey] = Math.max(0, (dn[elapsedKey] || 0) - dur);
    idx = (idx + 1) % seqClips.length;
    dn[idxKey] = idx;
  }
  dn[clipKey] = seqClips[idx];
}

export function stepDinos(sim, dt, caches) {
  const { BOARD_TO_PX, CELL_H, CELL_W, COLS, LAWN_X, ROWS } = syncSharedViewport();
  for (let i = sim.activeDinos.length - 1; i >= 0; i--) {
    const dn = sim.activeDinos[i];
    if (!dn) {
      sim.activeDinos.splice(i, 1);
      continue;
    }
    // DinosaurRaptor and DinosaurPterodactyl run their own state machine (class modules); false = destroyed
    if (typeof dn.cppStepDinosaur === "function") {
      if (!dn.cppStepDinosaur(sim, dt)) sim.activeDinos.splice(i, 1);
      continue;
    }
    const prevPhaseElapsed = Number(dn.phaseElapsed || 0);
    dn.elapsed = (dn.elapsed || 0) + dt;
    dn.phaseElapsed = prevPhaseElapsed + dt;
    const dinoKey = String(dn.dinoType || dn.type || "").toLowerCase();
    const spec = caches.dinoByKey.get(dinoKey) ||
      caches.dinoByKey.get(String(dn.creatureClass || "").toLowerCase()) ||
      caches.dinoByKey.get(String(dn.popAnim || "").toUpperCase()) ||
      null;
    const dProps = (dn.sheet && Object.keys(dn.sheet).length ? dn.sheet : (spec && spec.props)) || {};
    const cCls = dn.creatureClass || (spec && spec.creatureClass) || "DinosaurRaptor";
    const actGridX = typeof dProps.ActivationGridX === "number"
      ? dProps.ActivationGridX
      : (typeof dProps.MaximumX === "number" ? dProps.MaximumX : 7.0);
    const totalDur = Math.max(8.0, Number(dn.dur || dn.timer || dProps.Timeout || 30.0));
    const unaffectedSpec = dProps.UnaffectedZombies || null;

    if (typeof dn._actionsUsed !== "number") dn._actionsUsed = 0;
    if (typeof dn._actionCd !== "number") dn._actionCd = 0;
    if (dn._actionCd > 0) dn._actionCd = Math.max(0, dn._actionCd - dt);
    if (!dn.phase) dn.phase = "enter";

    const isEligibleRowZombie = (z, targetRow, allowGarg = false) => {
      if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isAlliedZomboid || z.isUnderDancerPiano) return false;
      if (z.isGumObstacle || z.isStatueObstacle || z.isGeneralActor || z.isStationaryActor || z.isZombossMech || z.isBoss) return false;
      if (z.flying || z.launchArc || z._pteroGrabbedBy || (z._stegoGrabbedBy && z._stegoGrabbedBy !== dn) || z.swingState || z.parachutePhase) return false;
      if (Math.round(typeof z.visualRow === "number" ? z.visualRow : z.row) !== targetRow) return false;
      const zm = getZombieMeta(sim, z);
      const isGarg = Boolean((zm && zm.isGarg) || z.isGarg);
      if (isGarg && !allowGarg) return false;
      if (unaffectedSpec && evalRestrictionSet(sim, unaffectedSpec, [z.id, z.typeName], zm ? zm.classChain : [])) return false;
      return true;
    };
    const isEligibleLaneZombie = (z, allowGarg = false) => isEligibleRowZombie(z, dn.row, allowGarg);

    // Mid-lifetime Perfume-shroom charm transition
    if (dn._justCharmed && dn.phase !== "exit") {
      dn._justCharmed = false;
      dn.charmed = true;
      dn._actionsUsed = 0;
      dn._actionCd = 0;
      releaseStegoTailGrabbed(dn);
      dn.phase = "charm_activate";
      dn.phaseElapsed = 0;
    }

    const busyInAction = dn.phase === "action";
    // Dinosaur.cpp (sub_111ca2c): charmed dinosaurs NEVER expire via Timeout unless in a Zomboss battle!
    const canDinoTimeout = !dn.charmed || Boolean(sim.isZombossBattle);
    const shouldTimeoutExit = !dn._exiting && dn.phase !== "exit" && !busyInAction && (dn._forceExit || (canDinoTimeout && dn.elapsed >= totalDur));

    // ==================== 1. STEGOSAURUS (DinosaurStegosaurus — libPVZ2.so + OBB DinoStego) ====================
    // OBB: ArtCenter={90,125}, ActivationGridRangeStartX=6.6, ActivationGridRangeWidth=0.7, ActivationGridX=7,
    // ZombieTailStaggerX=20 BU, ZombieAnnoyingGridX=8, NumTimesToToss=3, NumZombiesToFling=3,
    // TossTime=0.5, TossHeight=130, TossDistanceMin=180, TossDistanceMax=200 (flung onto RANDOM lanes 0..4!),
    // TailDamageRadius=1, TailSmashDamage=1200, TailAOEDamage=200, Timeout=30, ExitSpeedup=4.
    if (cCls === "DinosaurStegosaurus") {
      // Single-entity libPVZ2.so DinosaurStegosaurus (0x6a6e10): m_isHead transitions Head -> Tail on SINGLE ROW dn.row @ constant 680.0 BU (LAWN_X + 7.5 * CELL_W)!
      const maxTosses = Math.max(1, Number(dProps.NumTimesToToss ?? 3));
      const perFling = Math.max(1, Number(dProps.NumZombiesToFling ?? 3));
      const rangeStart = Number(dProps.ActivationGridRangeStartX ?? 6.6);
      const rangeWidth = Math.max(0.5, Number(dProps.ActivationGridRangeWidth ?? 0.7));
      const rangeEnd = rangeStart + rangeWidth;
      const annoyingGridX = Number(dProps.ZombieAnnoyingGridX ?? 8.0);
      const tailStaggerPx = Number(dProps.ZombieTailStaggerX ?? 20.0) * BOARD_TO_PX;
      dn.x = Number(dn._dinoBaseX ?? dn.homeX ?? dn.x);

      if (dn.phase === "enter") {
        dn.phase = dn.charmed ? "tail_enter" : "head_enter";
        dn.m_isHead = !dn.charmed;
      } else if (dn.phase === "idle") {
        dn.phase = "tail_idle";
        dn.m_isHead = false;
      }
      dn.x += dn.m_isHead ? (-100.0 * BOARD_TO_PX) : 0;
      dn.homeX = dn.x;

      if (shouldTimeoutExit || (dn._actionsUsed >= maxTosses && (dn.phase === "tail_idle" || dn.phase === "head_wait"))) {
        releaseStegoTailGrabbed(dn);
        dn._exitFromHead = Boolean(dn.m_isHead);
        dn.phase = "exit";
        dn.phaseElapsed = 0;
        dn._exiting = true;
      }

      if (dn.phase === "charm_activate") {
        if (dn.m_isHead) {
          dn.clip = "head_charmed_activate";
          if (dn.phaseElapsed >= (45.0 / 30.0)) {
            dn.m_isHead = false;
            dn.phase = "tail_enter";
            dn.phaseElapsed = 0;
          }
        } else {
          dn.clip = "tail_charmed_enter";
          if (dn.phaseElapsed >= (40.0 / 30.0)) {
            dn.m_isHead = false;
            dn.phase = "tail_idle";
            dn.phaseElapsed = 0;
          }
        }
      } else if (dn.phase === "head_enter") {
        dn.m_isHead = true;
        dn.clip = "head_enter";
        // DinosaurStegosaurus (0x13532f8): once zombies approach ActivationGridRangeStartX..ZombieAnnoyingGridX, swiftly transition head_exit -> tail_enter
        const hasApproachingEnter = dn.phaseElapsed >= 1.65 && sim.zombies.some((z) => {
          if (!isEligibleLaneZombie(z)) return false;
          const gx = (z.x - LAWN_X) / CELL_W;
          return gx >= rangeStart && gx <= annoyingGridX;
        });
        if (hasApproachingEnter) {
          dn._fastSwap = true;
          dn.phase = "head_withdraw";
          dn.phaseElapsed = 0;
          dn.clip = "head_exit";
        } else if (dn.phaseElapsed >= (146.0 / 30.0)) {
          dn.phase = "head_wait";
          dn.phaseElapsed = 0;
          dn._idleSeqIdx = 0;
          dn.clip = "idle_head1";
        }
      } else if (dn.phase === "head_wait") {
        dn.m_isHead = true;
        advanceDinoIdleSeq(
          dn,
          ["idle_head1", "idle_head2", "idle_head3", "idle_head"],
          [137, 98, 98, 101],
          0
        );
        if (dn._actionCd <= 0 && dn._actionsUsed < maxTosses) {
          let closestGx = 99;
          let hasApproaching = false;
          for (let zi = 0; zi < sim.zombies.length; zi++) {
            const z = sim.zombies[zi];
            if (!isEligibleLaneZombie(z)) continue;
            const gx = (z.x - LAWN_X) / CELL_W;
            if (gx >= rangeStart - 0.35 && gx <= annoyingGridX - 0.15) {
              hasApproaching = true;
              if (gx < closestGx) closestGx = gx;
            }
          }
          if (hasApproaching) {
            dn._fastSwap = closestGx <= rangeEnd + 0.35;
            dn.phase = dn._fastSwap ? "head_withdraw" : "head_annoyed";
            dn.phaseElapsed = 0;
            dn.clip = dn._fastSwap ? "head_exit" : "annoyed";
          }
        }
      } else if (dn.phase === "head_annoyed") {
        dn.m_isHead = true;
        dn.clip = "annoyed";
        // Brief annoyed reaction before withdrawing head offscreen right and swinging tail onto dn.row
        if (dn.phaseElapsed >= (30.0 / 30.0)) {
          dn.phase = "head_withdraw";
          dn.phaseElapsed = 0;
        }
      } else if (dn.phase === "head_withdraw") {
        dn.m_isHead = true;
        dn.clip = "head_exit";
        // DinoStego ExitSpeedup = 4.0 during head_exit swap so Stego tail arrives before zombies pass ActivationGridRangeStartX
        const withdrawRate = dn._fastSwap ? Math.max(3.5, Number(dProps.ExitSpeedup ?? 4.0)) : 2.0;
        dn.phaseElapsed += dt * (withdrawRate - 1.0);
        if (dn.phaseElapsed >= (125.0 / 30.0)) {
          dn.m_isHead = false;
          dn.phase = "tail_enter";
          dn.phaseElapsed = 0;
          dn.clip = dn.charmed ? "tail_charmed_enter" : "tail_enter";
        }
      } else if (dn.phase === "tail_enter") {
        dn.m_isHead = false;
        dn.clip = dn.charmed ? "tail_charmed_enter" : "tail_enter";
        if (dn._fastSwap && !dn.charmed) {
          dn.phaseElapsed += dt * 0.5;
        }
        if (dn.phaseElapsed >= (40.0 / 30.0)) {
          dn._fastSwap = false;
          dn.phase = "tail_idle";
          dn.phaseElapsed = 0;
          dn.clip = dn.charmed ? "tail_idle_charmed" : "tail_idle";
        }
      } else if (dn.phase === "action" || dn.phase === "tail_action") {
        dn.m_isHead = false;
        dn.clip = dn.charmed ? "tail_smash_charmed" : "tail_flip";
        const evtSec = dn.charmed ? (35.0 / 30.0) : (31.0 / 30.0);
        const fullSec = dn.charmed ? (65.0 / 30.0) : (77.0 / 30.0);

        if (!dn.charmed && !dn._stepFired && Array.isArray(dn._grabbedTailZombies)) {
          const uCradle = clamp(dn.phaseElapsed / Math.max(0.05, evtSec), 0, 1);
          const baseTailX = LAWN_X + clamp(actGridX, 6.6, 7.3) * CELL_W;
          for (let k = 0; k < dn._grabbedTailZombies.length; k++) {
            const gz = dn._grabbedTailZombies[k];
            if (!gz || gz.hp <= 0 || !sim.zombies.includes(gz) || gz.hypnotized) continue;
            const slotX = baseTailX + k * tailStaggerPx;
            gz.eating = false;
            gz._gsActive = false;
          }
        }

        if (!dn._stepFired && dn.phaseElapsed >= evtSec) {
          dn._stepFired = true;
          if (dn.charmed) {
            const smashDmg = Math.max(600, Number(dProps.TailSmashDamage ?? 1200));
            const aoeDmg = Math.max(100, Number(dProps.TailAOEDamage ?? 200));
            const radCells = Math.max(1, Number(dProps.TailDamageRadius ?? 1));
            const centerX = LAWN_X + (clamp(actGridX, 6.0, 7.6) + 0.35) * CELL_W;
            sim.boardShakeTimer = Math.max(sim.boardShakeTimer || 0, 0.22);
            sim.boardShakeMag = Math.max(sim.boardShakeMag || 0, 4.2);
            for (let zi = sim.zombies.length - 1; zi >= 0; zi--) {
              const oz = sim.zombies[zi];
              if (!oz || oz.hp <= 0 || oz.hypnotized || oz.isUnderDancerPiano) continue;
              const dRow = Math.abs(Math.round(oz.visualRow ?? oz.row) - dn.row);
              const dCol = Math.abs(oz.x - centerX) / CELL_W;
              if (dRow === 0 && dCol <= 0.55) {
                sim._damageZombie(oz, smashDmg, false, [], false, { damageFlags: ["crushing"] });
              } else if (dRow <= radCells && dCol <= radCells + 0.55) {
                sim._damageZombie(oz, aoeDmg, false, [], false, { damageFlags: ["crushing"] });
              }
            }
          } else {
            let cands = Array.isArray(dn._grabbedTailZombies)
              ? dn._grabbedTailZombies.filter((z) => z && z.hp > 0 && sim.zombies.includes(z) && !z.hypnotized)
              : [];
            releaseStegoTailGrabbed(dn);
            if (cands.length < perFling) {
              const extras = sim.zombies.filter((z) => {
                if (cands.includes(z) || !isEligibleLaneZombie(z)) return false;
                const gx = (z.x - LAWN_X) / CELL_W;
                return gx >= rangeStart - 0.45 && gx <= rangeEnd + 0.55;
              });
              const merged = cands.concat(extras);
              cands = [];
              for (let mi = 0; mi < merged.length && mi < perFling; mi++) cands.push(merged[mi]);
            } else {
              const trimmed = [];
              for (let mi = 0; mi < cands.length && mi < perFling; mi++) trimmed.push(cands[mi]);
              cands = trimmed;
            }
            for (let k = 0; k < cands.length; k++) {
              const fz = cands[k];
              const flingBoard = sampleRangeVal(
                { Min: dProps.TossDistanceMin ?? 180, Max: dProps.TossDistanceMax ?? 200 },
                190
              );
              const dstX = clamp(
                fz.x - flingBoard * BOARD_TO_PX + k * (tailStaggerPx * 0.45),
                LAWN_X + 1.25 * CELL_W,
                LAWN_X + 6.8 * CELL_W
              );
              const startRowVal = typeof fz.visualRow === "number" ? fz.visualRow : fz.row;
              const targetRowVal = Math.floor(Math.random() * ROWS);
              const stegoApexBu = Math.max(80, Number(dProps.TossHeight ?? 130));
              const stegoDur = Math.max(0.3, Number(dProps.TossTime ?? 0.5));
              fz._gsActive = false;
              fz.eating = false;
              fz.launchArc = makeTosserLaunchArc(fz.x, dstX, 22.0, 0.0, stegoApexBu, stegoDur, startRowVal, targetRowVal);
            }
          }
          dn.acted = true;
          dn._actionsUsed++;
          dn._actionCd = 1.5;
        }
        if (dn.phaseElapsed >= fullSec) {
          releaseStegoTailGrabbed(dn);
          dn.phase = dn._actionsUsed >= maxTosses ? "exit" : "tail_idle";
          if (dn.phase === "exit") {
            dn._exitFromHead = false;
            dn._exiting = true;
          }
          dn.phaseElapsed = 0;
        }
      } else if (dn.phase === "tail_idle") {
        dn.m_isHead = false;
        dn.clip = dn.charmed ? "tail_idle_charmed" : "tail_idle";
        if (dn._actionCd <= 0 && dn._actionsUsed < maxTosses) {
          if (dn.charmed) {
            const hasCharmTarget = sim.zombies.some((z) => {
              if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.isGeneralActor || z.isZombossMech) return false;
              const dRow = Math.abs(Math.round(z.visualRow ?? z.row) - dn.row);
              const gx = (z.x - LAWN_X) / CELL_W;
              return dRow <= Math.max(1, Number(dProps.TailDamageRadius ?? 1)) && gx >= 5.5 && gx <= 8.5;
            });
            if (hasCharmTarget) {
              dn._stepFired = false;
              dn.phase = "tail_action";
              dn.phaseElapsed = 0;
            }
          } else {
            const rawTailCands = sim.zombies.filter((z) => {
              if (!isEligibleLaneZombie(z)) return false;
              const gx = (z.x - LAWN_X) / CELL_W;
              return gx >= rangeStart - 0.25 && gx <= rangeEnd + 0.35;
            }).sort((a, b) => a.x - b.x);
            const tailCands = [];
            for (let ti = 0; ti < rawTailCands.length && ti < perFling; ti++) tailCands.push(rawTailCands[ti]);
            if (tailCands.length > 0) {
              dn._grabbedTailZombies = tailCands;
              for (let k = 0; k < tailCands.length; k++) {
                if (dn.charmed || typeof tailCands[k].canInteractWithDino !== "function" || tailCands[k].canInteractWithDino()) {
                  tailCands[k]._stegoGrabbedBy = dn;
                  tailCands[k].eating = false;
                  tailCands[k]._gsActive = false;
                }
              }
              dn._stepFired = false;
              dn.phase = "tail_action";
              dn.phaseElapsed = 0;
            }
          }
        }
      } else {
        releaseStegoTailGrabbed(dn);
        if (dn._exitFromHead) {
          dn.clip = dn.charmed ? "exit_charmed" : "head_exit";
          if (dn.phaseElapsed >= (125.0 / 30.0)) {
            sim.activeDinos.splice(i, 1);
          }
        } else {
          dn.clip = dn.charmed ? "tail_exit_charmed" : "tail_exit";
          if (dn.phaseElapsed >= (160.0 / 30.0)) {
            sim.activeDinos.splice(i, 1);
          }
        }
      }
      continue;
    }

    // ==================== 2. T. REX (DinosaurTyrannosaurus — libPVZ2.so + OBB DinoTyrannosaurus) ====================
    // OBB: ArtCenter={90,135}, AttackRect={0,0,800,95}, EatRect={0,0,64,95}, ActivationGridX=7,
    // EatCooldown=1, EatGridX=6.5, MaxZombiesToEat=5, MaxTimesToRoar=2, RoarDelay=5, Cooldown=10,
    // Timeout=30, ExitSpeedup=2, UnaffectedZombies=[].
    if (cCls === "DinosaurTyrannosaurus") {
      const maxRoars = Math.max(1, Number(dProps.MaxTimesToRoar ?? 2));
      const maxEats = Math.max(1, Number(dProps.MaxZombiesToEat ?? 5));
      const maxUses = dn.charmed ? maxEats : maxRoars;
      // DinosaurTyrannosaurus.cpp: EatGridX is int32 (6 from 6.5), EatRect={mX:0, mWidth:64} covers [col 6.0 .. 7.0]
      const eatColStart = Math.trunc(Number(dProps.EatGridX ?? 6));
      const eatWidthCols = Math.max(1.0, Number((dProps.EatRect && dProps.EatRect.mWidth) ?? 64) / 64.0);
      dn.x = Number(dn._dinoBaseX ?? dn.homeX ?? dn.x);
      dn.homeX = dn.x;

      if (shouldTimeoutExit || (dn._actionsUsed >= maxUses && dn.phase === "idle")) {
        dn.phase = "exit";
        dn.phaseElapsed = 0;
        dn._exiting = true;
      }

      if (dn.phase === "charm_activate") {
        dn.clip = "charmed_activate";
        if (dn.phaseElapsed >= (45.0 / 30.0)) {
          dn.phase = "idle";
          dn.phaseElapsed = 0;
          dn._idleSeqIdx = 0;
          dn.clip = dn.charmed ? "idle_charmed" : "idle";
        }
      } else if (dn.phase === "enter") {
        dn.clip = "enter";
        // PAM_v44 enter (51f): use_action footstep tremors at frames 0,4,8,12,16,20,24,28 + landing slam at f39!
        const prevF = prevPhaseElapsed * 30.0;
        const curF = dn.phaseElapsed * 30.0;
        const footFrames = [0, 4, 8, 12, 16, 20, 24, 28];
        for (let fi = 0; fi < footFrames.length; fi++) {
          const ff = footFrames[fi];
          if ((ff === 0 && prevPhaseElapsed === 0) || (ff > prevF && ff <= curF)) {
            sim.boardShakeTimer = Math.max(sim.boardShakeTimer || 0, 0.065);
            sim.boardShakeMag = Math.max(sim.boardShakeMag || 0, 1.4 + fi * 0.22);
          }
        }
        if (39 > prevF && 39 <= curF) {
          sim.boardShakeTimer = Math.max(sim.boardShakeTimer || 0, 0.16);
          sim.boardShakeMag = Math.max(sim.boardShakeMag || 0, 4.0);
        }
        if (dn.phaseElapsed >= (51.0 / 30.0)) {
          dn.phase = "idle";
          dn.phaseElapsed = 0;
          dn._idleSeqIdx = 0;
          dn.clip = dn.charmed ? "idle_charmed" : "idle";
          dn._roarActivated = false;
          dn._roarDelayRem = Math.max(0.5, Number(dProps.RoarDelay ?? 5.0));
        }
      } else if (dn.phase === "action") {
        dn.clip = dn.charmed ? "eat_charmed" : "roar";
        const evtSec = dn.charmed ? (13.0 / 30.0) : (18.0 / 30.0);
        const fullSec = dn.charmed ? (40.0 / 30.0) : (45.0 / 30.0);
        if (!dn._stepFired && dn.phaseElapsed >= evtSec) {
          dn._stepFired = true;
          if (dn.charmed) {
            const remEats = Math.max(1, maxEats - dn._actionsUsed);
            const eatVictims = sim.zombies
              .filter((z) => {
                if (!isEligibleLaneZombie(z, true)) return false;
                const gx = (z.x - LAWN_X) / CELL_W;
                return gx >= eatColStart - 0.15 && gx <= eatColStart + eatWidthCols + 0.25;
              })
              .sort((a, b) => a.x - b.x)
              .slice(0, remEats);
            if (eatVictims.length > 0) {
              for (let evi = 0; evi < eatVictims.length; evi++) {
                const evZ = eatVictims[evi];
                sim._dropZombieLootAndScoreOnce(evZ);
                const ezIdx = sim.zombies.indexOf(evZ);
                if (ezIdx !== -1) sim.zombies.splice(ezIdx, 1);
                dn._actionsUsed++;
              }
              dn.acted = true;
              dn._actionCd = Math.max(0.5, Number(dProps.EatCooldown ?? 1.0));
            }
          } else {
            sim.boardShakeTimer = Math.max(sim.boardShakeTimer || 0, 0.28);
            sim.boardShakeMag = Math.max(sim.boardShakeMag || 0, 3.8);
            // DinosaurTyrannosaurus sub_10e1d14 (0x10e1d14): sub_c40cc0(zombie, 42, 0, dur, 0.0f) -> Condition 42 ("terrified", 5.0x sprint)
            const boostDur = Math.max(5.0, Number(dProps.Cooldown ?? 10.0));
            let roaredAny = false;
            for (let zi = 0; zi < sim.zombies.length; zi++) {
              const oz = sim.zombies[zi];
              if (!isEligibleLaneZombie(oz, true, false)) continue;
              if ((oz.chillTimer || 0) <= 0 && (oz.freezeTimer || 0) <= 0 && (oz.butterTimer || 0) <= 0 && (oz.stunTimer || 0) <= 0) {
                oz.terrifiedTimer = Math.max(oz.terrifiedTimer || 0, boostDur);
                if (typeof sim._applyZombieCondition === "function") {
                  sim._applyZombieCondition(oz, "terrified", boostDur);
                }
                roaredAny = true;
              }
            }
            dn.acted = dn.acted || roaredAny;
            dn._actionsUsed++;
            dn._actionCd = Math.max(4.0, Number(dProps.Cooldown ?? 10.0));
          }
        }
        if (dn.phaseElapsed >= fullSec) {
          dn._targetZombie = null;
          dn.phase = dn._actionsUsed >= maxUses ? "exit" : "idle";
          if (dn.phase === "exit") dn._exiting = true;
          dn.phaseElapsed = 0;
          dn._idleSeqIdx = 0;
          if (dn.phase === "idle") dn.clip = dn.charmed ? "idle_charmed" : "idle";
        }
      } else if (dn.phase === "idle") {
        if (dn.charmed) {
          advanceDinoIdleSeq(dn, ["idle_charmed", "idle_charmed2", "idle_charmed3"], [30, 30, 59], 0);
        } else {
          advanceDinoIdleSeq(dn, ["idle", "idle2", "idle3"], [29, 29, 60], 0);
        }
        if (dn._actionCd <= 0 && dn._actionsUsed < maxUses) {
          if (dn.charmed) {
            const eatCand = sim.zombies
              .filter((z) => {
                if (!isEligibleLaneZombie(z, true)) return false;
                const gx = (z.x - LAWN_X) / CELL_W;
                return gx >= eatColStart - 0.15 && gx <= eatColStart + eatWidthCols + 0.25;
              })
              .sort((a, b) => a.x - b.x)[0];
            if (eatCand) {
              dn._targetZombie = eatCand;
              dn._stepFired = false;
              dn.phase = "action";
              dn.phaseElapsed = 0;
            }
          } else {
            const anyLaneZombieNow = sim.zombies.some(
              (z) => isEligibleLaneZombie(z, true) && (z.x - LAWN_X) / CELL_W <= 8.8
            );
            if (!anyLaneZombieNow) {
              dn._roarActivated = false;
              dn._roarDelayRem = Math.max(0.5, Number(dProps.RoarDelay ?? 5.0));
            } else {
              const hasActivatedZ = sim.zombies.some(
                (z) => isEligibleLaneZombie(z, true) && (z.x - LAWN_X) / CELL_W <= Math.trunc(actGridX) + 0.5
              );
              if (hasActivatedZ) dn._roarActivated = true;
              if (dn._roarActivated && typeof dn._roarDelayRem === "number" && dn._roarDelayRem > 0) {
                dn._roarDelayRem = Math.max(0, dn._roarDelayRem - dt);
              }
              if (dn._roarActivated && (!dn._roarDelayRem || dn._roarDelayRem <= 0)) {
                dn._stepFired = false;
                dn._roarActivated = false;
                dn._roarDelayRem = Math.max(0.5, Number(dProps.RoarDelay ?? 5.0));
                dn.phase = "action";
                dn.phaseElapsed = 0;
              }
            }
          }
        }
      } else {
        dn.clip = dn.charmed ? "exit_charmed" : "exit";
        if (dn.phaseElapsed >= (23.0 / 30.0)) {
          sim.activeDinos.splice(i, 1);
        }
      }
      continue;
    }

    // ==================== 5. ANKYLOSAURUS (DinosaurAnkylosaurus — libPVZ2.so + OBB DinoAnkylo) ====================
    // OBB: Speed=0.5, ArtCenter={135,148}, AttackRect={15,0,20,60}, AttackRangeMinX=3, ActivationGridX=7.5,
    // PauseBetweenAttacks=8, MaxZombiesToFling=2 (per tail strike!), MaxGridDistanceToFling=3, Timeout=30, ExitSpeedup=4.
    const maxFlingsPerStrike = Math.max(1, Number(dProps.MaxZombiesToFling ?? 2));
    const minRangeCol = Number(dProps.AttackRangeMinX ?? 3.0);
    const maxRangeCol = clamp(actGridX + 0.55, 7.2, 8.35);
    const maxGridDist = Math.max(1, Number(dProps.MaxGridDistanceToFling ?? 3));
    dn.x = Number(dn._dinoBaseX ?? dn.homeX ?? dn.x);
    dn.homeX = dn.x;

    if (shouldTimeoutExit) {
      dn.phase = "exit";
      dn.phaseElapsed = 0;
      dn._exiting = true;
    }

    if (dn.phase === "charm_activate") {
      dn.clip = "idle_1_charmed_activate";
      if (dn.phaseElapsed >= (39.0 / 30.0)) {
        dn.phase = "idle";
        dn.phaseElapsed = 0;
        dn._idleSeqIdx = 0;
      }
    } else if (dn.phase === "enter") {
      dn.clip = "enter";
      if (dn.phaseElapsed >= (84.0 / 30.0)) {
        dn.phase = "idle";
        dn.phaseElapsed = 0;
        dn._idleSeqIdx = 0;
        dn.clip = dn.charmed ? "idle_1_charmed" : "idle_1";
      }
    } else if (dn.phase === "action") {
      dn.clip = dn.charmed ? "attack_charmed" : "attack";
      const evtSec = dn.charmed ? (58.0 / 30.0) : (57.0 / 30.0);
      const fullSec = dn.charmed ? (121.0 / 30.0) : (101.0 / 30.0);
      if (!dn._stepFired && dn.phaseElapsed >= evtSec) {
        dn._stepFired = true;
        sim.boardShakeTimer = Math.max(sim.boardShakeTimer || 0, 0.16);
        sim.boardShakeMag = Math.max(sim.boardShakeMag || 0, 3.2);
        if (dn.charmed) {
          const laneTargets = sim.zombies.filter(
            (z) => isEligibleLaneZombie(z, true) && (z.x - LAWN_X) / CELL_W >= minRangeCol - 0.5 && (z.x - LAWN_X) / CELL_W <= 8.7
          );
          for (let k = 0; k < laneTargets.length; k++) {
            const kz = laneTargets[k];
            kz._gsActive = false;
            kz.eating = false;
            kz.launchArc = {
              startX: kz.x,
              endX: kz.x + 500 * BOARD_TO_PX,
              apexPx: 64,
              elapsed: 0,
              dur: 0.45,
              parabolic: true,
              dinoOffscreenKill: true,
            };
          }
        } else {
          const flingCands = sim.zombies
            .filter((z) => isEligibleLaneZombie(z) && (z.x - LAWN_X) / CELL_W >= minRangeCol - 0.25 && (z.x - LAWN_X) / CELL_W <= maxRangeCol + 0.35)
            .sort((a, b) => a.x - b.x)
            .slice(0, maxFlingsPerStrike);
          for (let k = 0; k < flingCands.length; k++) {
            const fz = flingCands[k];
            const startColVal = Math.floor((fz.x - LAWN_X) / CELL_W);
            const minSlideCol = Math.max(2, startColVal - maxGridDist);
            fz._gsActive = false;
            fz.eating = false;
            fz._ankyloSlide = {
              startCol: startColVal,
              remPx: maxGridDist * CELL_W,
              minX: LAWN_X + (minSlideCol + 0.5) * CELL_W,
              speedPx: 560,
              pushedChain: k > 0,
            };
          }
        }
        dn.acted = true;
        dn._actionsUsed++;
        dn._actionCd = Math.max(2.5, Number(dProps.PauseBetweenAttacks ?? 8.0));
      }
      if (dn.phaseElapsed >= fullSec) {
        dn.phase = (dn._forceExit || dn.elapsed >= totalDur) ? "exit" : "idle";
        if (dn.phase === "exit") dn._exiting = true;
        dn.phaseElapsed = 0;
        dn._idleSeqIdx = 0;
        if (dn.phase === "idle") dn.clip = dn.charmed ? "idle_1_charmed" : "idle_1";
      }
    } else if (dn.phase === "idle") {
      if (dn.charmed) {
        dn.clip = "idle_1_charmed";
      } else {
        advanceDinoIdleSeq(dn, ["idle_1", "idle_2", "idle_"], [87, 69, 69], 0);
      }
      if (dn._actionCd <= 0) {
        const hasCand = sim.zombies.some((z) => {
          if (!isEligibleLaneZombie(z, dn.charmed, false)) return false;
          const gx = (z.x - LAWN_X) / CELL_W;
          return dn.charmed ? (gx >= minRangeCol - 0.3 && gx <= 8.6) : (gx >= minRangeCol - 0.15 && gx <= maxRangeCol + 0.2);
        });
        if (hasCand) {
          dn._stepFired = false;
          dn.phase = "action";
          dn.phaseElapsed = 0;
        }
      }
    } else {
      dn.clip = "exit";
      const exitDur = (106.0 / 30.0) / Math.max(1.0, Number(dProps.ExitSpeedup || 4.0) * 0.5);
      if (dn.phaseElapsed >= exitDur) {
        sim.activeDinos.splice(i, 1);
      }
    }
  }
}
