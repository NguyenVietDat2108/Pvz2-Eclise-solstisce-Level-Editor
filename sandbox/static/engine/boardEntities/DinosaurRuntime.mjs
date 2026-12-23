/**
 * DinosaurRuntime.mjs
 * Runtime side of the dinosaurs: street-preview dinos, stepping of the Dinosaur* class modules (which run their own
 * state machines), and the contiguous plant-chain push.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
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
    if (!(fallbackDmg > 0)) return false;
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
  return pushContiguousPlantChain(sim, row, startCol, -1, pusherZombie, 0); // sub_9e8794 moves all or nothing
}

// a Stegosaurus taken off the lawn lets its tail zombies go (DinosaurStegosaurus.cppReleaseTail)
export function releaseStegoTailGrabbed(dn) {
  dn?.cppReleaseTail?.();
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

// every dinosaur runs its own state machine (class modules, cppStepDinosaur); false = destroyed
export function stepDinos(sim, dt) {
  for (let i = sim.activeDinos.length - 1; i >= 0; i--) {
    const dn = sim.activeDinos[i];
    if (!dn || (typeof dn.cppStepDinosaur === "function" && !dn.cppStepDinosaur(sim, dt))) sim.activeDinos.splice(i, 1);
  }
}
