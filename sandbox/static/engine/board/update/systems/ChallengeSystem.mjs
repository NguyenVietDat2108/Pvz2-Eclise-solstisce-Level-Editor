/**
 * ChallengeSystem.mjs
 * Challenges, Mold & Minigames — StarChallenge failure/victory checks, mold visual syncing, Beghouled snapshots, and Zomboss/minigame tick.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../shared/ViewportState.mjs";
import { getZombieMeta } from "../data/UpdateCaches.mjs";
import { hasCI } from "../math/RtidHelpers.mjs";

export function countDefeatedForFilter(sim, typesFilter) {
  if (!typesFilter) return 0;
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
  for (const [k, v] of Object.entries(sim.defeatedByType || {})) {
    if (!excl.has(k.toLowerCase())) total += Number(v || 0);
  }
  return total;
}

export function resolveDestroyGridCount(sim, targetGridType) {
  const key = String(targetGridType || "").toLowerCase();
  if (!key) return 0;
  const direct = Number((sim.destroyedGridByType && sim.destroyedGridByType[key]) || 0);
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
  if (sim.outcome) return;
  sim.challengeFailedReason = detailReason || headline || "Objective failed!";
  sim.loseZombie = null;
  sim.loseElapsed = 0;
  sim.failFocusPoint = focusPoint || null;
  sim._playSfx("Play_UI_Game_Objective_Fail");
  sim.outcome = "lose";
  sim._showBanner(sim.challengeFailedReason, "lose", 999.0);
  if (sim.hooks && sim.hooks.onHudUpdate) sim.hooks.onHudUpdate();
}

export function stepObjectiveVisualStates(sim, dt, ch) {
  const { BOARD_TO_PX, CELL_W, LAWN_X } = syncSharedViewport();
  // 1. StarChallengeZombieDistance 7-clip state machine (idle, zombies->zombies_idle, fail->fail_idle, win->win_idle)
  const flD = Number((ch && ch.zombieDistance) || 0);
  if (flD > 0) {
    const flX = LAWN_X + flD * CELL_W;
    const warnDistPx = 80.0 * BOARD_TO_PX;
    const curSt = sim._flowerLineState || "idle";
    sim._flowerStateElapsed = (sim._flowerStateElapsed || 0) + dt;
    const isWon = sim.outcome === "win" || Boolean(sim.endLevelBag);
    if (sim.flowerTrampled) {
      if (curSt !== "fail" && curSt !== "fail_idle") {
        sim._flowerLineState = "fail";
        sim._flowerStateElapsed = 0;
      } else if (curSt === "fail" && sim._flowerStateElapsed >= 0.48) {
        sim._flowerLineState = "fail_idle";
      }
    } else if (isWon) {
      if (curSt !== "win" && curSt !== "win_idle") {
        sim._flowerLineState = "win";
        sim._flowerStateElapsed = 0;
      } else if (curSt === "win" && sim._flowerStateElapsed >= 0.55) {
        sim._flowerLineState = "win_idle";
      }
    } else {
      const zNear = Array.isArray(sim.zombies) && sim.zombies.some((z) =>
        z && z.hp > 0 && !z.bleedingOut && !z.mowedDown && !z.hypnotized &&
        !z.flying && !z.isSpawnedFlying && z.x >= flX - CELL_W * 0.5 && z.x <= flX + warnDistPx
      );
      if (zNear) {
        if (curSt === "idle") {
          sim._flowerLineState = "zombies";
          sim._flowerStateElapsed = 0;
          if ((sim._objFlashCooldown || 0) <= 0) {
            sim._objFlashCooldown = 1.25;
            sim._playSfx("Play_UI_Game_Objective_Flash");
          }
        } else if (curSt === "zombies" && sim._flowerStateElapsed >= 0.40) {
          sim._flowerLineState = "zombies_idle";
        }
      } else if (curSt === "zombies" || curSt === "zombies_idle") {
        sim._flowerLineState = "idle";
        sim._flowerStateElapsed = 0;
      }
    }
  }
  if ((sim._objFlashCooldown || 0) > 0) {
    sim._objFlashCooldown = Math.max(0, sim._objFlashCooldown - dt);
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
  const nextMoldState = sim.outcome === "win" ? 3 : (sim._moldChallengeFailed ? 2 : (isHoveringMoldWithPlant ? 1 : 0));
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

export function evaluateEndOfLevelChallenges(sim) {
  const { COLS, ROWS } = syncSharedViewport();
  const ch = (sim.state && sim.state.challenges) || {};
  const defeatFilter = ch.defeatTypesToKill || ch.defeatZombieType || null;
  const mustProtectCount = Number(ch.protectPlantCount || 0);
  const protectedSpecs = Array.isArray(ch.protectPlants) ? ch.protectPlants : [];

  if (ch.saveMowersChallenge && (sim.mowersLostCount || 0) > 0) {
    sim.challengeFailedReason = "Don't lose any lawn mowers!";
  } else if (ch.noPlantfood && (sim.pfUsedCount || 0) > 0) {
    sim.challengeFailedReason = "Don't use any Plant Food!";
  } else if (ch.sunProduced > 0 && sim.sunProducedTotal < ch.sunProduced) {
    sim.challengeFailedReason = `Produce at least ${ch.sunProduced} sun!`;
  } else if (ch.maxSunUsed > 0 && sim.sunUsedTotal > ch.maxSunUsed) {
    sim.challengeFailedReason = `Spend no more than ${ch.maxSunUsed} sun!`;
  } else if (ch.sunHoldoutSeconds > 0 && !sim.sunHoldoutAchieved && sim.sunHoldoutTimer < ch.sunHoldoutSeconds) {
    sim.challengeFailedReason = `Don't spend sun for ${ch.sunHoldoutSeconds} seconds!`;
  } else if (ch.maxPlantsLost > 0 && sim.plantsLostCount > ch.maxPlantsLost) {
    sim.challengeFailedReason = `Lose no more than ${ch.maxPlantsLost} plants!`;
  } else if ((mustProtectCount > 0 || protectedSpecs.length > 0) && mustProtectCount > 0) {
    let aliveProtected = sim.plants.filter((p) => p && p.endangered && p.hp > 0).length;
    if (aliveProtected === 0 && protectedSpecs.length > 0) {
      for (const spec of protectedSpecs) {
        if (spec.col >= 0 && spec.col < COLS && spec.row >= 0 && spec.row < ROWS) {
          const found = sim.plants.some(
            (p) => p && p.hp > 0 && p.col === spec.col && p.row === spec.row && String(p.id || "").toLowerCase() === String(spec.id || "").toLowerCase()
          );
          if (found) aliveProtected++;
        } else {
          aliveProtected++;
        }
      }
    }
    if (aliveProtected < mustProtectCount && (sim._initialEndangeredCount || 0) > 0) {
      sim.challengeFailedReason = "Protect the endangered plants!";
    }
  } else if (ch.killCount > 0 && !sim.killInTimeAchieved) {
    sim.challengeFailedReason = `Defeat ${ch.killCount} zombies in ${ch.killTime} seconds!`;
  } else if (ch.targetScore > 0 && sim.scoreTotal < ch.targetScore) {
    sim.challengeFailedReason = `Score at least ${ch.targetScore.toLocaleString("en-US")} points!`;
  } else if (ch.zombieConditionsCount > 0 && sim.zombieConditionsApplied < ch.zombieConditionsCount) {
    sim.challengeFailedReason = `Affect ${ch.zombieConditionsCount} zombies with conditions!`;
  } else if (defeatFilter && ch.defeatZombieCount > 0) {
    const got = countDefeatedForFilter(sim, defeatFilter);
    if (got < ch.defeatZombieCount) {
      sim.challengeFailedReason = ch.defeatZombieDesc || `Defeat ${ch.defeatZombieCount} target zombies!`;
    }
  } else if (ch.destroyGridType && ch.destroyGridCount > 0) {
    const got = resolveDestroyGridCount(sim, ch.destroyGridType);
    if (got < ch.destroyGridCount) {
      sim.challengeFailedReason = ch.destroyGridDesc || `Destroy ${ch.destroyGridCount} ${ch.destroyGridType}!`;
    }
  }
}
