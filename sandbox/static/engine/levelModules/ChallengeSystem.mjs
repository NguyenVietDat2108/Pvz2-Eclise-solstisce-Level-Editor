/**
 * ChallengeSystem.mjs
 * Challenges, Mold & Minigames — StarChallenge failure/victory checks, mold visual syncing, Beghouled snapshots, and Zomboss/minigame tick.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { getZombieMeta } from "../core/UpdateCaches.mjs";
import { hasCI } from "../core/RtidHelpers.mjs";
import { recordLostPlant } from "../plants/LostPlants.mjs";
import { captureObjectiveLossRecovery } from "../board/BoardOutcome.mjs";

// "No more than N" objectives (sun spent, plants lost, plants at once) hold with N = 0 too: the first one fails the
// level (0xd51774, 0x133c878). An objective the level does not have is null.
export function hasLimit(v) {
  return v !== null && v !== undefined && v !== "" && Number(v) >= 0;
}

// Board's sun spending (0xabae38) reports any sun spent (0x5fe6c8), on whatever: StarChallengeSunUsed (0xd51774) adds it
// up, and StarChallengeSpendSunHoldout (0x119145c) starts its wait again
export function spendSun(sim, amount) {
  const n = Number(amount) || 0;
  sim.sun -= n;
  if (!(n > 0)) return;
  sim.sunUsedTotal = (sim.sunUsedTotal || 0) + n;
  if (!sim.sunHoldoutAchieved) sim.sunHoldoutTimer = 0;
  const max = ((sim.state && sim.state.challenges) || {}).maxSunUsed;
  if (hasLimit(max) && sim.sunUsedTotal > max) {
    triggerObjectiveFail(sim, "OBJECTIVE\nFAILED!", `Spend no more than ${max} sun!`);
  }
}

// DefeatZombiesOfType without a TypesToKill counts every zombie (the class default is an empty excludelist)
export function countDefeatedForFilter(sim, typesFilter) {
  if (!typesFilter) typesFilter = { ListType: "excludelist", List: [] };
  if (typeof typesFilter === "string") {
    return Number((sim.defeatedByType && sim.defeatedByType[typesFilter.toLowerCase()]) || 0);
  }
  const list = Array.isArray(typesFilter)
    ? typesFilter
    : (Array.isArray(typesFilter.List) ? typesFilter.List : []);
  const listType = (typesFilter && typeof typesFilter.ListType === "string")
    ? typesFilter.ListType.toLowerCase()
    : "includelist";
  if (listType === "includelist") {
    let sum = 0;
    const seen = new Set();
    for (const rawName of list) {
      const k = String(rawName || "").toLowerCase();
      if (!k || seen.has(k)) continue;
      seen.add(k);
      sum += Number((sim.defeatedByType && sim.defeatedByType[k]) || 0);
    }
    return sum;
  }
  let total = 0;
  const excl = new Set(list.map((x) => String(x || "").toLowerCase()));
  for (const [k, v] of Object.entries(sim.defeatedTypeNames || {})) {
    if (!excl.has(k.toLowerCase())) total += Number(v || 0);
  }
  return total;
}

export function resolveDestroyGridCount(sim, targetGridType) {
  const raw = String(targetGridType || "");
  const rtid = raw.match(/^RTID\(([^@)]+)@/i);
  const key = (rtid ? rtid[1] : raw).toLowerCase();
  if (!key) return 0;
  // StarChallengeDestroyGridItems (0x91e558) counts every destroyed grid item whose type name contains GridItemType
  let direct = 0;
  for (const [k, v] of Object.entries(sim.destroyedGridByType || {})) if (k.includes(key)) direct += Number(v || 0);
  if (direct > 0) return direct;

  // Check OBB source objects for trap-coupled plant-count objectives (GridItemProjectileTrapProps -> SnapPeaMedusaProjectileProps)
  const srcObjs = sim.state && sim.state.source && sim.state.source.objects;
  if (Array.isArray(srcObjs)) {
    let hasPlantTriggeredTrap = false;
    let hasTargetGridPlaced = (sim.gridItems || []).some((g) => String(g.id || "").toLowerCase() === key);
    if (!hasTargetGridPlaced && sim.state && sim.state.lawn && Array.isArray(sim.state.lawn.gridItems)) {
      hasTargetGridPlaced = sim.state.lawn.gridItems.some((g) => String(g.id || "").toLowerCase() === key);
    }
    for (const obj of srcObjs) {
      if (!obj || !obj.objdata) continue;
      if (obj.objclass === "GridItemProjectileTrapProps" && hasCI(obj.objdata.TriggeringEntityTypes, "plant")) {
        hasPlantTriggeredTrap = true;
      }
    }
    if (hasPlantTriggeredTrap && !hasTargetGridPlaced) {
      return (sim.plants || []).filter((p) => p && p.instantFuse <= 0).length;
    }
  }
  return direct;
}

export function triggerObjectiveFail(sim, headline, detailReason, focusPoint = null) {
  if (sim.outcome || sim.endLevelBag) return; // once the reward is thrown the level is already won
  sim._objectiveLossRecovery = captureObjectiveLossRecovery(sim);
  sim.challengeFailedReason = detailReason || headline || "Objective failed!";
  sim.loseZombie = null;
  sim.loseElapsed = 0;
  sim.failFocusPoint = focusPoint || null;
  sim._playSfx("Play_UI_Game_Objective_Fail");
  sim.outcome = "lose";
  sim._showBanner(sim.challengeFailedReason, "lose", 999.0);
  if (sim.hooks && sim.hooks.onHudUpdate) sim.hooks.onHudUpdate();
}

// Plant deaths are counted in this one place. libPVZ2's die path (0x1273244) sends 0x126b934 for every plant still on
// the board, however it died (eaten, crushed, exploded, expired, shovelled). StarChallengePlantsLost (0x133c878) counts
// each one, except plants whose CountsToPlantLoss is false (libSnowie sub_82590) and during Last Stand preparation.
// Removals that are not a death (Imitater morph, sprout germination, planting over, editor eraser) set p._notALoss.
export function stepPlantLosses(sim) {
  if (typeof sim._h2_restoreCrushCappedPlants === "function") sim._h2_restoreCrushCappedPlants();
  const now = new Set(sim.plants);
  const prev = sim._lossPrevPlants;
  sim._lossPrevPlants = now;
  const grids = sim.destroyedGridByType || (sim.destroyedGridByType = {});
  const prevPads = sim._lossPrevPads || 0;
  sim._lossPrevPads = grids.lilypad || 0;
  const events=Array.isArray(sim._nativePlantRemovalEvents)?sim._nativePlantRemovalEvents.splice(0):[];
  if (sim.battlePhase !== "playing" || sim.isBeghouled || sim.endLevelBag) return;
  const actualGridPads=grids.lilypad||0;
  const explicit=new Set(events.map(e=>e.plant));
  for(const event of events) {
    const p=event.plant;
    if(!p||!event.countLoss||p._notALoss)continue;
    if(event.graveyard)recordLostPlant(sim,p);
    onPlantLost(sim,p);
    if(p.isPad)grids.lilypad=(grids.lilypad||0)+1;
  }
  if (!prev) {sim._lossPrevPads=grids.lilypad||0;return;}
  // In the game a planted Lily Pad is a grid item (0xdecfa0): losing one is a lost plant (0xdecc1c) and a destroyed
  // "lilypad" grid item. Here planted pads stay plants, and only the level's own pads are grid items.
  for (let n = actualGridPads - prevPads; n > 0; n--) loseOnePlant(sim, null);
  for (const p of prev) {
    if (p && !now.has(p) && !p._notALoss && !explicit.has(p)) {
      recordLostPlant(sim, p);
      onPlantLost(sim, p);
      if (p.isPad) grids.lilypad = (grids.lilypad || 0) + 1;
    }
  }
  sim._lossPrevPads = grids.lilypad || 0;
  // A sheeped plant moved out of the zapped cell (minecart, rising gravestone, ...) is not restored when the Wizard's
  // sheep is undone: it is a lost plant from then on (user-confirmed 2026-12-26 for the minecart; the move itself is the
  // same in sub_12a679c), and its death later is not counted a second time.
  for (const p of sim.plants) {
    if (!p || !p._sheepLost || p._lossCounted) continue;
    p._lossCounted = true;
    const ep = p.extraProps || {};
    if (ep.CountsToPlantLoss !== false && ep.countsToPlantLoss !== false) loseOnePlant(sim, null);
  }
}

// STARCHALLENGE_PLANTS_LOST(_SINGLE)
export function plantsLostText(max) {
  return `Don't lose more than ${max} plant${Number(max) === 1 ? "" : "s"}`;
}

function onPlantLost(sim, p) {
  const { CELL_W, CELL_H, LAWN_X, LAWN_Y } = syncSharedViewport();
  const ch = (sim.state && sim.state.challenges) || {};
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const at = { wx: LAWN_X + (p.col + 0.5) * CELL_W, wy: LAWN_Y + (effRow + 0.52) * CELL_H };

  // ProtectThePlant (0x827850 -> 0x8276d4): fails as soon as the protected plants left are fewer than MustProtectCount,
  // or on any loss when MustProtectCount is 0
  if (p.endangered) {
    const need = Number(ch.protectPlantCount || 0);
    const offLawn = ((sim.state && sim.state.offLawnProtectedPlants) || []).length;
    const alive = sim.plants.filter((q) => q && q.endangered && q.hp > 0).length + offLawn;
    if (need <= 0 || alive < need) {
      triggerObjectiveFail(sim, "THE ZOMBIES\nATE YOUR\nPLANT!", "Protect the endangered plants", at);
    }
  }

  const ep = p.extraProps || {};
  if (p._lossCounted || ep.CountsToPlantLoss === false || ep.countsToPlantLoss === false) return;
  loseOnePlant(sim, at);
}

function loseOnePlant(sim, at) {
  const max = ((sim.state && sim.state.challenges) || {}).maxPlantsLost;
  sim.plantsLostCount = (sim.plantsLostCount || 0) + 1;
  if (hasLimit(max) && sim.plantsLostCount > max) {
    triggerObjectiveFail(sim, "TOO MANY\nPLANTS LOST!", plantsLostText(max), at);
  }
}

// StarChallengeKillZombiesInTime (0x114c060): each frame the kills older than Time stop counting
export function stepKillInTime(sim, ch) {
  if (!(ch.killCount > 0) || sim.killInTimeAchieved || !Array.isArray(sim.recentKillTimestamps)) return;
  const winSec = Number(ch.killTime || 10);
  sim.recentKillTimestamps = sim.recentKillTimestamps.filter((t) => sim.time - t <= winSec);
}

// {TIME} of "[STARCHALLENGE_SURVIVE_LEVEL_TIME]" (0x9a4930): whole minutes as "%d", otherwise with one decimal
export function levelTimerMinutes(seconds) {
  const s = Number(seconds) || 0;
  return Math.trunc(s) % 60 === 0 ? String(Math.trunc(s / 60)) : (s / 60).toFixed(1);
}

// A challenge reached in the middle of a level plays its success sound once (0x789668: state running -> success):
// SunProduced, SpendSunHoldout, KillZombiesInTime, DestroyGridItems, ApplyZombieConditions, and at victory the flowers
// that were never trampled.
export function stepObjectiveSuccess(sim, ch) {
  if (sim.outcome === "lose") return;
  if (!sim._objectiveDone) sim._objectiveDone = new Set();
  const done = sim._objectiveDone;
  const mark = (key, reached) => {
    if (!reached || done.has(key)) return;
    done.add(key);
    sim._playSfx("Play_UI_Game_Objective_Success_Flower");
  };
  mark("sunProduced", ch.sunProduced > 0 && (sim.sunProducedTotal || 0) >= ch.sunProduced);
  mark("sunHoldout", ch.sunHoldoutSeconds > 0 && sim.sunHoldoutAchieved);
  mark("killInTime", ch.killCount > 0 && sim.killInTimeAchieved);
  mark("destroyGrid", !!ch.destroyGridType && ch.destroyGridCount > 0 && resolveDestroyGridCount(sim, ch.destroyGridType) >= ch.destroyGridCount);
  mark("conditions", ch.zombieConditionsCount > 0 && (sim.zombieConditionsApplied || 0) >= ch.zombieConditionsCount);
  mark("flowers", Number(ch.zombieDistance || 0) > 0 && !!sim.endLevelBag && !sim.flowerTrampled);
  // MoldColonyChallenge (0x131e4a0) plays its own looping sound with its win clip; leaving the level silences it
  if (sim.endLevelBag && !done.has("mold") && (sim.mold || []).some((r) => r && r.some(Boolean))) {
    done.add("mold");
    sim._playSfx("Play_UI_Game_Objective_Success_Mold_LP");
  }
}

// StarChallengeSimultaneousPlants (0x8a19a8): planting is blocked at the limit; going over it (an Imitater turning
// into a plant) fails the level
export function stepSimultaneousPlants(sim, ch) {
  if (!hasLimit(ch.maxSimultaneousPlants) || sim.battlePhase !== "playing" || !sim._countSimultaneousPlantsForChallenge) return;
  if (sim._countSimultaneousPlantsForChallenge() > ch.maxSimultaneousPlants) {
    triggerObjectiveFail(sim, "TOO MANY\nPLANTS!", `Never have more than ${ch.maxSimultaneousPlants} plants`);
  }
}

export function conditionChallengeProps(sim) {
  const objs = sim.state && sim.state.source && sim.state.source.objects;
  const obj = Array.isArray(objs) ? objs.find((o) => o && o.objclass === "ApplyZombieConditionsChallengeProps") : null;
  return (obj && obj.objdata) || {};
}

const CONDITION_ACTIVE = {
  stalled: (z) => (z.stallTimer || 0) > 0,
  poisoned: (z) => (z.poisonTimer || 0) > 0 || (z._poisonRem || 0) > 0,
};

export function zombieHasCondition(z, cond) {
  return CONDITION_ACTIVE[cond] ? CONDITION_ACTIVE[cond](z) : (z[`${cond}Timer`] || 0) > 0;
}

// ApplyZombieConditions (0x10ed7dc): counts each time one of ConditionToInflict starts on a zombie. The engine's apply
// (0xc43614) reports a condition only when it was not already active, so this watches for that change. Ash and electric
// deaths are counted by the kill bookkeeping when the level includes them.
export function stepZombieConditionCount(sim, ch) {
  if (!(ch.zombieConditionsCount > 0) || sim.battlePhase !== "playing") return;
  const wanted = (conditionChallengeProps(sim).ConditionToInflict || []).map((c) => String(c).toLowerCase());
  for (const z of sim.zombies) {
    if (!z) continue;
    for (const cond of wanted) {
      const active = zombieHasCondition(z, cond);
      const key = `_challengeCond_${cond}`;
      if (active && !z[key]) sim.zombieConditionsApplied = (sim.zombieConditionsApplied || 0) + 1;
      z[key] = active;
    }
  }
}

// StarChallengeZombieDistance (0xd30250): a zombie of the zombie team tramples the flowers when it is within 2.5 board
// units of the line. A line through the middle of a column is held by a plant standing there.
export function zombieAtFlowerLine(sim, z, fl) {
  const { BOARD_TO_PX, CELL_W, LAWN_X } = syncSharedViewport();
  if (Math.abs(z.x - (LAWN_X + fl * CELL_W)) > 2.5 * BOARD_TO_PX) return false;
  return !(fl % 1 !== 0 && (sim.plants || []).some((pl) => pl && pl.hp > 0 && pl.col === Math.floor(fl) && pl.row === z.row));
}

export function stepObjectiveVisualStates(sim, dt, ch) {
  if (sim._stepCustomObjectives) sim._stepCustomObjectives(dt); // CustomObjectives.mjs
  const { BOARD_TO_PX, CELL_W, LAWN_X } = syncSharedViewport();
  // 1. StarChallengeZombieDistance 7-clip state machine (idle, zombies->zombies_idle, fail->fail_idle, win->win_idle)
  const flD = Number((ch && ch.zombieDistance) || 0);
  if (flD > 0) {
    const flX = LAWN_X + flD * CELL_W;
    const warnDistPx = 64.0 * BOARD_TO_PX; // warning state while 0 <= zombie - line < 64 board units
    const curSt = sim._flowerLineState || "idle";
    sim._flowerStateElapsed = (sim._flowerStateElapsed || 0) + dt;
    // the idle clip of each state starts when its one-shot clip ends (onAnimStopped, 0xd3122c); the PAM's clips are
    // 54, 50 and 61 frames at 30 fps
    const clipSeconds = { zombies: 54 / 30, fail: 50 / 30, win: 61 / 30 };
    const isWon = sim.outcome === "win" || Boolean(sim.endLevelBag);
    if (sim.flowerTrampled) {
      if (curSt !== "fail" && curSt !== "fail_idle") {
        sim._flowerLineState = "fail";
        sim._flowerStateElapsed = 0;
      } else if (curSt === "fail" && sim._flowerStateElapsed >= clipSeconds.fail) {
        sim._flowerLineState = "fail_idle";
      }
    } else if (isWon) {
      if (curSt !== "win" && curSt !== "win_idle") {
        sim._flowerLineState = "win";
        sim._flowerStateElapsed = 0;
      } else if (curSt === "win" && sim._flowerStateElapsed >= clipSeconds.win) {
        sim._flowerLineState = "win_idle";
      }
    } else {
      const zNear = Array.isArray(sim.zombies) && sim.zombies.some((z) =>
        z && z.hp > 0 && !z.bleedingOut && !z.mowedDown && !z.hypnotized &&
        !z.flying && !z.isSpawnedFlying && z.x >= flX && z.x < flX + warnDistPx
      );
      if (zNear) {
        if (curSt === "idle") {
          sim._flowerLineState = "zombies";
          sim._flowerStateElapsed = 0;
          sim._playSfx("Play_UI_Game_Objective_Flash");
        } else if (curSt === "zombies" && sim._flowerStateElapsed >= clipSeconds.zombies) {
          sim._flowerLineState = "zombies_idle";
        }
      } else if (curSt === "zombies" || curSt === "zombies_idle") {
        sim._flowerLineState = "idle";
        sim._flowerStateElapsed = 0;
      }
    }
  }

  // 2. ProtectThePlantChallengeModule endangered plant danger pulse & alert SFX
  const protList = Array.isArray(ch && ch.protectPlants) ? ch.protectPlants : [];
  let dangerNow = false;
  const dangerCells = new Set();
  if (Array.isArray(sim.zombies)) {
    for (let zi = 0; zi < sim.zombies.length; zi++) {
      const z = sim.zombies[zi];
      if (!z || z.hp <= 0 || z.bleedingOut || z.hypnotized) continue;
      const zCol = Math.floor((z.x - LAWN_X) / CELL_W);
      if (z.eating && z.eatTargetPlant && typeof sim._h5_isPlantEndangered === "function" && sim._h5_isPlantEndangered(z.eatTargetPlant)) {
        dangerNow = true;
        dangerCells.add(`${z.eatTargetPlant.col}:${z.eatTargetPlant.row}`);
      } else {
        for (let pi = 0; pi < protList.length; pi++) {
          const pr = protList[pi];
          const pc = Number(pr.col ?? pr.GridX ?? -1);
          const prow = Number(pr.row ?? pr.GridY ?? -1);
          if (prow === z.row && Math.abs(zCol - pc) <= 0 && z.eating) {
            dangerNow = true;
            dangerCells.add(`${pc}:${prow}`);
          }
        }
      }
    }
  }
  sim._endangeredUnderAttack = dangerNow;
  sim._endangeredDangerCells = dangerCells;
  if (typeof syncMoldVisualState === "function") {
    syncMoldVisualState(sim);
  }
  if (dangerNow && (sim._objFlashCooldown || 0) <= 0) {
    sim._objFlashCooldown = 1.25;
    sim._playSfx("Play_UI_Game_Objective_Flash");
  }
}

export function syncMoldVisualState(sim) {
  const { CELL_H, CELL_W, COLS, LAWN_X, LAWN_Y, ROWS } = syncSharedViewport();
  if (!sim.mold) {
    sim._moldVisualState = 0;
    sim._moldFlattenActive = false;
    return 0;
  }
  const seedIdx = (typeof sim.selectedSeedIdx === "number" && sim.selectedSeedIdx >= 0)
    ? sim.selectedSeedIdx
    : ((typeof sim.selectedSeedIndex === "number" && sim.selectedSeedIndex >= 0) ? sim.selectedSeedIndex : -1);
  const activeBrush = (sim.hooks && typeof sim.hooks.getActiveBrush === "function") ? sim.hooks.getActiveBrush() : null;
  const hasPlantCursorActive = Boolean(
    !sim.paused &&
    !sim.outcome &&
    sim.toolMode !== "shovel" &&
    sim.toolMode !== "pf" &&
    ((seedIdx >= 0 && sim.seedPackets && sim.seedPackets[seedIdx]) ||
      sim.isDraggingSeedPacket ||
      (sim.dragInteraction && (sim.dragInteraction.kind === "seed" || sim.dragInteraction.kind === "seed_packet" || sim.dragInteraction.kind === "conveyor_packet")) ||
      (activeBrush && activeBrush.kind === "plant") ||
      (sim.setupBrush && sim.setupBrush.kind === "plant"))
  );
  let hoverCol = -1;
  let hoverRow = -1;
  if (sim.hoverCell && typeof sim.hoverCell.col === "number" && typeof sim.hoverCell.row === "number") {
    hoverCol = sim.hoverCell.col;
    hoverRow = sim.hoverCell.row;
  } else {
    const mPos = sim.mousePos || null;
    const rawX = typeof sim.mouseWorldX === "number"
      ? sim.mouseWorldX
      : ((mPos && typeof mPos.x === "number" ? mPos.x : (sim.mouseX ?? -9999)) + (sim.cameraX || 0));
    const rawY = typeof sim.mouseWorldY === "number"
      ? sim.mouseWorldY
      : (mPos && typeof mPos.y === "number" ? mPos.y : (sim.mouseY ?? -9999));
    hoverCol = Math.floor((rawX - LAWN_X) / CELL_W);
    hoverRow = Math.floor((rawY - LAWN_Y) / CELL_H);
  }
  const isHoveringMoldWithPlant = Boolean(
    hasPlantCursorActive &&
    hoverRow >= 0 && hoverRow < ROWS &&
    hoverCol >= 0 && hoverCol < COLS &&
    sim.mold[hoverRow] && sim.mold[hoverRow][hoverCol]
  );
  const nowMoldT = Number(sim.animTime || 0);
  const prevMoldState = sim._moldVisualState || 0;
  // the win clip starts when the level is won (the reward is thrown), not when the reward is picked up
  const moldWon = sim.outcome === "win" || Boolean(sim.endLevelBag);
  const nextMoldState = sim._moldChallengeFailed ? 2 : (moldWon ? 3 : (isHoveringMoldWithPlant ? 1 : 0));
  if (nextMoldState !== prevMoldState) {
    sim._moldVisualState = nextMoldState;
    sim._moldStateStartT = nowMoldT;
  }
  sim._moldFlattenActive = (nextMoldState === 1);
  return nextMoldState;
}

export function snapshotBeghouledPlantCells(sim) {
  const { ROWS } = syncSharedViewport();
  const snap = [];
  for (let r = 0; r < ROWS; r++) {
    for (let c = 0; c < 8; c++) {
      if (sim._w6c_getBeghouledBoardPlantAt && sim._w6c_getBeghouledBoardPlantAt(c, r)) {
        snap.push({ col: c, row: r });
      }
    }
  }
  return snap;
}

export function countLiveHostileZombies(sim) {
  let count = 0;
  for (let i = 0; i < (sim.zombies || []).length; i++) {
    const z = sim.zombies[i];
    if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
    if (z.canSurrender || z.isAlliedZomboid || z.isGumObstacle || z.isStatueObstacle) continue;
    const zm = getZombieMeta(sim, z);
    if (zm && zm.props && zm.props.CanSurrender) continue;
    count++;
  }
  return count;
}

export function stepMinigamesAndZomboss(sim, dt, bgCellsBeforeZ) {
  const { CELL_H, CELL_W, COLS, LAWN_X, LAWN_Y, ROWS } = syncSharedViewport();
  if (sim.whackCooldownRem > 0) {
    sim.whackCooldownRem = Math.max(0, sim.whackCooldownRem - dt);
  }
  if (sim.whackSwingAnim) {
    sim.whackSwingAnim.elapsed += dt;
    if (sim.whackSwingAnim.elapsed >= sim.whackSwingAnim.dur) {
      sim.whackSwingAnim = null;
    }
  }

  for (let i = 0; i < (sim.plants || []).length; i++) {
    const p = sim.plants[i];
    if (p && typeof p._w6cDropOffsetY === "number" && p._w6cDropOffsetY !== 0) {
      const stepPx = 560 * dt;
      p._w6cDropOffsetY = Math.abs(p._w6cDropOffsetY) <= stepPx ? 0 : (p._w6cDropOffsetY + Math.sign(-p._w6cDropOffsetY) * stepPx);
    }
  }

  if (sim.outcome) {
    sim.playState = sim.outcome === "win" ? "won" : "lost";
    return;
  }

  // SimpleZombieSpawner / BeghouledZombieSpawner periodic stream (0x128cb34)
  if (sim.simpleZombieSpawner && Array.isArray(sim.simpleZombieSpawner.stages) && sim.simpleZombieSpawner.stages.length > 0) {
    const sp = sim.simpleZombieSpawner;
    const stgIdx = clamp(sp.activeStage || 0, 0, sp.stages.length - 1);
    const stg = sp.stages[stgIdx] || {};
    const types = Array.isArray(stg.Types) ? stg.Types : [];
    if (types.length > 0) {
      sp.timer -= dt;
      if (sp.timer <= 0) {
        const baseDelay = Math.max(0.5, Number(stg.SpawnDelay ?? 2.5));
        sp.timer = baseDelay + sim._w6c_nextRand() * 0.75;
        const liveHostiles = countLiveHostileZombies(sim);
        if (liveHostiles < 14) {
          const pick = types[sim._w6c_randInt(types.length)];
          const zName = String((pick && (pick.ZombieType || pick.TypeName || pick.id)) || "");
          if (zName && sim.zombieMap && sim.zombieMap.has(zName.toLowerCase())) {
            const rowPick = sim._w6c_randInt(ROWS);
            sim.spawnZombie(zName, rowPick, LAWN_X + (COLS + 0.25) * CELL_W, false);
          }
        }
      }
    }
  }

  // Match-3 board module: spawn GridItemCrater where zombie ate/crushed a board plant (0x12867c4), idle hint, and match goal check
  if (sim.isBeghouled) {
    if (sim.beghouledInvalidAnim) {
      sim.beghouledInvalidAnim.elapsed += dt;
      if (sim.beghouledInvalidAnim.elapsed >= sim.beghouledInvalidAnim.dur) {
        sim.beghouledInvalidAnim = null;
      }
    }
    if (Array.isArray(bgCellsBeforeZ) && bgCellsBeforeZ.length > 0) {
      const craterGid = sim._w6c_findCatalogGridIdByClass ? sim._w6c_findCatalogGridIdByClass("GridItemCrater") : "";
      if (craterGid) {
        for (let i = 0; i < bgCellsBeforeZ.length; i++) {
          const cell = bgCellsBeforeZ[i];
          if (!sim._w6c_getBeghouledBoardPlantAt(cell.col, cell.row) && !sim._w6c_isBeghouledCellBlocked(cell.col, cell.row)) {
            sim.spawnGridItem(craterGid, cell.col, cell.row);
          }
        }
      }
    }
    sim.beghouledHintTimer = (sim.beghouledHintTimer || 0) + dt;
    if (sim.beghouledHintTimer >= 7.0 && !sim.beghouledHintCells) {
      sim.beghouledHintCells = sim._w6c_findBeghouledValidMove();
    }
    if (sim.beghouledMatches >= sim.beghouledTargetMatches) {
      sim._w6c_triggerLevelVictory();
      return;
    }
  }

  // I, Zombie (Solstice iz_wincon / iz_wincon_zom): consume lane brain when zombie reaches col 0; win when all 5 brains are eaten
  if (sim.isIZombie && Array.isArray(sim.izBrains)) {
    for (let zi = (sim.zombies || []).length - 1; zi >= 0; zi--) {
      const izZ = sim.zombies[zi];
      if (!izZ || izZ.hp <= 0 || izZ.hypnotized || izZ.bleedingOut) continue;
      const rIz = clamp(Math.round(izZ.visualRow ?? izZ.row), 0, ROWS - 1);
      if (sim.izBrains[rIz] && izZ.x <= LAWN_X + 0.18 * CELL_W) {
        sim.izBrains[rIz] = false;
        sim.zombies.splice(zi, 1);
      }
    }
    if (sim.izBrains.every((b) => !b)) {
      sim._w6c_triggerLevelVictory();
      return;
    }
  }

  // VaseBreaker: strict 0 unbroken vases AND 0 hostile zombies win condition (never auto-win at tick 0)
  if (sim.isVaseBreaker && (sim.vaseBreakerTotal || 0) > 0) {
    const remVases = sim._w6c_countRemainingVases();
    const liveHostiles = countLiveHostileZombies(sim);
    const hasPending = sim.pendingWaveSpawns.length > 0 || sim.pendingAmbushActions.length > 0;
    if (remVases === 0 && liveHostiles === 0 && !hasPending) {
      sim._w6c_triggerLevelVictory();
      return;
    }
  }

  // ZombossBattleModule: phase transition full stun + jam sync, and final-phase death win condition
  if (sim.isZombossBattle && sim._w6cZombossSpawned) {
    const boss = (sim.zombies || []).find((z) => z && z.isZombossMech && z.hp > 0 && !z.bleedingOut);
    if (boss) {
      sim._w6cZombossDefeatElapsed = 0;
      const curStg = boss.zombossStageIdx || 0;
      if (curStg > (boss._w6cObservedStageIdx || 0)) {
        boss._w6cObservedStageIdx = curStg;
        boss.stunTimer = Math.max(boss.stunTimer || 0, Number(boss.zombossStunTime || 4.0));
        sim.explosions.push({
          x: boss.x,
          y: LAWN_Y + ((boss.visualRow ?? boss.row) + 1.0) * CELL_H,
          t: 0.65,
          scale: 1.45,
        });
        if (Array.isArray(boss.zombossStageJamOrder) && boss.zombossStageJamOrder[curStg]) {
          sim.activeJam = String(boss.zombossStageJamOrder[curStg]).toLowerCase();
        }
      }
    } else {
      for (let zi = (sim.zombies || []).length - 1; zi >= 0; zi--) {
        const oz = sim.zombies[zi];
        if (oz && !oz.hypnotized && oz.hp > 0) {
          sim._damageZombie(oz, oz.hp + (oz.armorHp || 0) + 99999, true, ["bypass_shield"]);
        }
      }
      sim._w6cZombossDefeatElapsed = (sim._w6cZombossDefeatElapsed || 0) + dt;
      if (countLiveHostileZombies(sim) === 0 && sim._w6cZombossDefeatElapsed >= 0.5) {
        sim._w6c_triggerLevelVictory();
        return;
      }
    }
  }
}

// Checked when the level is won: a goal that was never reached fails it (mid-level failures such as lost plants or a
// trampled flower line end the level as soon as they happen). Texts are the game's LawnStrings.
export function evaluateEndOfLevelChallenges(sim) {
  if (sim._judgeCustomObjectives) sim._judgeCustomObjectives(); // CustomObjectives.mjs
  const ch = (sim.state && sim.state.challenges) || {};
  const defeatFilter = ch.defeatTypesToKill || ch.defeatZombieType || null;
  const text = (s, vals) => (s && sim._challengeText ? sim._challengeText(s, vals) : s);
  const points = (n) => Number(n || 0).toLocaleString("en-US");
  const checks = [
    [ch.saveMowersChallenge && (sim.mowersLostCount || 0) > 0, "Survive without any lawn mowers"],
    [ch.noPlantfood && (sim.pfUsedCount || 0) > 0, "Don't use any Plant Food!"],
    [ch.sunProduced > 0 && sim.sunProducedTotal < ch.sunProduced, `Produce at least ${ch.sunProduced} sun`],
    [hasLimit(ch.maxSunUsed) && sim.sunUsedTotal > ch.maxSunUsed, `Spend no more than ${ch.maxSunUsed} sun`],
    [ch.sunHoldoutSeconds > 0 && !sim.sunHoldoutAchieved && sim.sunHoldoutTimer < ch.sunHoldoutSeconds,
      `Don't spend any sun for ${ch.sunHoldoutSeconds} seconds`],
    [hasLimit(ch.maxPlantsLost) && sim.plantsLostCount > ch.maxPlantsLost, plantsLostText(ch.maxPlantsLost)],
    [ch.killCount > 0 && !sim.killInTimeAchieved, `Defeat ${ch.killCount} zombies in ${ch.killTime} seconds`],
    // StarChallengeTargetScore::v22 (0x9f7b34): DescriptionFailure, then the score against the target
    [ch.targetScore > 0 && sim.scoreTotal < ch.targetScore,
      `${text(ch.targetScoreFailDesc) || "You missed the target score:"} ${points(sim.scoreTotal)}/${points(ch.targetScore)}`],
    [ch.zombieConditionsCount > 0 && sim.zombieConditionsApplied < ch.zombieConditionsCount,
      `Affect ${ch.zombieConditionsCount} zombies with conditions!`],
    [ch.defeatZombieCount > 0 && countDefeatedForFilter(sim, defeatFilter) < ch.defeatZombieCount,
      text(ch.defeatZombieDesc, { NUMBER: ch.defeatZombieCount }) || `Defeat ${ch.defeatZombieCount} target zombies!`],
    [ch.destroyGridType && ch.destroyGridCount > 0 && resolveDestroyGridCount(sim, ch.destroyGridType) < ch.destroyGridCount,
      text(ch.destroyGridDesc, { GRID_ITEMS: ch.destroyGridCount }) || `Destroy ${ch.destroyGridCount} ${ch.destroyGridType}!`],
  ];
  const failed = checks.find(([bad]) => bad);
  if (failed) sim.challengeFailedReason = failed[1];
}
