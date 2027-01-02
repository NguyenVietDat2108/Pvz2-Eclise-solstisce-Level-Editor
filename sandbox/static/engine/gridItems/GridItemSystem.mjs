/**
 * GridItemSystem.mjs
 * Grid Items & Minecarts — Pirate plank gap checks, surfboard shatter, Roman Healer staff drops, minecarts, pushable ice blocks, lava/crater decay, and gravestone spawners.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { ensureUpdateCaches, getGridMeta, getPlantMeta } from "../core/UpdateCaches.mjs";
import { evalRestrictionSet, hasExact, sampleRangeVal } from "../core/RtidHelpers.mjs";
import { squishPlant } from "../plants/PlantAbilitiesSystem.mjs";
import { isGridBackedPlant } from "../plants/PlantGridBacking.mjs";
import { stepGravestoneSpawner } from "./GridItemSpawnerClock.mjs";
import { stepNativeLavaGridItem,stepNativeSeedGridItem } from "./GridItemEffects.mjs";
import { nativePamStopSpan } from "./GridTriggerTileRuntime.mjs";
import { parseDamageFlags } from "../core/CombatTypes.mjs";

import { boardGroundType, BoardGroundType, isTideRegionAtCell, isStagePiratePlankGap } from "../board/BoardTerrain.mjs";
export { isStagePiratePlankGap };

// BoardEntity::sub_628308: anchor is the bottom-left cell; slot 24 returns
// the integer footprint (rightward width and upward height), not the hit rectangle.
export function gridItemOccupiesCell(sim, entity, col, row) {
  if (!entity) return false;
  const x = Number(entity.col), y = Number(entity.row);
  const ext = entity.getGridExtents?.() ?? entity.gridExtents ?? { mX: 1, mY: 1 };
  const w = Number(ext.mX ?? ext.x ?? 1), h = Number(ext.mY ?? ext.y ?? 1);
  return col >= x && col < x + w && row > y - h && row <= y;
}

// libPVZ2 sub_aa230c checks the existing GridItem's GridItemsOverride
// (sub_8fcd6c -> sub_1366924), using the incoming *TypeName*, not its alias
// or RTTI class. The first overlapping GridItem is the one native queries.
export function gridOverrideAllows(existing, incomingTypeName) {
  const rule = existing?.props?.GridItemsOverride;
  if (!rule) return true; // GridItemPropertySheet constructor: empty excludelist
  const matches = Array.isArray(rule.List) && rule.List.some(name => name === incomingTypeName);
  return String(rule.ListType || "excludelist").toLowerCase() === "includelist" ? matches : !matches;
}

export function gridOfClassAt(sim, cls, col, row) {
  return (sim.gridItems || []).find(g => g && !g.isDead && gridItemOccupiesCell(sim, g, col, row)
    && (g.gridClass === cls || g.classChain?.includes(cls) || g.isKindOf?.(cls)));
}

// Existing item's virtual 57 runs only when the override allows the new
// item. Base is a no-op; Sap, Oil and Lava enter their respective fade states.
// Native removes at onSplatFaded; honor the actual PAM clip length if available.
export function beginGridOverrideFade(sim, g) {
  if (!g || g._gridOverrideFadeAt !== undefined) return;
  g.onRemovedAudioCleanup?.(sim);
  const isClass = (cls) => g.gridClass === cls || g.classChain?.includes(cls);
  let clip;
  if (isClass("GridItemSap")) { clip = "animation3"; g._sapClosing = true; }
  else if (isClass("GridItemLava")) { clip = "end"; g._lavaClosing = true; }
  else if (isClass("GridItemOil")) { clip = g._oil2x ? "animation6" : "animation3"; g._oilClosing = true; }
  else return;
  const pam = g.popAnim && sim._getPam?.("popanim", g.popAnim);
  const duration = isClass("GridItemLava")?nativePamStopSpan(pam,clip,String(g.popAnim??"").toUpperCase()==="POPANIM_EFFECTS_LAVAGUAVA_LAVA"?49:0)
    : pam?.clips?.[clip] ? Number(globalThis.SolsticeAnimRig?.getClipDuration?.(pam, clip, 0) || 0) : 0;
  g._gridOverrideFadeAt = Number(sim.time || 0) + duration;
  g._gridOverrideFadeStart = Number(sim.time || 0);
  if(isClass("GridItemLava")){g._nativeHazardFadeAt=g._gridOverrideFadeStart;g.lavaState=3;}
}

// Board's grid placement query invokes slot 42 (+0x150), not planting
// restrictions, destructibility or the generic collision flags. Native true
// overrides are Gravestone (including derived classes), SliderTile, ZombiePotion
// and HealerStaff. Unknown classes without a registered virtual keep the base false.
const GRID_PLACEMENT_BLOCKERS = new Set([
  "GridItemGravestone", "GridItemSliderTile", "GridItemZombiePotion", "GridItem_HealerStaff",
]);
export function gridItemBlocksPlacement(item) {
  if (!item) return false;
  if (typeof item.blocksPlantPlacement === "function") return Boolean(item.blocksPlantPlacement());
  return GRID_PLACEMENT_BLOCKERS.has(item.gridClass)
    || (Array.isArray(item.classChain) && item.classChain.some(c => GRID_PLACEMENT_BLOCKERS.has(c)));
}

// Board sub_aa2d10 -> sub_86f2ec (entity mask 5): check overlapping Plant
// and GridItem footprints, then Plant RTTI / allowPlants and slot 42.
// Native event 0x2512c20: RailcartSubSystem 0x1086244 checks enum5;
// MoldColonyChallenge 0x131e95c checks the caller's fourth boolean.
// Native event 0x25121b0: Fisherman/DarkKing current cells (0xac7ba4/
// 0xaf9e28) and the PF Squash home cell (0xece008) reserve placement.
//
// A Fisherman or Dark King holds the cell it stands on: ZombieBeachFisherman::vfunc_7 (0xac793c) and
// ZombieDarkKing::vfunc_7 (0xaf9bc0) register two board delegates, one against planting and one against grid items.
// Neither death path (vfunc_74, 0xacb020) removes them, so the cell stays held until the body is gone.
function cellHolderAt(sim,col,row) {
  for (const list of [sim.zombies, sim.dyingZombies]) for (const z of list || []) {
    if (!z) continue;
    const cls=z.zombieClass;
    if (!(cls==="ZombieBeachFisherman" || cls==="ZombieDarkKing"
      || z.classChain?.includes("ZombieBeachFisherman") || z.classChain?.includes("ZombieDarkKing"))) continue;
    const x=Number(z.posX ?? (Number.isFinite(z.x) ? sim._screenToBoardX?.(z.x) : NaN));
    const y=Number(z.posY ?? (222+Number(z.visualRow ?? z.row)*76));
    if (Math.floor((x-200)/64)===col && Math.floor((y-160)/76)===row) return z;
  }
  return null;
}
// sub_ac7a34 (0xac7a34) / sub_af9cb8 (0xaf9cb8): on the holder's own cell only the plant types in its props'
// PlantablePlants may be planted; every other type gets a refusal reason.
export function cellHolderRefusesPlant(sim,col,row,plantId) {
  const z=cellHolderAt(sim,col,row);
  if (!z) return false;
  const od=z.obb?.props?.objdata || sim.zombieMap?.get(String(z.recordKey || z.id || "").toLowerCase())?.obb?.props?.objdata;
  const id=String(plantId || "").toLowerCase();
  return !(od?.PlantablePlants || []).some((n) => String(n).toLowerCase()===id);
}
function gridItemCellReserved(sim,col,row) {
  return Boolean(sim._squashReservedCells?.has(col+","+row)) || Boolean(cellHolderAt(sim,col,row));
}
export function gridItemCellOk(sim, col, row, allowPlants = false, checkMold = true) {
  if (boardGroundType(sim,col,row)!==BoardGroundType.LAWN
    || isTideRegionAtCell(sim,col,row) || isStagePiratePlankGap(sim,col,row)) return false;
  if (checkMold && sim.mold?.[row]?.[col]) return false;
  if (gridItemCellReserved(sim,col,row)) return false;
  const plantBlocks = sim.plants.some((p) => p && p.hp > 0
    && !isGridBackedPlant(p) && gridItemOccupiesCell(sim, p, col, row) && (
      !allowPlants || p.pfTimer > 0 || Boolean(p.m_framework?.isPlantUntargetableLow?.())
    ));
  if (plantBlocks) return false;
  return !sim.gridItems.some((g) => gridItemOccupiesCell(sim, g, col, row) && gridItemBlocksPlacement(g));
}

// ZombieBeachSurfer sub_ad1690 (0xad1690) decides what the board does on a cell, both for the slam (vfunc_170)
// and for the board a dying surfer lets go of (sub_ad0bf8). Its first test is sub_ad1e14 (0xad1e14): a plant
// matching BlocksSurfboard, or a cell Board::sub_aa2d10 (0xaa2d10) refuses (rail or missing-plank terrain, tide,
// a PF / untargetable plant, a blocking grid item; allowPlants = !hypnotized, arg4 = 0 so a mold colony does not
// veto), shatters the board and nothing on the cell is damaged.
export function surfboardCellOk(sim, col, row, hypnotized = false, blocksSpec = null) {
  if (blocksSpec && sim.plants.some((p) => p && p.hp > 0 && p.col === col && p.row === row
    && evalRestrictionSet(sim, blocksSpec, [p.id, p.typeName], getPlantMeta(sim, p)?.frameworkChain || []))) {
    return false;
  }
  return gridItemCellOk(sim, col, row, !hypnotized, false);
}

// sub_ad1690 -> Board::sub_aa230c (0xaa230c): GridItemSurfboard goes on the cell unless the grid item already there
// refuses it (GridItemsOverride).
export function placeSurfboard(sim, col, row, hp = 0) {
  const caches = ensureUpdateCaches(sim);
  const sbId = caches.surfboardGridId || (sim.gridMap && sim.gridMap.has("surfboard") ? "surfboard" : "");
  const item = sbId ? sim.spawnGridItemChecked(sbId, col, row) : null;
  if (item) {
    item._slammedIntro = true;
    item.spawnElapsed = 0;
    // sub_ad0bf8 (0xad0bf8): m_health and m_healthMax are both the hit points the carried board had left, at least 1
    if (hp > 0) item.hp = item.maxHp = Math.max(1, hp);
  }
  return item;
}

// sub_c3fd1c (0xc3fd1c): hit points left on the armor a surfer still carries (its "Surfboard")
export function carriedSurfboardHp(z) {
  return (z.armors || []).reduce((sum, ar) => sum + (ar && !ar.broken && !ar.passdamage ? Math.max(0, Number(ar.hp || 0)) : 0), 0);
}

// sub_ad1690 (0xad1690), for the slam and for the board of a dying surfer alike: a shrunk surfer (condition 44) or a
// refused cell (sub_ad1e14) only shatters the board; otherwise a BreaksSurfboard plant is hit and shatters it, else every
// plant of the cell (PlantGroup::vfunc_36) and the lily pad (sub_80cf74) are crushed and GridItemSurfboard is placed.
export function landSurfboard(sim, z, col, row, { hp = 0, props = null } = {}) {
  let shattered = Boolean(z.shrunk) || !surfboardCellOk(sim, col, row, Boolean(z.hypnotized), props?.BlocksSurfboard);
  if (!shattered) {
    const cellPlants = sim.plants.filter((op) => op && op.hp > 0 && op.col === col && op.row === row && !op.invulnerable && !op.isMint && sim._isPlantTargetable(op));
    const breaksSpec = props?.BreaksSurfboard || null;
    const breaker = breaksSpec && cellPlants.find((op) => evalRestrictionSet(sim, breaksSpec, [op.id, op.typeName], getPlantMeta(sim, op)?.frameworkChain || []));
    shattered = Boolean(breaker);
    for (const victim of breaker ? [breaker] : cellPlants) {
      const vFw = getPlantMeta(sim, victim)?.frameworkChain || [];
      if (hasExact(vFw, "PlantEscapeRoot") && victim.armed) {
        squishPlant(sim, victim, z, 99999);
        shattered = true;
      } else {
        // OBB BlocksSurfboard=[] & BreaksSurfboard=[]: the slam kills Wall-nut, Tall-nut, Primal Wall-nut
        sim._damagePlantFromEat(z, victim, Math.max(999999, Number(victim.hp || 0) + Number(victim.maxHp || 0) + 99999));
      }
    }
    if (!breaker) {
      const gPadIdx = sim.gridItems.findIndex((g) => g && g.hp > 0 && g.col === col && g.row === row && (String(g.id || "").toLowerCase() === "lilypad" || getGridMeta(sim, g)?.gridClass === "GridItemLilyPad"));
      if (gPadIdx !== -1) destroyGridItemWithEffects(sim, gPadIdx, false);
    }
  }
  if (!shattered) return placeSurfboard(sim, col, row, hp);
  shatterSurfboardAt(sim, col, row);
  return null;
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
  const carts = sim._cartList();
  // a plant whose cart a wave took off the board stands on the ground again
  for (const p of sim.plants || []) if (p.cartRef && !carts.includes(p.cartRef)) p.cartRef = null;
  if (carts.length) {
    const draggingCart = sim.dragInteraction && sim.dragInteraction.kind === "cart_slide" ? sim.dragInteraction.cart : null;
    for (const ct of carts) {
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

  // Off-lawn GridItemGravestoneZombieTimeSpawner (TimerAttack/Blank etc.)
  // uses the same native sampled scheduler as ordinary gravestones.
  for (const og of [...(sim.offLawnSimGrids || [])]) {
    if (!og) continue;
    const meta = getGridMeta(sim, og);
    if (meta && hasExact(meta.classChain, "GridItemGravestoneZombieTimeSpawner")) {
      stepGravestoneSpawner(sim, og, og.props || meta.props || {}, dt, true);
    }
  }

  for (let i = sim.gridItems.length - 1; i >= 0; i--) {
    const g = sim.gridItems[i];
    if (!g) continue;
    if (g._gridOverrideFadeAt !== undefined) {
      if (Number(sim.time || 0) >= g._gridOverrideFadeAt) {
        g.onRemovingFromBoard?.(sim);
        g.unregisterFromBoardManager?.(sim);
        sim.gridItems.splice(i, 1);
        continue;
      }
      // Sap stops applying its condition in fade state 4. Oil/lava retain
      // their native per-frame effect until the fade callback removes them.
      if (g._sapClosing) continue;
    }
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
    // The ice block sits in the frozen plant's AttachedBoardEntityManager (+0x220, "icecubed", sub_127a0bc). When the
    // plant leaves the board, Plant::vfunc_12 (0x1276c38) empties that manager (0x6632d0 -> sub_6611a4 -> sub_8aeb28):
    // the block goes at once, with no break effect. A second plant frozen in the same cell keeps the shared block.
    if (gm && gm.isFreezeEncase) {
      const inside = (p) => p && p.hp > 0 && (p.frostStage || 0) >= 3 && (p.encasedIceRef === g || (p.col === g.col && p.row === g.row));
      const held = g._frozenPlant;
      if (!held || !(held.hp > 0) || !sim.plants.includes(held)) {
        const next = sim.plants.find(inside) || null;
        if (held && !next) {
          sim.gridItems.splice(i, 1);
          continue;
        }
        if (next !== held) Object.defineProperty(g, "_frozenPlant", { writable: true, enumerable: false, configurable: true, value: next });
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
      // The live shared schedule already ran in _updateGridItems.
      continue;
    } else if (gm && gm.isLava) {
      stepNativeLavaGridItem(sim,g,g.props??gProps,dt);
      continue;
    } else if (gm && gm.isSeeds) {
      stepNativeSeedGridItem(sim,g,g.props??gProps,dt);
      continue;
    }

    // These classes own their native expiry/fade in _updateGridItems.
    if (gm && (gm.isWisp || gm.isOil || gm.isPoisonTile || gm.isDusklobberFlower || gm.isSauceTarget || gm.isSacrificeTile)) continue;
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

// GridItem::vfunc_35 (0x806840): apply DamageInfo through the concrete class,
// not directly to its HP. The native virtual starts the shared removal path.
export function damageGridItem(board, item, amount, opts = {}) {
  if (!item || !board || !board.gridItems?.includes(item) || item._dying ||
      item._r4RecordedDestroy || item.isDead || item.invincible || !(item.hp > 0)) return false;
  if (board.plants?.includes(opts) || board.zombies?.includes(opts)) opts = { source: opts };
  opts ||= {};
  const flags = parseDamageFlags(opts.flags ?? opts.damageFlags);
  const damage = Math.max(0, Number(amount) || 0);
  const conditions = Array.isArray(opts.conditions) ? opts.conditions : [];
  if (!damage && !(flags & 1) && !conditions.length) return false;
  if (typeof item.applyDamage !== "function") {
    globalThis.PvZ2Apk?.RtClassRegistry?.promoteEntity?.(item, "GridItem", board);
  }
  if (typeof item.applyDamage !== "function") return false;
  if (typeof item.hasHitpoints === "function" && !item.hasHitpoints()) return false;
  const before = item.hp;
  item.applyDamage({ amount: damage, flags, conditions, attacker: opts.source ?? opts.attacker,
    sourceZombie: opts.sourceZombie, fromWarmThaw: opts.fromWarmThaw }, board);
  return before !== item.hp || !board.gridItems.includes(item);
}

export function destroyGridItemWithEffects(sim, giIdx, fromWarmThaw = false) {
  const { CELL_H, CELL_W, LAWN_X, LAWN_Y } = syncSharedViewport();
  const g = sim.gridItems[giIdx];
  if (!g) return;
  // Keep one destruction implementation for live boards (including side effects and exact
  // instance recording). The compatibility branch below is for detached callers only.
  if (typeof sim._destroyGridItemAt === "function") return sim._destroyGridItemAt(giIdx, { fromWarmThaw });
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
