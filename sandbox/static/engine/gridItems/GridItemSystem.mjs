/**
 * GridItemSystem.mjs
 * Grid Items & Minecarts — Pirate plank gap checks, surfboard shatter, Roman Healer staff drops, minecarts, pushable ice blocks, lava/crater decay, and gravestone spawners.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { ensureUpdateCaches, getGridMeta, getPlantMeta } from "../core/UpdateCaches.mjs";
import { evalRestrictionSet, hasExact, sampleRangeVal } from "../core/RtidHelpers.mjs";
import { squishPlant } from "../plants/PlantAbilitiesSystem.mjs";

export function isStagePiratePlankGap(sim, col, row) {
  if (col < 5) return false;
  // PirateStage::vfunc_23 @ 0x11ddcb0 (hasWalkableStageGroundAtCell): cols < 5 have ship deck; cols >= 5 require active plank row
  if (sim.m_stageModule && typeof sim.m_stageModule.hasWalkableStageGroundAtCell === "function" && typeof sim.m_stageModule.isKindOf === "function" && sim.m_stageModule.isKindOf("PirateStage")) {
    return !sim.m_stageModule.hasWalkableStageGroundAtCell(col, row, sim);
  }
  const stg = (sim.catalog && sim.catalog.levelModules && sim.catalog.levelModules[sim.stageId]) || null;
  const isPlankStage = Boolean(
    (stg && hasExact(stg.classChain || [], "PirateStageProperties")) ||
    (sim.state && sim.state.lawn && Array.isArray(sim.state.lawn.plankRows))
  );
  if (!isPlankStage) return false;
  return !Array.isArray(sim.plankRows) || !hasExact(sim.plankRows, row);
}

// Board sub_aa2d10 (0xaa2d10): a lawn cell that can take a new grid item. Plants block it unless allowPlants is set; plants in
// Plant Food and plants that cannot be targeted always do (Plant::vfunc_42), and so do grid items that block planting
export function gridItemCellOk(sim, col, row, allowPlants = false) {
  const { COLS, ROWS } = syncSharedViewport();
  if (col < 0 || col >= COLS || row < 0 || row >= ROWS) return false;
  if (col >= (sim.tideCol ?? COLS) || (sim.railMask && sim.railMask[col] && sim.railMask[col][row])) return false;
  if (sim.mold && sim.mold[row] && sim.mold[row][col]) return false;
  if (isStagePiratePlankGap(sim, col, row)) return false;
  const plantBlocks = sim.plants.some((p) => p && p.hp > 0 && p.col === col && p.row === row && (
    !allowPlants || p.pfTimer > 0 || Boolean(p.m_framework && p.m_framework.isPlantUntargetableLow && p.m_framework.isPlantUntargetableLow())
  ));
  if (plantBlocks) return false;
  return !sim.gridItems.some((g) => g && g.col === col && g.row === row && typeof g.blocksPlantPlacement === "function" && g.blocksPlantPlacement());
}

export function shatterSurfboardAt(sim, col, row) {
  const { CELL_H, CELL_W, COLS, LAWN_X, LAWN_Y, PLANT_CELL_Y, ROWS } = syncSharedViewport();
  const sx = LAWN_X + (clamp(col, 0, COLS - 1) + 0.5) * CELL_W;
  const sy = LAWN_Y + (clamp(row, 0, ROWS - 1) + PLANT_CELL_Y) * CELL_H;
  sim._getPam("popanim", "POPANIM_EFFECTS_SURF_BOARD_PARTICLES");
  if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_Beach_Surfer_Board_Impact_01");
  sim.splats.push({
    pam: "POPANIM_EFFECTS_SURF_BOARD_PARTICLES",
    clip: "animation",
    x: sx,
    y: sy,
    scale: 0.96,
    elapsed: 0,
    dur: 46.0 / 30.0,
  });
}

// ZombieRomanHealer::vfunc_170 (0xbd98f4) -> sub_bd9964 (0xbd9964) -> sub_bd8fa0 (0xbd8fa0): drop GridItemToDrop onto (col, row), destroying unprotected plants/GridItemLilyPad or breaking breaker plant on BreaksStaff
export function dropRomanHealerStaffAt(sim, z, dropGid, col, row) {
  const RtClassRegistry = typeof window !== "undefined" ? globalThis.PvZ2Apk?.RtClassRegistry : null;
  const HealerCtor = RtClassRegistry?.getClass?.("ZombieRomanHealer")?.ctor || RtClassRegistry?.getConstructor?.("ZombieRomanHealer");
  const target = z || { m_dyingStaffDropArmed: true };
  if (target.m_dyingStaffDropArmed === undefined) target.m_dyingStaffDropArmed = true;
  if (typeof target.onPopAnimEvent === "function") {
    return target.onPopAnimEvent("use_action", sim, dropGid, col, row);
  }
  if (HealerCtor?.prototype?.onPopAnimEvent) {
    return HealerCtor.prototype.onPopAnimEvent.call(target, "use_action", sim, dropGid, col, row);
  }
}

export function stepMinecartsAndGridItems(sim, dt, caches) {
  const { BOARD_TO_PX, CELL_W, LAWN_X } = syncSharedViewport();
  if (sim.carts && sim.carts.length) {
    const draggingCart = sim.dragInteraction && sim.dragInteraction.kind === "cart_slide" ? sim.dragInteraction.cart : null;
    for (const ct of sim.carts) {
      if (ct !== draggingCart && typeof ct.targetRow === "number") {
        const cur = ct.rowPos ?? ct.row;
        const diff = ct.targetRow - cur;
        if (Math.abs(diff) > 0.005) {
          const stepR = Math.sign(diff) * Math.min(Math.abs(diff), 11.5 * dt);
          ct.rowPos = cur + stepR;
        } else {
          ct.rowPos = ct.targetRow;
        }
      }
      sim._syncCartMountedPlants(ct);
    }
  }

  // GridItemGravestoneZombieTimeSpawner placed off the lawn: LEVELMODULES TimerAttackModule / TimerBlankModule put
  // timer_attack_spawner at (0, 11). GridItemGravestoneZombieTimeSpawner::vfunc_29 (0x143d74c -> 0x143f278) waits
  // MinInitialSpawnWaitSeconds (0), creates ZombieTypeName on its own row, then waits MinSpawnWaitSeconds again
  // (99999999 here: once). Off-lawn grid items stay out of sim.gridItems, so the spawner is stepped here.
  for (const og of sim.offLawnSimGrids || []) {
    if (!og || og._timeSpawnerDone) continue;
    const ogm = getGridMeta(sim, og);
    if (!ogm || !hasExact(ogm.classChain, 'GridItemGravestoneZombieTimeSpawner')) continue;
    const ogProps = ogm.props || {};
    og.timer = (Number(og.timer) || 0) + dt;
    if (og._nextTimeSpawn == null) {
      og._nextTimeSpawn = sampleRangeVal({ Min: ogProps.MinInitialSpawnWaitSeconds ?? 10, Max: ogProps.MaxInitialSpawnWaitSeconds ?? 12 }, 10);
    }
    if (og.timer < og._nextTimeSpawn) continue;
    og.timer = 0;
    og._nextTimeSpawn = sampleRangeVal({ Min: ogProps.MinSpawnWaitSeconds ?? 5, Max: ogProps.MaxSpawnWaitSeconds ?? 7 }, 6);
    const ogZid = String(ogProps.ZombieTypeName || '').toLowerCase();
    if (ogZid && sim.zombieMap.has(ogZid)) {
      sim.spawnZombie(ogZid, og.row, LAWN_X + (clamp(og.col, 0, 8) + 0.5) * CELL_W, false, { allowOffLawnRow: true });
    }
    if (og._nextTimeSpawn >= 9000) og._timeSpawnerDone = true;
  }

  for (let i = sim.gridItems.length - 1; i >= 0; i--) {
    const g = sim.gridItems[i];
    if (!g) continue;
    g.timer = (g.timer || 0) + dt;
    g.spawnElapsed = (g.spawnElapsed || 0) + dt;
    if (g._speakerBlastTimer && g._speakerBlastTimer > 0) {
      g._speakerBlastTimer = Math.max(0, g._speakerBlastTimer - dt);
    }
    const gm = getGridMeta(sim, g);
    const gProps = (gm && gm.props) || {};
    const isPushBlock = (typeof sim._isPushableBlock === "function" && sim._isPushableBlock(g)) || Boolean(gm && gm.isPushable);

    // GridItemPlantConditionTarget::vfunc_72 (0xc95c50): the octopus / sauce goes with the plant it covers: it follows
    // the plant and is removed silently (sub_8aeb28, no death clip) as soon as that plant is gone
    if (gm && (gm.isOctoTarget || gm.isSauceTarget)) {
      if (!g._wrappedPlant) {
        g._wrappedPlant = sim.plants.find((p) => p && p.col === g.col && p.row === g.row && p.hp > 0 && !p.isPad && !(p.instantFuse > 0) && !p._hotPotatoMelting) || null;
      }
      const wp = g._wrappedPlant;
      if (wp) {
        if (!(wp.hp > 0) || !sim.plants.includes(wp)) {
          sim.gridItems.splice(i, 1);
          continue;
        }
        g.col = wp.col;
        g.row = wp.row;
      }
    }
    if (g._dying) {
      g._dying.elapsed += dt;
      if (g._dying.elapsed >= g._dying.dur) sim._destroyGridItemAt(i, { deathAnimDone: true });
      continue;
    }

    if (isPushBlock) {
      if (g.sliding) {
        g.slideElapsed = (g.slideElapsed || 0) + dt;
        const u = clamp(g.slideElapsed / Math.max(0.05, g.slideDur || 0.50), 0, 1);
        const easeU = 1 - Math.pow(1 - u, 2.2);
        g.worldX = g.slideStartX + (g.slideEndX - g.slideStartX) * easeU;

        if (gm && gm.isFreezeEncase) {
          for (const fp of sim.plants) {
            if (fp.encasedIceRef === g) {
              fp.worldX = g.worldX;
              fp.col = g.col;
            }
          }
        }

        let blockDestroyedByMine = false;
        for (let pi = sim.plants.length - 1; pi >= 0; pi--) {
          const cp = sim.plants[pi];
          if (!cp || cp.encasedIceRef === g || (typeof sim._isPlantFrozenSolid === "function" && sim._isPlantFrozenSolid(cp))) continue;
          if (cp.row !== g.row || cp.instantFuse > 0) continue;
          const cpX = cp.worldX ?? (LAWN_X + (cp.col + 0.5) * CELL_W);
          if (Math.abs(cpX - g.worldX) < 32) {
            const cpLow = String(cp.id || "").toLowerCase();
            const cpm = getPlantMeta(sim, cp);
            const cpFw = (cpm && cpm.frameworkChain) || [];
            const isMinePlant = hasExact(cpFw, "PlantPotatomine") || hasExact(cpFw, "PlantTeleportatoMine");
            if (isMinePlant && cp.armed) {
              if (hasExact(cpFw, "PlantPotatomine") && cp.m_framework && typeof cp.m_framework.onWeaponProjectileSpawned === "function") {
                cp.m_framework.onWeaponProjectileSpawned(g, 1, sim);
              } else {
                sim._detonatePotatoMine(cp);
              }
              sim._shatterIceBlockItem(i, false);
              blockDestroyedByMine = true;
              break;
            }
            if (caches.notSquashedByBlockIds.has(cpLow)) continue;
            if (gProps.PlantingRestrictions && gProps.PlantingRestrictions.ListType === "includelist" && evalRestrictionSet(sim, gProps.PlantingRestrictions, [cpLow])) continue;
            if (cpm && cpm.multiPlantLayer === "power") continue;
            // GridItemEightiesArcadeCabinet / ZombieWithPushingAction: fatal crush (999999; Primal Wall-nut / Spikerock caps applied inside _squishPlant)
            squishPlant(sim, cp, g.pusherRef || null, 999999);
          }
        }
        if (blockDestroyedByMine) continue;

        if (u >= 1) {
          g.sliding = false;
          g.worldX = g.slideEndX;
          if (gm && gm.isFreezeEncase) {
            for (const fp of sim.plants) {
              if (fp.encasedIceRef === g) {
                fp.worldX = g.worldX;
                fp.col = g.col;
              }
            }
          }
        }
      } else if (g.worldX == null) {
        g.worldX = LAWN_X + (g.col + 0.5) * CELL_W;
      }
      continue;
    }

    if ((g.goldPulseTimer || 0) > 0) {
      g.goldPulseTimer = Math.max(0, g.goldPulseTimer - dt);
    }
    if (gm && gm.isGoldTile) {
      // GridItemGoldTile::vfunc_61 (0x9f9984): periodic & first-plant sun drops are ticked once per frame in GridItem._updateGridItems
    } else if (gm && hasExact(gm.classChain, "GridItemGravestoneZombieTimeSpawner")) {
      // GridItemGravestoneZombieTimeSpawner::vfunc_29 (0x143d74c -> 0x143f278) is stepped authoritatively by g.vfunc_29_Update in GridItem.js
      if (typeof g.vfunc_29_Update !== "function") {
        if (g._nextTimeSpawn == null) {
          g._nextTimeSpawn = sampleRangeVal({ Min: gProps.MinInitialSpawnWaitSeconds ?? 10, Max: gProps.MaxInitialSpawnWaitSeconds ?? 12 }, 10);
        }
        if (g.timer >= g._nextTimeSpawn) {
          g.timer = 0;
          g._nextTimeSpawn = sampleRangeVal({ Min: gProps.MinSpawnWaitSeconds ?? 5, Max: gProps.MaxSpawnWaitSeconds ?? 7 }, 6);
          if (gProps.ZombieTypeName && sim.zombieMap.has(String(gProps.ZombieTypeName).toLowerCase())) {
            sim.spawnZombie(gProps.ZombieTypeName, g.row, LAWN_X + (g.col + 0.5) * CELL_W);
          }
        }
        const maxLife = Number(gProps.MaxSelfDestructWaitSeconds || 0);
        if (maxLife > 0 && g.spawnElapsed >= maxLife) {
          sim._recordDestroyedGridItem(g.id);
          sim.gridItems.splice(i, 1);
          continue;
        }
      }
    } else if (gm && gm.isLava) {
      const lavaDps = Number(gProps.DamagePerSecond || 200);
      const lx = LAWN_X + (g.col + 0.5) * CELL_W;
      for (const z of sim.zombies) {
        if (!z.hypnotized && !sim._isZombieOffGround(z) && z.row === g.row && Math.abs(z.x - lx) < CELL_W * 0.5) {
          sim._damageZombie(z, lavaDps * dt, true, [], true, { damageFlags: ["fire"] });
        }
      }
    } else if (gm && gm.isSeeds) {
      const sxSeed = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
      const trigRectS = gProps.TriggerRect || { mX: -15, mY: -40, mWidth: 30, mHeight: 60 };
      const sBoardX = 232.0 + g.col * 64.0;
      const sBoardRect = {
        mX: Math.trunc(sBoardX + Number(trigRectS.mX ?? -15)),
        mY: Math.trunc(222.0 + g.row * 76.0 + Number(trigRectS.mY ?? -40)),
        mWidth: Math.trunc(Number(trigRectS.mWidth ?? 30)),
        mHeight: Math.trunc(Number(trigRectS.mHeight ?? 60)),
      };
      if (g._seedAttacking) {
        g._seedAttackElapsed = (g._seedAttackElapsed || 0) + dt;
        g._seedFuseRem = (g._seedFuseRem || 0) - dt;
        g._seedAnimRem = (g._seedAnimRem || 0) - dt;
        if (!g._seedBurstDone && g._seedFuseRem <= 0) {
          g._seedBurstDone = true;
          if (typeof sim._playSfx === "function") {
            sim._playSfx("Play_Plant_Bombegranate_Seed_Attack");
          }
          const sDmg = Number(g.seedDamage ?? gProps.SeedDamage ?? 200);
          for (let zi = sim.zombies.length - 1; zi >= 0; zi--) {
            const z = sim.zombies[zi];
            if (!z || z.hp <= 0 || z.hypnotized || sim._isZombieOffGround(z) || z.bleedingOut || z.mowedDown || z.row !== g.row) continue;
            const zHitB = sim._getZombieCollisionRectBoard(z);
            if (sim._rectsOverlapStrictBoard(sBoardRect, zHitB) || Math.abs(z.x - sxSeed) <= 28 * BOARD_TO_PX) {
              // GridItemBombegranateSeeds::vfunc_68 (0xf33fe4): DamageInfo flags 0x800 (ash_death) only
              sim._damageZombie(z, sDmg, false, [], false, { damageFlags: ["ash_death"], explosion: true });
            }
          }
        }
        if (g._seedAnimRem <= 0) {
          sim.gridItems.splice(i, 1);
        }
        continue;
      } else if ((g.spawnElapsed || 0) >= 6.0 / 30.0) {
        const hitSeedZ = sim.zombies.some((z) => {
          if (!z || z.hp <= 0 || z.hypnotized || sim._isZombieOffGround(z) || z.bleedingOut || z.mowedDown || z.row !== g.row) return false;
          const zHitB = sim._getZombieCollisionRectBoard(z);
          return sim._rectsOverlapStrictBoard(sBoardRect, zHitB);
        });
        if (hitSeedZ) {
          g._seedAttacking = true;
          g._seedAttackElapsed = 0;
          g._seedBurstDone = false;
          g._seedFuseRem = 2.0 / 30.0;
          g._seedAnimRem = 49.0 / 30.0;
          continue;
        }
      }
    }

    const lifeLimit = Number(gProps.Lifetime || gProps.EvaporateTimeSeconds || 0);
    if (lifeLimit > 0 && g.timer >= lifeLimit) {
      if (gm && gm.isSauceTarget) sim._destroyGridItemAt(i, null); // plays its death clip first
      else sim.gridItems.splice(i, 1);
    }
  }
}

export function isBiteableObstacleGridItem(sim, g) {
  if (!g || !g.destructible || !(g.hp > 0) || g.hasDirectHitRect === false) return false;
  if (typeof sim._canDirectHitGridItem === "function" && !sim._canDirectHitGridItem(g)) return false;
  const gm = typeof getGridMeta === "function" ? getGridMeta(sim, g) : null;
  if (gm) {
    if (gm.isPlantBacked || gm.isLilyPad || gm.isSeeds || gm.isPotion) return false;
    const ch = gm.classChain || [];
    if (
      hasExact(ch, "GridItemInfinutShieldSegment") ||
      hasExact(ch, "GridItemProtectorShield") ||
      hasExact(ch, "GridItemProtectorShieldSegment") ||
      hasExact(ch, "GridItemPlantShield")
    ) {
      return false;
    }
  }
  const lowId = String(g.id || "").toLowerCase();
  if (lowId === "lilypad" || lowId === "bombegranateseeds" || lowId === "holoshield" || lowId === "moonflowershield") {
    return false;
  }
  return true;
}

export function destroyGridItemWithEffects(sim, giIdx, fromWarmThaw = false) {
  const { CELL_H, CELL_W, LAWN_X, LAWN_Y } = syncSharedViewport();
  const g = sim.gridItems[giIdx];
  if (!g) return;
  const caches = ensureUpdateCaches(sim);
  const gm = getGridMeta(sim, g);
  if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) {
    sim._shatterIceBlockItem(giIdx, fromWarmThaw);
    return;
  }
  if (typeof sim._beginGridDeathAnim === "function" && sim._beginGridDeathAnim(g)) return;
  const gx = g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W);
  const gy = LAWN_Y + (g.row + 0.45) * CELL_H;
  if (gm) {
    const gProps = gm.props || {};
    if (hasExact(gm.classChain, "GridItemGravestoneSunOnDestruction")) {
      let remSun = Math.max(50, Number(gProps.AmountToSpawn || 100));
      let orbK = 0;
      while (remSun > 0 && orbK < 12) {
        const sv = remSun >= 75 && remSun % 50 !== 0 ? 75 : remSun >= 50 ? 50 : remSun;
        remSun -= sv;
        sim._spawnSunOrb(gx + ((orbK % 3) - 1) * 18, gy, sv, null, false);
        orbK++;
      }
    } else if (hasExact(gm.classChain, "GridItemGravestonePlantfoodOnDestruction")) {
      sim._spawnPfDrop(gx, gy - 8);
    } else if (hasExact(gm.classChain, "GridItemGravestonePlantOnDestruction") && gProps.PlantTypeToSpawn) {
      const pType = String(gProps.PlantTypeToSpawn);
      if (sim.plantMap.has(pType.toLowerCase())) {
        sim.spawnPlant(pType, g.col, g.row, 1, false, false, false, false);
      }
    }
  } else if (sim.plantMap.has(String(g.id || "").toLowerCase())) {
    sim._spawnPfDrop(gx, gy - 8);
  }
  const gPam = sim._getPam("grid", g.id) || (g.popAnim ? sim._getPam("popanim", g.popAnim) : null);
  if (gPam && gPam.clips) {
    const gCh = (gm && gm.classChain) || g.classChain || [];
    let destroyClip = "";
    if (gPam.clips.end && (Boolean(gm && gm.isTent) || gCh.includes("GridItemTent"))) {
      destroyClip = "end";
      if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_LostCity_Pack_Explode");
    } else if (gPam.clips.animation3 && (String(g.id || "").toLowerCase() === "backpack" || gCh.includes("GridItemBackpack"))) {
      destroyClip = "animation3";
      if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_LostCity_Pack_Explode");
    } else if (gPam.clips.death && (Boolean(gm && gm.isArcadeCabinet) || gCh.includes("GridItemEightiesArcadeCabinet"))) {
      destroyClip = "death";
      if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_Eighties_Arcade_BreakCabinet_03");
    } else if (gPam.clips.die && String(g.popAnim || "").toUpperCase() === "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE") {
      destroyClip = "die";
    } else if (String(g.popAnim || "").toUpperCase() === "POPANIM_GRAVESTONES_DARK_SPAWNER") {
      const wantSpDie = (g._spawnerAnimPhase === "open" || g._spawnerAnimPhase === "opening") ? "open_die" : "closed_die";
      if (gPam.clips[wantSpDie]) destroyClip = wantSpDie;
    }
    if (destroyClip && g.popAnim) {
      if (destroyClip === "die" && String(g.popAnim).toUpperCase() === "POPANIM_EFFECTS_ZOMBIE_OCTOPUS_PROJECTILE") {
        sim._r4_applyGridDestructionSideEffects(g, gm, null);
        destroyClip = "";
      }
    }
    if (destroyClip && g.popAnim) {
      const dcMeta = gPam.clips[destroyClip];
      const dcDur = (dcMeta && dcMeta.frameCount && dcMeta.fps) ? (dcMeta.frameCount / dcMeta.fps) : 1.27;
      sim.splats.push({
        pam: g.popAnim,
        clip: destroyClip,
        x: gx,
        y: LAWN_Y + (g.row + 0.78) * CELL_H,
        scale: 0.92,
        elapsed: 0,
        dur: dcDur,
      });
    }
  }
  sim._recordDestroyedGridItem(g.id);
  sim.gridItems.splice(giIdx, 1);
}
