import {noteNativeGridBirth} from "../gridItems/NativeGridRegistry.mjs";
/**
 * OffLawnObjective.mjs
 * What a level keeps off the lawn (columns outside 0..8): the sun meter (Magnifying Grass at columns 27-30, its statue
 * at column -2, brought back on screen by PopAnimRenderOffset, HitRectAdjust and SpawnOffset), the projectile trap
 * tiles of the mod's custom rules (their TriggerRect and ProjectileFireOriginOffset reach back onto the lawn) and the
 * hidden gravestones their shots destroy.
 *
 * Tapping the plant's hit rectangle pays its MagnifyingGrass_SunMoneyPerShot and fires its Actions[1] projectile
 * (PlantMagnifyingGrass::vfunc_107 0xe50df8). Where it lands, a SandbagProjectile sets off the trap tiles
 * (SandbagProjectile::vfunc_36 0x7eac28 -> sub_a83588 0xa83588 -> GridItemProjectileTrap::vfunc_72 0x12a3424) and any
 * other projectile damages the grid items it covers. A level's SpawnZombiesFromGridItemSpawner "Check" action only finds
 * the meter while it still has health.
 */
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { spendSun } from "../levelModules/ChallengeSystem.mjs";
import { nativeProjectileCull, nativeProjectileGroundContact, nativeProjectileSplashMatches, nativeSweptProjectileRect, nativeSweptRectMatches, spawnProjectileImpactSplat } from "../projectiles/ProjectilePipeline.mjs";
import { ensureUpdateCaches } from "../core/UpdateCaches.mjs";
import { sampleRangeVal } from "../core/RtidHelpers.mjs";
import { applyGridTargetingOwnTeam, entityTargetingPose } from "../gridItems/GridEntityTargetingClock.mjs";
import { applyNativeGridCondition,tickNativeGridConditions } from "../gridItems/GridItem.mjs";
import { resolveGridItemClass } from "../gridItems/GridItemRegistry.mjs";
import { beginGridOverrideFade, gridItemOccupiesCell, gridOverrideAllows } from "../gridItems/GridItemSystem.mjs";
import { activateGridTriggerTileExternal, gridTriggerFootprintOverlaps, nativeSliderTargets, stepSliderTileAnimation, sliderTilePose } from "../gridItems/GridTriggerTileRuntime.mjs";

const COL0 = 200; // board units of the lawn's top-left corner and of one cell
const ROW0 = 160;
const CELL_X = 64;
const CELL_Y = 76;
const FOOT_Y = 62; // an entity stands 62 units below the top of its cell (row * 76 + 222)
const MONEY_STAT = "MagnifyingGrass_SunMoneyPerShot";

const low = (s) => String(s || "").toLowerCase();
const num = (v, d = 0) => (Number.isFinite(Number(v)) ? Number(v) : d);
// Off-lawn entries are not in the board's typed array. Query the class's
// ported vfunc_20 without promoting/initializing the hidden object (which
// could register listeners or other runtime effects).
export function offLawnGridRect(sim, item) {
  if (typeof item.getCollisionRect === "function") return item.getCollisionRect(sim);
  const ctor = resolveGridItemClass(item.gridClass || item.classChain?.[0] || "GridItem");
  return ctor.prototype.getCollisionRect.call(item, sim);
}

function positiveRect(rect) {
  return rect && rect.mWidth > 0 && rect.mHeight > 0;
}

function screenOf(bx, by) {
  const { LAWN_X, LAWN_Y, CELL_H, BOARD_TO_PX } = syncSharedViewport();
  return { x: LAWN_X + (bx - COL0) * BOARD_TO_PX, y: LAWN_Y + (by - ROW0) * (CELL_H / CELL_Y) };
}

function boardOf(x, y) {
  const { LAWN_X, LAWN_Y, CELL_H, BOARD_TO_PX } = syncSharedViewport();
  return { x: COL0 + (x - LAWN_X) / BOARD_TO_PX, y: ROW0 + (y - LAWN_Y) / (CELL_H / CELL_Y) };
}

export function isOffLawnShooter(sim, plantId, col, row) {
  const { COLS, ROWS } = syncSharedViewport();
  if (col >= 0 && col < COLS && row >= 0 && row < ROWS) return false;
  const pcat = sim.plantMap && sim.plantMap.get(low(plantId));
  return Boolean(pcat && Array.isArray(pcat.frameworkChain) && pcat.frameworkChain.includes("PlantMagnifyingGrass"));
}

// A level's extra starting Plant Food (PINK_PARAMOUNT, PIRATE17, the Danger Room seeds) is a Power Lily planted below the
// lawn. The mod's "powerlily" is a SproutProps plant: TimeToGerminate (30 s), its "transition" clip, then a plant drawn
// from PlantWeights[column], "powerlily_actual", whose "animation" clip drops one Plant Food at frame 18. The pickup
// then flies back onto the lawn by itself (CollectablePlantfood 0xcefa08, NativePlantfoodMotion.mjs).
const LILY_CLASS = "PlantPowerLily";
const LILY_DROP_SEC = 18 / 30; // POPANIM_PLANT_POWERLILY "animation" 86, "use_action" on its frame 18
const SPROUT_TURN_SEC = (338 - 324) / 30; // POPANIM_PLANT_POWERLILY "transition" 324, stop 338
const hasClass = (pcat, name) => Boolean(pcat && Array.isArray(pcat.frameworkChain) && pcat.frameworkChain.includes(name));

/** Whether this file plays a protected off-lawn plant itself: the sun objective's pair and the Power Lilies. */
export function isOffLawnDriven(sim, plantId, col, row) {
  const pcat = sim.plantMap && sim.plantMap.get(low(plantId));
  return isOffLawnShooter(sim, plantId, col, row)
    || hasClass(pcat, LILY_CLASS) || hasClass(pcat, "PlantSprout");
}

/** The hidden Power Lilies among the level's off-lawn plants ({id, col, row, tier, frozen}). */
export function buildOffLawnLilies(sim, plants) {
  const out = [];
  for (const rec of plants || []) {
    // an "icecubed" sprout (CRYOSIEGE) runs at rate 0 until it thaws (PlantConditionTracker::vfunc_3 0x129bff4)
    if (!rec || rec.frozen) continue;
    const pcat = sim.plantMap && sim.plantMap.get(low(rec.id));
    if (hasClass(pcat, LILY_CLASS)) {
      out.push({ col: rec.col, row: rec.row, lily: pcat, wait: 0, age: 0 });
    } else if (hasClass(pcat, "PlantSprout")) {
      const props = sim._h2_resolvePlantTierProfile(pcat, rec.tier || 1)?.tierProps || {};
      const lily = sim.plantMap.get(low(sim._h2_pickSproutGerminationPlant(rec, props)));
      if (!hasClass(lily, LILY_CLASS)) continue;
      out.push({ col: rec.col, row: rec.row, lily, wait: num(props.TimeToGerminate) + SPROUT_TURN_SEC, age: 0 });
    }
  }
  return out;
}

function stepOffLawnLilies(sim, dt) {
  for (const rec of [...(sim.offLawnLilies || [])]) {
    rec.age += dt;
    if (rec.age <= rec.wait + LILY_DROP_SEC) continue;
    sim.offLawnLilies.splice(sim.offLawnLilies.indexOf(rec), 1);
    // PlantPowerLily::vfunc_69 0xed5688: the plant's position plus the "sun" action's SpawnOffset
    const actions = rec.lily.obb?.props?.objdata?.Actions || [];
    const offset = actions.find((a) => low(a?.Type) === "sun")?.SpawnOffset || {};
    const at = screenOf(COL0 + (rec.col + 0.5) * CELL_X + num(offset.x), ROW0 + rec.row * CELL_Y + FOOT_Y + num(offset.y));
    sim._spawnPfDrop(at.x, at.y);
  }
}

function buildShooter(sim, rec) {
  const pcat = sim.plantMap.get(low(rec.id));
  const od = (pcat.obb && pcat.obb.props && pcat.obb.props.objdata) || {};
  const levels = (pcat.obb && pcat.obb.levels && pcat.obb.levels.objdata) || {};
  const money = (levels.FloatStats || []).find((s) => s && s.Name === MONEY_STAT);
  const values = (money && Array.isArray(money.Values)) ? money.Values : [];
  const at = Math.max(0, Math.min(values.length - 1, num(rec.levelIndex)));
  const action = (Array.isArray(od.Actions) && od.Actions[1]) || {};
  const adj = od.HitRectAdjust || {};
  const spawn = action.SpawnOffset || {};
  if (!action.Projectile) return null;
  const baseScale = num(od.BaseScale, 1);
  const hit = sim._getPlantCollisionRectBoard({ col:rec.col, row:rec.row, hitRectAdjust:adj,
    gridWidth:num(od.GridWidth,1), gridHeight:num(od.GridHeight,1), baseScale });
  return {
    id: pcat.id,
    col: rec.col,
    row: rec.row,
    cost: Math.max(0, num(values.length ? values[at] : od.SunMoneyPerShot, 50)),
    projectile: action.Projectile,
    // Plant::vfunc_20 @ 0x1276dac: share the actual signed HitRectAdjust,
    // base dimensions and scale even when the plant is outside the lawn.
    hit: { x: hit.mX, y: hit.mY, w: hit.mWidth, h: hit.mHeight },
    // PlantFramework::vfunc_27 @ 0x7c8760 returns (offset.x*scale,0,-offset.y*scale).
    // sub_1276144 and sub_ca1bac preserve signed Z; positive y is below ground.
    from: { x: COL0 + (rec.col + 0.5) * CELL_X + num(spawn.x) * baseScale, y: ROW0 + rec.row * CELL_Y + FOOT_Y, z: -num(spawn.y) * baseScale },
    sourceTags: pcat.families,
    resistancePiercing: num(od.MasteryResistancePiercing),
    wait: -1,
  };
}

/** Rebuild the level's off-lawn meter from sim.offLawnSimGrids and the shooters found while the level was read. */
export function resetOffLawnObjective(sim, shooters, plants = []) {
  sim.offLawnLilies = buildOffLawnLilies(sim, plants);
  sim.offLawnShooters = (shooters || []).map((rec) => buildShooter(sim, rec)).filter(Boolean);
  sim.offLawnItems = [];
  sim.offLawnShots = [];
  sim.offLawnPlants = [];
  sim.offLawnTraps = [];
  for (const source of sim.offLawnSimGrids || []) adopt(sim, source);
  preloadLevelArt(sim);
}

/** The backgrounds and item animations the level's own sheets name are fetched with the level, as the game loads its
 *  resource groups before the battle: fetched on their first frame, the stage's own lawn shows through when they change. */
export function preloadLevelArt(sim) {
  for (const o of sim.state?.source?.objects || []) {
    const od = o?.objdata || {};
    if (od.ShadowImage && od.ShadowImage !== "IMAGE_PEA_SHADOWS" && od.ShadowImage !== "IMAGE_PLANTSHADOW") sim._getImg?.(`/api/asset/sprite/${od.ShadowImage}.png`);
    if (od.PopAnim) sim._getPam?.("popanim", od.PopAnim);
  }
  preloadShotZombies(sim);
}

/** The zombies an off-lawn shooter's shot can lead to (Deathplant Garden: dummy -> inscryption_caketank -> ... ->
 *  instant_plant_killer) are ready before the first tap: their PAM events run the chain and last a few frames only. */
function preloadShotZombies(sim) {
  const seen = new Set();
  const visit = (node, depth) => {
    if (depth > 12 || node == null) return;
    if (Array.isArray(node)) { for (const v of node) visit(v, depth + 1); return; }
    if (typeof node === "object") { for (const v of Object.values(node)) visit(v, depth + 1); return; }
    if (typeof node !== "string" || !node || seen.has(node) || seen.size > 400) return;
    seen.add(node);
    const rtid = /^RTID\(([^@]+)@([^)]*)\)$/.exec(node);
    const zombie = (!rtid || rtid[2] === "ZombieTypes") && sim.zombieMap?.get(low(rtid ? rtid[1] : node));
    if (zombie) {
      sim._getPam?.("zombie", zombie.id);
      visit(zombie.obb?.props?.objdata, depth + 1);
    } else if (rtid && (rtid[2] === "ZombieActions" || rtid[2] === ".")) {
      const def = sim._h3_resolveActionDef?.(node);
      visit(def?.rawFields, depth + 1);
    }
  };
  for (const shooter of sim.offLawnShooters || []) {
    visit(sim._h3_resolveProjectileDef?.(shooter.projectile)?.getField("PetrifiedZombieType"), 0);
  }
}

function adopt(sim, source) {
  const meta = sim._h2_ensureGridIndex().byId.get(low(source.TypeName || source.id));
  if (!meta) return;
  const item = {
    id: meta.id, gridClass: meta.gridClass, classChain: meta.classChain, propsClass: meta.propsClass, obb: meta.obb,
    props: { ...(meta.props||{}), ...(source.props||{}) }, popAnim: meta.popAnim || "", popAnimIdleAnim: meta.popAnimIdleAnim || "",
    col: num(source.GridX ?? source.col), row: num(source.GridY ?? source.row), hp: meta.hp, maxHp: meta.hp,
    damagePhases: meta.damagePhases, destructible:meta.destructible,
    timer:0,_hazardCreatedAt:Number(sim.time||0),spawnElapsed:10, animOffset:0,
  };
  // sub_8065b4 reads the actor's own sheet. A slot like custom_spend_N gets that sheet from the level, so its
  // HitRectOffsetX must not come from the catalog record of the type (the DARK2 meter never filled).
  Object.defineProperty(item, "m_props", { value: item.props, writable: true, configurable: true, enumerable: false });
  const ctor = resolveGridItemClass(item.gridClass || item.classChain?.[0] || "GridItem");
  item.gridExtents = ctor.prototype.getGridExtents?.call(item) ?? item.props.GridExtents ?? { mX: 1, mY: 1 };
  // Read native slot20 geometry without creating a second actor / listeners.
  if (typeof ctor.prototype.getCollisionRect === "function")
    Object.defineProperty(item,"getCollisionRect",{value:b=>ctor.prototype.getCollisionRect.call(item,b),enumerable:false});
  if (typeof ctor.prototype.hasHitpoints==="function")Object.defineProperty(item,"hasHitpoints",{value:()=>ctor.prototype.hasHitpoints.call(item),enumerable:false});
  if (meta.isHealerStaff||meta.isEntityTargeting)applyGridTargetingOwnTeam(item);
  if (item.popAnim) sim._getPam("popanim", item.popAnim);
  const entry = { source, meta, item };
  if (meta.isTriggerTrap) sim.offLawnTraps.push(entry);
  sim.offLawnItems.push(entry);
  noteNativeGridBirth(sim,item);
  return entry;
}

function removeOffLawnEntry(sim, entry) {
  sim.offLawnItems = (sim.offLawnItems || []).filter(e => e !== entry);
  sim.offLawnTraps = (sim.offLawnTraps || []).filter(e => e !== entry);
  sim.offLawnSimGrids = (sim.offLawnSimGrids || []).filter(s => s !== entry.source);
}

/** Snowie spawn_plant wrapper 0xaee4c -> Board::0x9bb46c: with IgnoreGridLayers a plant grows on any cell, off the lawn
 *  too. Nothing reaches it there, but the board counts it like any other (0xabafa4), which the conveyor belt asks for. */
export function growOffLawnPlant(sim, id, col, row) {
  (sim.offLawnPlants ||= []).push({ id, col, row });
}

/** Snowie spawn_grid wrapper 0xaeee8 -> Board::sub_aa230c -> sub_aa2550.
 * Query first existing footprint, create incoming item, then invoke old v57.
 * Initial placement uses adopt directly, as before. */
export function addOffLawnGridItem(sim, type, col, row) {
  if (!sim.offLawnItems) sim.offLawnItems = [];
  if (!sim.offLawnTraps) sim.offLawnTraps = [];
  const meta = sim._h2_ensureGridIndex().byId.get(low(type));
  if (!meta) return null;
  const existing = sim.offLawnItems.find(e => gridItemOccupiesCell(sim, e.item, col, row));
  if (!gridOverrideAllows(existing?.item, meta.obb?.type?.objdata?.TypeName || meta.id)) return null;
  const source = { TypeName: type, GridX: col, GridY: row };
  const created = adopt(sim, source);
  if (!created) return null;
  (sim.offLawnSimGrids || (sim.offLawnSimGrids = [])).push(source);
  if (existing) beginGridOverrideFade(sim, existing.item);
  return created.item;
}

/** A click on the battle screen; true when it was on the meter. */
export function tapOffLawnObjective(sim, wx, wy) {
  const at = boardOf(wx, wy);
  for (const s of sim.offLawnShooters || []) {
    if (at.x < s.hit.x || at.x > s.hit.x + s.hit.w || at.y < s.hit.y || at.y > s.hit.y + s.hit.h) continue;
    if (s.wait >= 0) return true;
    if (!sim.infSun) {
      if (sim._spendableSun() < s.cost) { // sub_abaf74: nothing is fired without the sun for it (flying suns count)
        sim._playSfx("Play_Buzzer");
        return true;
      }
      spendSun(sim, s.cost);
    }
    const pam = sim._getPam("plant", s.id);
    const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const useAction = rig && pam && rig.getClipEventTime
      ? rig.getClipEventTime(pam, "attack", ["use_action", "use_special"], 8 / 30)
      : 8 / 30;
    s.wait = Math.max(1 / 60, useAction);
    return true;
  }
  return false;
}

/** The same trap step as on the lawn: cooldown, TriggerRect, shot (GridItemRuntime). */
export function stepHiddenTraps(sim, dt) {
  for (const {item,meta} of sim.offLawnTraps || []) {
    if (meta.isProjectileTrap) sim._r4_stepProjectileTrap(item,meta,item.props,dt);
    else if (meta.isAoeTrap) sim._stepGridRegionTrap(item,item.props,dt);
    else if (meta.isSlider) {
      for (const z of nativeSliderTargets(sim,item,item.props)) sim._slideZombieOnSliderTile(z,item,item.props);
      stepSliderTileAnimation(sim,item);
    }
  }
  hitByTrapShots(sim);
}

export function stepOffLawnObjective(sim, dt) {
  if (dt > 0 && sim.battlePhase === "playing") {
    stepOffLawnLilies(sim, dt);
    // v57 fading is replacement/removal, not a damage event. At completion
    // remove all references so an old trap or necromancy target cannot persist.
    for (const entry of [...(sim.offLawnItems || [])]) {
      if (entry.item._gridOverrideFadeAt !== undefined && Number(sim.time || 0) >= entry.item._gridOverrideFadeAt) {removeOffLawnEntry(sim, entry);continue;}
      const {item,meta}=entry;
      item.timer=Number(item.timer||0)+dt;
      tickNativeGridConditions(sim,item);
      // Native object-manager slots 29 and 74 are not lawn-clipped,
      // including the actual off-lawn protectionrune/EntityTargeting actors.
      if((meta.isEntityTargeting||meta.isHealerStaff)&&item.hp>0)sim._stepGridEntityTargeting?.(item,meta,item.props,dt);
    }
    stepHiddenTraps(sim,dt);
  }
  for (const s of sim.offLawnShooters || []) {
    if (s.wait < 0) continue;
    s.wait -= dt;
    if (s.wait > 0) continue;
    s.wait = -1;
    sim._playSfx("Play_Plant_MagGrass_Attack");
    launch(sim, s.projectile, s.from, s);
  }
  const shots = sim.offLawnShots || [];
  if (!(dt > 0) || shots.length === 0) return;
  // Projectile::initializeTrajectory / vfunc_40: same dt and half-acceleration
  // integration factor as the ordinary ProjectilePipeline. All positions and
  // velocities here remain in native board units, including off-board cells.
  const halfAcc = ensureUpdateCaches(sim).board.halfAccelFactor;
  for (let i = shots.length - 1; i >= 0; i--) {
    const shot = shots[i];
    const previous = { x:shot.x, y:shot.y-shot.z, groundY:shot.y };
    shot.x += shot.vx * dt + halfAcc * shot.ax * dt * dt;
    shot.y += shot.vy * dt + halfAcc * shot.ay * dt * dt;
    shot.z += shot.vz * dt + halfAcc * shot.az * dt * dt;
    shot.vx += shot.ax * dt;
    shot.vy += shot.ay * dt;
    shot.vz += shot.az * dt;
    const box = shot.def.getField("CollisionRect");
    const swept = nativeSweptProjectileRect(previous, {x:shot.x, y:shot.y-shot.z}, box);
    const rawFlags=shot.def.getField("CollisionFlags");
    const flags = (rawFlags || []).map(low);
    const rowOf = y => Math.max(0, Math.min(syncSharedViewport().ROWS-1, Math.floor((y-ROW0)/CELL_Y)));
    if (swept && flags.includes("griditems")) {
      const first = Math.min(rowOf(previous.groundY),rowOf(shot.y)), last = Math.max(rowOf(previous.groundY),rowOf(shot.y));
      const ordered = [...sim.offLawnItems].filter(e => e.meta.destructible && e.item.hp > 0)
        .sort((a,b)=>offLawnGridRect(sim,a.item).mX-offLawnGridRect(sim,b.item).mX);
      const primary = ordered.find(e => positiveRect(offLawnGridRect(sim,e.item)) &&
        nativeSweptRectMatches(swept,offLawnGridRect(sim,e.item),first,last,e.item.row,e.item.gridExtents?.mY ?? 1));
      if (primary) {
        shots.splice(i,1);
        land(sim,shot,primary);
        continue;
      }
    }
    const groundEnabled=!Array.isArray(rawFlags)||flags.includes("ground")||flags.includes("everything");
    if (!groundEnabled || !nativeProjectileGroundContact(shot.z, shot.vz, box)) {
      // Native c9e850 checks the actual swept bounds only for nonzero
      // collision masks, after target/ground callbacks. Hidden origin
      // alone is not an exemption; the real package uses signed offsets.
      if (box && flags.length && !flags.includes("none") &&
          nativeProjectileCull(previous,{x:shot.x,y:shot.y-shot.z,groundY:shot.y},box)) shots.splice(i,1);
      else if (!Array.isArray(rawFlags) && shot.vz>=0 && shot.az>=0) shots.splice(i,1);
      continue;
    }
    shots.splice(i, 1);
    land(sim, shot);
  }
}

// A flying trap shot whose CollisionFlags name "griditems" meets the hit rects
// of the hidden items of its row. Ordinary shots are stepped after this helper,
// so remember their previous observed position for the next frame's sweep.
// Projectile collision uses previous/current projected bounds (see vfunc_51).
const trapShotPrevious = new WeakMap();
function hitByTrapShots(sim) {
  const list = sim.projectiles || [];
  for (let i = list.length - 1; i >= 0; i--) {
    const pr = list[i];
    if (!pr || !pr.trapShot || !(pr.collisionFlags || []).includes("griditems")) continue;
    // Real actors are included in Projectile::v51's combined live query.
    // Only old partial synthetic actors lacking projected geometry use this.
    const actualBox = pr.collisionRectBoard || pr.collisionRect;
    if ([pr.y,pr.groundY,actualBox?.mY,actualBox?.mHeight].every(Number.isFinite)) continue;
    const box = pr.collisionRectBoard || pr.collisionRect || { mX: -15, mWidth: 30 };
    const xNow = sim._screenToBoardX(pr.x);
    const current = Number.isFinite(pr.y) && Number.isFinite(pr.groundY)
      ? { x: xNow, y: sim._screenToBoardY(pr.y - (pr.lob ? (pr.zHeight || 0) : 0)), groundY: sim._screenToBoardY(pr.groundY) }
      : { x: xNow };
    const previous = trapShotPrevious.get(pr) ?? { ...current, x: Number.isFinite(pr.startX) ? sim._screenToBoardX(pr.startX) : xNow };
    trapShotPrevious.set(pr, current);
    const swept = nativeSweptProjectileRect(previous, current, box);
    const rowOf = y => Math.max(0, Math.min(syncSharedViewport().ROWS - 1, Math.floor((y - ROW0) / CELL_Y)));
    const rowFirst = swept ? Math.min(rowOf(previous.groundY), rowOf(current.groundY)) : pr.row;
    const rowLast = swept ? Math.max(rowOf(previous.groundY), rowOf(current.groundY)) + Math.max(1, Number(pr.boardRowHeight || 1)) - 1 : pr.row;
    const left = Math.min(xNow, previous.x) + num(box.mX);
    const right = Math.max(xNow, previous.x) + num(box.mX) + num(box.mWidth);
    const ordered = [...(sim.offLawnItems || [])].sort((a,b) => {
      const d = offLawnGridRect(sim,a.item).mX - offLawnGridRect(sim,b.item).mX;
      return (pr.m_collideLeftToRight ?? pr.collideLeftToRight ?? true) ? d : -d;
    });
    for (const entry of ordered) {
      const { meta, item } = entry;
      if (!meta.destructible || !(item.hp > 0)) continue;
      const rect = offLawnGridRect(sim, item);
      if (!positiveRect(rect) || !(num(box.mWidth) > 0)) continue;
      if (swept) {
        if (!nativeSweptRectMatches(swept, rect, rowFirst, rowLast, item.row, item.gridExtents?.mY ?? 1)) continue;
      } else if (item.row !== pr.row || right <= rect.mX || left >= rect.mX + rect.mWidth) continue;
      if (pr.hitSet && pr.hitSet.has(item)) continue;
      if (pr.hitSet) pr.hitSet.add(item);
      damageOffLawnGridEntry(sim, entry, num(pr.dmg));
      if (!pr.pierce) {
        list.splice(i, 1);
        break;
      }
    }
  }
}

function launch(sim, projectile, from, source = null) {
  const def = sim._h3_resolveProjectileDef(projectile);
  if (!def) return;
  const velocity = def.getField("InitialVelocity") || [];
  const acceleration = def.getField("InitialAcceleration") || [];
  // Use the same range sampler as ordinary grid trap projectile creation.
  // libPVZ2 initializes a full velocity and acceleration vector, not just z.
  const sample = (v) => typeof sim._r4_sampleGridRange === "function" ? sim._r4_sampleGridRange(v, 0) : sampleRangeVal(v, 0);
  const vx = sample(velocity[0]), vy = sample(velocity[1]), vz = sample(velocity[2]);
  const ax = sample(acceleration[0]), ay = sample(acceleration[1]), az = sample(acceleration[2]);
  // DummyTransformProj only collides with zombies (the hidden dummies below the lawn), which offLawnShots never test
  const flags = (def.getField("CollisionFlags") || []).map(low);
  const onlyZombies = flags.length > 0 && flags.every((f) => f === "ground_zombies" || f === "off_ground_zombies");
  if (onlyZombies || (vz >= 0 && az >= 0)) {
    // This trajectory never lands. Use the actual projectile factory so its
    // collision and class actions (including PrimalPeashooter knockback) run.
    const spec = sim._h2_buildProjectileSpec?.(projectile);
    if (!spec || typeof sim._makeProjectileFromPlant !== "function") return;
    const { BOARD_TO_PX, CELL_H, ROWS } = syncSharedViewport();
    const bpxY = CELL_H / CELL_Y;
    const pos = screenOf(from.x, from.y);
    const row = Math.max(0, Math.min(ROWS - 1, Math.floor((from.y - ROW0) / CELL_Y)));
    const pr = sim._makeProjectileFromPlant(null, pos.x, pos.y - from.z * bpxY, row,
      vx * BOARD_TO_PX, vy * bpxY, 1, { ...spec, _noAutoScatter: true, _groundY: pos.y, _zHeight: from.z * bpxY });
    Object.assign(pr, { x: pos.x, y: pos.y - from.z * bpxY, groundY: pos.y, zHeight: from.z * bpxY,
      zHeightPx: from.z * bpxY, vx: vx * BOARD_TO_PX, vy: vy * bpxY, vz: vz * bpxY,
      ax: ax * BOARD_TO_PX, ay: ay * bpxY, az: az * bpxY, lob: false, multiRowDiag: vy !== 0,
      sourceTags: source?.sourceTags, resistancePiercing: source?.resistancePiercing,
      _offLawnNativeActor: true });
    sim.projectiles.push(pr);
    return;
  }
  sim.offLawnShots.push({ def, x: from.x, y: from.y, z: from.z, vx, vy, vz, ax, ay, az });
}

function land(sim, shot, primary = null) {
  if (String(shot.def.getField("ClassName") || "") === "SandbagProjectile") {
    const col = Math.floor((shot.x - COL0) / CELL_X);
    const row = Math.floor((shot.y - ROW0) / CELL_Y);
    // SandbagProjectile::v36 @ 7eac28 builds a cell rectangle from
    // ImpactRadiusX/Y, queries mask38, then trigger tile v68/v69. Hidden
    // projectile trap tiles use the same v72 launch and cooldown as lawn tiles.
    const rx = Math.max(0, Math.trunc(num(shot.def.getField("ImpactRadiusX"))));
    const ry = Math.max(0, Math.trunc(num(shot.def.getField("ImpactRadiusY"))));
    for (const { meta, item } of [...sim.offLawnItems]) {
      if (!meta.isTriggerTrap || !gridTriggerFootprintOverlaps(item,col-rx,col+rx,row-ry,row+ry)) continue;
      activateGridTriggerTileExternal(sim,item,meta);
    }
    return;
  }
  const field = (name) => shot.def.getField(name);
  const damage = num(field("BaseDamage"));
  const splash = num(field("SplashDamage"));
  const radius = num(field("SplashRadius"));
  const cutoff = num(field("SplashRadiusBaseDamageCutoff"));
  const shotRow = Math.max(0, Math.min(syncSharedViewport().ROWS - 1, Math.floor((shot.y - ROW0) / CELL_Y)));
  if (primary) damageOffLawnGridEntry(sim, primary, damage);
  for (const entry of [...sim.offLawnItems]) {
    const { meta, item } = entry;
    if (entry === primary || !meta.destructible || !(item.hp > 0)) continue;
    const rect = offLawnGridRect(sim, item);
    const extent = Number(item.gridExtents?.mY ?? 1) || 1;
    if (nativeProjectileSplashMatches(shot.x, shotRow, radius, rect, item.row, extent) &&
      (!(cutoff > 0) || nativeProjectileSplashMatches(shot.x, shotRow, cutoff, rect, item.row, extent))) {
      damageOffLawnGridEntry(sim, entry, splash);
    }
  }
  const pam = String(field("ImpactPAM") || "");
  if (!pam) return;
  const at = screenOf(shot.x, shot.y);
  spawnProjectileImpactSplat(sim, {
    impactPam: pam,
    impactClips: field("ImpactPAMAnimationToPlay") || [],
    impactOffsetSpec: field("ImpactOffset") || null,
    impactSound: String(field("ImpactSoundEvent") || ""),
  }, at.x, at.y);
}

export function damageOffLawnGridEntry(sim, entry, amount,opts={}) {
  const { source, meta, item } = entry;
  for(const c of opts.conditions||[])applyNativeGridCondition(sim,item,c);
  if (!(amount > 0)) return;
  item.hp -= amount;
  if (item.hp > 0) return;
  item.hp = 0;
  removeOffLawnEntry(sim, entry); // "Check" no longer finds it
  // GridItem::vfunc_56 @ 0x806e44 sends GridItemDestroyed for every item wherever it stands, and the star goal
  // (0x91e558) counts it by type name: levels count planted Akees by breaking graves outside the lawn.
  const typeName = low(item.id), counts = sim.destroyedGridByType || (sim.destroyedGridByType = {});
  counts[typeName] = (counts[typeName] || 0) + 1;
  sim.challengeModule?.notifyGridItemDestroyed?.(item, sim);
  if (meta.isGravePlantOnDestruction) { // gravestone_containmintX29Y5 plants a mint over the shooter of its column
    if (item.props?.BreakEffectSound) sim._playSfx(item.props.BreakEffectSound);
    sim.offLawnShooters = sim.offLawnShooters.filter((s) => s.col !== item.col);
    return;
  }
  if (meta.isGraveZombieOnDestruction && (item.col < 0 || item.col >= syncSharedViewport().COLS)) {
    // the zombie comes out where the hidden grave stands, not on the nearest lawn column
    const zid = String((item.props && item.props.ZombieTypeName) || "") || sim._h3_pickStageEntityId("basic");
    const { LAWN_X, CELL_W, ROWS } = syncSharedViewport();
    if (zid) {
      sim.spawnZombie(zid, item.row, LAWN_X + (item.col + 0.5) * CELL_W, false,
        item.row < 0 || item.row >= ROWS ? { allowOffLawnRow: true } : null);
    }
    return;
  }
  sim._r4_applyGridDestructionSideEffects(item, meta, null);
}

/** Draw the meter / statues whose row is `row` (rows under the lawn go with the last one). */
export function drawOffLawnObjective(sim, ctx, row) {
  if (!sim.offLawnItems || !sim.offLawnItems.length) return;
  const { ROWS } = syncSharedViewport();
  for (const { meta, item } of sim.offLawnItems) {
    if (Math.max(0, Math.min(ROWS - 1, item.row)) !== row || (!meta.destructible && item._gridOverrideFadeAt === undefined) || meta.isTriggerTrap) continue;
    drawHiddenItem(sim, ctx, meta, item);
  }
}

/** The plates of the off-lawn traps lie flat on the lawn, under the tiles of their row: a grid item's render order is
 *  -col within a row (GridItemAnimation 0x9e06e4 caller, 0xabb948), a gold tile's is +1. */
export function drawOffLawnTraps(sim, ctx) {
  const traps = sim.offLawnTraps;
  if (!traps || !traps.length) return;
  const ordered = [...traps].sort((a, b) => a.item.row - b.item.row || b.item.col - a.item.col);
  for (const { meta, item } of ordered) drawHiddenItem(sim, ctx, meta, item);
}

/** Projectile::vfunc_28 (0xca1300) draws ShadowImage (props +0x130) centred on the shot's ground position, m_scale, gone
 *  above a height of 200..800. Levels lay another age's lawn over their own with it: a still shot whose shadow is the
 *  background texture. Later shots lie over earlier ones. */
export function drawBackgroundShadows(sim, ctx) {
  for (const pr of sim.projectiles || []) {
    if (!pr.shadowImage || pr.hasShadow === false) continue;
    const img = sim._getImg(`/api/asset/sprite/${pr.shadowImage}.png`);
    if (!img || !(img.width > 2)) continue;
    const { BOARD_TO_PX, CELL_H } = syncSharedViewport();
    const k = num(pr.scale, 1) / 1.28; // the served art is the 768 px set: 1.28 px to a board unit
    const w = img.width * k * BOARD_TO_PX, h = img.height * k * (CELL_H / CELL_Y);
    ctx.drawImage(img, pr.x - w / 2, pr.groundY - h / 2, w, h);
  }
}

function drawHiddenItem(sim, ctx, meta, item) {
  if (!item.popAnim) return;
  const offset = item.props.PopAnimRenderOffset || item.props.ArtCenter || (meta.isGravestone ? { x: 98, y: 127 } : null);
  if (!offset || Math.abs(num(offset.x)) > 50000) return;
  const scale = item.props.PopAnimRenderScale || {};
  const sx = num(scale.x, 1);
  const sy = num(scale.y, 1);
  if (sx <= 0.001 || sy <= 0.001) return;
  const rig = window.SolsticeAnimRig;
  const pam = sim._getPam("popanim", item.popAnim);
  if (!pam || !rig) return;
  const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PAM_SCALE } = syncSharedViewport();
  // same placing as a grid item on the lawn (GridItemAnimation::Draw 0x76e288): (col * 64 + 232, row * 76 + 222)
  const closingClip = item._sapClosing ? "animation3" : item._lavaClosing ? "end" : item._oilClosing ? (item._oil2x ? "animation6" : "animation3") : null;
  const fading = item._gridOverrideFadeStart !== undefined && closingClip && pam.clips?.[closingClip];
  const sliderPose=meta.isSlider?sliderTilePose(item,Number(sim.time||0),pam):null;
  const targetingPose=(meta.isEntityTargeting||meta.isHealerStaff)?entityTargetingPose(item):null;
  const actorPose=sliderPose||targetingPose;
  const plateClip=meta.isAoeTrap&&item.props.TileBaseAnimation
    ? `${item.props.TileBaseAnimation}_${item._aoeTrapState?"down":"up"}`:null;
  const clip=fading?closingClip:actorPose?.clip||(plateClip&&pam.clips?.[plateClip]?plateClip:rig.selectGridItemClip(item,pam,false));
  const elapsed=fading?Math.max(0,Number(sim.time||0)-item._gridOverrideFadeStart):actorPose?.time??sim.animTime??0;
  sim._drawPamRig(
    ctx, pam, clip, elapsed,
    LAWN_X + (item.col + 0.5) * CELL_W, LAWN_Y + (item.row + 62 / 76) * CELL_H,
    ((CELL_H / 152) / PAM_SCALE) * sy, 1.0, rig.buildGridItemLayerFilter(item, pam),
    ((CELL_W / 64) / (CELL_H / 76)) * (sx / sy), [num(offset.x) * 2, num(offset.y) * 2],
    0, null, { _forceLoopClip: !fading&&!actorPose?.oneShot, _isOneShotSplat: Boolean(actorPose?.oneShot) }
  );
}
