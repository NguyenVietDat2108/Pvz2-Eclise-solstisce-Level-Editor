/**
 * ProjectilePipeline.mjs
 * Projectile Kinematics & Impact Pipeline — A.K.E.E. bounces, projectile runtime hydration, Verlet stepping, splash damage, impact splats, and Snowie projectile actions.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { findSquidPlant, stepSquidCollision, wrapPlantWithSquid } from "./SquidProjectile.mjs";
import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";
import { boardToScreenXFromSim, getGridMeta, getPlantMeta, getPlantTierProps, getZombieMeta, laneWideGridSpan } from "../core/UpdateCaches.mjs";
import { circleIntersectsRectBoard, parseCollisionMask, segHitsBox2D } from "../core/Collision2D.mjs";
import { evalRestrictionSet, hasCI, hasExact, sampleRangeVal } from "../core/RtidHelpers.mjs";
import { armStickybombEffect, petrifyZombiesInArea, trySpawnSporeshroomFromKill } from "../zombies/ConditionsSystem.mjs";
import { destroyGridItemWithEffects, damageGridItem, isBiteableObstacleGridItem, gridItemCellOk } from "../gridItems/GridItemSystem.mjs";
import { layPoisonTrailCell } from "../gridItems/GridItemEffects.mjs";
import { SEGMENT_HIT_TOP_BU } from "../gridItems/ProtectorShieldSystem.mjs";
import { computeGumnutBarrierHp, squishPlant, startPlantRelocation, triggerTorchwoodDeathLaneFire } from "../plants/PlantAbilitiesSystem.mjs";
import { tombGraveTileOk } from "../zombies/ZombieSpecialsSystem.mjs";
import { splashIntoDeepWater } from "../boardEntities/DeepWater.mjs";
import { dropLoot, projectileBoardPoint, spawnLawnCollectable } from "../collectables/LawnCoins.mjs";
import { HelpdeskLaptopProjectile } from "./HelpdeskLaptopProjectile.mjs";
import { ShockWaveProjectile } from "./ShockWaveProjectile.mjs";
import { RomanBallistaProjectile } from "./RomanBallistaProjectile.mjs";
import { SpeakerProjectile } from "./SpeakerProjectile.mjs";
import { BoulderProjectile } from "./BoulderProjectile.mjs";
import { PlantGroup, snowiePlantGroupMembers, applyPlantDamageInfo } from "../boardEntities/PlantGroup.mjs";
import { DamageInfo } from "../core/CombatTypes.mjs";
import { removePlantDirect } from "../plants/NativePlantRemoval.mjs";
import { AkeeProjectile } from "./AkeeProjectile.mjs";
import { SapflingProjectile } from "./SapflingProjectile.mjs";
import { throwPlantsOut } from "../gridItems/PortalSystem.mjs";
import { applySnowieActionState, snowieActionGuards, snowieActionPosition, parseSnowieActionArgs, snowieFlag, applySnowieBoardAction, snowieSpawnTeam, applySnowieSpawnTeam, applySnowieAnimPrefix, snowieClipName } from "../core/SnowieActionEventSubsystem.mjs";
import { addOffLawnGridItem, offLawnGridRect, damageOffLawnGridEntry } from "../board/OffLawnObjective.mjs";

const RUSH_PROJECTILE_CLASSES = ["GuacodileProjectile", "ParsnipProjectile"];
// Projectile::vfunc_42 @ 0xc9ff2c calls sub_86fae0 with sqrt(SplashRadius)*64,
// centre (shot x, centre of its board row), and trunc(radius)>>1 rows either way.
// sub_86fd90 tests the *signed* vfunc_20 rectangle. In particular negative
// half-width is not clamped: a deliberate negative-width meter remains
// splashable only in a very narrow interval around its true rect centre.
export function nativeProjectileSplashMatches(x, row, rawRadius, rect, targetRow, targetHeight = 1) {
  if (!(rawRadius > 0) || !rect || !Number.isFinite(targetRow)) return false;
  const halfSpan = Math.trunc(rawRadius) >> 1;
  if (targetRow < row - halfSpan || targetRow + 1 - Math.max(1, targetHeight) > row + halfSpan) return false;
  const radius = Math.sqrt(rawRadius) * 64;
  const hw = rect.mWidth * 0.5, hh = rect.mHeight * 0.5;
  const dx = Math.abs(rect.mX + hw - x), dy = Math.abs(rect.mY + hh - (198 + row * 76));
  if (dx > hw + radius || dy > hh + radius) return false;
  if (dx <= hw || dy <= hh) return true;
  return (dx - hw) ** 2 + (dy - hh) ** 2 <= radius * radius;
}

// Nominal occupied rows, before the virtual hit rectangle test (sub_86f5e0
// -> sub_628308 -> vfunc_24). A multi-row entity is anchored at its last row.
function gridHeight(grid) {
  return Number(grid.getGridExtents?.()?.mY ?? grid.gridExtents?.mY ?? grid.props?.GridExtents?.mY ?? 1) || 1;
}

function targetTeamMatches(pr, entity) {
  const a = Number(pr.m_teamFlags ?? pr.teamFlags ?? (pr.enemyShot ? 2 : 1));
  const b = Number(entity.m_teamFlags ?? entity.teamFlags ?? 2);
  return Boolean((a & 1 && b & 2) || (a & 2 && b & 1));
}


function projectileDamageSource(sim, pr) {
  const attacker = pr.ownerPlant ?? pr.instigator ?? null;
  const sourceTags = pr.sourceTags ?? pr.plantFamilies ?? attacker?.families;
  const ownerPiercing = attacker?.masteryResistancePiercing ?? attacker?.props?.MasteryResistancePiercing
    ?? (attacker ? getPlantTierProps(sim, attacker)?.MasteryResistancePiercing : undefined);
  const override = Number(pr.resistancePiercing ?? pr.resistancePiercingOverride);
  const resistancePiercing = Number.isFinite(override) && override >= 0 ? override : ownerPiercing;
  return { attacker, sourceTags, resistancePiercing };
}

// Projectile::vfunc_51 @ 0xca2dc8 builds an integer AABB around the
// previous/current positions in the projected plane (Y-Z), not a diagonal
// line segment. The row range derives from actual ground Y independently.
export function nativeSweptProjectileRect(previous, current, box) {
  if (!previous || !current || !box || ![previous.x, previous.y, current.x, current.y, box.mX, box.mY, box.mWidth, box.mHeight].every(Number.isFinite)) return null;
  return {
    mX: Math.trunc(Math.min(previous.x, current.x) + box.mX),
    mY: Math.trunc(Math.min(previous.y, current.y) + box.mY),
    mWidth: Math.trunc(Math.abs(current.x - previous.x) + box.mWidth),
    mHeight: Math.trunc(Math.abs(current.y - previous.y) + box.mHeight),
  };
}

export function nativeSweptRectMatches(swept, rect, firstRow, lastRow, targetRow, targetHeight = 1) {
  if (!swept || !rect || ![firstRow, lastRow, targetRow].every(Number.isFinite)) return false;
  // sub_86f5e0 nominal footprint filter; sub_86f68c strict rectangle overlap.
  return targetRow >= firstRow && targetRow + 1 - Math.max(1, targetHeight) <= lastRow &&
    swept.mX + swept.mWidth > rect.mX && swept.mX < rect.mX + rect.mWidth &&
    swept.mY + swept.mHeight > rect.mY && swept.mY < rect.mY + rect.mHeight;
}

// Projectile::sub_c9e850 @ c9ea24 checks bottom offset of the collision
// rectangle against Z and requires strictly downward velocity. It is a
// contact predicate (evaluated every pass), not a crossing of Z=0.
export function nativeProjectileGroundContact(z, vz, rect) {
  return Number.isFinite(z) && Number.isFinite(vz) && vz < 0 &&
    z <= Number(rect?.mY ?? 0) + Number(rect?.mHeight ?? 0);
}

// Projectile::sub_c9e850 @ c9ea4c..c9eadc: culling uses native
// swept horizontal rectangle bounds and *ground Y*, regardless of direction.
export function nativeProjectileCull(previous,current,rect) {
  if(!previous||!current||!rect)return false;
  const left=Math.min(previous.x+Number(rect.mX),current.x+Number(rect.mX));
  const right=Math.max(previous.x+Number(rect.mX)+Number(rect.mWidth),current.x+Number(rect.mX)+Number(rect.mWidth));
  const intLeft=Math.trunc(left), intRight=intLeft+Math.trunc(right-left);
  return intLeft>830 || intRight<=-201 || current.groundY>800 || current.groundY< -200;
}

function nativeProjectilePosition(sim, pr) {
  if (pr.lob && pr._true3DLob && [pr.boardX, pr.boardY, pr.boardZ].every(Number.isFinite)) {
    return { x: pr.boardX, y: pr.boardY - pr.boardZ, groundY: pr.boardY };
  }
  if (![pr.x, pr.y, pr.groundY].every(Number.isFinite)) return null;
  // In the legacy non-lob path y is already projected; the lob path keeps
  // height separately even when its horizontal path is screen-space.
  const y = pr.y - (pr.lob ? (pr.zHeight || 0) : 0);
  return { x: sim._screenToBoardX(pr.x), y: sim._screenToBoardY(y), groundY: sim._screenToBoardY(pr.groundY) };
}

// Projectile::vfunc_51 @ 0xca2dc8 -> sub_86f340 tests the target's collision
// rect. For same-lane straight shots use its true horizontal bounds and the
// shot's signed collision offsets, rather than an arbitrary +/-26 screen px.
// Diagonal / shield / lob height geometry needs a separate native trace.
export function sweptStraightProjectileGridHit(sim, pr, grid, prevX) {
  const rect = grid.getCollisionRect?.(sim);
  const shot = pr.collisionRect || pr.collisionRectBoard;
  if (!rect || !shot || !Number.isFinite(Number(shot.mX)) || !Number.isFinite(Number(shot.mWidth))) return null;
  const width = Number(shot.mWidth);
  if (!(rect.mWidth > 0) || !(rect.mHeight > 0) || !(width > 0)) return false;
  const x0 = sim._screenToBoardX(prevX);
  const x1 = sim._screenToBoardX(pr.x);
  const left = Math.min(x0, x1) + Number(shot.mX);
  const right = Math.max(x0, x1) + Number(shot.mX) + width;
  return left < rect.mX + rect.mWidth && right > rect.mX;
}

// BouncingAndRollingProjectile::vfunc_35 (0xca859c), used by BowlingBulbProjectile: the first hit turns the bulb to
// +/- BounceAngle off the lane, every later hit reverses its vertical direction, the top and bottom rows always turn
// inward. The caller skips every target in m_lastRowHit (+0x174, starts at -1). There is no bounce limit.
function bounceBowlingBulb(pr, row, pFields) {
  const { ROWS } = syncSharedViewport();
  pr._bbLastRow = row;
  let vy = Number(pr.vy || 0);
  if (vy === 0) {
    // the engine reflects "BounceAngleInRadians" (constructor default pi/4); the mod's "BounceAngleInDegrees" is ignored
    const ang = Number(pFields.BounceAngleInRadians ?? Math.PI / 4);
    const outward = Number(pFields.BounceOutwardTendency ?? 0.5);
    // chance of heading toward row 0: BounceOutwardTendency from row 1, the rest from row 3, even elsewhere
    const upChance = row === 1 ? outward : row === 3 ? 1 - outward : 0.5;
    const vx = Number(pr.vx || 0);
    pr.vx = Math.cos(ang) * vx;
    vy = Math.sin(ang) * Math.abs(vx) * (Math.random() <= upChance ? -1 : 1);
  } else {
    vy = -vy;
  }
  if (row <= 0) vy = Math.abs(vy);
  else if (row >= ROWS - 1) vy = -Math.abs(vy);
  pr.vy = vy;
  pr.multiRowDiag = true;
  if (pr.hitSet) pr.hitSet.clear();
}

// AkeeProjectile (0xe7fbe4): retarget nearest unhit zombie or destructible GridItem in m_rowBeingFiredAt
// within m_targetingRadius, including overlapping/adjacent targets at the impact site (not in m_targetsAlreadyHit).
export function bounceAkeeProjectile(sim, pr, pFields, row, refX, hitEntity) {
  // Both engines execute the same native class port. Partial/synthetic actors
  // that have not been promoted use its actual prototype, not a second heuristic.
  if (typeof pr.onPostImpact !== "function") pr.onPostImpact=AkeeProjectile.prototype.onPostImpact;
  if (typeof pr.spawnImpactSplashEffects !== "function") pr.spawnImpactSplashEffects=AkeeProjectile.prototype.spawnImpactSplashEffects;
  return Boolean(AkeeProjectile.prototype.onTargetImpact.call(pr,sim,hitEntity,pFields,row,refX));
}

// The flight ZombieLostCityJane::vfunc_43 leaves a shot in (state set up by canBeHitByProjectile):
// Projectile::vfunc_40 keeps integrating it, below the ground too, and nothing stops it but the screen edge.
// Returns true once it can no longer be seen.
function stepParasolBounce(sim, pr, dt) {
  const { BOARD_TO_PX, CELL_H } = syncSharedViewport();
  const bpxY = CELL_H / 76.0;
  const b = pr._parasolBounce;
  if (!b.started) {
    b.started = true;
    pr.lob = true;
    pr.skyStrike = false;
    pr.y = b.groundY;
  }
  b.t += dt;
  b.z += b.vz * dt + 0.5 * b.az * dt * dt;
  b.vz += b.az * dt;
  pr.x += b.vx * BOARD_TO_PX * dt;
  pr.zHeight = b.z * bpxY;
  pr.vx = b.vx * BOARD_TO_PX;
  pr.vy = 0;
  pr.dzDt = b.vz * bpxY;
  const drawY = pr.y - pr.zHeight;
  return b.t > 10 || drawY > sim.canvas.height + 120 || (b.az >= 0 && drawY < -240) || pr.x > sim.canvas.width + 640;
}

export function hydrateProjectileRuntime(sim, pr, caches) {
  const { BOARD_TO_PX, CELL_H, CELL_W, LAWN_X, LAWN_Y, PLANT_CELL_Y } = syncSharedViewport();
  if (!pr || pr._h4Hydrated) return;
  pr._h4Hydrated = true;
  const bpxY = CELL_H / 76.0;
  const rec = pr.projAlias ? caches.projByAlias.get(String(pr.projAlias).toLowerCase()) : null;
  const fields = (rec && rec.fields) || {};
  pr.projFields = fields;
  if (!pr.projObjClass) pr.projObjClass = (rec && rec.objclass) || (pr.projSpecRef && pr.projSpecRef.objclass) || "";
  if (typeof fields.ClassName === "string" && fields.ClassName.length > 0) {
    pr.projClassName = fields.ClassName.endsWith("Projectile") || fields.ClassName === "DusklobberPlantfoodProjectileBomb"
      ? fields.ClassName : "Projectile";
  } else if (!pr.projClassName) {
    pr.projClassName = String((pr.projSpecRef && pr.projSpecRef.className) || "");
  }
  if (pr._hasExplicitCFlags === undefined) {
    pr._hasExplicitCFlags = Boolean(rec && Array.isArray(fields.CollisionFlags));
  }
  if ((!pr.impactClips || !pr.impactClips.length) && Array.isArray(fields.ImpactPAMAnimationToPlay)) {
    pr.impactClips = [...fields.ImpactPAMAnimationToPlay];
  }
  if (!pr.collisionRect && fields.CollisionRect) {
    pr.collisionRect = fields.CollisionRect;
  }
  if (pr.groundY == null) {
    if (pr.skyStrike) {
      pr.zHeightPx = pr.zHeight || 0;
      pr.groundY = pr.targetSkyY != null ? pr.targetSkyY : (LAWN_Y + (pr.row + PLANT_CELL_Y) * CELL_H);
    } else if (pr.multiRowDiag || (!pr.lob && typeof pr.targetLaneY !== "number" && Math.abs(pr.vy || 0) > 12)) {
      if (pr.grapeRicochet || pr.isTumbleweed || pr.bowlingBounce) {
        pr.groundY = LAWN_Y + (pr.row + PLANT_CELL_Y) * CELL_H;
        pr.zHeightPx = pr.groundY - pr.y;
      } else {
        let ownerFireH = 0;
        if (pr.ownerPlant) {
          const pProps = getPlantTierProps(sim, pr.ownerPlant);
          ownerFireH = Number(pProps.FireHeight ?? pr.ownerPlant.fireHeight ?? 0);
        }
        const zLift = pr.zHeightPx != null ? pr.zHeightPx : ((pr.zHeight || 0) + ownerFireH * bpxY);
        pr.zHeightPx = zLift;
        pr.groundY = pr.y + zLift;
      }
    } else {
      const baseRow = typeof pr.visualRow === "number" ? pr.visualRow : (pr.row || 0);
      pr.groundY = LAWN_Y + (baseRow + PLANT_CELL_Y) * CELL_H;
      if (pr.zHeightPx == null) pr.zHeightPx = pr.zHeight || 0;
    }
  } else if (pr.zHeightPx == null) {
    pr.zHeightPx = pr.zHeight || (pr.groundY - pr.y);
  }

  if (pr.rotateToVel === undefined && pr.projClassName === "ThreepeaterProjectile") {
    pr.rotateToVel = true;
  }
  if (pr.projObjClass === "BowlingBulbProjectileProps" || pr.projClassName === "BowlingBulbProjectile") {
    pr.bowlingBounce = pr.diesOnImpact === false || pr.pierce || Boolean(pr.bowlingBounce);
    if (typeof pr.onPostImpact === "function") {
      pr.onPostImpact(fields);
    }
    if (pr._awardNextHits == null && Number(fields.HitsUntilFirstAward || 0) > 0 && fields.LootAwardOnHits) {
      pr._awardNextHits = Number(fields.HitsUntilFirstAward);
      pr._awardRepeatHits = Math.max(1, Number(fields.HitsUntilRepeatAward || 1));
      pr._awardLootType = String(fields.LootAwardOnHits);
    }
  }
  if (pr.projObjClass === "SnowieProjectileProps" || pr.projClassName === "SnowieProjectile") {
    const snLife = fields.LifeTime !== undefined ? Number(fields.LifeTime) : Number(fields.Lifetime);
    if (!pr.maxLifetime && Number.isFinite(snLife) && snLife > 0) {
      pr.maxLifetime = snLife;
    }
    if (fields.Pierces === true && !pr.lob) {
      pr.pierce = true;
      pr.diesOnImpact = false;
    }
    if (pr.pierceReduce === undefined && fields.PierceChanceReductionPerHit !== undefined) {
      pr.pierceReduce = Number(fields.PierceChanceReductionPerHit);
    }
    if (!pr.entitiesToSpawn && Array.isArray(fields.EntitiesToSpawn)) {
      pr.entitiesToSpawn = fields.EntitiesToSpawn;
    }
  }
  if (pr.projObjClass === "BoomFlowerProjectileProps" || pr.projClassName === "BoomFlowerProjectile") {
    // BoomFlowerProjectile::vfunc_39 @ 0xfde250: m_explodeTime = m_curTime + float(BalloonLifetime) (+0x280 via sub_7e04c0)
    if (typeof pr.onPostImpact !== "function" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry && typeof globalThis.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
      globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
    }
    if (typeof pr.onPostImpact === "function") pr.onPostImpact(fields, sim);
  }
  if (pr.projObjClass === "BoomFlowerPlantfoodProjectileProps" || pr.projClassName === "BoomFlowerPlantfoodProjectile") {
    // BoomFlowerPlantfoodProjectile::vfunc_39 @ 0xfdeb7c & BoomFlowerPlantfoodProjectile::vfunc_40 @ 0xfdebfc (467.2f BU)
    if (typeof pr.onPostImpact !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry && typeof globalThis.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
      pr.projClassName = "BoomFlowerPlantfoodProjectile";
      globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
    }
    if (typeof pr.onPostImpact === "function") pr.onPostImpact();
    pr._isCenterBoardBalloon = true;
  }
  if (pr.projObjClass === "BoulderProjectileProps" || pr.projClassName === "BoulderProjectile") {
    // BoulderProjectile::vfunc_39 @ 0x1235c8c: initialize m_currentState (+0x174) and play Play_LostCity_Trap_Boulder_Start
    pr._isBoulder = true;
    pr._boulderRolling = false; // native v39 initializes state 0 regardless of initial velocity
    if (typeof pr.onPostImpact !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry && typeof globalThis.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
      pr.projClassName = "BoulderProjectile";
      globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
    }
    if (typeof pr.onPostImpact === "function") pr.onPostImpact(sim, fields);
    pr.m_currentState = 0;
  }
  if (pr.projObjClass === "InfernoProjectileProps" || pr.projObjClass === "InfernoPFProjectileProps" || pr.projClassName === "InfernoProjectile" || pr.projClassName === "InfernoPFProjectile") {
    pr._isInfernoTornado = true;
    const ownerProps = pr.ownerPlant ? getPlantTierProps(sim, pr.ownerPlant) : {};
    const isPfTornado = pr.projObjClass === "InfernoPFProjectileProps" || pr.projClassName === "InfernoPFProjectile";
    if (!pr.maxLifetime) {
      pr.maxLifetime = Number(isPfTornado ? (ownerProps.PFTornadoDuration || 3.05) : (ownerProps.TornadoDuration || 1.05));
    }
    pr._infernoBaseVx = pr.vx || (100 * BOARD_TO_PX);
    pr._infernoPulseInterval = Math.max(0.08, Number(fields.TimeBetweenDamagePulses || 0.2));
    pr._infernoPulseTimer = 0;
    pr._infernoIsPf = isPfTornado;
  }
  if (pr.childProjectileType && (pr.projObjClass === "BlastberryMainProjectileProps" || pr.projClassName === "BlastberryMainProjectile")) {
    // BlastberryMainProjectile::vfunc_22 @ 0x10221b4 & BlastberryMainProjectile::vfunc_29 @ 0xf8f1fc
    if (typeof pr.updateObject !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry && typeof globalThis.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
      pr.projClassName = "BlastberryMainProjectile";
      globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
    }
    pr._collisionAltitudeClass = typeof pr.getCollisionAltitudeClass === "function" ? pr.getCollisionAltitudeClass() : 0;
    const startTiles = Number(fields.ChildProjectileXStart ?? pr.childProjectileXStart ?? -0.6);
    const spaceTiles = Math.max(0.25, Math.abs(Number(fields.ChildProjectileXSpacing ?? pr.childProjectileXSpacing ?? 0.6)));
    const targetEndX = pr.lobEndX || (pr.startX + 240);
    const targetEndY = pr.lobEndY || pr.groundY || LAWN_Y;
    pr.m_mainTargetPoint = { x: 200.0 + ((targetEndX - LAWN_X) / CELL_W) * 64.0, y: 160.0 + ((targetEndY - LAWN_Y) / CELL_H) * 76.0, z: 0.0 };
    pr.m_numChildProjectiles = Math.max(0, Math.trunc(Number(pr.m_numChildProjectiles ?? pr.childProjectileCount ?? 0)));
    pr._blastberrySpacePx = spaceTiles * CELL_W;
    pr.childNextX = Math.max(pr.startX + 16, targetEndX + startTiles * CELL_W);
  }
}

export function applySplashDamage(sim, pr, impactRow, primaryZombie, baseFlags, allowExtraBurst = false) {
  const { CELL_W, LAWN_X, ROWS } = syncSharedViewport();
  if (!pr) return;
  const canMultiSplash = Boolean(allowExtraBurst || pr.akeeBounce);
  if (!canMultiSplash && pr._splashDetonatedOnce) return;
  if (!canMultiSplash) pr._splashDetonatedOnce = true;
  if (primaryZombie && pr.hitSet) pr.hitSet.add(primaryZombie);
  if (pr.shakeBoardOnSplash) {
    sim.boardShakeTimer = Math.max(sim.boardShakeTimer || 0, 0.24);
    sim.boardShakeMag = Math.max(sim.boardShakeMag || 0, 4.5);
  }
  const splashDmg = Number(pr.splash ?? pr.splashDamage ?? 0);
  const rawR = pr.splashRadius != null
    ? Math.max(0, Number(pr.splashRadius) || 0)
    : (pr.rawSplashR > 0
      ? Number(pr.rawSplashR)
      : Math.max(0, Number(pr.splashRadiusTiles || 0)));
  const hasSplashConds = Boolean((pr.condSpecs && pr.condSpecs.length > 0) || (pr.conds && pr.conds.length > 0));
  if (!(rawR > 0 && (splashDmg > 0 || hasSplashConds))) return;

  const circleX = sim._screenToBoardX(pr.x);
  const cutoffR = Math.max(0, Number(pr.splashCutoff || 0));
  const hasCutoff = cutoffR > 0;
  const splashFlags = (baseFlags || []).filter((f) => {
    const low = String(f || "").toLowerCase();
    return low !== "lobbed" && low !== "shooter";
  });
  const mask = parseCollisionMask(sim, pr.collisionFlags, Boolean(pr._hasExplicitCFlags));
  const splashOpts = { ...projectileDamageSource(sim, pr), damageFlags: splashFlags, condSpecs: pr.condSpecs, isSplash: true };

  for (const oz of sim.zombies) {
    if (!oz || oz === primaryZombie || oz._thymeWarp || (!pr.akeeBounce && pr.hitSet && pr.hitSet.has(oz)) || oz.hypnotized || oz.mowedDown || oz.isUnderDancerPiano || oz.hp <= 0) {
      continue;
    }
    if (oz.bleedingOut && !mask.allowDyingZ) continue;
    const isFly = Boolean(oz.flying || oz.isSpawnedFlying);
    const isGroundOnlyDetonator = Boolean(mask.allowGroundImpact && !mask.allowGroundZ && !mask.allowFlyingZ && !pr.enemyShot);
    if (!pr._isCenterBoardBalloon && !isGroundOnlyDetonator) {
      if (isFly && !mask.allowFlyingZ && !pr.lob && !pr.skyStrike) continue;
      if (!isFly && !mask.allowGroundZ && !pr.lob && !pr.skyStrike) continue;
    }
    const zRect = sim._getZombieCollisionRectBoard(oz);
    const extent = Math.max(1, Number(oz.getGridExtents?.()?.mY ?? oz.zombossRowSpan ?? 1));
    // Boss actors in the sandbox store their first row; convert to the native last-row anchor.
    const rowAnchor = oz.isZombossMech ? oz.row + extent - 1 : oz.row;
    if (!nativeProjectileSplashMatches(circleX, impactRow, rawR, zRect, rowAnchor, extent)) continue;
    const insideCutoff = !hasCutoff || nativeProjectileSplashMatches(circleX, impactRow, cutoffR, zRect, rowAnchor, extent);
    const sDmg = insideCutoff ? splashDmg : 0;
    if (sDmg > 0 || hasSplashConds) {
      if (sDmg <= 0 && hasSplashConds && pr.trapShot) {
        if (Array.isArray(pr.condSpecs)) {
          for (let ci = 0; ci < pr.condSpecs.length; ci++) {
            const cs = pr.condSpecs[ci];
            if (cs && cs.cond) sim._applyZombieCondition(oz, cs.cond, cs.dur || 10.0);
          }
        }
      } else {
        // The native splash payload strips lobbed, but does not fabricate bit 2.
        // In particular RomanShield's v114 depends on the original flag mask.
        sim._damageZombie(oz, sDmg, hasCI(splashFlags, "bypass_shield") || hasCI(splashFlags, "bypass_armor"), pr.conds, pr.fire, sDmg <= 0 ? { ...splashOpts, noFlash: true } : splashOpts);
        if (oz.hp <= 0) {
          trySpawnSporeshroomFromKill(sim, pr, oz);
        }
      }
    }
  }

  // Native splash query always requests entity mask 6 (zombies and grid),
  // irrespective of the direct collision mask, then checks opposing teams.
  if (splashDmg > 0 && Array.isArray(sim.gridItems)) {
    for (let gi = sim.gridItems.length - 1; gi >= 0; gi--) {
      const g = sim.gridItems[gi];
      if (!g || !g.destructible || g.hp <= 0 || (pr.hitSet && pr.hitSet.has(g)) || !targetTeamMatches(pr, g)) continue;
      if (shouldSnowieIgnoreEntity(pr, "GridItem", g.id)) continue;
      const rect = g.getCollisionRect?.(sim);
      const extent = gridHeight(g);
      if (nativeProjectileSplashMatches(circleX, impactRow, rawR, rect, g.row, extent) &&
        (!hasCutoff || nativeProjectileSplashMatches(circleX, impactRow, cutoffR, rect, g.row, extent))) {
        if (pr.hitSet) pr.hitSet.add(g);
        g.hp -= splashDmg;
        if (g.hp <= 0) {
          destroyGridItemWithEffects(sim, gi, Boolean(pr.fire));
        }
      }
    }
  }
  if (splashDmg > 0) {
    for (const entry of [...(sim.offLawnItems || [])]) {
      const { meta, item } = entry;
      if (!meta.destructible || item.hp <= 0 || pr.hitSet?.has(item) || !targetTeamMatches(pr,item) ||
          shouldSnowieIgnoreEntity(pr,"GridItem",item.id)) continue;
      const rect=offLawnGridRect(sim,item), extent=item.gridExtents?.mY ?? 1;
      if (nativeProjectileSplashMatches(circleX,impactRow,rawR,rect,item.row,extent) &&
          (!hasCutoff || nativeProjectileSplashMatches(circleX,impactRow,cutoffR,rect,item.row,extent))) {
        pr.hitSet?.add(item);
        damageOffLawnGridEntry(sim,entry,splashDmg);
      }
    }
  }

}

// Projectile::sub_c9f570 (0xc9f570), called by vfunc_35 / vfunc_36 after the damage and before the ImpactPAM: the sound does
// not need an ImpactPAM. An armor of the target that answered this hit with its own sound keeps the projectile silent.
export function playProjectileImpactSound(sim, pr, hitX, target = null) {
  // BloomerangProjectile::vfunc_35 (0xe26d28) names its event in code; its ProjectileTypes entry has none
  const soundEvent = (pr && pr.impactSound) || (pr && (pr.bloomerang || pr._w6bPfBoomerang) ? "Play_Plant_Bloomerange_Impact" : "");
  if (!soundEvent || typeof sim._playSfx !== "function") return;
  if (target && !pr.impactSoundForce && target._armorSoundTime === sim.time) return;
  const { CELL_W, LAWN_X } = syncSharedViewport();
  sim._playSfx(soundEvent, (hitX - LAWN_X) / CELL_W, "", pr.impactSoundThrottle || 0);
}

export function spawnProjectileImpactSplat(sim, pr, hitX, hitY, targetZombie = null) {
  const { BOARD_TO_PX, CELL_H, LAWN_Y, ZOMBIE_CELL_Y } = syncSharedViewport();
  if (!pr) return;
  playProjectileImpactSound(sim, pr, hitX, targetZombie);
  const impPamName = pr.impactPam || (pr.bloomerang ? "POPANIM_EFFECTS_T_BLOOMERANG_PROJECTILE_HIT" : "");
  if (!impPamName) return;
  // 0xca0760: the impact effect sets the Plant_Level switch to the level of the projectile that hit
  if (pr.ownerPlant && typeof sim._setPlantLevelSwitch === "function") sim._setPlantLevelSwitch(pr.tier);
  const impPamObj = sim._getPam("popanim", impPamName);
  const rigApi = globalThis.SolsticeAnimRig;
  // Projectile::SpawnImpactPAM (sub_ca0760 @ 0xca0a50): index ImpactPAMAnimationToPlay by plant tier (0..size-1).
  // BloomerangProjectile::vfunc_35 (0xe26d28): outbound -> animation/animation2, returning -> animation3/animation4.
  let clip = pr._tempImpactClip || pr.impactClip || "animation";
  if (pr.bloomerang && !pr._tempImpactClip) {
    clip = (pr.bloomPhase || 0) !== 0
      ? (Math.random() < 0.5 ? "animation3" : "animation4")
      : (Math.random() < 0.5 ? "animation" : "animation2");
  } else if (!pr._tempImpactClip && Array.isArray(pr.impactClips) && pr.impactClips.length > 0) {
    const tierNum = Math.max(1, Math.round(Number(pr.tier || (pr.ownerPlant && pr.ownerPlant.tier) || 1)));
    const tIdx = clamp(tierNum - 1, 0, pr.impactClips.length - 1);
    clip = pr.impactClips[tIdx] || clip;
  }
  if (rigApi && impPamObj && rigApi.firstExistingClip) {
    clip = rigApi.firstExistingClip(impPamObj, [clip, "animation", "hit", "hit2", "hit3", "splat", "idle"]) || clip;
  }
  const dur = (rigApi && impPamObj && rigApi.getClipDuration)
    ? rigApi.getClipDuration(impPamObj, clip, 0.38)
    : 0.38;
  const bpxY = CELL_H / 76.0;
  const evalOffAxis = (v) => {
    if (typeof v === "number") return Number.isFinite(v) ? v : 0;
    if (v && typeof v === "object") {
      const lo = Number(v.Min ?? v.min ?? v.Max ?? v.max ?? 0);
      const hi = Number(v.Max ?? v.max ?? v.Min ?? v.min ?? 0);
      const a = Number.isFinite(lo) ? lo : 0;
      const b = Number.isFinite(hi) ? hi : a;
      return a === b ? a : (a + Math.random() * (b - a));
    }
    const n = Number(v);
    return Number.isFinite(n) ? n : 0;
  };
  const rawOff = (Array.isArray(pr.impactOffsetSpec) && pr.impactOffsetSpec.length >= 2)
    ? pr.impactOffsetSpec
    : (Array.isArray(pr.impactOffset) && pr.impactOffset.length >= 2 ? pr.impactOffset : [0, 0]);
  const offBoardX = evalOffAxis(rawOff[0]);
  const offBoardY = evalOffAxis(rawOff[1]);
  let sx = hitX + offBoardX * BOARD_TO_PX;
  let sy = hitY + offBoardY * bpxY;
  if (pr.impactAtFeet && targetZombie) {
    const zVisR = typeof targetZombie.visualRow === "number" ? targetZombie.visualRow : targetZombie.row;
    sx = targetZombie.x + offBoardX * BOARD_TO_PX;
    sy = LAWN_Y + (zVisR + ZOMBIE_CELL_Y) * CELL_H + offBoardY * bpxY;
  }
  // Effect_PopAnim constructor (0x1231ed0) uses m_xScale = 1.0f, m_yScale = 1.0f (never inherits Projectile::m_scale).
  // Projectile::sub_ca0760 (0xca0938): ImpactPAM always calls sub_12325f8(x21, 1) (centered 0.5/0.5 focus), never AttachedPAMOffset.
  const splatScale = (typeof pr.impactScale === "number" && pr.impactScale > 0) ? pr.impactScale : 1.0;
  sim.splats.push({
    pam: impPamName,
    clip,
    pamAnchor: null,
    pamAnchorInPamUnits: false,
    x: sx,
    y: sy,
    scale: splatScale,
    tint: pr.impactTint || null,
    elapsed: 0,
    dur: Math.max(0.22, dur),
  });
}

// IgnoreList: libSnowie sub_b0a68 (CanHit, vtable slot 35 of its projectile): an entry matches when its
// EntityType names the target's class and its TypeName equals the target type's TypeName (type +0x8 through
// the RtWeakPtr at Zombie+0xA0, Plant/GridItem+0x110), never the level's alias for that type; a match = no hit.
export function shouldSnowieIgnoreEntity(pr, entityType, candId) {
  if (!pr || !Array.isArray(pr.ignoreList) || !pr.ignoreList.length) return false;
  const lowType = String(entityType || "").toLowerCase();
  const lowId = String(candId || "").toLowerCase();
  for (let k = 0; k < pr.ignoreList.length; k++) {
    const ent = pr.ignoreList[k];
    if (!ent) continue;
    if (String(ent.EntityType || "").toLowerCase() === lowType && String(ent.TypeName || "").toLowerCase() === lowId) {
      return true;
    }
  }
  return false;
}

// libSnowie 0x3ceec: IgnoreGridLayers bypasses the aa2d10 occupancy
// query (af558), not the existing GridItemsOverride checked by aeee8.
// DisplacePlant (singular, 0x3c614) permits ordinary plants in the query;
// af9ac then dispatches the same PlantGroup throw as portals (0x1336828).
export function spawnActionGridItem(sim, type, col, row, ignoreLayers, displacePlant) {
  const { COLS, ROWS } = syncSharedViewport();
  if (!ignoreLayers && !gridItemCellOk(sim, col, row, displacePlant)) return;
  if (col < 0 || col >= COLS || row < 0 || row >= ROWS) {
    const result = addOffLawnGridItem(sim, type, col, row);
    return result?.item ?? result;
  }
  const result = sim.spawnGridItemChecked(type, col, row);
  if (displacePlant) throwPlantsOut(sim, col, row);
  return result;
}

export function execSnowieProjectileActions(sim, pr, triggerOn, targetEntity, targetKind, targetMembers = null) {
  if (!pr || !Array.isArray(pr.entitiesToSpawn) || !pr.entitiesToSpawn.length) return;
  const wantTrig = String(triggerOn || "Collision").toLowerCase();
  const group = targetKind === "plant" || targetEntity instanceof PlantGroup;
  // libSnowie b1720..b17b4 expands the native PlantGroup weak vector +0x88
  // for *each* Target action, in layer order, rather than using the top hit.
  const members = group ? (targetMembers ?? snowiePlantGroupMembers(sim,targetEntity)) : [targetEntity];
  for (const act of pr.entitiesToSpawn) {
    if (!act || String(act.ActivateOn||"Collision").toLowerCase() !== wantTrig) continue;
    const command=String(act.ActionType||"").toLowerCase();
    // b16c4 Owner resolves the projectile's instigator weak handle; Project
    // and Target don't accidentally inherit that actor's Include/HP guards.
    const actionOwner=act.ActionOwner ?? (targetEntity?"Target":"Projectile");
    const owners = actionOwner === "Projectile" ? [pr] : actionOwner === "Target" ? members :
      actionOwner === "Owner" ? [pr.instigator ?? pr.ownerPlant ?? pr.ownerZombie ?? null] : [];
    for (const owner of owners) {
      if(!owner)continue;
      const kind=owner===pr?"projectile":group&&members.includes(owner)?"plant":sim.plants?.includes(owner)||owner.plantFramework?"plant":
        sim.zombies?.includes(owner)||owner.zombieClass?"zombie":sim.gridItems?.includes(owner)||targetKind==="griditem"?"griditem":targetKind||"";
      execSnowieActorAction(sim,owner,kind,command,act.ActionArgs || "");
    }
  }
}

// Common Snowie script interpreter entry. The Plant/Zombie animation hooks
// have one owner, unlike Projectile ActionOwner:Target PlantGroup expansion.
// Coordinates are the live RealObject position, not its drawing pivot.
export function execSnowieActorAction(sim, owner, kind, command, rawArgs) {
  const { BOARD_TO_PX,CELL_W,CELL_H,LAWN_X,LAWN_Y,COLS,ROWS }=syncSharedViewport();
  if(!owner)return false;
  if(command==="transform" && kind==="zombie") {
    // The verified zombie transform path also preserves armor/conditions/
    // frame and owns its removal. Pass a single action; guards run once.
    sim._w5c_execEntityArmorActions?.(owner,{entitiesToSpawn:[{ActionType:command,ActionArgs:rawArgs,ActivateOn:"AnimEvent"}]},"AnimEvent");
    return !sim.zombies?.includes(owner);
  }
  const args=parseSnowieActionArgs(rawArgs);
  const at=kind==="projectile"?projectileBoardPoint(sim,owner):{
    x:Number.isFinite(owner.worldX)?sim._screenToBoardX(owner.worldX):Number.isFinite(owner.x)?sim._screenToBoardX(owner.x):232+Number(owner.col||0)*64,
    y:222+Number(owner._relocRowPos??owner.cartRef?.rowPos??owner.visualRow??owner.row??0)*76,
    z:Number(owner.zHeightBoard??owner.boardZ??(owner._relocLiftPx||0)/(CELL_H/76)),
  };
  if(kind==="projectile"&&Number.isFinite(owner.boardZ))at.z=owner.boardZ;
  else if(kind==="projectile"&&Number.isFinite(owner.zHeight))at.z=owner.zHeight/(CELL_H/76);
  if(!snowieActionGuards(sim,owner,kind,args,at))return false;
  if(applySnowieBoardAction(sim,command,args))return false;
  const type=String(args.get("Type")??"");
  if(applySnowieActionState(sim,owner,command,type) || applySnowieAnimPrefix(sim,owner,kind,command,type))return false;
  const spot=snowieActionPosition(at,args), onGrid=snowieFlag(args,"OffsetByGrid");
  const q=onGrid?{x:232+spot.col*64,y:222+spot.row*76,z:0}:spot;
  const team=snowieSpawnTeam(owner,kind,args);
  if(command==="transform" && (kind==="plant" || kind==="projectile")) {
    const t=args.get("TransformArgs");
    if(!Array.isArray(t)||t.length<2)return false;
    const [dest,id]=t;
    // 0x41b30 and 0x42c80 compute old cell before branching.
    // Plant→Zombie initially spawns at the original XYZ (41e58), then
    // 41f98 moves to the resolved world offset. Projectile transform
    // uses original XYZ (42e54) even when mX/mY/mZ were provided.
    const oldCell={col:Math.floor((at.x-200)/64),row:Math.floor((at.y-160)/76)};
    const loc=kind==="projectile"?at:spot;
    let made=null;
    if(dest==="Zombie"&&sim.zombieMap?.has(id.toLowerCase())) {
      const row=Math.floor((loc.y-160)/76);
      made=sim.spawnZombie(id,row,LAWN_X+(loc.x-200)*BOARD_TO_PX,false,{allowOffLawnRow:row<0||row>=ROWS});
      if(made){
        made.visualRow=(loc.y-222)/76;made.zHeightBoard=loc.z;
        applySnowieSpawnTeam(made,team,"zombie");
        // Plant::hp +a4 is copied to *both* Zombie +178/+17c.
        if(kind==="plant"&&t.includes("KeepHP"))made.maxHp=made.hp=Number(owner.hp);
      }
    } else if(dest==="Plant"&&sim.plantMap?.has(id.toLowerCase())) {
      const prior=new Set(sim.plants);
      if(sim.spawnPlant(id,oldCell.col,oldCell.row,1,false,false,false,true)) {
        made=sim.plants.find(p=>!prior.has(p));
        applySnowieSpawnTeam(made,team,"plant");
        if(made&&kind==="plant"&&t.includes("KeepHP"))made.hp=Number(owner.hp);
        // 0x42090..0x420d0 copies active PLANT records only.
        // If a live numeric tracker is present, forward exact duration/data.
        if(made&&kind==="plant"&&t.includes("KeepConditions")) {
          const src=owner.m_conditionTracker||owner.conditions;
          const next=made.m_conditionTracker||made.conditions;
          if(src?.flags && src.conditions && next?.apply) {
            for(let i=0;i<src.flags.length;i++)if(src.flags[i]) {
              const c=src.conditions[i];next.apply(i,c.endTime-c.startTime,c.additionalDataValue);
              if(next.conditions?.[i])next.conditions[i].eventTime=c.eventTime;
            }
          } else (sim._snowieUnresolvedTransforms??=new Set()).add("PlantKeepConditions");
        }
      }
    } else if(dest==="Grid") {
      made=spawnActionGridItem(sim,id,oldCell.col,oldCell.row,true,false);
      if(made){
        applySnowieSpawnTeam(made,team,"griditem");
        if(kind==="plant"&&t.includes("KeepHP"))made.maxHp=made.hp=Number(owner.hp);
      }
    } else if(dest==="Creature") {
      made=sim._w5c_spawnSnowieCreature?.(id,loc,false,team);
    } else if(dest==="Collectable") {
      made=spawnLawnCollectable(sim,id,loc);
    } else if(dest==="Projectile") {
      const spec=sim._h2_buildProjectileSpec?.(id);
      if(spec) {
        const px=LAWN_X+(loc.x-200)*BOARD_TO_PX,gy=LAWN_Y+(loc.y-160)*(CELL_H/76),h=loc.z*(CELL_H/76);
        made=sim._makeProjectileFromPlant(null,px,gy-h,Math.floor((loc.y-160)/76),Number(spec.speed||0)*BOARD_TO_PX,Number(spec.velY||0)*(CELL_H/76),1,{...spec,_groundY:gy,_zHeight:h});
        applySnowieSpawnTeam(made,team,"projectile");sim.projectiles.push(made);
      }
    }
    // Transform always invalidates the old actor through 8aeb28, not
    // Plant::Die (no carrot burial, loss notification or v31). Refuse
    // invalid/unresolved type assets rather than reproducing null deref.
    if(!made){(sim._snowieUnresolvedTransforms??=new Set()).add(kind+":"+dest+":"+id);return false;}
    if(kind==="plant")return removePlantDirect(sim,owner,{graveyard:false,countLoss:false});
    owner._snowieDestroyed=true;return true;
  }
  if(command==="spawn_zombie"&&type&&sim.zombieMap?.has(type.toLowerCase())) {
    const row=Math.floor((q.y-160)/76), sx=LAWN_X+(q.x-200)*BOARD_TO_PX;
    const z=sim.spawnZombie(type,row,sx,false,{allowOffLawnRow:row<0||row>=ROWS});
    if(z){if(!onGrid){z.visualRow=(q.y-222)/76;z.zHeightBoard=q.z;}applySnowieSpawnTeam(z,team,"zombie");}
  } else if(command==="spawn_plant"&&type&&sim.plantMap?.has(type.toLowerCase())) {
    if(spot.col>=0&&spot.col<COLS&&spot.row>=0&&spot.row<ROWS){
      const prior=new Set(sim.plants);
      if(sim.spawnPlant(type,spot.col,spot.row,1,false,false,!snowieFlag(args,"IgnoreGridLayers"),true))
        applySnowieSpawnTeam(sim.plants.find(p=>!prior.has(p)),team,"plant");
    }
  } else if((command==="spawn_grid"||command==="spawn_griditem")&&type) {
    const g=spawnActionGridItem(sim,type,spot.col,spot.row,snowieFlag(args,"IgnoreGridLayers"),snowieFlag(args,"DisplacePlant"));
    if(g)applySnowieSpawnTeam(g,team,"griditem");
  } else if(command==="spawn_creature"&&type) {
    sim._w5c_spawnSnowieCreature?.(type,spot,onGrid,team);
  } else if(kind==="zombie"&&command==="apply_armor") {
    sim._w5c_applySnowieArmor?.(owner,type);
  } else if(kind==="zombie"&&command==="set_plantfood") {
    sim._w5c_setSnowiePlantFood?.(owner);
  } else if(command==="spawn_collectable"&&type) {
    spawnLawnCollectable(sim,type,q);
  } else if(command==="spawn_projectile"&&type&&typeof sim._h2_buildProjectileSpec==="function") {
    const spec=sim._h2_buildProjectileSpec(type);
    if(spec){
      const tx=LAWN_X+(q.x-200)*BOARD_TO_PX,groundY=LAWN_Y+(q.y-160)*(CELL_H/76),h=q.z*(CELL_H/76);
      const row=Math.floor((q.y-160)/76);
      // aefa0 / 0xaae5b4: null instigator, actual signed property-sheet
      // velocities, and only afterwards parent/team flag assignment.
      const next=sim._makeProjectileFromPlant(null,tx,groundY-h,row,Number(spec.speed||0)*BOARD_TO_PX,Number(spec.velY||0)*(CELL_H/76),1,{...spec,_groundY:groundY,_zHeight:h});
      applySnowieSpawnTeam(next,team,"projectile");sim.projectiles.push(next);
    }
  } else if(command==="die"||command==="destroy") {
    if(kind==="zombie") {
      if(command==="die")sim._damageZombie?.(owner,owner.hp,false,[],false,{damageFlags:["fatal"]});
      else {const i=sim.zombies.indexOf(owner);if(i>=0)sim.zombies.splice(i,1);owner.hp=0;owner.lootDropped=true;}
    } else if(kind==="plant") removePlantDirect(sim,owner,{graveyard:command==="die",countLoss:command==="die"});
    else if(kind==="projectile")owner._snowieDestroyed=true;
    else if(kind==="griditem" && command==="destroy") {
      // RealObject invalidation 0x8aeb28, no GridItem damage/death
      // animation callbacks; simply withdraw the live actor.
      const i=sim.gridItems.indexOf(owner);if(i>=0)sim.gridItems.splice(i,1);
      owner.hp=0;owner.removed=true;
    }
  } else if(kind==="plant"&&(command==="play_anim"||command==="loop_anim")&&type){
    const clip=snowieClipName(owner,type), loop=command==="loop_anim";
    owner._snowiePlantPamPlayback={clip,loop,time:0,fired:new Set()};
    owner.m_animRig?.playAnim?.(clip,loop?"loop":"once",0,true,true);
  } else if(kind==="zombie"&&(command==="play_anim"||command==="loop_anim")&&type){
    sim._w5c_startSnowiePamPlayback?.(owner,type,command==="loop_anim");
  } else if(kind==="zombie"&&command==="set_render_layer") {
    owner._pamRenderLayer=parseInt(args.get("Value"),10)|0;
  } else if(kind==="zombie"&&(command==="set_invisible"||command==="set_visible")) {
    owner._untargetableByPlants=command==="set_invisible";
  }
  if(kind==="plant")return !sim.plants?.includes(owner);
  if(kind==="zombie")return !sim.zombies?.includes(owner);
  if(kind==="griditem")return !sim.gridItems?.includes(owner);
  return !!owner._snowieDestroyed;
}

export function stepProjectiles(sim, dt, caches) {
  const { BOARD_TO_PX, CELL_H, CELL_W, COLS, LAWN_X, LAWN_Y, PLANT_CELL_Y, ROWS, ZOMBIE_CELL_Y } = syncSharedViewport();
  const halfAcc = caches.board.halfAccelFactor;
  // C++ class cores (core/CppCores.mjs): on only with ?engine=cpp
  const cppOn = Boolean(globalThis.PvZ2Apk && globalThis.PvZ2Apk.cppCoresOn);
  const maxCullScreenX = boardToScreenXFromSim(sim, caches.board.gridOriginX + caches.board.cullMaxBoard);
  const bpxY = CELL_H / 76.0;

  for (let i = sim.projectiles.length - 1; i >= 0; i--) {
    const pr = sim.projectiles[i];
    if (!pr) continue;
    if(pr._snowieDestroyed){sim.projectiles.splice(i,1);continue;}
    hydrateProjectileRuntime(sim, pr, caches);
    const pFields = pr.projFields || {};
    if (pr.projObjClass === "PoisonPeashooterPlantFoodProjectileProps" || pr.projClassName === "PlantPoisonPeashooterPlantFoodProjectile") {
      // Native handleVirtualRealObjectStepVariant17 calls the poison-tile helper
      // before base motion. ProjectilePropertySheet +0x170 is CollisionRect.mX.
      const col = Math.floor((sim._screenToBoardX(pr.x) + Number(pFields.CollisionRect?.mX ?? pr.collisionRectBoard?.mX ?? 0) - 200) / 64);
      const row = Math.floor((Number(pr.groundY ?? pr.y) - LAWN_Y) / CELL_H);
      if (col >= 0 && col < COLS && row >= 0 && row < ROWS) layPoisonTrailCell(sim, pr, col, row);
    }

    pr.age = (pr.age || 0) + dt;
    pr.rot = (pr.rot || 0) + (pr.spin || pr.angularVelocity || 0) * dt;

    // bounced off a parasol (collision flags 0): it only flies on until it leaves the screen
    if (pr._parasolBounce) {
      if (stepParasolBounce(sim, pr, dt)) sim.projectiles.splice(i, 1);
      continue;
    }

    if (pr.maxLifetime && pr.maxLifetime > 0 && pr.age >= pr.maxLifetime - 1e-6) {
      if (pr._detonateOnExpire && (pr.splash ?? pr.splashDamage ?? 0) > 0) {
        const expFlags = pr.damageFlags && pr.damageFlags.length ? [...pr.damageFlags] : ["shooter"];
        applySplashDamage(sim, pr, pr.row, null, expFlags);
      }
      if (pr.projClassName === "TigerGrassProjectile" && !pr._tigerSpawned && pr.ownerPlant) {
        if (typeof pr._onTigerLanded === "function") {
          pr._onTigerLanded(sim, null);
          pr._tigerSpawned = true;
        } else {
          const ownerProps = getPlantTierProps(sim, pr.ownerPlant);
          const tType = String(ownerProps.TigerTypeToSpawn || "");
          if (tType && sim.zombieMap && sim.zombieMap.has(tType.toLowerCase())) {
            const tg = sim.spawnZombie(tType, pr.row, pr.x, false);
            if (tg) {
              tg.hypnotized = true;
              tg.walkingRight = true;
              tg.canTriggerWin = false;
              const tHp = Number(ownerProps.TigerHealth || 525);
              tg.hp = tHp;
              tg.maxHp = tHp;
            }
            pr._tigerSpawned = true;
          }
        }
      }
      execSnowieProjectileActions(sim, pr, "LifeTimeEnded", null, "");
      execSnowieProjectileActions(sim, pr, "Expire", null, "");
      execSnowieProjectileActions(sim, pr, "Destroy", null, "");
      if (pFields.EndingPAM) {
        sim._getPam("popanim", pFields.EndingPAM);
        sim.splats.push({ pam: pFields.EndingPAM, clip: "animation", x: pr.x, y: pr.y, elapsed: 0, dur: 0.36 });
      } else if (!pr.isHomingLeaf) {
        spawnProjectileImpactSplat(sim, pr, pr.x, pr.y, null);
      }
      sim.projectiles.splice(i, 1);
      continue;
    }

    const prevX = pr.x;
    const nativePrev = nativeProjectilePosition(sim, pr);
    const prevGroundY = typeof pr._stepStartGroundY === "number" ? pr._stepStartGroundY : pr.groundY;
    pr._stepStartGroundY = undefined;
    const prevZHeight = pr.zHeight || 0;

    if (pr.bloomerang) {
      // PlantBloomerang::vfunc_18 @ 0xe27ec4 & BloomerangProjectile::vfunc_29 @ 0xe277bc:
      // +0x1a8 m_maxTurnPos.x = 800.0f board X (LAWN_X + 600.0 * BOARD_TO_PX), +0x1d8 SlowdownRadius = 75.0f board units.
      const ownerProps = pr.ownerPlant ? getPlantTierProps(sim, pr.ownerPlant) : {};
      if (!pr._cppBloomerangConfigured && pr.ownerPlant && Array.isArray(pr.ownerPlant.frameworkChain) && pr.ownerPlant.frameworkChain[0] === "PlantBloomerang" && pr.ownerPlant.m_framework && typeof pr.ownerPlant.m_framework.onPlantDying === "function") {
        pr._cppBloomerangConfigured = true;
        pr.ownerPlant.m_framework.onPlantDying(sim, pr, ownerProps);
      }
      const bSpd = (typeof pr.bloomBaseSpeedPx === "number" && pr.bloomBaseSpeedPx > 1.0)
        ? pr.bloomBaseSpeedPx
        : ((pr.ownerPlant && pr.ownerPlant.projSpeed > 0) ? pr.ownerPlant.projSpeed : (400.0 * BOARD_TO_PX));
      const maxTurnX = typeof pr.bloomMaxTurnX === "number" ? pr.bloomMaxTurnX : (LAWN_X + 600.0 * BOARD_TO_PX);
      const slowRadPx = Math.max(
        8.0,
        typeof pr.bloomSlowdownRadPx === "number" && pr.bloomSlowdownRadPx > 0
          ? pr.bloomSlowdownRadPx
          : (Number(ownerProps.BoomerangSlowdownRadius ?? 75.0) * BOARD_TO_PX)
      );
      const minSpdPct = clamp(
        typeof pr.bloomMinSpeedPct === "number"
          ? pr.bloomMinSpeedPct
          : Number(ownerProps.BoomerangMinSpeedPercentage ?? 0.1),
        0.02,
        1.0
      );
      const hitCap = Math.max(1, Number(pr.maxPierceHits || 3));
      const curHits = pr.hitSet ? pr.hitSet.size : 0;

      if (pr.bloomPhase === 0 && typeof pr.bloomTurnX !== "number") {
        const oneBoardPx = BOARD_TO_PX;
        if (pr.x + slowRadPx < maxTurnX - oneBoardPx) {
          if (curHits >= 1) {
            const cMaskB = parseCollisionMask(sim, pr.collisionFlags, Boolean(pr._hasExplicitCFlags));
            const aheadEntities = [];
            if (cMaskB.allowGroundZ || cMaskB.allowFlyingZ) {
              for (let ziB = 0; ziB < sim.zombies.length; ziB++) {
                const zB = sim.zombies[ziB];
                if (!zB || zB.hp <= 0 || zB.hypnotized || zB.bleedingOut || zB.mowedDown || zB.isUnderDancerPiano || zB._citronTossed) continue;
                if (Math.round(typeof zB.visualRow === "number" ? zB.visualRow : zB.row) !== pr.row) continue;
                const isFlyZB = Boolean(zB.flying || zB.isSpawnedFlying);
                if (isFlyZB && !cMaskB.allowFlyingZ) continue;
                if (!isFlyZB && !cMaskB.allowGroundZ) continue;
                if (pr.hitSet && pr.hitSet.has(zB)) continue;
                if (zB.x >= pr.x - 4.0 && zB.x <= maxTurnX) {
                  aheadEntities.push(zB);
                }
              }
            }
            if (cMaskB.allowGrid) {
              for (let giB = 0; giB < sim.gridItems.length; giB++) {
                const gB = sim.gridItems[giB];
                if (!gB || !gB.destructible || gB.hasDirectHitRect === false || gB.hp <= 0 || gB.row !== pr.row) continue;
                if (pr.hitSet && pr.hitSet.has(gB)) continue;
                const gxB = gB.worldX != null ? gB.worldX : (LAWN_X + (gB.col + 0.5) * CELL_W);
                if (gxB >= pr.x - 4.0 && gxB <= maxTurnX) {
                  aheadEntities.push(gB);
                }
              }
            }
            if (curHits >= hitCap) {
              if (!pr.bloomIgnoredSet) pr.bloomIgnoredSet = new Set();
              for (let ai = 0; ai < aheadEntities.length; ai++) {
                pr.bloomIgnoredSet.add(aheadEntities[ai]);
              }
              pr.bloomTurnX = pr.x + slowRadPx;
            } else if (aheadEntities.length === 0) {
              pr.bloomTurnX = pr.x + slowRadPx;
            }
          }
        } else {
          pr.bloomTurnX = maxTurnX;
        }
      }

      let speedFactor = 1.0;
      if (typeof pr.bloomTurnX === "number") {
        const distToTurn = Math.abs(pr.bloomTurnX - pr.x);
        if (pr.bloomPhase === 0 && (distToTurn <= BOARD_TO_PX || pr.x >= pr.bloomTurnX)) {
          pr.bloomPhase = 2;
          if (pr.hitSet) pr.hitSet.clear();
          pr._bloomUncappedReturn = true;
        }
        const ratio = distToTurn > slowRadPx ? 1.0 : (distToTurn / slowRadPx);
        const inv = 1.0 - ratio;
        const easedMin = inv > 0.0
          ? (inv < 1.0 ? (1.0 + inv * inv * (minSpdPct - 1.0)) : minSpdPct)
          : 1.0;
        speedFactor = ratio < easedMin ? easedMin : ratio;
      }

      const dirSign = pr.bloomPhase === 0 ? 1.0 : -1.0;
      pr.vx = dirSign * bSpd * speedFactor;
      pr.x += pr.vx * dt;

      if (pr.bloomPhase !== 0) {
        const ownerAlive = Boolean(pr.ownerPlant && hasExact(sim.plants, pr.ownerPlant));
        if (ownerAlive) {
          const catchX = typeof pr.bloomOriginX === "number"
            ? (pr.bloomOriginX + 20.0 * BOARD_TO_PX)
            : (pr.startX - 8.0);
          if (pr.x <= catchX) {
            if (!pr.isPfShot && pr.ownerPlant.attackClipKey !== "attack") {
              sim._triggerPlantAttackAnim(pr.ownerPlant, 0.45, "attack_02");
            } else if (!pr.isPfShot && (pr.ownerPlant.attackAnimTimer || 0) <= 0.02) {
              sim._triggerPlantAttackAnim(pr.ownerPlant, 0.45, "attack_02");
            }
            sim.projectiles.splice(i, 1);
            continue;
          }
        } else if (pr.x < LAWN_X - 120.0) {
          sim.projectiles.splice(i, 1);
          continue;
        }
      }
    } else if (pr.lob) {
      if (pr._true3DLob) {
        pr.boardX += pr.vxBoard * dt;
        pr.boardY += pr.vyBoard * dt;
        pr.boardZ += pr.vzBoard * dt + halfAcc * pr.azBoard * dt * dt;
        pr.vzBoard += pr.azBoard * dt;
        pr.x = LAWN_X + (pr.boardX - 200.0) * BOARD_TO_PX;
        pr.groundY = LAWN_Y + ((pr.boardY - 160.0) / 76.0) * CELL_H;
        pr.y = pr.groundY;
        pr.zHeight = Math.max(0.0, pr.boardZ) * bpxY;
        pr.zHeightPx = pr.zHeight;
        pr.vx = pr.vxBoard * BOARD_TO_PX;
        pr.vy = pr.vyBoard * bpxY;
        pr.dzDt = pr.vzBoard * bpxY;
        // sandbox cleanup for projectiles a C++ core launched upward with no gravity (ZombieDarkJuggler sub_af7260):
        // drop them once they are fully above the visible board (the engine's own out-of-bounds check is not ported)
        if (pr._cppLaunchedUp && (pr.y - pr.zHeight) < -200) {
          sim.projectiles.splice(i, 1);
          continue;
        }
        const curRow = clamp(Math.floor((pr.boardY - 160.0) / 76.0), 0, ROWS - 1);
        pr.row = curRow;
        pr.visualRow = ((pr.boardY - 160.0) / 76.0) - PLANT_CELL_Y;
      } else {
        const ft = Math.max(0.2, pr.flightTime || 1.2);
        const u = clamp(pr.age / ft, 0, 1.08);
        const uClamped = Math.min(1, u);
        pr.x = pr.startX + (pr.lobEndX - pr.startX) * u;
        pr.y = pr.startY + (pr.lobEndY - pr.startY) * uClamped;
        if (typeof pr.startRow === "number" && typeof pr.targetRow === "number") {
          pr.visualRow = pr.startRow + (pr.targetRow - pr.startRow) * uClamped;
          pr.groundY = LAWN_Y + (pr.visualRow + PLANT_CELL_Y) * CELL_H;
        } else {
          pr.groundY = LAWN_Y + (pr.row + PLANT_CELL_Y) * CELL_H;
        }
        pr.vx = (pr.lobEndX - pr.startX) / ft;
        pr.vy = (pr.lobEndY - pr.startY) / ft;
        pr.zHeight = u <= 1.0 ? (4.0 * pr.peakH * u * (1.0 - u)) : 0;
        pr.dzDt = (4.0 * pr.peakH * (1.0 - 2.0 * uClamped)) / ft;
      }
      if (pr.childProjectileType && pr.x >= (pr.childNextX || Infinity) && typeof sim._h2_buildProjectileSpec === "function") {
        const cSpec = sim._h2_buildProjectileSpec(pr.childProjectileType);
        const stepPx = pr._blastberrySpacePx || Math.max(36, (pr.childProjectileXSpacing || 64) * BOARD_TO_PX);
        pr.childNextX = pr.x + stepPx;
        if (cSpec) {
          const subPr = sim._makeProjectileFromPlant(pr.ownerPlant || null, pr.x, pr.y - (pr.zHeight || 0), pr.row, 0, 360, 1.0, cSpec);
          subPr.lob = false;
          subPr.targetSkyY = LAWN_Y + (pr.row + ZOMBIE_CELL_Y) * CELL_H - 18;
          subPr.groundY = LAWN_Y + (pr.row + PLANT_CELL_Y) * CELL_H;
          subPr.skyStrike = true;
          sim.projectiles.push(subPr);
        }
      }
    } else {
      const isThistleLeafCore = Boolean(
        pr.projectileClass === "HomingThistleLeaf" ||
        (pr.projFields && pr.projFields.ClassName === "HomingThistleLeaf") ||
        pr.projClassName === "HomingThistleLeaf"
      );
      if (isThistleLeafCore && pr.enemyShot && !pr.u8_180) {
        // HomingThistleLeaf::vfunc_48 (0xee191c): reset heading, clear m_overrideTarget, and set m_deflected = 1 on reflection
        pr.projectileClass = "HomingThistleLeaf";
        if (typeof pr.onSpawnedFromWeapon !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) {
          globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
        }
        if (typeof pr.onSpawnedFromWeapon === "function") {
          pr.onSpawnedFromWeapon(sim);
        }
      }
      if (pr.isHomingLeaf && !pr.enemyShot && isThistleLeafCore) {
        // HomingThistleLeaf::vfunc_40 (0xee194c): 20 rot/sec steering toward m_overrideTarget (+376) with -15.0f Y offset
        pr.projectileClass = "HomingThistleLeaf";
        if (typeof pr.updateAngularRotation !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) {
          globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
        }
        if (typeof pr.updateAngularRotation === "function") {
          pr.updateAngularRotation(sim, dt);
          if (pr._expired) {
            sim.projectiles.splice(i, 1);
            continue;
          }
        }
      } else if (
        pr.projectileClass === "DartichokeLeaf" ||
        pr.projClassName === "DartichokeLeaf" ||
        pr.className === "DartichokeLeaf" ||
        pr.projObjClass === "DartichokeLeafProps" ||
        (pr.projFields && pr.projFields.ClassName === "DartichokeLeaf")
      ) {
        pr.className = "DartichokeLeaf";
        pr.projectileClass = "DartichokeLeaf";
        pr.projClassName = "DartichokeLeaf";
        if (typeof pr.updateAngularRotation !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) {
          globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
        }
        // DartichokeLeaf::vfunc_48 (0xfa9c38): clear locked target and mark deflected when reflected as enemyShot
        if (pr.enemyShot && !pr.u8_181 && typeof pr.onSpawnedFromWeapon === "function") {
          pr.onSpawnedFromWeapon();
        }
        if (pr.isHomingLeaf && !pr.enemyShot && typeof pr.updateAngularRotation === "function") {
          // DartichokeLeaf::vfunc_40 (0xfa9c68): lifetime check, initial 6*pi snap, and 0.1 rot/sec angular homing
          pr.updateAngularRotation(sim, dt);
          if (pr._expired) {
            sim.projectiles.splice(i, 1);
            continue;
          }
        }
      } else if (pr.isHomingLeaf && !pr.enemyShot) {
        if (!pr.homingTarget || pr.homingTarget.hp <= 0 || (!pr.homingTarget.isGridTarget && !hasExact(sim.zombies, pr.homingTarget))) {
          const ownerMeta = getPlantMeta(sim, pr.ownerPlant);
          const onlyRowFront = Boolean(ownerMeta && hasExact(ownerMeta.frameworkChain, "PlantDartichoke"));
          pr.homingTarget = sim._findThistleTarget(pr.ownerPlant || null, pr.x, onlyRowFront);
        }
        const spdBoard = (typeof pr.homingBoardSpeed === "number" && pr.homingBoardSpeed > 0)
          ? pr.homingBoardSpeed
          : ((pr.homingSpeed || Math.hypot(pr.vx || 320, pr.vy || 0)) / BOARD_TO_PX);
        const spdPx = spdBoard * BOARD_TO_PX;
        let curX = pr.x;
        let curZ = typeof pr.zHeight === "number" ? pr.zHeight : (typeof pr.zHeightPx === "number" ? pr.zHeightPx : Math.max(0, (pr.groundY || pr.y) - pr.y));
        let curY = pr.y;
        let curAng = typeof pr.homingAngle === "number"
          ? pr.homingAngle
          : Math.atan2(pr.vy || 0, pr.vx || 320);
        if (pr.homingTarget) {
          const t = pr.homingTarget;
          const tx = t.x;
          const tGroundY = t.isGridTarget
            ? (LAWN_Y + (t.row + PLANT_CELL_Y) * CELL_H)
            : (LAWN_Y + ((typeof t.visualRow === "number" ? t.visualRow : t.row) + PLANT_CELL_Y) * CELL_H);
          // HomingThistleLeaf::vfunc_40 @ 0xee1a5c: Board::Scale(-15.0f) above target m_position.y
          const tHitZ = t.isGridTarget
            ? (15.0 * bpxY)
            : ((Number(t.zHeightBoard || 0) + 15.0) * bpxY);
          const ty = tGroundY - tHitZ;
          const effTurnRate = pr.maxTurnRadPerSec || (20.0 * Math.PI * 2);
          const dxPx = tx - curX;
          const dyPx = ty - curY;
          const distPx = Math.hypot(dxPx, dyPx);
          if (distPx <= 0.01) {
            curX = tx;
            curY = ty;
            curZ = tHitZ;
          } else {
            const wantAng = Math.atan2(dyPx, dxPx);
            const dAng = Math.atan2(Math.sin(wantAng - curAng), Math.cos(wantAng - curAng));
            const maxStep = effTurnRate * dt;
            curAng += clamp(dAng, -maxStep, maxStep);
            if (curAng > Math.PI) curAng -= Math.PI * 2;
            else if (curAng < -Math.PI) curAng += Math.PI * 2;
            const stepLenPx = spdPx * dt;
            if (Math.abs(dAng) <= maxStep + 1e-4 && stepLenPx >= distPx) {
              curX = tx;
              curY = ty;
              curZ = tHitZ;
            } else {
              curX += Math.cos(curAng) * stepLenPx;
              curY += Math.sin(curAng) * stepLenPx;
              curZ += (tHitZ - curZ) * clamp(stepLenPx / distPx, 0.0, 1.0);
            }
          }
          pr.row = t.row;
        } else {
          curX += Math.cos(curAng) * spdPx * dt;
          curY += Math.sin(curAng) * spdPx * dt;
        }
        const nextGroundY = curY + curZ;
        pr.homingAngle = curAng;
        pr.rot = curAng;
        pr.vx = Math.cos(curAng) * spdPx;
        pr.vy = Math.sin(curAng) * spdPx;
        pr._homingSnapTo = {
          x: curX,
          y: curY,
          groundY: nextGroundY,
          zHeight: curZ,
          row: pr.homingTarget ? pr.homingTarget.row : clamp(Math.floor((nextGroundY - LAWN_Y) / CELL_H), 0, ROWS - 1),
        };
      }

      if (pr._isInfernoTornado) {
        const extraSec = Number(pFields.InitialExtraVelocitySeconds || 0.5);
        const extraStart = Number(pFields.InitialExtraVelocityStart || 200) * BOARD_TO_PX;
        const extraNow = (extraSec > 0 && pr.age < extraSec) ? (extraStart * (1.0 - pr.age / extraSec)) : 0;
        pr.vx = (pr._infernoBaseVx || (100 * BOARD_TO_PX)) + extraNow;
      } else if (pr.projObjClass === "DandelionProjectileProps" || pr.projClassName === "DandelionProjectile") {
        const decayPeriod = Number(pFields.DriftDecayXPeriod || 0);
        const targetVx = Number(pFields.DriftDecayXTargetVelocity || 0) * BOARD_TO_PX;
        if (decayPeriod > 0 && targetVx > 0 && (pr.vx || 0) > targetVx) {
          pr.vx = Math.max(targetVx, pr.vx - (Number(pFields.ResistancePerSecond || 40) * BOARD_TO_PX) * dt);
        }
      } else if (pr.projObjClass === "GuacodileProjectileProps" || pr.projClassName === "GuacodileProjectile" || pr.clipName === "special2_projectile") {
        if (!pr.projClassName) pr.projClassName = "GuacodileProjectile";
        if (typeof pr.updateObject !== "function" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry && typeof globalThis.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
          globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
        }
        if (!pr._cppGuacPostInit) {
          pr._cppGuacPostInit = true;
          // GuacodileProjectile::vfunc_39 @ 0xdf99c4 & GuacodileProjectile::vfunc_18 @ 0x1012430
          if (typeof pr.onPostImpact === "function") pr.onPostImpact(sim, pFields);
          if (typeof pr.getShadowGroundY === "function") pr._guacGroundFollow = pr.getShadowGroundY();
        }
        // GuacodileProjectile::vfunc_29 @ 0xdf9b9c
        if (typeof pr.updateObject === "function") pr.updateObject(sim, dt, pFields);
      }

      const vScaleX = typeof pr.velScaleX === "number" ? pr.velScaleX : (pr.velScale ?? 1.0);
      const vScaleY = typeof pr.velScaleY === "number" ? pr.velScaleY : (pr.velScale ?? 1.0);
      const ax = pr.ax || 0;
      const ay = pr.ay || 0;
      const stepDx = (pr.vx || 0) * vScaleX * dt + halfAcc * ax * dt * dt;
      let stepDy = (pr.vy || 0) * vScaleY * dt + halfAcc * ay * dt * dt;
      let threepeaterFinished = false;
      if (typeof pr._threepeaterDecel === "number" && pr._threepeaterDecel !== 0 && (pr.vy || 0) !== 0) {
        const decel = pr._threepeaterDecel;
        const oldVy = pr.vy;
        const nextVy = oldVy + decel * dt;
        if ((oldVy > 0 && nextVy <= 0) || (oldVy < 0 && nextVy >= 0)) {
          const tZero = clamp(-oldVy / decel, 0, dt);
          stepDy = halfAcc * oldVy * vScaleY * tZero;
          pr.vy = 0;
          pr._threepeaterDecel = 0;
          threepeaterFinished = true;
        } else {
          stepDy = halfAcc * (oldVy + nextVy) * vScaleY * dt;
          pr.vy = nextVy;
        }
      }
      if (pr._homingSnapTo) {
        pr.x = pr._homingSnapTo.x;
        pr.y = pr._homingSnapTo.y;
        pr.groundY = pr._homingSnapTo.groundY;
        pr.zHeight = pr._homingSnapTo.zHeight;
        pr.zHeightPx = pr.zHeight;
        pr.row = pr._homingSnapTo.row;
        pr._homingSnapTo = null;
      } else {
        pr.x += stepDx;
        pr.y += stepDy;
        pr.groundY = prevGroundY + stepDy;
      }
      // libSnowie ElevationModule / SlopeModule: straight non-lobbed projectiles hit elevated terrain steps >= 28 BU
      if (!pr.lob && !pr.skyStrike && !pr.isHomingLeaf && !pr.pierceTerrain && typeof sim.getTileElevationBu === "function") {
        const pColNow = Math.floor((pr.x - LAWN_X) / CELL_W);
        const pRowNow = clamp(Math.round(pr.row || 0), 0, ROWS - 1);
        if (pColNow >= 0 && pColNow < COLS) {
          const tileElevBu = sim.getTileElevationBu(pColNow, pRowNow);
          const launchElevBu = Number(pr.launchElevBu || 0);
          if (tileElevBu - launchElevBu >= 28.0) {
            spawnProjectileImpactSplat(sim, pr, pr.x, pr.y, null);
            sim._playSfx("Play_Splat");
            sim.projectiles.splice(i, 1);
            continue;
          }
        }
      }
      if (ax !== 0) pr.vx = (pr.vx || 0) + ax * dt;
      if (ay !== 0) pr.vy = (pr.vy || 0) + ay * dt;
      if (pr.vz || pr.az) {
        const nextZ = (pr.zHeight || 0) + (pr.vz || 0) * dt + halfAcc * (pr.az || 0) * dt * dt;
        pr.zHeight = (pr._offLawnNativeActor || pr._isBoulder) ? nextZ : Math.max(0, nextZ);
        pr.zHeightPx = pr.zHeight;
        pr.y = pr.groundY - pr.zHeight;
        pr.vz = (pr.vz || 0) + (pr.az || 0) * dt;

      }
      if (threepeaterFinished) {
        if (typeof pr.targetLaneY === "number") {
          pr.y = pr.targetLaneY;
          pr.groundY = LAWN_Y + (pr.row + PLANT_CELL_Y) * CELL_H;
          pr.targetLaneY = undefined;
        }
        if (pr.rotateToVel) pr.rot = Math.atan2(-(pr.vz || 0), pr.vx || 0);
      } else if (typeof pr._threepeaterDecel === "number" && pr._threepeaterDecel !== 0) {
        if (pr.rotateToVel) pr.rot = Math.atan2((pr.vy || 0) - (pr.vz || 0), pr.vx || 0);
      } else if (typeof pr.targetLaneY === "number") {
        const crossedDown = (pr.vy || 0) >= 0 && pr.y >= pr.targetLaneY;
        const crossedUp = (pr.vy || 0) <= 0 && pr.y <= pr.targetLaneY;
        if (crossedDown || crossedUp) {
          pr.y = pr.targetLaneY;
          pr.groundY = LAWN_Y + (pr.row + PLANT_CELL_Y) * CELL_H;
          pr.vy = 0;
          pr.targetLaneY = undefined;
          if (pr.rotateToVel) pr.rot = Math.atan2(-(pr.vz || 0), pr.vx || 0);
        }
      }
      if (pr.electricArc) {
        // ElectricPeaProjectile::vfunc_29 (0xf4e738) -> sub_f4e7d0 (0xf4e7d0): periodic bolt zaps within m_boltRadius * 64.0f BU
        pr.electricArcTimer = (pr.electricArcTimer || 0) + dt;
        const ownerP = pr.ownerPlant ? getPlantTierProps(sim, pr.ownerPlant) : {};
        const boltFreq = Math.max(0.05, Number(pr._epBoltFrequency ?? ownerP.ElectricPeashooter_BoltFrequency ?? ownerP.BoltFrequency ?? 0.5));
        if (pr.electricArcTimer >= boltFreq) {
          pr.electricArcTimer = 0;
          const rawBoltR = Number(pr._epBoltRange ?? ownerP.ElectricPeashooter_BoltRange ?? ownerP.BoltRange ?? 2.0);
          const boltRangePx = rawBoltR <= 6 ? Math.max(64 * BOARD_TO_PX, rawBoltR * CELL_W) : Math.max(64 * BOARD_TO_PX, rawBoltR * BOARD_TO_PX);
          const boltDmg = Math.max(1, Number(pr._epBoltDamage ?? ownerP.ElectricPeashooter_BoltDamage ?? ownerP.BoltDamage ?? 20));
          const boltMax = Math.max(1, Math.trunc(Number(pr._epBoltCount ?? ownerP.ElectricPeashooter_BoltCount ?? ownerP.BoltCount ?? 2)));
          const boltPam = pr._epBoltPam || "POPANIM_EFFECTS_ELECTRIC_PEASHOOTER_ELECTROBALL_EFFECTS";
          sim._getPam("popanim", boltPam);
          const cands = [];
          for (const ez of sim.zombies) {
            if (!ez || ez.hypnotized || ez.isUnderDancerPiano || ez.bleedingOut || ez.hp <= 0) continue;
            const ezGroundY = LAWN_Y + ((typeof ez.visualRow === "number" ? ez.visualRow : ez.row) + ZOMBIE_CELL_Y) * CELL_H;
            if (Math.hypot(ez.x - pr.x, ezGroundY - pr.groundY) <= boltRangePx) {
              cands.push({ ez, ezGroundY });
            }
          }
          // sub_c5cd58 (0xc5cd58) / sub_14ceebc (0x14ceebc): uniform shuffle of candidate zombies before capping at BoltCount
          for (let si = cands.length - 1; si > 0; si--) {
            const sj = Math.floor(Math.random() * (si + 1));
            const tmp = cands[si];
            cands[si] = cands[sj];
            cands[sj] = tmp;
          }
          let zapped = 0;
          for (let ci = 0; ci < cands.length && zapped < boltMax; ci++) {
            const { ez, ezGroundY } = cands[ci];
            sim._damageZombie(ez, boltDmg, true, [], false, { damageFlags: ["lightning", "bypass_shield"] });
            sim.splats.push({ pam: boltPam, clip: "animation", x: ez.x, y: ezGroundY - 42, scale: 0.85, elapsed: 0, dur: 0.25 });
            zapped++;
          }
        }
      }
      if (pr.hypno && (pr._caulipowerTarget || pr.projClassName === "CaulipowerProjectile")) {
        // CaulipowerProjectile::vfunc_40 (0xf499a8) & CaulipowerProjectile::vfunc_41 (0xf49df0)
        if (typeof pr.updateAngularRotation !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) {
          pr.projClassName = "CaulipowerProjectile";
          globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
        }
        if (typeof pr.updateAngularRotation === "function") {
          pr.updateAngularRotation(sim, dt);
          if (pr._expired) {
            sim.projectiles.splice(i, 1);
            continue;
          }
          const cTgt = pr._caulipowerTarget;
          if (cTgt) {
            const cVisRow = typeof cTgt.visualRow === "number" ? cTgt.visualRow : Number(cTgt.row || 0);
            const tgtY = LAWN_Y + (cVisRow + ZOMBIE_CELL_Y) * CELL_H - 42;
            const tgtGroundPlaneY = LAWN_Y + (cVisRow + PLANT_CELL_Y) * CELL_H;
            const distC = Math.hypot(cTgt.x - pr.x, tgtY - pr.y);
            const spdC = pr._caulipowerSpeedPx || (250 * BOARD_TO_PX);
            if (distC <= Math.max(18.0, spdC * dt * 1.35)) {
              pr.x = cTgt.x;
              pr.y = tgtY;
              pr.groundY = tgtGroundPlaneY;
              if (typeof pr.onGroundOrTargetImpact === "function" && pr.onGroundOrTargetImpact(sim, cTgt, { hitImpactX: cTgt.x, hitImpactY: tgtY })) {
                sim.projectiles.splice(i, 1);
                continue;
              }
            }
          }
        } else {
          let cTgt = pr._caulipowerTarget;
          const cValid = typeof sim._isValidCaulipowerTarget === "function"
            ? sim._isValidCaulipowerTarget(pr.ownerPlant, cTgt, null)
            : Boolean(cTgt && cTgt.hp > 0 && !cTgt.hypnotized && !cTgt._thymeWarp && !cTgt.bleedingOut && !cTgt.mowedDown && sim.zombies.includes(cTgt));
          if (!cValid && typeof sim._pickWeightedCaulipowerTarget === "function") {
            cTgt = sim._pickWeightedCaulipowerTarget(pr.ownerPlant, null, null);
            pr._caulipowerTarget = cTgt;
          }
          if (cTgt) {
            const cVisRow = typeof cTgt.visualRow === "number" ? cTgt.visualRow : Number(cTgt.row || 0);
            const tgtY = LAWN_Y + (cVisRow + ZOMBIE_CELL_Y) * CELL_H - 42;
            const tgtGroundPlaneY = LAWN_Y + (cVisRow + PLANT_CELL_Y) * CELL_H;
            const dxC = cTgt.x - pr.x;
            const dyC = tgtY - pr.y;
            const distC = Math.hypot(dxC, dyC);
            const spdC = pr._caulipowerSpeedPx || (250 * BOARD_TO_PX);
            pr.row = cTgt.row;
            pr.visualRow = cVisRow;
            // Keep 2D groundY strictly offset from pr.y so segHitsBox2D hits on EVERY cross-lane trajectory
            pr.groundY = pr.y + (tgtGroundPlaneY - tgtY);
            if (distC <= Math.max(18.0, spdC * dt * 1.35)) {
              pr.x = cTgt.x;
              pr.y = tgtY;
              pr.groundY = tgtGroundPlaneY;
              if (!cTgt.isBoss && !cTgt.isGarg && !cTgt.isZombossMech && !cTgt.isGeneralActor && typeof sim._hypnotizeZombie === "function") {
                const useHeal = typeof pr._caulipowerHealPct === "number" ? pr._caulipowerHealPct : 1.0;
                sim._hypnotizeZombie(cTgt, useHeal);
              }
              spawnProjectileImpactSplat(sim, pr, cTgt.x, tgtY, cTgt);
              sim.projectiles.splice(i, 1);
              continue;
            }
            pr.vx = (dxC / distC) * spdC;
            pr.vy = (dyC / distC) * spdC;
          }
        }
      }
      if (pr._isCoconutPfBall) {
        let pushedCount = 0;
        let hitImmovableBoss = false;
        for (let czi = 0; czi < sim.zombies.length; czi++) {
          const cz = sim.zombies[czi];
          if (!cz || cz.hp <= 0 || cz.hypnotized || cz._thymeWarp || cz.bleedingOut || cz.mowedDown || cz.isUnderDancerPiano) continue;
          if (cz.row !== pr.row || Math.abs(cz.x - pr.x) > 38) continue;
          const czOd = cz.obb && cz.obb.props && cz.obb.props.objdata;
          const immovable = Boolean(
            cz.isZombossMech || cz.isGeneralActor || cz.isGumObstacle || cz.isStatueObstacle || cz.isCannon ||
            (czOd && czOd.CanBePlantTossedStrong === false && cz.isZombossMech)
          );
          if (immovable) {
            hitImmovableBoss = true;
            break;
          }
          cz.eating = false;
          cz._gsActive = false;
          cz.x = Math.max(cz.x, pr.x + 16);
          if (pr._coconutPushedSet) pr._coconutPushedSet.add(cz);
          pushedCount++;
        }
        const totalPushed = pr._coconutPushedSet ? pr._coconutPushedSet.size : pushedCount;
        const minSc = Number(pr._coconutMinSpeedScale ?? 0.3);
        const nForMin = Math.max(1, Number(pr._coconutNumForMinSpeed ?? 4));
        const spdScale = totalPushed <= 0
          ? 1.0
          : Math.max(minSc, 1.0 - ((1.0 - minSc) * Math.min(totalPushed, nForMin)) / nForMin);
        pr.vx = (pr._coconutBaseVx || (200 * BOARD_TO_PX)) * spdScale;
        if (hitImmovableBoss || pr.x >= Number(pr._coconutExplodeScreenX || (LAWN_X + ((750 - 200) / 64) * CELL_W))) {
          const expX = pr.x;
          const expY = LAWN_Y + (pr.row + ZOMBIE_CELL_Y) * CELL_H - 28;
          const radPxX = Number(pr.splashRadius || 2.1) * CELL_W;
          const radPxY = Number(pr.splashRadius || 2.1) * CELL_H;
          const blastDmg = Number(pr.splash || pr.dmg || 1200);
          for (let ezi = sim.zombies.length - 1; ezi >= 0; ezi--) {
            const ez = sim.zombies[ezi];
            if (!ez || ez.hp <= 0 || ez.hypnotized || ez._thymeWarp || ez.isUnderDancerPiano) continue;
            const ezY = LAWN_Y + ((typeof ez.visualRow === "number" ? ez.visualRow : ez.row) + ZOMBIE_CELL_Y) * CELL_H - 28;
            const nx = (ez.x - expX) / Math.max(24, radPxX);
            const ny = (ezY - expY) / Math.max(24, radPxY);
            if (nx * nx + ny * ny <= 1.05) {
              sim._damageZombie(ez, blastDmg, false, [], false, { damageFlags: ["lobbed", "plantfood_effect"], explosion: true });
            }
          }
          for (let cgi = sim.gridItems.length - 1; cgi >= 0; cgi--) {
            const cg = sim.gridItems[cgi];
            if (!cg || !cg.destructible || cg.hp <= 0) continue;
            const cgX = cg.worldX != null ? cg.worldX : (LAWN_X + (cg.col + 0.5) * CELL_W);
            const cgY = LAWN_Y + (cg.row + 0.65) * CELL_H;
            const nx = (cgX - expX) / Math.max(24, radPxX);
            const ny = (cgY - expY) / Math.max(24, radPxY);
            if (nx * nx + ny * ny <= 1.05) {
              cg.hp -= blastDmg;
              if (cg.hp <= 0) destroyGridItemWithEffects(sim, cgi, true);
            }
          }
          sim.splats.push({
            pam: pr.impactPam || "POPANIM_EFFECTS_T_COCONUT_PROJECTILE_EXPLOSION",
            clip: pr.impactClip || "coconut_explosion",
            x: expX,
            y: expY,
            scale: 1.15,
            elapsed: 0,
            dur: 50.0 / 30.0,
          });
          sim._playSfx("Play_General_Explo_01"); // sub_eb77c4 (0xeb77c4)
          sim.projectiles.splice(i, 1);
          continue;
        }
      }
      if (pr._isInfernoTornado) {
        const meltSpec = pFields.MeltableGridItems || null;
        if (meltSpec) {
          for (let gi = sim.gridItems.length - 1; gi >= 0; gi--) {
            const g = sim.gridItems[gi];
            if (!g || g.row !== pr.row) continue;
            const gx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
            if (Math.abs(gx - pr.x) <= 44 && evalRestrictionSet(sim, meltSpec, [g.id, g.typeName])) {
              const gm = getGridMeta(sim, g);
              if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget)) sim._shatterIceBlockItem(gi, true);
              else destroyGridItemWithEffects(sim, gi, true);
            }
          }
        }
        pr._infernoPulseTimer = (pr._infernoPulseTimer || 0) + dt;
        const doPulse = pr._infernoPulseTimer >= (pr._infernoPulseInterval || 0.2);
        if (doPulse) pr._infernoPulseTimer = 0;
        const unmovSpec = pFields.UnmovableZombies || null;
        const pullRows = pr._infernoIsPf ? Math.ceil(Number(pFields.CyclonePullSquareRange || 1.5)) : 0;
        const pullWidthPx = Number(pFields.CyclonePullSquareRange || 1.5) * CELL_W;
        for (const iz of sim.zombies) {
          if (!iz || iz.hypnotized || iz.isUnderDancerPiano || iz.bleedingOut || iz.mowedDown || iz.hp <= 0) continue;
          const rowDist = Math.abs(iz.row - pr.row);
          if (rowDist > pullRows || Math.abs(iz.x - pr.x) > (rowDist === 0 ? 48 : pullWidthPx)) continue;
          const izm = getZombieMeta(sim, iz);
          const unmovable = Boolean(
            iz.isGarg || iz.isZombossMech || iz.isGeneralActor ||
            (unmovSpec && evalRestrictionSet(sim, unmovSpec, [iz.id, iz.typeName], izm ? izm.classChain : []))
          );
          if (!unmovable) {
            if (rowDist > 0 && pr._infernoIsPf) {
              iz.row = pr.row;
              iz.visualRow = pr.row;
            }
            iz.x = clamp(Math.max(iz.x, pr.x + 12), LAWN_X, LAWN_X + (COLS - 0.15) * CELL_W);
          }
          if (doPulse) {
            sim._damageZombie(iz, Math.max(5, pr.dmg || 11), true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
          }
        }
      }
      if (pr.rotateToVel && ((pr.vx || 0) !== 0 || (pr.vy || 0) !== 0 || (pr.vz || 0) !== 0)) {
        pr.rot = Math.atan2((pr.vy || 0) - (pr.vz || 0), pr.vx || 0);
      }

      if (pr.grapeRicochet) {
        if (pr.bounces === undefined && typeof pFields.BouncesUntilSelfDestruct === "number") {
          pr.bounces = Number(pFields.BouncesUntilSelfDestruct);
        }
        if (typeof pr.updateAngularRotation !== "function" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) {
          pr.projClassName = "GrapeshotProjectile";
          globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
        }
        if (typeof pr.getShadowGroundY === "function") {
          pr.getShadowGroundY();
        }
        if (typeof pr.updateAngularRotation === "function") {
          if (pr.updateAngularRotation(sim, pFields)) {
            sim.projectiles.splice(i, 1);
            continue;
          }
        }
      } else if (pr.bowlingBounce && !pr.isTumbleweed) {
        // BouncingAndRollingProjectile::vfunc_40 (0xca887c): row = floor((y - 160) / 76); above row 0 or below row 4
        // the vertical speed is turned back into the lawn. The ground line here equals the engine y (52/76 row anchor).
        if ((pr.groundY < LAWN_Y && pr.vy < 0) || (pr.groundY >= LAWN_Y + ROWS * CELL_H && pr.vy > 0)) pr.vy = -pr.vy;
      } else if (pr.isTumbleweed && pr.vy !== 0) {
        const topGroundY = LAWN_Y + 0.45 * CELL_H;
        const botGroundY = LAWN_Y + (ROWS - 0.20) * CELL_H;
        if (pr.groundY <= topGroundY && pr.vy < 0) {
          pr.groundY = topGroundY;
          pr.y = pr.groundY - (pr.zHeightPx || 0);
          pr.vy = -pr.vy;
          pr.hitSet.clear();
        } else if (pr.groundY >= botGroundY && pr.vy > 0) {
          pr.groundY = botGroundY;
          pr.y = pr.groundY - (pr.zHeightPx || 0);
          pr.vy = -pr.vy;
          pr.hitSet.clear();
        }
      }
    }

    if (pr._isCenterBoardBalloon) {
      if (pr.x >= LAWN_X + 4.5 * CELL_W || pr.age >= 3.2) {
        const doomFlags = pr.damageFlags && pr.damageFlags.length ? [...pr.damageFlags] : ["shooter"];
        applySplashDamage(sim, pr, pr.row, null, doomFlags);
        spawnProjectileImpactSplat(sim, pr, pr.x, pr.y, null);
        sim.projectiles.splice(i, 1);
      }
      continue;
    }

    // Sky-strike artillery descent (PlantBanana, PlantMissileToe, Secondary Bomblets)
    if (pr.skyStrike) {
      let hitSkyGround = false;
      if (typeof pr.boardZ === "number") {
        pr.boardZ += (pr.vzBoard || -450.0) * dt + halfAcc * (pr.azBoard || 0) * dt * dt;
        pr.vzBoard = (pr.vzBoard || -450.0) + (pr.azBoard || 0) * dt;
        pr.zHeight = Math.max(0.0, pr.boardZ) * bpxY;
        pr.zHeightPx = pr.zHeight;
        pr.dzDt = pr.vzBoard * bpxY;
        pr.y = pr.groundY - pr.zHeight;
        hitSkyGround = pr.boardZ <= 0.0;
      } else {
        hitSkyGround = pr.y >= pr.targetSkyY;
      }
      if (hitSkyGround) {
        const impactGroundY = typeof pr.groundY === "number" ? pr.groundY : (pr.targetSkyY + 12);
        spawnProjectileImpactSplat(sim, pr, pr.x, impactGroundY, null);
        const skySplashSpec = {
          ...pr,
          splash: pr.splash || pr.dmg || 0,
          splashRadius: pr.splashRadius ?? (pr.rawSplashR > 0 ? pr.rawSplashR : 2.1),
          splashCutoff: pr.splashCutoff ?? (pr.isMissileToe ? 1.0 : 0),
          fire: pr.fire != null ? pr.fire : !pr.isMissileToe,
          condSpecs: pr.condSpecs && pr.condSpecs.length
            ? pr.condSpecs
            : (pr.isMissileToe ? [{ cond: "chill", min: pr.chillDur || 10.0, max: pr.chillDur || 10.0 }] : []),
        };
        applySplashDamage(sim, skySplashSpec, pr.row, null, pr.damageFlags || (pr.isMissileToe ? ["lobbed"] : ["lobbed", "fire", "ash_death"]));
        if (pr.isMissileToe && (pr.freezeDur || 0) > 0) {
          const cutR = Math.max(0.5, Number(skySplashSpec.splashCutoff || 1.0));
          const cutRadBoard = Math.sqrt(cutR) * 64.0;
          const cxBoard = 200.0 + ((pr.x - LAWN_X) / CELL_W) * 64.0;
          const cyBoard = 198.0 + pr.row * 76.0;
          const cutRowHalf = cutR >= 1.4 && cutR < 2.0 ? 1 : (Math.trunc(cutR) >> 1);
          for (const z of sim.zombies) {
            if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown) continue;
            if (Math.abs(z.row - pr.row) > cutRowHalf) continue;
            const zRect = sim._getZombieCollisionRectBoard(z);
            if (circleIntersectsRectBoard(cxBoard, cyBoard, cutRadBoard, zRect.mX, zRect.mY, zRect.mWidth, zRect.mHeight)) {
              sim._applyZombieCondition(z, "freeze", pr.freezeDur);
            }
          }
        }
        sim.projectiles.splice(i, 1);
      }
      continue;
    }

    const isDiag2D = Boolean(pr.multiRowDiag || (!pr.lob && !pr.isHomingLeaf && typeof pr.targetLaneY !== "number" && Math.abs(pr.vy || 0) > 12));
    const prRow = pr.lob
      ? pr.row
      : clamp(Math.round((pr.groundY - LAWN_Y) / CELL_H - PLANT_CELL_Y), 0, ROWS - 1);

    // PlantTorchwood projectile conversion via OBB TorchwoodProps.ConvertProjectiles (forward vx > 0 shots)
    if (!pr._torchConverted && !pr.enemyShot && !pr.lob && (pr.vx || 0) > 0) {
      const pCol = Math.floor((pr.x - LAWN_X) / CELL_W);
      if (pCol >= 0 && pCol < COLS) {
        const tw = sim.plants.find((tp) => {
          if (tp.col !== pCol || tp.row !== prRow || (tp.frostStage || 0) >= 3) return false;
          const tm = getPlantMeta(sim, tp);
          return Boolean(tm && hasExact(tm.frameworkChain, "PlantTorchwood"));
        });
        if (tw && tw.m_framework && typeof tw.m_framework.updatePlantAbility === "function") {
          // PlantTorchwood::vfunc_36 @ 0xed37f4 -> sub_ed2f08 @ 0xed2f08 & sub_ed34b0 @ 0xed34b0
          const twProps = getPlantTierProps(sim, tw);
          tw.m_framework.updatePlantAbility(sim, 0, twProps, 1);
          if (sim.projectiles[i] !== pr) {
            continue;
          }
        } else if (tw) {
          const twProps = getPlantTierProps(sim, tw);
          const convList = Array.isArray(twProps.ConvertProjectiles) ? twProps.ConvertProjectiles : [];
          let matchedConv = null;
          for (const entry of convList) {
            const inRec = caches.projByAlias.get(String(entry.InputType || "").toLowerCase());
            if (inRec && ((pr.projAlias && String(pr.projAlias).toLowerCase() === String(entry.InputType).toLowerCase()) || (inRec.fields.AttachedPAM && pr.pamId === inRec.fields.AttachedPAM))) {
              matchedConv = entry;
              break;
            }
          }
          if (matchedConv) {
            const usePfOut = Boolean(tw.pfTorchBoosted || tw.pfArmor || (tw.tier || 1) >= (twProps.LevelToStartAutoBoost || 3));
            const outType = (usePfOut && matchedConv.PFOutputType) ? matchedConv.PFOutputType : matchedConv.OutputType;
            const outRec = caches.projByAlias.get(String(outType || "").toLowerCase());
            pr._torchConverted = true;
            pr.fire = true;
            sim._getPam("popanim", "POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS");
            sim.splats.push({
              pam: "POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS",
              clip: usePfOut ? "hit_power" : "hit_normal",
              x: LAWN_X + (tw.col + 0.5) * CELL_W + 14,
              y: pr.y,
              scale: 0.95,
              elapsed: 0,
              dur: 15.0 / 30.0,
            });
            if (outRec) {
              const of = outRec.fields;
              if (typeof of.BaseDamage === "number") {
                if (of.BaseDamage <= 0) {
                  pr.dmg = 0;
                  pr.splash = 0;
                  if (of.InitialScale && Number(of.InitialScale.Min ?? 1) === 0 && Number(of.InitialScale.Max ?? of.InitialScale.Min ?? 1) === 0) {
                    sim.projectiles.splice(i, 1);
                    continue;
                  }
                } else {
                  const inRec = caches.projByAlias.get(String(matchedConv.InputType || "").toLowerCase());
                  const inBase = (inRec && typeof inRec.fields.BaseDamage === "number" && inRec.fields.BaseDamage > 0) ? inRec.fields.BaseDamage : 20;
                  pr.dmg = (pr.dmg || inBase) * (of.BaseDamage / inBase);
                }
              }
              if (typeof of.SplashDamage === "number" && of.SplashDamage > 0) {
                pr.splash = Math.max(pr.splash || 0, of.SplashDamage);
                pr.rawSplashR = Number(of.SplashRadius || 0.6);
                pr.splashRadius = pr.rawSplashR;
              }
              if (of.AttachedPAM) {
                pr.pamId = of.AttachedPAM;
                pr.renderImg = null;
                sim._getPam("popanim", pr.pamId);
                if (of.AttachedPAMOffset && typeof of.AttachedPAMOffset.x === "number" && typeof of.AttachedPAMOffset.y === "number") {
                  pr.pamAnchor = [-Number(of.AttachedPAMOffset.x), -Number(of.AttachedPAMOffset.y)];
                  pr.pamAnchorInPamUnits = false;
                }
                pr.effectOffset = (of.AttachedPAMEffectOffset && typeof of.AttachedPAMEffectOffset.x === "number")
                  ? { x: Number(of.AttachedPAMEffectOffset.x), y: Number(of.AttachedPAMEffectOffset.y || 0) }
                  : null;
                if (Array.isArray(of.AttachedPAMAnimationToPlay) && of.AttachedPAMAnimationToPlay.length > 0) {
                  const tIdx = clamp((pr.tier || 1) - 1, 0, of.AttachedPAMAnimationToPlay.length - 1);
                  pr.clipName = of.AttachedPAMAnimationToPlay[tIdx] || of.AttachedPAMAnimationToPlay[0];
                }
                if (of.InitialScale && typeof of.InitialScale.Min === "number") {
                  const sMin = Number(of.InitialScale.Min);
                  const sMax = typeof of.InitialScale.Max === "number" ? Number(of.InitialScale.Max) : sMin;
                  pr.scale = (sMin + sMax) * 0.5;
                }
              }
              if (of.ImpactPAM) {
                pr.impactPam = of.ImpactPAM;
                sim._getPam("popanim", pr.impactPam);
              }
              if (Array.isArray(of.ImpactPAMAnimationToPlay) && of.ImpactPAMAnimationToPlay.length > 0) {
                pr.impactClips = [...of.ImpactPAMAnimationToPlay];
              }
              if (typeof of.StunDuration === "number" && of.StunDuration > 0) {
                pr.stunDur = of.StunDuration;
              }
              if (typeof of.KnockbackChance === "number") {
                pr.knockbackChance = of.KnockbackChance;
                pr.knockback = of.KnockbackChance >= 1.0;
              }
              if (typeof of.KnockbackDistance === "number" && of.KnockbackDistance > 0) {
                pr.knockbackDistBoard = of.KnockbackDistance;
                pr.knockbackDistPx = of.KnockbackDistance * BOARD_TO_PX;
              }
              if (typeof of.KnockbackTime === "number" && of.KnockbackTime > 0) {
                pr.knockbackTime = of.KnockbackTime;
              }
              if (typeof of.KnockbackHeight === "number") {
                pr.knockbackHeight = of.KnockbackHeight;
              }
              pr.projAlias = outType;
              if (Array.isArray(of.DamageFlags)) pr.damageFlags = [...of.DamageFlags];
              pr.conds = Array.isArray(pr.conds) ? pr.conds.filter((c) => c !== "chill" && c !== "freeze") : [];
              pr.condSpecs = [];
              if (matchedConv.AudioEventName) sim._playSfx(matchedConv.AudioEventName);
            }
          }
        }
      }
    }
    if (pr._torchConverted && (pr.dmg || 0) <= 0 && (pr.splash || 0) <= 0 && (pr.scale === 0 || /^disappeared/i.test(String(pr.projAlias || "")))) {
      sim.projectiles.splice(i, 1);
      continue;
    }

    const cMask = parseCollisionMask(sim, pr.collisionFlags, Boolean(pr._hasExplicitCFlags));

    const groundRect = pr.collisionRect || pr.collisionRectBoard || pFields.CollisionRect;
    const groundContact = groundRect
      ? nativeProjectileGroundContact(Number(pr.zHeight || 0) / bpxY, Number(pr.vz || 0) / bpxY, groundRect)
      : (prevZHeight > 0 && (pr.zHeight || 0) <= 0);
    // Vertical Z ground-impact check for non-lobbed z-falling projectiles (Trap buffs, Sandbag, Dandelion PF, Medusa traps)
    if (!pr.lob && !pr._isBoulder && groundContact && cMask.allowGroundImpact && !(cMask.allowGroundZ || cMask.allowFlyingZ || cMask.allowGrid)) {
      if (pr.projClassName === "SandbagProjectile" || pr.projObjClass === "SandbagProjectileProps") {
        if (typeof pr.onTargetImpact === "function") pr.onTargetImpact(sim, null, caches);
        if (typeof pr.onFlightComplete === "function") pr.onFlightComplete(sim, prRow, caches);
      } else if (pr.projObjClass === "SnapPeaMedusaProjectileProps" || pr.projClassName === "SnapPeaMedusaProjectile") {
        if (typeof pr.onTargetImpact === "function") {
          pr.onTargetImpact(sim, null, caches, pr.groundY);
        } else {
          petrifyZombiesInArea(sim, pr, pr.x, pr.groundY, null, caches);
        }
      }
      if ((pr.splash ?? pr.splashDamage ?? 0) > 0 || (pr.splashRadius || pr.rawSplashR || 0) > 0) {
        const gFlags = pr.damageFlags && pr.damageFlags.length ? [...pr.damageFlags] : ["lobbed"];
        applySplashDamage(sim, pr, prRow, null, gFlags);
      }
      execSnowieProjectileActions(sim, pr, "Collision", null, "ground");
      spawnProjectileImpactSplat(sim, pr, pr.x, pr.groundY, null);
      sim.projectiles.splice(i, 1);
      continue;
    }
    // Boulder inherits Projectile::v51 @ ca2dc8; its v35 @ 1235d3c
    // separately requires state>=1 and target extent containing current row.
    // Ground v36 runs AFTER the entity pass (c9e850). No instant rolling
    // seed, no X-only hits, no second plant/zombie query.
    if (pr._isBoulder) {
      if (typeof pr.onFlightComplete !== "function" || typeof pr.onTargetImpact !== "function") {
        pr.onFlightComplete=BoulderProjectile.prototype.onFlightComplete;
        pr.onTargetImpact=BoulderProjectile.prototype.onTargetImpact;
      }
      const now=nativeProjectilePosition(sim,pr), box=groundRect;
      const sweep=nativeSweptProjectileRect(nativePrev,now,box);
      const rowOf=y=>clamp(Math.floor((y-160)/76),0,ROWS-1);
      if(now) pr.row=rowOf(now.groundY);
      let done=false;
      if (sweep && (pr.m_currentState ?? (pr._boulderRolling?1:0))>=1) {
        const first=Math.min(rowOf(nativePrev.groundY),rowOf(now.groundY));
        const last=Math.max(rowOf(nativePrev.groundY),rowOf(now.groundY))+Math.max(1,Number(pr.boardRowHeight||1))-1;
        const candidates=[];
        if(cMask.allowGroundZ||cMask.allowFlyingZ) for(const z of sim.zombies) {
          if (!z||z.hp<=0||z.bleedingOut||z.mowedDown||z._flick||z._thymeWarp||z._citronTossed||z.isUnderDancerPiano) continue;
          const fly=Boolean(z.flying||z.isSpawnedFlying);
          if(fly?!cMask.allowFlyingZ:!cMask.allowGroundZ) continue;
          candidates.push({entity:z,rect:sim._getZombieCollisionRectBoard(z),row:z.row,height:z.getGridExtents?.()?.mY??1});
        }
        if(cMask.allowGrid) for(const g of sim.gridItems) {
          if(!g||!g.destructible||g.hp<=0) continue;
          candidates.push({entity:g,rect:g.getCollisionRect?.(sim),row:g.row,height:gridHeight(g)});
        }
        if(cMask.allowNormalPlants||cMask.allowTallPlants||cMask.allowLowPlants) {
          const cells=new Set();
          for(const p of sim.plants) {
            if(!p||p.hp<=0||p.instantFuse>0) continue;
            const key=p.col+":"+p.row;if(cells.has(key))continue;cells.add(key);
            const group=PlantGroup.atCell(sim,p.col,p.row);
            const members=group?.livePlants()||[];
            if(!members.length||!group.canBeHitByProjectile(pr))continue;
            const lastMember=members[members.length-1];
            candidates.push({entity:group,rect:sim._getPlantCollisionRectBoard(lastMember),row:p.row,height:lastMember.gridHeight??1});
          }
        }
        const dir=pr.m_collideLeftToRight??pr.collideLeftToRight??true;
        candidates.sort((a,b)=>dir?(a.rect?.mX??0)-(b.rect?.mX??0):(b.rect?.mX??0)-(a.rect?.mX??0));
        for(const c of candidates) {
          if(!c.rect || !nativeSweptRectMatches(sweep,c.rect,first,last,c.row,c.height) ||
            c.row<pr.row||c.row+1-c.height>pr.row) continue;
          if(pr.onTargetImpact(sim,c.entity,caches)){done=true;break;}
        }
      }
      if(!done && cMask.allowGroundImpact && groundContact && pr.onFlightComplete(sim,pr.row,caches)) done=true;
      if(done || (sweep && nativeProjectileCull(nativePrev,now,box))) {
        sim.projectiles.splice(i,1);
      }
      continue;
    }
    if(pr.projClassName==="SpeakerProjectile" || pr.projectileClass==="SpeakerProjectile") {
      // Native v51 single mask vector and v35 fixed-left action. Keep group
      // identity instead of separate +/-34 screen pixel lane ray branches.
      const now=nativeProjectilePosition(sim,pr),sweep=nativeSweptProjectileRect(nativePrev,now,groundRect);
      if(sweep) {
        const rowOf=y=>clamp(Math.floor((y-160)/76),0,ROWS-1);
        const first=Math.min(rowOf(nativePrev.groundY),rowOf(now.groundY)),last=Math.max(rowOf(nativePrev.groundY),rowOf(now.groundY));
        const candidates=[];
        if(cMask.allowGroundZ||cMask.allowFlyingZ)for(const z of sim.zombies) {
          if(!z||z.hp<=0||z._flick||z.mowedDown)continue;
          const fly=Boolean(z.flying||z.isSpawnedFlying);if(fly?!cMask.allowFlyingZ:!cMask.allowGroundZ)continue;
          candidates.push({entity:z,rect:sim._getZombieCollisionRectBoard(z),row:z.row,height:z.getGridExtents?.()?.mY??1});
        }
        if(cMask.allowGrid)for(const g of sim.gridItems)if(g&&g.hp>0)candidates.push({entity:g,rect:g.getCollisionRect?.(sim),row:g.row,height:gridHeight(g)});
        if(cMask.allowNormalPlants||cMask.allowLowPlants||cMask.allowTallPlants) {
          const seen=new Set();
          for(const p of sim.plants) {
            if(!p||p.hp<=0)continue;
            const key=p.col+":"+p.row;if(seen.has(key))continue;seen.add(key);
            const group=PlantGroup.atCell(sim,p.col,p.row),members=group?.plantsSortedByLayer()||[];
            if(!members.length||!group.canBeHitByProjectile(pr))continue;
            const lastPlant=members[members.length-1];
            candidates.push({entity:group,rect:sim._getPlantCollisionRectBoard(lastPlant),row:p.row,height:lastPlant.gridHeight??1});
          }
        }
        const dir=pr.m_collideLeftToRight??pr.collideLeftToRight??true;
        candidates.sort((a,b)=>dir?(a.rect?.mX??0)-(b.rect?.mX??0):(b.rect?.mX??0)-(a.rect?.mX??0));
        let done=false;
        for(const c of candidates)if(c.rect&&nativeSweptRectMatches(sweep,c.rect,first,last,c.row,c.height)) {
          if(SpeakerProjectile.prototype.onTargetImpact.call(pr,sim,c.entity)){done=true;break;}
        }
        if(done||nativeProjectileCull(nativePrev,now,groundRect))sim.projectiles.splice(i,1);
        continue;
      }
    }
    // Dual-team plant collision (BoulderProjectile, SpeakerProjectile, etc.)
    if (pr.dualTeamShot && !pr.enemyShot && (cMask.allowNormalPlants || cMask.allowTallPlants || cMask.allowLowPlants)) {
      if (!pr._isBoulder || pr._boulderRolling) {
        for (let pi = sim.plants.length - 1; pi >= 0; pi--) {
          const dp = sim.plants[pi];
          if (!dp || dp.row !== prRow || dp.instantFuse > 0 || dp.isPad || pr.hitSet.has(dp)) continue;
          if (shouldSnowieIgnoreEntity(pr, "Plant", dp.id)) continue;
          const dpm = getPlantMeta(sim, dp);
          const dFw = (dpm && dpm.frameworkChain) || dp.frameworkChain || [];
          const isLowP = hasExact(dFw, "PlantSpikeweed") || hasExact(dFw, "PlantIceweed");
          const isTallP = Boolean(dp.blocksFlying || hasExact(dFw, "PlantTallnut"));
          if (cMask.onlyTallPlants && !isTallP) continue;
          if (isLowP && !cMask.allowLowPlants && !hasCI(pr.collisionFlags || [], "plants")) continue;
          const dpx = dp.worldX != null ? dp.worldX : (LAWN_X + (dp.col + 0.5) * CELL_W);
          if (Math.abs(dpx - pr.x) < 34) {
            pr.hitSet.add(dp);
            if (typeof pr.vfunc_35_OnPlantImpact === "function" && pr.vfunc_35_OnPlantImpact(sim, dp, pi)) {
              // Handled polymorphically by SpeakerProjectile::vfunc_35 (0xd9d478)
            } else if (pr.projClassName === "SpeakerProjectile") {
              if (hasExact(dp.frameworkChain || [], "PlantTorchwood")) {
                triggerTorchwoodDeathLaneFire(sim, dp);
              }
              sim.plants.splice(pi, 1);
            } else if (pr._isBoulder && typeof pr.onTargetImpact === "function" && pr.onTargetImpact(sim, dp, caches)) {
              // Handled polymorphically by BoulderProjectile::vfunc_35 (0x1235d3c) -> libSnowie sub_827d0 (0x827d0)
            } else if (pr._isBoulder) {
              squishPlant(sim, dp, null, pr.dmg || 1500);
            } else {
              sim._damagePlantFromEat(null, dp, pr.dmg || 400);
            }
            if (!pr.pierce) {
              spawnProjectileImpactSplat(sim, pr, pr.x, pr.y, null);
              sim.projectiles.splice(i, 1);
              break;
            }
          }
        }
        if (sim.projectiles[i] !== pr) continue;
      }
    }

    // Enemy projectiles (HunterSnowballProjectile, SquidProjectile, TombraiserProjectile, FishHook, ShockWave, RomanBallista)
    if (pr.enemyShot) {
      if (pr.lob || pr.snowball) {
        const umb = sim.plants.find((up) => {
          if (up.instantFuse > 0 || (typeof sim._isPlantFrozenSolid === "function" && sim._isPlantFrozenSolid(up))) return false;
          const um = getPlantMeta(sim, up);
          const isUmb = up.role === "umbrellaleaf" || Boolean(um && hasExact(um.frameworkChain, "PlantUmbrellaLeaf"));
          return isUmb && Math.abs(up.row - prRow) <= 1 && Math.abs((LAWN_X + (up.col + 0.5) * CELL_W) - pr.x) <= CELL_W * 1.65;
        });
        if (umb && (!pr.lob || (pr.age / Math.max(0.2, pr.flightTime || 0.75)) >= 0.65)) {
          sim._triggerPlantAttackAnim(umb, 0.55, "deflect");
          spawnProjectileImpactSplat(sim, pr, pr.x, pr.lob ? (pr.y - (pr.zHeight || 0)) : pr.y, null);
          sim.projectiles.splice(i, 1);
          continue;
        }
      }
      if (pr.octoSquid && pr._true3DLob) {
        if (stepSquidCollision(sim, pr, caches)) sim.projectiles.splice(i, 1);
        continue;
      }
      if(pr.romanBallistaVase || pr.projClassName==="RomanBallistaProjectile") {
        // Roman v41 spawns from its live owner on actual hit/ground contact;
        // v35 damages just one eligible board entity via v47. Null ground
        // contact must not damage every plant in an arbitrary target cell.
        const now=nativeProjectilePosition(sim,pr),sweep=nativeSweptProjectileRect(nativePrev,now,groundRect);
        let primary=null;
        if(sweep) {
          const rowOf=y=>clamp(Math.floor((y-160)/76),0,ROWS-1);
          const first=Math.min(rowOf(nativePrev.groundY),rowOf(now.groundY)),last=Math.max(rowOf(nativePrev.groundY),rowOf(now.groundY));
          const candidates=[];
          if(cMask.allowGrid)for(const g of sim.gridItems)if(g&&g.destructible&&g.hp>0&&targetTeamMatches(pr,g))candidates.push({entity:g,rect:g.getCollisionRect?.(sim),row:g.row,height:gridHeight(g),grid:true});
          const cells=new Set();
          for(const p of sim.plants) {
            if(!p||p.hp<=0)continue;
            const key=p.col+":"+p.row;if(cells.has(key))continue;cells.add(key);
            const group=PlantGroup.atCell(sim,p.col,p.row),members=group?.plantsSortedByLayer()||[];
            if(!members.length||!group.canBeHitByProjectile(pr))continue;
            const matches=members.some(m=>{const fw=m.frameworkChain||[],low=m.isPad||fw.includes("PlantSpikeweed")||fw.includes("PlantIceweed"),tall=m.blocksFlying||fw.includes("PlantTallnut");return low?cMask.allowLowPlants:tall?cMask.allowTallPlants:cMask.allowNormalPlants;});
            if(!matches)continue;
            const lastPlant=members[members.length-1];
            candidates.push({entity:group,rect:sim._getPlantCollisionRectBoard(lastPlant),row:p.row,height:lastPlant.gridHeight??1});
          }
          const dir=pr.m_collideLeftToRight??pr.collideLeftToRight??true;
          candidates.sort((a,b)=>dir?(a.rect?.mX??0)-(b.rect?.mX??0):(b.rect?.mX??0)-(a.rect?.mX??0));
          primary=candidates.find(c=>c.rect&&nativeSweptRectMatches(sweep,c.rect,first,last,c.row,c.height))??null;
        }
        const touch=pr._true3DLob&&groundRect?nativeProjectileGroundContact(pr.boardZ,pr.vzBoard,groundRect):pr.lob?pr.age>=(pr.flightTime||1):groundContact;
        if(primary||touch) {
          if(primary) {
            const info=new DamageInfo({amount:pr.dmg??pFields.BaseDamage??0,flags:pr.damageFlags??pFields.DamageFlags??[],
              attacker:pr.ownerZombie??pr.instigator??null,conditions:pr.condSpecs,sourceTags:pr.sourceTags,resistancePiercing:pr.resistancePiercing});
            if(primary.grid)damageGridItem(sim,primary.entity,info.amount,{flags:info.flags,source:info.attacker,conditions:info.conditions});
            else applyPlantDamageInfo(sim,primary.entity,info);
          }
          RomanBallistaProjectile.prototype.onGroundOrTargetImpact.call(pr,sim,primary?.entity??null);
          spawnProjectileImpactSplat(sim,pr,pr.x,pr.lob?pr.y-(pr.zHeight||0):pr.y,null);
          sim.projectiles.splice(i,1);
        } else if(sweep&&nativeProjectileCull(nativePrev,now,groundRect))sim.projectiles.splice(i,1);
        continue;
      }
      if(pr.helpdeskLaptop || pr.projClassName==="HelpdeskLaptopProjectile") {
        // v36 is a ground callback independent of guessed flight timer;
        // class uses native landing cell and one PlantGroup DamageInfo.
        const touch=pr._true3DLob && groundRect ? nativeProjectileGroundContact(pr.boardZ,pr.vzBoard,groundRect) :
          pr.lob ? pr.age>=(pr.flightTime||.85) : groundContact;
        if(touch && HelpdeskLaptopProjectile.prototype.onFlightComplete.call(pr,sim,prRow,caches)) sim.projectiles.splice(i,1);
        continue;
      }
      if(pr.eightiesSonicWave || pr.projClassName==="ShockWaveProjectile") {
        const now=nativeProjectilePosition(sim,pr), sweep=nativeSweptProjectileRect(nativePrev,now,groundRect);
        if(sweep) {
          const rowOf=y=>clamp(Math.floor((y-160)/76),0,ROWS-1);
          const first=Math.min(rowOf(nativePrev.groundY),rowOf(now.groundY)), last=Math.max(rowOf(nativePrev.groundY),rowOf(now.groundY));
          const candidates=[];
          if(cMask.allowGrid) for(const g of sim.gridItems) if(g&&g.hp>0) candidates.push({entity:g,rect:g.getCollisionRect?.(sim),row:g.row,height:gridHeight(g)});
          if(cMask.allowNormalPlants||cMask.allowLowPlants||cMask.allowTallPlants) {
            const seen=new Set();
            for(const p of sim.plants) {
              if(!p||p.hp<=0)continue;
              const key=p.col+":"+p.row;if(seen.has(key))continue;seen.add(key);
              const group=PlantGroup.atCell(sim,p.col,p.row),members=group?.plantsSortedByLayer()||[];
              if(!members.length||!group.canBeHitByProjectile(pr))continue;
              const lastPlant=members[members.length-1];
              candidates.push({entity:group.outermostPlant(),rect:sim._getPlantCollisionRectBoard(lastPlant),row:p.row,height:lastPlant.gridHeight??1});
            }
          }
          const dir=pr.m_collideLeftToRight??pr.collideLeftToRight??true;
          candidates.sort((a,b)=>dir?(a.rect?.mX??0)-(b.rect?.mX??0):(b.rect?.mX??0)-(a.rect?.mX??0));
          let done=false;
          for(const c of candidates) {
            if(c.rect&&nativeSweptRectMatches(sweep,c.rect,first,last,c.row,c.height) &&
               ShockWaveProjectile.prototype.onTargetImpact.call(pr,c.entity,sim,caches)){done=true;break;}
          }
          if(done||nativeProjectileCull(nativePrev,now,groundRect))sim.projectiles.splice(i,1);
          continue;
        }
      }
      const enemyCanHit = !pr.lob || (pr.age / Math.max(0.2, pr.flightTime || 0.75)) >= 0.86;
      if (enemyCanHit) {
        const eFlags = pr.damageFlags || [];
        // Polymorphic C++ Projectile::vfunc_36_OnFlightComplete & vfunc_41_OnGroundImpact & vfunc_35_OnImpact
        if ((pr.tombBone || pr.helpdeskLaptop || pr.octoSquid || hasCI(eFlags, "squidify")) && typeof pr.vfunc_36_OnFlightComplete === "function") {
          if (pr.vfunc_36_OnFlightComplete(sim, prRow, caches)) {
            sim.projectiles.splice(i, 1);
            continue;
          }
        }
        if ((pr.romanBallistaVase || pr.projClassName === "RomanBallistaProjectile") && typeof pr.vfunc_41_OnGroundImpact === "function") {
          if (pr.vfunc_41_OnGroundImpact(sim, prRow, caches)) {
            sim.projectiles.splice(i, 1);
            continue;
          }
        }
        if (pr.eightiesSonicWave && typeof pr.vfunc_35_OnImpact === "function") {
          if (pr.vfunc_35_OnImpact(sim, prRow, caches)) {
            sim.projectiles.splice(i, 1);
            continue;
          }
        }
        if (pr.tombBone || pr.projClassName === "TombraiserProjectile") {
          if (pr.age >= (pr.flightTime || 0.75)) {
            // TombraiserProjectile::vfunc_36: when the target tile is still valid (sub_aa2d10) a "gravestone_egypt"
            // rises there with POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT at (col * 64 + 232, row * 76 + 192)
            // and Play_Zomb_Egypt_TombRaiser_Grave_Rise; otherwise the bone just disappears
            const gc = typeof pr.tombTargetCol === "number" ? pr.tombTargetCol : clamp(Math.floor((pr.x - LAWN_X) / CELL_W), 0, COLS - 1);
            const gr = typeof pr.tombTargetRow === "number" ? pr.tombTargetRow : prRow;
            const owner = pr.tombOwner;
            if (owner && Array.isArray(owner._tombPendingGraves)) {
              const pIdx = owner._tombPendingGraves.findIndex((pg) => pg.col === gc && pg.row === gr);
              if (pIdx >= 0) owner._tombPendingGraves.splice(pIdx, 1);
            }
            if (tombGraveTileOk(sim, gc, gr)) {
              const gIdx = sim._h2_ensureGridIndex();
              const graveId = (gIdx && gIdx.byId && gIdx.byId.has("gravestone_egypt")) ? "gravestone_egypt" : caches.defaultGravestoneId;
              if (graveId) {
                const spawnedGrave = sim.spawnGridItem(graveId, gc, gr);
                if (spawnedGrave) {
                  spawnedGrave._tombRising = true;
                  spawnedGrave.spawnElapsed = 0;
                }
              }
              const hitPam = "POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT";
              sim._getPam("popanim", hitPam);
              sim.splats.push({
                pam: hitPam,
                clip: "animation",
                x: LAWN_X + (gc + 0.5) * CELL_W,
                y: LAWN_Y + (gr + (62.0 / 76.0)) * CELL_H,
                pamAnchor: [215.0, 244.0],
                pamAnchorInPamUnits: true,
                scale: (CELL_H / 152.0) / 0.52,
                _tombSoftBeam: true,
                elapsed: 0,
                dur: 40.0 / 30.0,
              });
              if (typeof sim._playSfx === "function") sim._playSfx("Play_Zomb_Egypt_TombRaiser_Grave_Rise", gc);
            }
            sim.projectiles.splice(i, 1);
            continue;
          }
        } else if (pr.eightiesSonicWave) {
          // ShockWaveProjectile::vfunc_35 (0xb31d64): bypasses ordinary GridItems except detonating GridItemBombegranateSeeds
          if (!pr.projClassName) pr.projClassName = "ShockWaveProjectile";
          if (typeof pr.onTargetImpact !== "function" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry && typeof globalThis.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
            globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
          }
          let hitSonicP = null;
          let spFw = [];
          let spProps = {};
          if (typeof pr.onTargetImpact === "function") {
            if (pr.onTargetImpact(sim, prRow, caches)) {
              sim.projectiles.splice(i, 1);
              continue;
            }
          }
          if (hitSonicP) {
            const hasCap = Number(hitSonicP.maxInstantCrushDamage || hitSonicP.plantSmashDamage || spProps.SmashDamage || 0) > 0 || hasExact(spFw, "PlantSpikerock") || hasExact(spFw, "PlantEscapeRoot");
            if (hasCap) squishPlant(sim, hitSonicP, pr.ownerZombie || null, Number(pr.dmg || 999999));
            else sim._damagePlantFromEat(pr.ownerZombie || null, hitSonicP, Number(pr.dmg || 999999));
            sim.projectiles.splice(i, 1);
            continue;
          }
        } else if (pr.octoSquid || hasCI(eFlags, "squidify")) {
          const lobDone = pr.lob ? (pr.age >= (pr.flightTime || 1.25)) : false;
          const hitP = !pr.lob ? sim.plants.find((p) => p.row === prRow && p.instantFuse <= 0 && Math.abs(LAWN_X + (p.col + 0.5) * CELL_W - pr.x) < 30) : null;
          if (lobDone || hitP) {
            const dstR = typeof pr.targetRow === "number" ? clamp(pr.targetRow, 0, ROWS - 1) : prRow;
            const tc = hitP
              ? hitP.col
              : (typeof pr.targetCol === "number" ? clamp(pr.targetCol, 0, COLS - 1) : clamp(Math.floor((pr.x - LAWN_X) / CELL_W), 0, COLS - 1));
            const sqId = (pr.pamId && caches.squidByPopAnim.get(String(pr.pamId).toUpperCase())) || caches.defaultSquidGridId;
            // SquidProjectile::vfunc_35 wraps a plant; on an empty tile only the impact sound plays
            const sqPlant = sqId ? findSquidPlant(sim, tc, dstR) : null;
            if (sqPlant) wrapPlantWithSquid(sim, sqPlant, sqId);
            else if (pr.impactSound && typeof sim._playSfx === "function") sim._playSfx(pr.impactSound, tc);
            sim.projectiles.splice(i, 1);
            continue;
          }
        } else {
          if (cMask.allowGrid && !pr.lob) {
            const hitEGiIdx = sim.gridItems.findIndex((g) => {
              if (!g || !g.destructible || g.hasDirectHitRect === false || g.hp <= 0 || g.row !== prRow || pr.hitSet.has(g)) return false;
              const gmHit = getGridMeta(sim, g);
              const isHoloHit = Boolean((gmHit && gmHit.isInfinutShield) || String(g.id || "").toLowerCase() === "holoshield");
              const gx = g.worldX != null
                ? g.worldX
                : (LAWN_X + (g.col + 0.5) * CELL_W + (isHoloHit ? (31.0 * (CELL_W / 64.0)) : 0));
              return Math.abs(gx - pr.x) < 28;
            });
            if (hitEGiIdx !== -1) {
              const eGi = sim.gridItems[hitEGiIdx];
              pr.hitSet.add(eGi);
              const projGridDmg = Math.max(10, pr.dmg || 50);
              if (eGi._linkedShieldPool && Array.isArray(eGi._linkedShieldPool.segments)) {
                const poolPr = eGi._linkedShieldPool;
                poolPr.hp = Math.max(0, poolPr.hp - projGridDmg);
                for (let si = 0; si < poolPr.segments.length; si++) {
                  if (poolPr.segments[si]) poolPr.segments[si].hp = poolPr.hp;
                }
                if (poolPr.hp <= 0) {
                  for (let gi = sim.gridItems.length - 1; gi >= 0; gi--) {
                    if (sim.gridItems[gi] && sim.gridItems[gi]._linkedShieldPool === poolPr) {
                      sim.gridItems.splice(gi, 1);
                    }
                  }
                }
              } else {
                eGi.hp -= projGridDmg;
                if (eGi.hp <= 0) destroyGridItemWithEffects(sim, hitEGiIdx, false);
              }
              if (!pr.pierce) {
                spawnProjectileImpactSplat(sim, pr, pr.x, pr.y, null);
                sim.projectiles.splice(i, 1);
                continue;
              }
            }
          }
          // HunterSnowballProjectile::vfunc_35 (0xb8d1c4) handles a planttarget_iceblock only when the projectile
          // collides with grid items; the mod's HunterSnowballDefault CollisionFlags are ["normal_plants", "tall_plants"]
          // (PROJECTILETYPES.json), so its snowballs pass the ice block (user-confirmed 2026-12-18)
          if ((pr.snowball || hasCI(eFlags, "heals_iceblocks")) && hasCI(pr.collisionFlags || [], "griditems")) {
            // HunterSnowballProjectile::vfunc_35 (0xb8d1c4): absorb snowball on existing iceblock and heal +50 HP
            if (typeof pr.vfunc_35_OnImpact === "function" && pr.vfunc_35_OnImpact(sim, prRow, caches)) {
              sim.projectiles.splice(i, 1);
              continue;
            }
            const hitIce = sim.gridItems.find((g) => {
              if (g.row !== prRow) return false;
              const gm = getGridMeta(sim, g);
              if (!gm || (!gm.isFreezeEncase && !gm.isZombieCondTarget)) return false;
              return Math.abs((g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W)) - pr.x) < 34;
            });
            if (hitIce) {
              const healed = hitIce.hp + (pr.healAmount || 50);
              hitIce.hp = clamp(healed, 0, hitIce.maxHp);
              spawnProjectileImpactSplat(sim, pr, pr.x, pr.y, null);
              sim.projectiles.splice(i, 1);
              continue;
            }
          }
          const hitP = sim.plants.find((p) => {
            if (!p || p.row !== prRow || p.instantFuse > 0 || p.isPad || p.invulnerable || p.hiding || p.downed || pr.hitSet.has(p)) return false;
            if (shouldSnowieIgnoreEntity(pr, "Plant", p.id)) return false;
            // a frozen-solid plant sits inside its ice block: hunter snowballs fly on to the next plant (user-confirmed 2026-12-18)
            if ((pr.snowball || hasCI(eFlags, "frost_whole_stage")) && sim._isPlantFrozenSolid(p)) return false;
            const pmHit = getPlantMeta(sim, p);
            const fwHit = (pmHit && pmHit.frameworkChain) || p.frameworkChain || [];
            const isLowP = hasExact(fwHit, "PlantSpikeweed") || hasExact(fwHit, "PlantIceweed");
            const isTallP = Boolean(p.blocksFlying || hasExact(fwHit, "PlantTallnut"));
            if (cMask.onlyTallPlants && !isTallP) return false;
            if (isLowP && !cMask.allowLowPlants && !hasCI(pr.collisionFlags || [], "plants")) return false;
            const pRect = sim._getPlantCollisionRectBoard(p);
            if (pRect.mWidth <= 0 || pRect.mHeight <= 0) return false;
            const cr = pr.collisionRect || { mX: -15, mY: -10, mWidth: 30, mHeight: 20 };
            const prevBx = sim._screenToBoardX(prevX);
            const curBx = sim._screenToBoardX(pr.x);
            const sweptMinX = Math.min(prevBx, curBx) + Number(cr.mX || -15);
            const sweptMaxX = Math.max(prevBx, curBx) + Number(cr.mX || -15) + Math.max(2, Number(cr.mWidth || 30));
            return sweptMaxX > pRect.mX && sweptMinX < (pRect.mX + pRect.mWidth);
          });
          if (hitP || (pr.lob && pr.age >= (pr.flightTime || 0.75))) {
            const groupMembers=hitP?snowiePlantGroupMembers(sim,hitP):null;
            if (hitP) {
              pr.hitSet.add(hitP);
              if (pr.projObjClass === "FishHookProjectileProps" || pr.projClassName === "FishHookProjectile") {
                // FishHookProjectile::vfunc_35 @ 0xd52e70 & FishHookProjectile::vfunc_29 @ 0xd532f4
                if (typeof pr.onTargetImpact !== "function" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry && typeof globalThis.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
                  globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
                }
                if (typeof pr.onTargetImpact === "function") pr.onTargetImpact(hitP, sim);
                if (typeof pr.updateObject === "function") pr.updateObject(sim);
                if (pr.m_state !== 3) {
                  const nextCol = hitP.col + 1;
                  const blockedDest = nextCol < COLS && sim.plants.some((op) => op !== hitP && op.col === nextCol && op.row === hitP.row && Boolean(op.isVine) === Boolean(hitP.isVine));
                  if (!blockedDest) {
                    startPlantRelocation(sim, hitP, nextCol, hitP.row, { dir: 1, forceArc: false });
                  }
                }
              } else if (pr.snowball || hasCI(eFlags, "frost_whole_stage")) {
                if (!(typeof sim._isFrostImmunePlant === "function" && sim._isFrostImmunePlant(hitP.id))) {
                  sim._advancePlantFrostStage(hitP, 1);
                }
              } else if (hasExact(sim.plants, hitP)) {
                applyPlantDamageInfo(sim,groupMembers?.[0]||hitP,{amount:pr.dmg??40, flags:pr.damageFlags||[],attacker:pr.instigator??pr.ownerZombie??null});
              }
              // Native Snowie b1390 calls base projectile v35 before actions.
              execSnowieProjectileActions(sim,pr,"Collision",hitP,"plant",groupMembers);
            }
            if (!pr.pierce || (pr.lob && pr.age >= (pr.flightTime || 0.75))) {
              spawnProjectileImpactSplat(sim, pr, pr.x, pr.lob ? (pr.y - (pr.zHeight || 0)) : pr.y, null);
              execSnowieProjectileActions(sim, pr, "Destroy", hitP || null, hitP ? "plant" : "",groupMembers);
              if ((pr.projObjClass === "FishHookProjectileProps" || pr.projClassName === "FishHookProjectile") && typeof pr.onRemovedFromBoardForGameObject === "function") {
                // FishHookProjectile::vfunc_12 @ 0xd539d4
                pr.onRemovedFromBoardForGameObject(sim);
              }
              sim.projectiles.splice(i, 1);
              continue;
            }
          }
          // PROJECTILETYPES.json PharaohDOTProjectile InitialVelocity [{0,0},{0,0},{-1000,-1000}] CollisionFlags "ground":
          // a shot with no horizontal speed falls straight onto its tile and ends on the ground when no plant is there
          if (!pr.lob && Math.abs(pr.vx || 0) < 1 && Math.abs(pr.vy || 0) < 1 && hasCI(pr.collisionFlags || [], "ground")) {
            sim.projectiles.splice(i, 1);
            continue;
          }
        }
      }
      // Enemy and trap actors use the same stock c9e850 bounds, after
      // collision. Actual off-board launch positions can be valid (e.g.
      // BlackBug X850 + CollisionRect.mX -20 == native left limit 830).
      const enemyNow=nativeProjectilePosition(sim,pr);
      if (groundRect && nativePrev && enemyNow) {
        if (!cMask.collideNone && nativeProjectileCull(nativePrev,enemyNow,groundRect)) sim.projectiles.splice(i,1);
      } else if(pr.x < -60 || pr.x > Math.max(sim.canvas.width + 80,maxCullScreenX)) sim.projectiles.splice(i,1);
      continue;
    }

    if (cMask.collideNone) {
      // Native sub_c9e850 exits at c9e894 when collision flags are zero,
      // skipping the entire collision and bounds pass. Only partial editor
      // actors without a real collision rectangle use viewport disposal.
      const noneBox=pr.collisionRect || pr.collisionRectBoard || pFields.CollisionRect;
      if (nativeSweptProjectileRect(nativePrev,nativeProjectilePosition(sim,pr),noneBox)) continue;
      const outLeftNone = LAWN_X - 640;
      const outRightNone = Math.max(sim.canvas.width + 640, maxCullScreenX + 560);
      if ((pr.x < outLeftNone && (pr.vx || 0) <= 0) || (pr.x > outRightNone && (pr.vx || 0) >= 0) || pr.y < -120 || pr.y > sim.canvas.height + 120) {
        sim.projectiles.splice(i, 1);
      }
      continue;
    }

    const lobU = pr.lob ? (pr.age / Math.max(0.2, pr.flightTime || 1.2)) : 1.0;
    const canCollideNow = (
      !pr.lob ||
      (pr._true3DLob
        ? (pr._isAkeeBounceArc ? (pr.vzBoard <= 0) : (pr.vzBoard <= 0 || pr.boardZ <= 90.0))
        : (lobU >= 0.92))
    ) && (!pr._isBoulder || pr._boulderRolling);
    const cRect = pr.collisionRect || pr.collisionRectBoard || pFields.CollisionRect || null;
    const nativeNow = nativeProjectilePosition(sim, pr);
    // HomingThistleLeaf v51 (ee1ca0) and DartichokeLeaf v51 (fa9fd4)
    // call base v51 first, then filter its already-sorted result.
    const nativeLeafClass = [pr.projectileClass, pr.projClassName, pr.className, pFields.ClassName].some(c => c === "HomingThistleLeaf" || c === "DartichokeLeaf") || pr.projObjClass === "DartichokeLeafProps";
    const nativeSweep = nativeLeafClass || (!pr.isHomingLeaf && !pr.homingTarget) ? nativeSweptProjectileRect(nativePrev, nativeNow, cRect) : null;
    const rowOf = by => clamp(Math.floor((by - 160) / 76), 0, ROWS - 1);
    const nativeFirstRow = nativeSweep ? Math.min(rowOf(nativePrev.groundY), rowOf(nativeNow.groundY)) : prRow;
    const nativeLastRow = nativeSweep ? Math.max(rowOf(nativePrev.groundY), rowOf(nativeNow.groundY)) + Math.max(1, Number(pr.boardRowHeight || 1)) - 1 : prRow;
    // Base v17 @ 0xc9e554 calls the collision pass after every integration,
    // not only on a descending arc. Specialized boulder/AKEE paths remain.
    const allowNativeSweep = Boolean(nativeSweep && !pr._isBoulder);
    const projHalfW = cRect && cRect.mWidth ? Math.max(8, Number(cRect.mWidth) * 0.5 * BOARD_TO_PX) : 14;
    const projHalfHGround = cRect && cRect.mHeight ? Math.max(6, Math.min(18, Number(cRect.mHeight) * 0.35) * bpxY) : (8 * bpxY);

    // 2D Ground-Plane & Lane GridItem collision (HomingThistleLeaf::vfunc_51 @ 0xee1ca0 bypasses non-targeted GridItems while locked onto a live zombie)
    const isThistleGridCore = Boolean(
      pr.projectileClass === "HomingThistleLeaf" ||
      (pr.projFields && pr.projFields.ClassName === "HomingThistleLeaf") ||
      pr.projClassName === "HomingThistleLeaf"
    );
    if (isThistleGridCore && typeof pr.shouldCollideWithBoardEntity !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) {
      pr.projectileClass = "HomingThistleLeaf";
      globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
    }
    const isDartichokeGridProj = Boolean(
      pr.projectileClass === "DartichokeLeaf" ||
      pr.projClassName === "DartichokeLeaf" ||
      pr.className === "DartichokeLeaf" ||
      pr.projObjClass === "DartichokeLeafProps" ||
      (pr.projFields && pr.projFields.ClassName === "DartichokeLeaf")
    );
    if (isDartichokeGridProj && typeof pr.shouldCollideWithBoardEntity !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) {
      pr.projectileClass = "DartichokeLeaf";
      globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
    }
    const homingBypassGrid = !nativeLeafClass && Boolean(pr.isHomingLeaf && !pr.enemyShot &&
      pr.homingTarget && !pr.homingTarget.isGridTarget && pr.homingTarget.hp > 0 &&
      !pr.homingTarget.hypnotized && hasExact(sim.zombies, pr.homingTarget));
    const nativeLeafAllows = (entity, shield = false) => {
      if (!nativeLeafClass) return true;
      if (typeof pr.shouldCollideWithBoardEntity === "function") return Boolean(pr.shouldCollideWithBoardEntity(sim, entity, shield));
      // Plain imported actors without a registered prototype still use the
      // same native weak-target identity and deflected flag.
      const lock = isDartichokeGridProj ? (pr.m_lockedTarget || pr.homingTarget) : (pr.m_overrideTarget ?? pr.homingTarget);
      const deflected = pr.m_deflected || (isDartichokeGridProj ? pr.u8_181 : pr.u8_180);
      return !lock || deflected || shield || entity === (lock.gridItem ?? lock);
    };
    // GuacodileProjectile vfunc_29 (0xdf9b9c) and ParsnipProjectile vfunc_29 (0xf3f400): the rush ends in deep water
    if (RUSH_PROJECTILE_CLASSES.includes(pr.projClassName) && splashIntoDeepWater(sim, sim._screenToBoardX(pr.x), prRow * 76.0 + 222.0)) {
      sim.projectiles.splice(i, 1);
      continue;
    }
    // Continuous chomp stream (GuacodileProjectile & ParsnipProjectile) - placed BEFORE GridItem & Zombie loops
    const chompsPerSec = Number(pr.chompsPerSec || pFields.ChompsPerSecond || 0);
    const dmgPerChomp = Number(pr.chompDamage || pFields.DamagePerChomp || 0);
    if (canCollideNow && pr.projClassName === "ParsnipProjectile") {
      if (typeof pr.updateObject !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) {
        pr.projectileClass = "ParsnipProjectile";
        globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
      }
      if (typeof pr.updateObject === "function") pr.updateObject(sim, dt);
      if (typeof pr.onTargetImpact === "function") pr.onTargetImpact(null, sim);
    } else if (canCollideNow && chompsPerSec > 0 && dmgPerChomp > 0) {
      pr._chompAcc = (pr._chompAcc || 0) + dt;
      const chompStep = 1.0 / Math.max(0.5, chompsPerSec);
      if (pr._chompAcc >= chompStep) {
        pr._chompAcc -= chompStep;
        pr.hitSet.clear();
      }
    }

    let consumed = false;
    let consumedByGrid = false;
    const maxZombieRightX = cMask.allowOffscreenZ ? (LAWN_X + (COLS + 4) * CELL_W) : (LAWN_X + COLS * CELL_W + 64);
    const movingLeft = (pr.vx || 0) < 0;
    const lockedLobZ = (!allowNativeSweep && pr.lob && pr.lobTargetZ && !pr.lobTargetZ.isGridTarget) ? pr.lobTargetZ : null;
    const gridCandidates = cMask.allowGrid ? sim.gridItems.filter(Boolean).map(entity => ({
      entity, grid: true, left: entity.getCollisionRect?.(sim)?.mX ?? (200 + Number(entity.col || 0) * 64),
    })) : [];
    if (allowNativeSweep && cMask.allowGrid) {
      for (const entry of sim.offLawnItems || []) gridCandidates.push({
        entity:entry.item, grid:true, hidden:entry, left:offLawnGridRect(sim,entry.item).mX,
      });
    }
    const zombieCandidates = (cMask.allowGroundZ || cMask.allowFlyingZ) && !pr._isBoulder ? sim.zombies.filter(Boolean).map(entity => ({
      entity, grid: false, left: sim._getZombieCollisionRectBoard(entity).mX,
    })) : [];
    // Projectile::v51 @ ca2dc8 performs ONE BoardEntity mask query (zombies
    // 2 | grids 4 | optional 32), then sorts the combined vector using
    // m_collideLeftToRight and signed v20 left coordinate (628874/628948).
    // The field defaults true; negative vx by itself does not change it.
    const nativeDirection = pr.m_collideLeftToRight ?? pr.collideLeftToRight ?? true;
    // Native override is a weak handle: removal of the target makes it null.
    const akeeLock=pr._akeeNativeTarget && (sim.zombies.includes(pr._akeeNativeTarget) ||
      sim.gridItems.includes(pr._akeeNativeTarget) || sim.plants.includes(pr._akeeNativeTarget)) ? pr._akeeNativeTarget : null;
    const candidates = (canCollideNow || allowNativeSweep) ? [...gridCandidates, ...zombieCandidates] : [];
    candidates.sort((a, b) => {
      if (allowNativeSweep) return nativeDirection ? a.left - b.left : b.left - a.left;
      if (a.grid !== b.grid) return a.grid ? -1 : 1;
      if (!a.grid && lockedLobZ) {
        if (a.entity === lockedLobZ && b.entity !== lockedLobZ) return -1;
        if (b.entity === lockedLobZ && a.entity !== lockedLobZ) return 1;
      }
      return movingLeft ? b.left - a.left : a.left - b.left;
    });
    let skipLegacyGrids = false;
    for (const candidate of candidates) {
      if (candidate.grid) {
        if (skipLegacyGrids) continue;
        const g = candidate.entity;
        if (akeeLock && g !== akeeLock) continue;
        const hidden = candidate.hidden;
        const gi = sim.gridItems.indexOf(g);
        if (hidden ? !sim.offLawnItems.includes(hidden) : gi < 0) continue;
        if (!g || !(hidden ? hidden.meta.destructible : g.destructible) || g.hasDirectHitRect === false ||
          (!hidden && typeof sim._canDirectHitGridItem === "function" && !sim._canDirectHitGridItem(g)) || g.hp <= 0 || pr.hitSet.has(g)) continue;
        // Homing shots locked on a zombie still hit force field segments (GridItemProtectorShieldSegment check 0x96e034)
        const isShieldSegment = Boolean(g.m_parentShield);
        if (!nativeLeafAllows(g, isShieldSegment) || (homingBypassGrid && !isShieldSegment)) continue;
        if (pr.bloomerang) {
          if (pr.bloomPhase === 0 && pr.hitSet.size >= (pr.maxPierceHits || 3)) continue;
          if (pr.bloomIgnoredSet && pr.bloomIgnoredSet.has(g)) continue;
        }
        if (shouldSnowieIgnoreEntity(pr, "GridItem", g.id)) continue;
        if (pr.bowlingBounce && g.row === pr._bbLastRow) continue;
        // a row-wide rect (the sheep stone) is met wherever the shot is
        const wide = laneWideGridSpan(sim, g);
        const gx = wide
          ? clamp(pr.x, sim._boardToScreenX(wide[0]), sim._boardToScreenX(wide[1]))
          : (g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W));
        let hitGrid = false;
        const actualGridRect = allowNativeSweep ? (hidden ? offLawnGridRect(sim,g) : g.getCollisionRect?.(sim)) : null;
        if (hidden && !(actualGridRect?.mWidth > 0 && actualGridRect?.mHeight > 0)) continue;
        const exactGridGeometry = Boolean(actualGridRect);
        if (exactGridGeometry) {
          hitGrid = nativeSweptRectMatches(nativeSweep, actualGridRect, nativeFirstRow, nativeLastRow, g.row, gridHeight(g));
        } else if (isDiag2D) {
          const gGroundY = LAWN_Y + (g.row + PLANT_CELL_Y) * CELL_H;
          const hyGrid = 22 * bpxY + projHalfHGround;
          hitGrid = segHitsBox2D(prevX, prevGroundY, pr.x, pr.groundY, gx - 26 - projHalfW, gGroundY - hyGrid, gx + 26 + projHalfW, gGroundY + hyGrid);
        } else {
          if (g.row !== prRow) continue;
          const crG = pr.collisionRect || pr.collisionRectBoard;
          const crLeftPx = crG && typeof crG.mX === "number" ? (crG.mX * BOARD_TO_PX) : -projHalfW;
          const crRightPx = crG && typeof crG.mX === "number" && typeof crG.mWidth === "number"
            ? ((crG.mX + crG.mWidth) * BOARD_TO_PX)
            : projHalfW;
          const minSegXG = Math.min(prevX, pr.x) + Math.min(0, crLeftPx) - 26;
          const maxSegXG = Math.max(prevX, pr.x) + Math.max(0, crRightPx) + 26;
          const rectHit = !isShieldSegment && !pr.lob ? sweptStraightProjectileGridHit(sim, pr, g, prevX) : null;
          hitGrid = rectHit ?? (gx >= minSegXG && gx <= maxSegXG);
        }
        const shotHeightBu = pr.lob && pr._true3DLob ? Number(pr.boardZ || 0) : Number(pr.zHeight || 0) / bpxY;
        const lobLowEnoughForGrid = exactGridGeometry || (isShieldSegment
          ? shotHeightBu <= SEGMENT_HIT_TOP_BU
          : (!pr.lob || !pr._true3DLob || (pr.boardZ <= 48.0 && pr.vzBoard <= 0)) && (!pr._isBallisticArc || (pr.zHeight || 0) <= 68.0 * bpxY));
        const noUnhitZombieAtGrid = exactGridGeometry || !pr.lob || isShieldSegment || sim.zombies.every((z) => (
          !z ||
          z.hp <= 0 ||
          z.hypnotized ||
          z._thymeWarp ||
          z.bleedingOut ||
          z.mowedDown ||
          pr.hitSet.has(z) ||
          z.row !== prRow ||
          Math.abs(z.x - pr.x) >= 30
        ));
        if (hitGrid && lobLowEnoughForGrid && noUnhitZombieAtGrid) {
          pr.hitSet.add(g);
          const chompD = Number(pr.chompDamage || pFields.DamagePerChomp || 0);
          const isBloomingGrid = Boolean(pr.projClassName === "BloomingHeartsProjectile" || pr.projObjClass === "BloomingHeartsProjectileProps");
          let gDmg = (pr.dmg || 0) > 0 ? pr.dmg : chompD;
          if (isBloomingGrid && typeof pr.selectHomingTarget === "function") {
            // BloomingHeartsProjectile::vfunc_47 @ 0xf1ba10
            gDmg = pr.selectHomingTarget(sim, g, pFields, gDmg);
          } else if (isBloomingGrid) {
            const prevGSt = g._heartStacks || 0;
            const addPerStG = Number((pr.projSpecRef && pr.projSpecRef.addDmgPerStack) ?? pFields.AdditionalDamagePerStack ?? 0);
            const maxStG = Math.max(1, Number((pr.projSpecRef && pr.projSpecRef.maxStacks) ?? pFields.MaximumStacks ?? 24));
            const stAddG = Math.max(1, Number((pr.projSpecRef && pr.projSpecRef.stacksToAdd) ?? pFields.StacksToAdd ?? 1));
            gDmg += prevGSt * addPerStG;
            g._heartStacks = clamp(prevGSt + stAddG, 0, maxStG);
            pr._tempImpactClip = prevGSt <= 0 ? "animation_sm" : (prevGSt < maxStG ? "animation_med" : "animation_lrg");
          }
          if (hidden) damageOffLawnGridEntry(sim,hidden,gDmg);
          else g.hp -= gDmg;
          execSnowieProjectileActions(sim,pr,"Collision",g,"griditem");
          if (!pr.pierce && (pr.splash ?? pr.splashDamage ?? 0) > 0) {
            applySplashDamage(sim, pr, g.row, null, pr.damageFlags || []);
          }
          const gImpactY = pr.lob ? (pr.y - (pr.zHeight || 0)) : pr.y;
          if (isBloomingGrid && typeof pr.onGroundOrTargetImpact === "function") {
            // BloomingHeartsProjectile::vfunc_41 @ 0xf1bd28
            pr.onGroundOrTargetImpact(sim, g, gx, gImpactY, pFields);
          } else {
            spawnProjectileImpactSplat(sim, pr, gx, gImpactY, null);
            pr._tempImpactClip = "";
          }
          if (pr.projClassName === "StickybombRiceProjectile") {
            armStickybombEffect(sim, pr, null, gx, g.row);
          }
          if (!hidden && g.hp <= 0) {
            destroyGridItemWithEffects(sim, gi, false);
          }
          if (pr.akeeBounce) {
            if (!(pr.bounces > 0)) { consumedByGrid=true; break; }
            pr.bounces--;
            if (bounceAkeeProjectile(sim, pr, pFields, g.row, gx, g)) break;
            consumedByGrid = true;
            break;
          }
          if (pr.bowlingBounce && !pr.isTumbleweed) {
            bounceBowlingBulb(pr, g.row, pFields);
            if (allowNativeSweep) break;
            skipLegacyGrids = true;
            continue;
          }
          if (pr.bounces > 0 && (pr.bowlingBounce || pr.isTumbleweed)) {
            pr.bounces--;
            const bounceDeg = Number(pFields.BounceAngleInDegrees || 45);
            const bounceRad = (bounceDeg * Math.PI) / 180.0;
            const spdNow = Math.max(40, Math.hypot(pr.vx || 0, pr.vy || 0)) || 295;
            const dirY = pr.vy !== 0 ? -Math.sign(pr.vy) : (g.row <= 0 ? 1 : g.row >= ROWS - 1 ? -1 : (Math.random() < 0.5 ? -1 : 1));
            pr.vx = Math.cos(bounceRad) * spdNow;
            pr.vy = dirY * Math.sin(bounceRad) * spdNow;
            pr.multiRowDiag = true;
            if (allowNativeSweep) break;
            skipLegacyGrids = true;
            continue;
          }
          if (!pr.pierce) {
            consumedByGrid = true;
            break;
          }
        }
        continue;
      }
      {
        const z = candidate.entity;
        if (akeeLock && z !== akeeLock) continue;
        if (!sim.zombies.includes(z)) continue;
        if (!z || z._thymeWarp || z._citronTossed || z.isUnderDancerPiano || z.mowedDown || z.hp <= 0 || z.row < 0 || z.row >= ROWS || pr.hitSet.has(z)) continue;
        if (pr.bowlingBounce && z.row === pr._bbLastRow) continue;
        // ZombiePirateParrot::vfunc_208 (0xbcdc14): untargetable while climbing off-screen with stolen plant and returning
        if ((z._parrotUntargetable || z._untargetableByPlants || z.warpInTimer > 0) && !pr.enemyShot) continue; // sub_c4c80c (0xc4c80c) flag 0x40000
        if (z.isGumObstacle && !pr.enemyShot) continue;
        // Zombie::vfunc_21 (0xc4d594), C++ core: an ice cube, present or stone block (31, 34, 60) is hit instead
        if (z._cppEncased) continue;
        if (pr.bloomerang) {
          if (pr.bloomPhase === 0 && pr.hitSet.size >= (pr.maxPierceHits || 3)) continue;
          if (pr.bloomIgnoredSet && pr.bloomIgnoredSet.has(z)) continue;
        }
        if (z.hypnotized && !pr.dualTeamShot) continue;
        if (z.bleedingOut && !cMask.allowDyingZ) continue;
        if (z.x > maxZombieRightX && !pr.lob) continue;
        if ((typeof z.cppIsZeroHitRectDummy === "function" ? z.cppIsZeroHitRectDummy(sim) : (z.isPetActor && z.invincible)) && !pr.friendlyFireZombies) continue; // Zombie::vfunc_20 (0xc4d9ac), ZOMBIEPROPERTIES.json ZombieDummyDefault HitRect
        if (shouldSnowieIgnoreEntity(pr, "Zombie", z.typeName || z.id)) continue;

        if (!nativeLeafAllows(z)) continue;
        if (!nativeLeafClass && pr.isHomingLeaf && !pr.enemyShot && pr.homingTarget &&
          !pr.homingTarget.isGridTarget && pr.homingTarget.hp > 0 && !pr.homingTarget.hypnotized &&
          hasExact(sim.zombies, pr.homingTarget) && z !== pr.homingTarget) continue;
        const isFlyZ = Boolean(z.flying || z.isSpawnedFlying);
        if (isFlyZ && !cMask.allowFlyingZ) continue;
        if (!isFlyZ && !cMask.allowGroundZ) continue;
        if (!allowNativeSweep && pr._isBallisticArc && (pr.zHeight || 0) > (isFlyZ ? 135.0 : (z.isGarg ? 115.0 : 88.0)) * bpxY) continue;

        const zm = getZombieMeta(sim, z);
        const zChain = (zm && zm.classChain) || [];
        const zProps = (zm && zm.props) || {};
        const pDmgFlags = pr.damageFlags || [];

        // Polymorphic C++ BoardEntity::vfunc_43_CanBeHitByProjectile (ZombieBeachSnorkel::vfunc_43 @ 0xace7b0, ZombieIceAgeDodo hellbird)
        if (typeof z.vfunc_43_CanBeHitByProjectile === "function") {
          const hitGate = z.vfunc_43_CanBeHitByProjectile(sim, pr, pDmgFlags, zProps);
          if (hitGate === "skip") continue;
        }

        // An Imp standing in the tide is short enough to be under the water line: a straight shot (pea-style, flying at a
        // fixed height) passes over its head and does NOT hit it. Lobbed / sky / homing shots and "hits_submerged" or
        // "catapult" damage still hit it.
        if (
          !pr.enemyShot && !pr.lob && !pr.skyStrike && !pr.isHomingLeaf && !isFlyZ && !z.isGarg &&
          (z.isImp || hasExact(zChain, "ZombieImp")) &&
          typeof sim._h5_zombieTideSubmersion === "function" &&
          !hasCI(pDmgFlags, "hits_submerged") && !hasCI(pDmgFlags, "catapult") && !hasCI(pDmgFlags, "lobbed")
        ) {
          const impSub = sim._h5_zombieTideSubmersion(z, false);
          if (impSub && impSub.depthFrac >= 0.5) continue;
        }

        let hitThisZombie = false;
        let hitImpactX = pr.x;
        let hitImpactY = pr.lob ? (pr.y - (pr.zHeight || 0)) : pr.y;
        const zVisRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
        const zFootGroundY = LAWN_Y + (zVisRow + ZOMBIE_CELL_Y) * CELL_H;

        const zHitBoard = sim._getZombieCollisionRectBoard(z);
        if (!allowNativeSweep && !hitThisZombie && pr.trapShot && pr.row === z.row) {
          const crBZ = pr.collisionRectBoard;
          if (crBZ && Number(crBZ.mWidth || 0) >= 60) {
            const wMinXZ = pr.x + Number(crBZ.mX || 0) * BOARD_TO_PX;
            const wMaxXZ = wMinXZ + Number(crBZ.mWidth || 0) * BOARD_TO_PX;
            if (z.x >= wMinXZ - 20 && z.x <= wMaxXZ + 20) hitThisZombie = true;
          } else if ((pr.vx || 0) === 0 && Math.abs(z.x - pr.x) <= 36) {
            hitThisZombie = true;
          }
        }
        if (zHitBoard.mWidth <= 0 || zHitBoard.mHeight <= 0) continue;
        const zHitLeftPx = sim._boardToScreenX(zHitBoard.mX);
        const zHitRightPx = sim._boardToScreenX(zHitBoard.mX + zHitBoard.mWidth);
        const pCr = pr.collisionRect || { mX: -15, mY: -10, mWidth: 30, mHeight: 20 };
        const prLeftOffPx = Number(pCr.mX ?? -15) * BOARD_TO_PX;
        const prRightOffPx = (Number(pCr.mX ?? -15) + Math.max(2, Number(pCr.mWidth ?? 30))) * BOARD_TO_PX;

        // A straight or lane-changing shot only hits where its box meets the hit box in height, as in the engine's rect
        // test: the shot flies above the plant's ground line (Plant::GetDrawPosition 0xe442dc, row * 76 + 212), the box
        // stands on the zombie's (Zombie::vfunc_27 0xc4e098, row * 76 + 222; Zombie::vfunc_20 0xc4d9ac). A pea (launch
        // height 32) passes over a chicken (ZombieChickenDefault HitRect mY 4, mHeight 26) and under a balloon zombie
        // (ZombieModernBalloonDefault mY -65). Shots that steer at their target (homing leaf, Cactus spike) are not tested
        let missesHeight = false;
        if (!pr.lob && !pr.isHomingLeaf && !pr.homingTarget && !z.isZombossMech && Number.isFinite(pr.groundY) && !String(pr.projAlias || "").startsWith("Cactus")) {
          const shotTop = 212.0 + zVisRow * 76.0 - (sim._screenToBoardY(pr.groundY) - sim._screenToBoardY(pr.y)) + Number(pCr.mY ?? -15);
          missesHeight = shotTop >= zHitBoard.mY + zHitBoard.mHeight || shotTop + Number(pCr.mHeight ?? 30) <= zHitBoard.mY;
        }

        if (allowNativeSweep) {
          const height = Math.max(1, Number(z.getGridExtents?.()?.mY ?? z.zombossRowSpan ?? 1));
          const rowAnchor = z.isZombossMech ? z.row + height - 1 : z.row;
          hitThisZombie = nativeSweptRectMatches(nativeSweep, zHitBoard, nativeFirstRow, nativeLastRow, rowAnchor, height);
          if (hitThisZombie) {
            hitImpactX = clamp(pr.x, zHitLeftPx, zHitRightPx);
            hitImpactY = pr.lob ? pr.y - (pr.zHeight || 0) : pr.y;
          }
        } else if (pr.isHomingLeaf || isDiag2D) {
          const zRowTop2D = z.isZombossMech ? Math.round(zVisRow) : zVisRow;
          const zRowBot2D = z.isZombossMech ? clamp(Math.round(zVisRow) + Math.max(1, z.zombossRowSpan || 2) - 1, Math.round(zVisRow), ROWS - 1) : zVisRow;
          const planeCellY = PLANT_CELL_Y;
          const topGroundY = LAWN_Y + (zRowTop2D + planeCellY) * CELL_H;
          const botGroundY = LAWN_Y + (zRowBot2D + planeCellY) * CELL_H;
          const hy2D = pr.isHomingLeaf ? 38 : (((z.isGarg ? 28 : 22) * bpxY) + projHalfHGround);
          if (!missesHeight && segHitsBox2D(prevX, prevGroundY, pr.x, pr.groundY, zHitLeftPx - projHalfW, topGroundY - hy2D, zHitRightPx + projHalfW, botGroundY + hy2D)) {
            hitThisZombie = true;
            hitImpactX = clamp(pr.x, zHitLeftPx, zHitRightPx);
            hitImpactY = pr.lob ? (pr.y - (pr.zHeight || 0)) : pr.y;
          }
        } else {
          const zRowTop = Math.round(zVisRow);
          const zRowBot = z.isZombossMech ? clamp(zRowTop + Math.max(1, z.zombossRowSpan || 2) - 1, zRowTop, ROWS - 1) : zRowTop;
          if (prRow >= zRowTop && prRow <= zRowBot) {
            if (pr.lob && pr._true3DLob) {
              const prScreenBoardY = pr.boardY - Math.max(0.0, pr.boardZ);
              const pMinX = pr.boardX + Number(pCr.mX ?? -15);
              const pMaxX = pMinX + Math.max(4.0, Number(pCr.mWidth ?? 30));
              const pMinY = prScreenBoardY + Number(pCr.mY ?? -15);
              const pMaxY = pMinY + Math.max(4.0, Number(pCr.mHeight ?? 30));
              if (
                pMaxX > zHitBoard.mX &&
                pMinX < (zHitBoard.mX + zHitBoard.mWidth) &&
                pMaxY > zHitBoard.mY &&
                pMinY < (zHitBoard.mY + zHitBoard.mHeight)
              ) {
                hitThisZombie = true;
                hitImpactX = clamp(pr.x, zHitLeftPx, zHitRightPx);
                hitImpactY = pr.y - (pr.zHeight || 0);
              }
            } else {
              const sweptLeftPx = Math.min(prevX, pr.x) + (pr.lob ? -22 : prLeftOffPx);
              const sweptRightPx = Math.max(prevX, pr.x) + (pr.lob ? 22 : prRightOffPx);
              if (!missesHeight && sweptRightPx > zHitLeftPx && sweptLeftPx < zHitRightPx) {
                hitThisZombie = true;
                if (pr.lob) {
                  hitImpactX = clamp(pr.x, zHitLeftPx, zHitRightPx);
                } else if ((pr.vx || 0) >= 0) {
                  hitImpactX = clamp(Math.max(prevX, pr.x), zHitLeftPx, zHitRightPx);
                } else {
                  hitImpactX = clamp(Math.min(prevX, pr.x), zHitLeftPx, zHitRightPx);
                }
              }
            }
          }
        }

        if (hitThisZombie) {
          if (pr._ignorePrimaryZombie && z === pr._ignorePrimaryZombie) {
            continue;
          }
          const ownerMeta = getPlantMeta(sim, pr.ownerPlant);
          // ZombieModernBalloon::vfunc_115 (0xbbbab0) & vfunc_184 (0xbbbaf0): balloon pops only when BalloonTutorial/BalloonDefault armor HP reaches 0
          if (z.isBalloon && !(hasExact(zChain, "ZombieModernBalloon") && !hasExact(zChain, "ZombieBigHeadBalloon")) && !z.balloonPopped && ownerMeta && hasExact(ownerMeta.frameworkChain, "PlantCactus")) {
            z.balloonPopped = true;
            z.flying = false;
          }

          if (z.isZombossMech && z.zombossChargeState && (pr.isPfShot || pr.citronPfOrb || pr.projClassName === "GiantPlasmaProjectile" || (pr.ownerPlant && (pr.ownerPlant.pfTimer || 0) > 0))) {
            z.zombossChargeState = null;
            z.x = z.zombossHomeX || z.x;
            z.stunTimer = Math.max(z.stunTimer || 0, z.zombossStunTime || 4.0);
          }

          // PowerDrinkProjectile::vfunc_37 @ 0xb789a4 & PowerDrinkProjectile::vfunc_35 @ 0xb788a4
          if (pr.projObjClass === "PowerDrinkProjectileProps" || pr.projClassName === "PowerDrinkProjectile") {
            if (typeof pr.onTargetImpact !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry && typeof globalThis.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
              pr.projClassName = "PowerDrinkProjectile";
              globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
            }
            if (typeof pr.canAffectTargetEntity === "function") {
              pr.canAffectTargetEntity(pr.ownerZombie || pr.ownerEntity || z, sim);
            }
            if (!hasExact(zChain, "ZombieGeneralBase")) {
              if (typeof pr.onTargetImpact === "function") {
                pr.onTargetImpact(sim, z, pFields);
              } else if (pFields.ConditionToApply) {
                sim._applyZombieCondition(z, String(pFields.ConditionToApply), 999999);
              }
            }
            spawnProjectileImpactSplat(sim, pr, hitImpactX, hitImpactY, z);
            consumed = true;
            break;
          }

          const isExcavator = Boolean(z.isExcavator || hasExact(zChain, "ZombieExcavator"));
          const excProjHit = (isExcavator && typeof z.canBeHitByProjectile === "function")
            ? z.canBeHitByProjectile(pr, pDmgFlags, zProps, sim)
            : null;
          if (excProjHit && excProjHit.blocked && Array.isArray(z.armors) && z.armors.some((a) => a && a.invincible && !a.broken)) {
            spawnProjectileImpactSplat(sim, pr, hitImpactX, hitImpactY, z);
            consumed = true;
            break;
          }

          // ZombieLostCityJane::vfunc_43 (0xbac558): BounceableProjectiles bounce off the parasol (sub_c9f150 + sub_ca2d50)
          // over ProjectileBounceDistance / ProjectileBounceHeight / ProjectileBounceTime with Play_Zomb_LostCity_Jane_Impact_Bounce.
          if ((z.isParasol || hasExact(zChain, "ZombieLostCityJane")) && typeof z.canBeHitByProjectile === "function") {
            const janeHitRes = z.canBeHitByProjectile(sim, pr, zProps, { LAWN_X, CELL_W, CELL_H, hitRect: zHitBoard, shotRect: pCr });
            // still above her parasol: nothing lower is touched either, try again next step
            if (janeHitRes === "above") {
              break;
            }
            // the collision pass (0xc9e850) read the flags before its target loop, so another target
            // overlapping in the same pass can still take the hit: keep looping instead of stopping here
            if (janeHitRes === "bounced" || janeHitRes === "skip") {
              continue;
            }
          }

          // C++ class cores: the zombie class's vfunc_43 (projectile collision); true = handled (caught / absorbed)
          if (cppOn && typeof z.vfunc_43 === "function" && z.cppHasCore() && z.vfunc_43(pr, sim)) {
            consumed = true;
            break;
          }

          // ZombieDarkJuggler::vfunc_43 (0xaf76ec), ZombieDarkJuggler::vfunc_124 (0xaf64a4) & ZombieDarkJuggler::vfunc_207 (0xaf6874): strict OBB JuggleableProjectiles + CatchArcDegrees catch and MaxProjectilesToJuggle cap
          if ((z.isJester || hasExact(zChain, "ZombieDarkJuggler")) && !(cppOn && z.cppIsCoreClass("ZombieDarkJuggler")) && typeof z.canBeHitByProjectile === "function") {
            if (z.canBeHitByProjectile(pr, sim)) {
              consumed = true;
              break;
            }
          }

          pr.hitSet.add(z);

          // Polymorphic C++ Projectile::vfunc_35_OnPreDamageZombie (PlantDraftodilProjectile, CaulipowerProjectile)
          if (typeof pr.vfunc_35_OnPreDamageZombie === "function") {
            const preRes = pr.vfunc_35_OnPreDamageZombie(sim, z, { pFields, isFlyZ, zChain, hitImpactX, hitImpactY });
            if (preRes === "consumed") {
              consumed = true;
              break;
            }
            if (preRes === "continue") {
              continue;
            }
          }
          // DraftodilProjectileProps: instant blow-away on shrunk, airborne (including swinging/hanging), or CanBlowAway zombies
          if (pr.projObjClass === "DraftodilProjectileProps" || pr.projClassName === "PlantDraftodilProjectile") {
            const blowSpec = pFields.CanBlowAway || null;
            const canBlow = Boolean(
              z.shrunk ||
              isFlyZ ||
              sim._isZombieAirborneForWind(z) ||
              (blowSpec && evalRestrictionSet(sim, blowSpec, [z.id, z.typeName], zChain))
            );
            if (canBlow && !z.isBoss && !z.isGarg && !z.isZombossMech && !z.isGeneralActor) {
              sim._dropZombieLootAndScoreOnce(z);
              const blowIdx = sim.zombies.indexOf(z);
              if (blowIdx !== -1) sim.zombies.splice(blowIdx, 1);
              spawnProjectileImpactSplat(sim, pr, hitImpactX, hitImpactY, z);
              if (!pr.pierce) {
                consumed = true;
                break;
              }
              continue;
            }
          }

          if (pr._isCoconutPfBall) {
            z.eating = false;
            z._gsActive = false;
            z.x = Math.max(z.x, pr.x + 16);
            if (pr._coconutPushedSet) pr._coconutPushedSet.add(z);
            continue;
          }

          // CaulipowerProjectileProps (CaulipowerProjectile::vfunc_41 @ 0xf49df0 -> sub_c41d3c @ 0xc41d3c): hypnotize locked target zombie
          if (pr.hypno || pr.projObjClass === "CaulipowerProjectileProps" || pr.projClassName === "CaulipowerProjectile") {
            if (typeof pr.onGroundOrTargetImpact !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) {
              pr.projClassName = "CaulipowerProjectile";
              globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
            }
            if (typeof pr.onGroundOrTargetImpact === "function") {
              if (!pr.onGroundOrTargetImpact(sim, z, { hitImpactX, hitImpactY })) {
                pr.hitSet.delete(z);
                continue;
              }
              consumed = true;
              break;
            }
            if (pr._caulipowerTarget && z !== pr._caulipowerTarget && pr._caulipowerTarget.hp > 0 && !pr._caulipowerTarget.hypnotized && sim.zombies.includes(pr._caulipowerTarget)) {
              pr.hitSet.delete(z);
              continue;
            }
            if (!z.isBoss && !z.isGarg && !z.isZombossMech && !z.isGeneralActor && typeof sim._hypnotizeZombie === "function") {
              const useHeal = typeof pr._caulipowerHealPct === "number" ? pr._caulipowerHealPct : 1.0;
              sim._hypnotizeZombie(z, useHeal);
            }
            spawnProjectileImpactSplat(sim, pr, hitImpactX, hitImpactY, z);
            consumed = true;
            break;
          }

          // A property sheet may explicitly have an empty DamageFlags list.
          // Piercing tracks projectile consumption, not armor bypass.
          const baseFlags = Array.isArray(pr.damageFlags) ? [...pr.damageFlags] : ["shooter"];
          if (pr.friendlyFireZombies && hasCI(baseFlags, "removed_from_board")) {
            z.invincible = false;
          }
          let blockedByShovel = false;
          if (isExcavator) {
            const excBaseHit = typeof z.canBeHitByProjectile === "function"
              ? z.canBeHitByProjectile(pr, baseFlags, zProps, sim)
              : null;
            if (excBaseHit && excBaseHit.blocked && Array.isArray(z.armors) && z.armors.some((a) => a && a.invincible && !a.broken)) {
              blockedByShovel = true;
            } else if (excBaseHit && excBaseHit.bypassShield && !hasCI(baseFlags, "bypass_shield")) {
              baseFlags.push("bypass_shield");
            }
          }

          // Effective hit damage computation for specialized projectile classes
          let effectiveDmg = Number(pr.dmg || 0);
          if (dmgPerChomp > 0 && effectiveDmg <= 0) {
            effectiveDmg = dmgPerChomp;
          }
          if (pr.projObjClass === "SnowballProjectileProps" || pr.projClassName === "SnowballProjectile") {
            if (!pr.projClassName) pr.projClassName = "SnowballProjectile";
            if (typeof pr.selectHomingTarget !== "function" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry && typeof globalThis.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
              globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
            }
            if (typeof pr.selectHomingTarget === "function") {
              effectiveDmg = pr.selectHomingTarget(z, { board: sim, effectiveDmg, pFields, zChain, applyDirectDamage: false });
            }
          }
          if ((pr.projObjClass === "HeathSeekerProjectileProps" || pr.projClassName === "HeathSeekerProjectile") && pr.hitSet.size >= (pr.maxPierceHits || 3)) {
            // HeathSeekerProjectile::vfunc_47 @ 0xff8074 & HeathSeekerProjectile::vfunc_41 @ 0xff7d34: final-hit damage promotion and target-hit counter update
            if (typeof pr.selectHomingTarget !== "function" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry && typeof globalThis.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
              globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
            }
            if (typeof pr.selectHomingTarget === "function") effectiveDmg = Number(pr.selectHomingTarget(z, sim) ?? effectiveDmg);
            if (typeof pr.onGroundOrTargetImpact === "function") pr.onGroundOrTargetImpact(z, sim);
          }

          const prDmgOpts = { ...projectileDamageSource(sim, pr), damageFlags: baseFlags, condSpecs: pr.condSpecs };
          if (!blockedByShovel) {
            if (pr.citronPfOrb || pr.projObjClass === "GiantPlasmaProjectileProps" || pr.projClassName === "GiantPlasmaProjectile") {
              if (!pr.projClassName) pr.projClassName = "GiantPlasmaProjectile";
              if (typeof pr.onTargetImpact !== "function" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry && typeof globalThis.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
                globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
              }
              if (typeof pr.onTargetImpact === "function") {
                // GiantPlasmaProjectile::vfunc_35 @ 0xe4a9b0 -> sub_e4afe8 (flick toss) / sub_e4acb0 + sub_8aeb28 (untossable burst)
                pr.onTargetImpact(sim, z, { effectiveDmg, hitImpactY, bpxY, zChain, zProps, pFields });
              } else {
              const isUnbrokenBallZ = Boolean(
                (z.isHamsterBall || hasExact(zChain, "ZombieHamsterBall")) &&
                !z.ballBroken &&
                Number(zProps.Behavior ?? z.behaviorMode ?? -1) !== 1
              );
              const isUntossableZ = Boolean(
                z.isBoss ||
                z.isGarg ||
                z.isZombossMech ||
                z.isGeneralActor ||
                z.isStationaryActor ||
                z.isCannon ||
                z.isPiano ||
                isUnbrokenBallZ ||
                hasExact(zChain, "ZombieMech") ||
                hasExact(zChain, "ZombiePirateCannon") ||
                hasExact(zChain, "ZombieRomanBallista") ||
                hasExact(zChain, "ZombieDarkKing") ||
                hasExact(zChain, "ZombiePiano")
              );
              if (isUntossableZ) {
                sim._damageZombie(z, effectiveDmg, true, pr.conds, false, { ...projectileDamageSource(sim, pr), damageFlags: ["lightning", "bypass_shield"], condSpecs: pr.condSpecs });
                sim._getPam("popanim", "POPANIM_EFFECTS_CITRON_PLANTFOOD_ORB_HIT");
                sim.splats.push({ pam: "POPANIM_EFFECTS_CITRON_PLANTFOOD_ORB_HIT", clip: "animation", x: z.x, y: hitImpactY, scale: 1.0, elapsed: 0, dur: 0.65 });
                pr._citronOrbExploded = true;
              } else {
                sim._damageZombie(z, 100, true, [], false, { damageFlags: ["lightning", "bypass_shield"] });
                sim._getPam("popanim", "POPANIM_EFFECTS_CITRON_PLANTFOOD_SHOCK");
                sim.splats.push({ pam: "POPANIM_EFFECTS_CITRON_PLANTFOOD_SHOCK", clip: "animation3", x: z.x, y: hitImpactY, scale: 1.0, elapsed: 0, dur: 0.45 });
                if (z.hp > 0 && !z.bleedingOut) {
                  z._citronTossed = true;
                  z.eating = false;
                  const tossTheta = ((30 + Math.random() * 55) * Math.PI) / 180.0;
                  const tossSpdBoard = 500.0;
                  const curBoardX = sim._screenToBoardX(z.x);
                  const targetBoardX = Math.max(curBoardX + 140.0, 850.0);
                  const vxBoardT = Math.max(140.0, tossSpdBoard * Math.cos(tossTheta));
                  const vzBoardT = tossSpdBoard * Math.sin(tossTheta);
                  const tossDur = clamp((targetBoardX - curBoardX) / vxBoardT, 0.35, 1.50);
                  const endPxT = boardToScreenXFromSim(sim, targetBoardX);
                  z.launchArc = {
                    startX: z.x,
                    endX: endPxT,
                    apexPx: Math.max(48, vzBoardT * tossDur * 0.25 * bpxY),
                    elapsed: 0,
                    dur: tossDur,
                    ejectOffBoard: true,
                  };
                }
              }
              }
            } else if (pr.gumShot || pr.projClassName === "GumnutPlantfoodProjectile") {
              const ownerPropsGum = pr.ownerPlant ? getPlantTierProps(sim, pr.ownerPlant) : {};
              const computedGum = pr.gumHpVal > 0
                ? pr.gumHpVal
                : computeGumnutBarrierHp(sim, pr.ownerPlant, z, ownerPropsGum, null);
              sim._applyZombieCondition(z, "gummed", computedGum);
            } else if (effectiveDmg > 0 || (pr.condSpecs && pr.condSpecs.length > 0) || (pr.conds && pr.conds.length > 0)) {
              sim._damageZombie(z, effectiveDmg, hasCI(baseFlags, "bypass_shield") || hasCI(baseFlags, "bypass_armor"), pr.conds, pr.fire, prDmgOpts);
              if (pr.projClassName === "StunionGasProjectile") {
                sim._applyZombieCondition(z, pr.overrideStunCond || "stun", pr.stunDur || 20.0, { ...projectileDamageSource(sim, pr), stunGasFx: true });
                if ((pr.stunionPoisonDps || 0) > 0) {
                  sim._applyZombieCondition(z, "poisoned", pr.stunDur || 20.0, { ...projectileDamageSource(sim, pr), poisonDps: pr.stunionPoisonDps });
                }
              }
            }
          }

          // PoisonPeashooter normal & PlantFood armor-bypassing poison + slow
          if (!blockedByShovel && (pr.projObjClass === "PoisonPeashooterProjectileProps" || pr.projClassName === "PlantPoisonPeashooterProjectile")) {
            const ownerP = pr.ownerPlant ? getPlantTierProps(sim, pr.ownerPlant) : {};
            const pDur = Math.max(1.0, Number(ownerP.PoisonAndSlowDuration || 5.0));
            const maxSt = Math.max(1, Number(ownerP.MaxStacks || 5));
            const dpsPerSt = Math.max(5, Number(ownerP.PoisonDPSPerStack || 50));
            z._poisonStacks = clamp((z._poisonStacks || 0) + 1, 1, maxSt);
            z.poisonDpsOverride = z._poisonStacks * dpsPerSt;
            sim._applyZombieCondition(z, "poisoned", pDur);
            sim._applyZombieCondition(z, "stalled", pDur);
          } else if (!blockedByShovel && (pr.projObjClass === "PoisonPeashooterPlantFoodProjectileProps" || pr.projClassName === "PlantPoisonPeashooterPlantFoodProjectile")) {
            const pfDur = Number(pFields.PoisonAndSlowDuration ?? 0);
            const pfDps = Number(pFields.PoisonDPS ?? 0);
            const kbBoard = Number(pFields.KnockBackDistance ?? 0);
            const opts = {attacker:pr.ownerPlant, resistancePiercing:pr.resistancePiercing ?? 0};
            if (pfDps > (z.poisonTimer > 0 ? Number(z.poisonDpsOverride || 0) : 0)) {
              sim._applyZombieCondition(z, "poisoned", pfDur, { ...opts, additionalDataValue: pfDps, poisonDps:pfDps });
            }
            sim._applyZombieCondition(z, "stackableslow", pfDur, { ...opts, additionalDataValue: 1-Number(pFields.SpeedPercentDecrease ?? 0)/100 });
            if (kbBoard > 0 && !(z.isStiltwalker && !z.stiltsLost)) {
              z.x += kbBoard * BOARD_TO_PX;
            }
          }

          // ElectricPeaPlantfoodSubProps slow & IceweedPFProjectile freeze/push
          if (!blockedByShovel && (pr.projObjClass === "ElectricPeaPlantfoodSubProps" || pr.projClassName === "ElectricPeaPlantfoodSubProjectile")) {
            const slowT = Math.max(0.15, Number(pFields.SlowDownTime || 0.2));
            sim._applyZombieCondition(z, "stalled", slowT);
          } else if (!blockedByShovel && pr.projClassName === "IceweedPFProjectile") {
            sim._applyZombieCondition(z, "freeze", Number(pr._iceweedFreezeDur || 2.0));
            sim._applyZombieCondition(z, "chill", 8.0);
            // ZombieStiltWalker::vfunc_97 @ 0xbfc9e8: immune to toss/pushback while rig +0x298 (m_hasStilts) != 0
            if (!(z.isStiltwalker && (typeof z.canBePlantTossed === "function" ? !z.canBePlantTossed(false) : !z.stiltsLost))) {
              z.x = Math.min(LAWN_X + (COLS - 0.3) * CELL_W, z.x + 48);
            }
          } else if (typeof pr.vfunc_35_OnZombieImpact === "function" && pr.vfunc_35_OnZombieImpact(sim, z, bpxY, pFields)) {
            // Handled polymorphically by SpeakerProjectile::vfunc_35 (0xd9d478) -> sub_c52bfc (0xc52bfc) / PennyPerkShockwaveProjectile
          } else if (pr.projClassName === "SpeakerProjectile") {
            // SpeakerProjectile::vfunc_35 (0xd9d478) -> sub_c52bfc (0xc52bfc): launch lane zombies -850 BU leftwards
            if (!(z.isStiltwalker && !z.stiltsLost) && !z.isZombossMech && !z.isBoss) {
              z.eating = false;
              z.launchArc = {
                startX: z.x,
                endX: Math.max(LAWN_X + 18, z.x - 850.0 * BOARD_TO_PX),
                startRow: typeof z.visualRow === "number" ? z.visualRow : z.row,
                endRow: z.row,
                apexPx: 75.0 * bpxY,
                parabolic: true,
                elapsed: 0,
                dur: 0.75,
              };
            }
          } else if (pr.projObjClass === "PennyPerkShockwaveProjectileProperties" || pr.projClassName === "PennyPerkShockwaveProjectile") {
            if (!(z.isStiltwalker && !z.stiltsLost) && !z.isZombossMech) {
              z.x += 96;
            }
          } else if ((pr.projObjClass === "GuacodileProjectileProps" || pr.projClassName === "GuacodileProjectile" || pr.clipName === "special2_projectile") && typeof pr.onTargetImpact === "function") {
            // GuacodileProjectile::vfunc_35 @ 0xdfa028 returns 0 (pierces without dying on impact)
            pr.onTargetImpact(z, pFields);
          }
          if (pr.lootAwardOnHits && typeof sim._spawnSunOrb === "function") {
            pr._lootHitCount = (pr._lootHitCount || 0) + 1;
            if (pr._lootHitCount >= Math.max(1, (Number(pr.hitsUntilFirstAward ?? 0) || 0) + 1)) {
              const awardLow = String(pr.lootAwardOnHits).toLowerCase();
              const sunVal = awardLow.includes("large") ? 75 : (awardLow.includes("small") ? 25 : 50);
              sim._spawnSunOrb(z.x, zFootGroundY - 28, sunVal, null, false);
            }
          }

          // ElectricPeaPlantfoodProjectile::vfunc_35 (0xf4f6b8): radial ElectricPeaPlantfoodSubProjectile burst on impact
          if (pr.projClassName === "ElectricPeaPlantfoodProjectile" && typeof sim._h2_buildProjectileSpec === "function") {
            const ownerP = pr.ownerPlant ? getPlantTierProps(sim, pr.ownerPlant) : {};
            const subCount = Math.max(0, Math.trunc(Number(pr._pfSubCount ?? ownerP.ElectricPeashooter_PFSubProjectileSpawnCount ?? ownerP.PFSubProjectileSpawnCount ?? 6)));
            let subAlias = "";
            caches.projByAlias.forEach((candRec, candKey) => {
              if (!subAlias && candRec && candRec.objclass === "ElectricPeaPlantfoodSubProps") {
                subAlias = (candRec.aliases && candRec.aliases[0]) || candKey;
              }
            });
            const subSpec = subAlias ? sim._h2_buildProjectileSpec(subAlias) : null;
            if (subSpec && subCount > 0) {
              const subSpeedBu = Number(pr._pfSubSpeedBu ?? ownerP.ActionXVelocityPFSub ?? subSpec.speed ?? 100);
              const subDmg = Number(pr._pfSubDamage ?? ownerP.ActionDamagePlantfoodSubProjectile ?? subSpec.baseDamage ?? 10);
              const subVxScale = subSpeedBu * BOARD_TO_PX;
              const subVyScale = subSpeedBu * (CELL_H / 76.0);
              // 0xf4f6e8: sub_14a4210(this, 0.0f, 1.5707964f) (sub_14ceebc) draws uniform base angle in [0, PI/2]
              const baseAng = Math.random() * 1.5707964;
              for (let sk = 0; sk < subCount; sk++) {
                const ang = baseAng + (sk * Math.PI * 2.0) / subCount;
                const sPr = sim._makeProjectileFromPlant(pr.ownerPlant || null, z.x, hitImpactY, z.row, Math.cos(ang) * subVxScale, -Math.sin(ang) * subVyScale, 1.0, subSpec);
                sPr.dmg = subDmg;
                sPr.pierce = false;
                sPr.diesOnImpact = true;
                sPr.electricArc = false;
                sPr.groundY = zFootGroundY;
                sPr.zHeightPx = zFootGroundY - hitImpactY;
                sPr.multiRowDiag = true;
                sPr._ignorePrimaryZombie = z;
                sim.projectiles.push(sPr);
              }
            }
          }

          // AppeasemintProjectile radial child peas on impact
          if ((pr.projClassName === "AppeasemintProjectile" || pr._appeaseChildSpec) && typeof sim._makeProjectileFromPlant === "function") {
            let chSpec = pr._appeaseChildSpec || null;
            if (!chSpec && typeof sim._h2_buildProjectileSpec === "function") {
              let chAlias = "";
              caches.projByAlias.forEach((candRec, candKey) => {
                if (!chAlias && candRec && candRec.fields && candRec.fields.ClassName === "AppeasemintChildProjectile") {
                  chAlias = (candRec.aliases && candRec.aliases[0]) || candKey;
                }
              });
              if (chAlias) chSpec = sim._h2_buildProjectileSpec(chAlias);
            }
            if (chSpec) {
              const chCount = Math.max(4, Number(pr._appeaseChildCount || 6));
              const chSpd = Math.max(280, (chSpec.speed || 320) * BOARD_TO_PX);
              for (let ck = 0; ck < chCount; ck++) {
                const ang = (ck * Math.PI * 2) / chCount;
                const cPr = sim._makeProjectileFromPlant(pr.ownerPlant || null, z.x, hitImpactY, z.row, Math.cos(ang) * chSpd, Math.sin(ang) * chSpd, 1.0, chSpec);
                cPr.groundY = zFootGroundY;
                cPr.zHeightPx = zFootGroundY - hitImpactY;
                cPr.multiRowDiag = true;
                cPr._ignorePrimaryZombie = z;
                sim.projectiles.push(cPr);
              }
            }
          }

          // SnapPeaMedusaProjectileProps petrification
          if (!blockedByShovel && (pr.projObjClass === "SnapPeaMedusaProjectileProps" || pr.projClassName === "SnapPeaMedusaProjectile")) {
            if (typeof pr.onTargetImpact === "function") {
              pr.onTargetImpact(sim, z, caches, zFootGroundY);
            } else {
              petrifyZombiesInArea(sim, pr, z.x, zFootGroundY, z, caches);
            }
          }

          const isPrimalPeaProj = Boolean(
            pr.projClassName === "PrimalPeashooterProjectile" ||
            pr.projObjClass === "PrimalPeashooterProjectileProps"
          );
          if (z.isStatueObstacle && typeof z.applyDamage === "function") {
            z.applyDamage(sim, Number(pr.dmg || 0));
          }
          let handledByPrimalProjCore = false;
          if (isPrimalPeaProj) {
            // PrimalPeashooterProjectile::vfunc_41 (0xe1c5dc -> sub_e1c608 @ 0xe1c608) & vfunc_49 (0xe1c6f8)
            if (typeof pr.onGroundOrTargetImpact !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) {
              pr.projClassName = "PrimalPeashooterProjectile";
              globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
            }
            if (typeof pr.onGroundOrTargetImpact === "function") {
              pr.onGroundOrTargetImpact(sim, z, { hitImpactX, hitImpactY, pFields, blockedByShovel });
              if (!pr.pierce && typeof pr.onProjectileDestroyed === "function") {
                pr.onProjectileDestroyed(sim, null);
              }
              handledByPrimalProjCore = true;
            }
          }
          const kbChance = Number(pr.knockbackChance !== undefined ? pr.knockbackChance : (pFields.KnockbackChance || 0));
          const shouldKb = !handledByPrimalProjCore && Boolean(pr.knockback || (kbChance > 0 && Math.random() < kbChance));
          const statueBlocksToss = z.isStatueObstacle && (typeof z.canBePlantTossed === "function" ? !z.canBePlantTossed() : true);
          const canTargetKb = Boolean(
            !blockedByShovel &&
            z.canBePlantTossedWeak !== false &&
            !z.isGumObstacle &&
            !statueBlocksToss &&
            (z.gumHp || 0) <= 0 &&
            !(z.isStiltwalker && !z.stiltsLost) &&
            !z.isZombossMech &&
            !z.isGeneralActor
          );
          const didPrimalKb = Boolean(isPrimalPeaProj && shouldKb && canTargetKb);

          if (!handledByPrimalProjCore && !blockedByShovel && pr.stunDur && pr.stunDur > 0 && !didPrimalKb) {
            const stunOpts = isPrimalPeaProj
              ? { noStunFx: true }
              : (pr.projClassName === "StunionGasProjectile" ? { stunGasFx: true } : null);
            sim._applyZombieCondition(z, pr.overrideStunCond || "stun", pr.stunDur, stunOpts);
          }
          if (!blockedByShovel && pr.bloomerang && pr.bloomStunsZombies && (pr.bloomStunDur || 0) > 0) {
            sim._applyZombieCondition(z, "stun", pr.bloomStunDur);
          }
          const isBloomingProj = Boolean(pr.projClassName === "BloomingHeartsProjectile" || pr.projObjClass === "BloomingHeartsProjectileProps");
          const prevHeartStacks = isBloomingProj ? (z._heartStacks || 0) : 0;
          if (!blockedByShovel && isBloomingProj && typeof pr.selectHomingTarget === "function") {
            // BloomingHeartsProjectile::vfunc_47 @ 0xf1ba10
            pr.selectHomingTarget(sim, z, pFields, 0, hitImpactY);
            pr._bloomingHandledByCore = true;
          } else if (isBloomingProj) {
            const maxHeartSt = Math.max(1, Number((pr.projSpecRef && pr.projSpecRef.maxStacks) ?? pFields.MaximumStacks ?? 24));
            pr._tempImpactClip = prevHeartStacks <= 0
              ? "animation_sm"
              : (prevHeartStacks < maxHeartSt ? "animation_med" : "animation_lrg");
          }
          execSnowieProjectileActions(sim, pr, "Collision", z, "zombie");
          if (isBloomingProj && typeof pr.onGroundOrTargetImpact === "function") {
            // BloomingHeartsProjectile::vfunc_41 @ 0xf1bd28
            pr.onGroundOrTargetImpact(sim, z, hitImpactX, hitImpactY, pFields);
          } else {
            spawnProjectileImpactSplat(sim, pr, hitImpactX, hitImpactY, z);
            pr._tempImpactClip = "";
          }

          // Per-target Knockback & Tumbleweed stun/toss
          if (shouldKb && canTargetKb) {
            const kbDist = Number(pr._overrideKnockbackBoard ?? pr.knockbackDistBoard ?? pFields.KnockbackDistance ?? pFields.KnockBackDistance ?? 0);
            const kbPx = kbDist > 0 ? (kbDist * BOARD_TO_PX) : Number(pr.knockbackDistPx || 28);
            const kbTime = Number(pr.knockbackTime || pFields.KnockbackTime || 0);
            const kbHeight = Number(pr.knockbackHeight !== undefined ? pr.knockbackHeight : (pFields.KnockbackHeight || 0));
            const dstXKb = clamp(z.x + kbPx, LAWN_X, LAWN_X + (COLS + 0.35) * CELL_W);
            if (kbTime >= 0.05 && !z.launchArc) {
              z.eating = false;
              z.launchArc = {
                startX: z.x,
                endX: dstXKb,
                startRow: typeof z.visualRow === "number" ? z.visualRow : z.row,
                endRow: z.row,
                cTosserHeightBoard: Math.max(0, kbHeight),
                apexPx: (0.25 * Math.max(0, kbHeight) * kbTime) * (CELL_H / 76.0),
                elapsed: 0,
                dur: kbTime,
                parabolic: true,
              };
            } else {
              z.x = dstXKb;
              if (!z.flying && sim._checkZombieWaterDropDrown(z)) {
                sim._dropZombieLootAndScoreOnce(z);
                const wIdx = sim.zombies.indexOf(z);
                if (wIdx !== -1) sim.zombies.splice(wIdx, 1);
              }
            }
          }
          if (!blockedByShovel && (pr.projObjClass === "TumbleweedProjectileProps" || pr.projClassName === "TumbleweedProjectile" || pr.isTumbleweed)) {
            if (typeof pr.onGroundOrTargetImpact === "function") {
              pr.onGroundOrTargetImpact(z, sim, pFields);
            } else {
              const tStunCh = Number(pFields.TumbleStunChance || 0);
              const tStunDur = sampleRangeVal(pFields.TumbleStunDuration, 0);
              if (tStunCh > 0 && tStunDur > 0 && Math.random() < tStunCh) {
                sim._applyZombieCondition(z, "stun", tStunDur);
              }
              const rawToss = Array.isArray(pFields.TossChance) ? Number(pFields.TossChance[0] || 0) : Number(pFields.TossChance || 0);
              if (rawToss > 0 && !z.isBoss && !z.isGarg && !z.isZombossMech && !z.isGeneralActor && Math.random() < rawToss) {
                sim._dropZombieLootAndScoreOnce(z);
                const tIdx = sim.zombies.indexOf(z);
                if (tIdx !== -1) sim.zombies.splice(tIdx, 1);
              }
            }
          }

          // BowlingBulb LootAwardOnHits coin awards (BowlingBulbProjectile::vfunc_53 @ 0xdf7cb4 & BowlingBulbProjectile::vfunc_49 @ 0xdf7f3c)
          if (typeof pr.applyBounceProjectileProps === "function") {
            pr.applyBounceProjectileProps(z, sim, pFields, zFootGroundY);
          } else if (pr._awardLootType && pr._awardNextHits > 0) {
            pr._awardHitCounter = (pr._awardHitCounter || 0) + 1;
            if (pr._awardHitCounter >= pr._awardNextHits) {
              pr._awardNextHits = pr._awardHitCounter + (pr._awardRepeatHits || 2);
              dropLoot(sim, pr._awardLootType, projectileBoardPoint(sim, pr, zFootGroundY));
            }
          }
          if (typeof pr.onProjectileDestroyed === "function") {
            pr.onProjectileDestroyed(z, sim);
          }

          if (!blockedByShovel && isBloomingProj && !pr._bloomingHandledByCore) {
            const addPerSt = Number((pr.projSpecRef && pr.projSpecRef.addDmgPerStack) ?? pFields.AdditionalDamagePerStack ?? 0);
            const maxSt = Math.max(1, Number((pr.projSpecRef && pr.projSpecRef.maxStacks) ?? pFields.MaximumStacks ?? 24));
            const stAdd = Math.max(1, Number((pr.projSpecRef && pr.projSpecRef.stacksToAdd) ?? pFields.StacksToAdd ?? 1));
            if (prevHeartStacks > 0 && addPerSt > 0) {
              sim._damageZombie(z, prevHeartStacks * addPerSt, true, [], false, { noFlash: true });
            }
            z._heartStacks = clamp(prevHeartStacks + stAdd, 0, maxSt);
            const bhCond = typeof sim._h2_condName === "function" ? sim._h2_condName(48) : "";
            if (bhCond) sim._applyZombieCondition(z, bhCond, 999999);
            sim._getPam("popanim", "POPANIM_EFFECTS_BLOOMING_HEARTS_ZOMBIE_EFFECT");
            sim.splats.push({ pam: "POPANIM_EFFECTS_BLOOMING_HEARTS_ZOMBIE_EFFECT", clip: "animation", x: z.x, y: hitImpactY, scale: 0.9, elapsed: 0, dur: 0.55 });
          }
          if (pr.projClassName === "StickybombRiceProjectile" && !blockedByShovel) {
            armStickybombEffect(sim, pr, z, z.x, z.row);
          }
          if (pr.projClassName === "TurkeypultProjectile" && pr.ownerPlant) {
            const ownerProps = getPlantTierProps(sim, pr.ownerPlant);
            const isPfTurkey = hasCI(baseFlags, "plantfood_effect");
            const tType = String((isPfTurkey && ownerProps.PlantfoodTurkeyTypeToSpawn) || ownerProps.TurkeyTypeToSpawn || "");
            if (tType && sim.zombieMap && sim.zombieMap.has(tType.toLowerCase())) {
              const tk = sim.spawnZombie(tType, z.row, z.x - 18, false);
              if (tk) {
                tk.hypnotized = true;
                tk.walkingRight = true;
                tk.canTriggerWin = false;
              }
            }
          }
          if (pr.projClassName === "TigerGrassProjectile" && !pr._tigerSpawned && pr.ownerPlant) {
            if (typeof pr._onTigerLanded === "function") {
              pr._onTigerLanded(sim, z);
              pr._tigerSpawned = true;
            } else {
              const ownerProps = getPlantTierProps(sim, pr.ownerPlant);
              const tType = String(ownerProps.TigerTypeToSpawn || "");
              if (tType && sim.zombieMap && sim.zombieMap.has(tType.toLowerCase())) {
                const tg = sim.spawnZombie(tType, z.row, z.x - 20, false);
                if (tg) {
                  tg.hypnotized = true;
                  tg.walkingRight = true;
                  tg.canTriggerWin = false;
                  const tHp = Number(ownerProps.TigerHealth || 525);
                  tg.hp = tHp;
                  tg.maxHp = tHp;
                }
                pr._tigerSpawned = true;
              }
            }
          }
          if (z.hp <= 0) {
            trySpawnSporeshroomFromKill(sim, pr, z);
          }
          if ((pr.splash ?? pr.splashDamage ?? 0) > 0 || ((pr.splashRadius || pr.rawSplashR || 0) > 0 && pr.condSpecs && pr.condSpecs.length > 0)) {
            applySplashDamage(sim, pr, z.row, z, baseFlags);
          }

          const sapName = pr.butterItemName || pr.sapItemName || String(pFields.ButterItemName || pFields.SapItemName || "");
          if (pr.sapDrop || sapName) {
            const sc = clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
            const sapGridMeta = Array.from(caches.gridMetaMap.values()).find((gm) => gm.isSap);
            const sapId = sapName || (sapGridMeta ? sapGridMeta.id : "");
            if (pr.projClassName === "SapflingProjectile" || pr.sapDrop) {
              SapflingProjectile.prototype.onFlightComplete.call(pr, sim, z.row, caches);
            } else if (pr.projObjClass !== "ButtercupProjectileProps" && pr.projClassName !== "ButtercupProjectile" && sapId && sim.gridMap?.has(sapId.toLowerCase())) {
              sim.spawnGridItemChecked(sapId, sc, z.row);
            }
            if (pr.projObjClass === "ButtercupProjectileProps" || pr.projClassName === "ButtercupProjectile") {
              if (pr && !pr._bcProjPromoted) { pr._bcProjPromoted = true; const _reg = (typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) || null; const _BcCtor = _reg && (typeof _reg.getClassConstructor === "function" ? _reg.getClassConstructor("ButtercupProjectile") : (_reg.classes && (_reg.classes.ButtercupProjectile || (_reg.classes.get && _reg.classes.get("ButtercupProjectile")))) || (_reg._classes && _reg._classes.get && _reg._classes.get("ButtercupProjectile"))); if (_BcCtor && _BcCtor.prototype && typeof pr.onFlightComplete !== "function") Object.setPrototypeOf(pr, _BcCtor.prototype); } if (typeof pr.onFlightComplete === "function") {
                // ButtercupProjectile::onFlightComplete (0x1006ac8)
                pr.onFlightComplete(sim, z);
              } else {
                const ownerPropsBc = pr.ownerPlant ? getPlantTierProps(sim, pr.ownerPlant) : {};
                const bcDur = (pr.isPfShot || hasCI(baseFlags, "plantfood_effect"))
                  ? Number(ownerPropsBc.PFButterConditionDuration || 10.0)
                  : Number(ownerPropsBc.ButterConditionDuration || 5.0);
                sim._applyZombieCondition(z, "butter", bcDur);
              }
            }
          }
          if (pr.spawnPlantOnLand && sim.plantMap && sim.plantMap.has(String(pr.spawnPlantOnLand).toLowerCase())) {
            const sCol = pr.spawnPlantCol ?? clamp(Math.floor((z.x - LAWN_X) / CELL_W), 0, COLS - 1);
            const sRow = pr.spawnPlantRow ?? z.row;
            const sIdLow = String(pr.spawnPlantOnLand).toLowerCase();
            if (pr._isHollyBarrierShot && typeof sim._playSfx === "function") {
              sim._playSfx(pr._isHollyPfShot ? "Play_Plant_Holly_impact_explosion" : "Play_Plant_Holly_impact", sCol);
            }
            sim.spawnPlant(pr.spawnPlantOnLand, sCol, sRow, (pr.ownerPlant && pr.ownerPlant.tier) || 1, false, false, true, false, false);
            const sp = sim.plants.find((lp) => lp.col === sCol && lp.row === sRow && String(lp.id || "").toLowerCase() === sIdLow);
            if (sp && pr.spawnPlantHp > 0) { sp.hp = pr.spawnPlantHp; sp.maxHp = pr.spawnPlantHp; }
            if (sp && pr.spawnPlantDmg > 0) { sp.dmg = pr.spawnPlantDmg; }
            if (sp) {
              const rigSp = globalThis.SolsticeAnimRig;
              const pamSp = sim._getPam("plant", sp.id);
              sp.spawnAnimClip = "grow";
              sp.spawnAnimElapsed = 0;
              sp.spawnAnimTimer = (rigSp && pamSp && rigSp.getClipDuration) ? rigSp.getClipDuration(pamSp, "grow", 0.75) : 0.75;
            }
            pr.spawnPlantOnLand = "";
          }

          if (pr.grapeRicochet) {
            if (typeof pr.onTargetImpact !== "function" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) {
              pr.projClassName = "GrapeshotProjectile";
              globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
            }
            if (typeof pr.onTargetImpact === "function" && pr.onTargetImpact(sim, z, pFields)) {
              consumed = true;
            }
          } else if (pr.bowlingBounce && !pr.isTumbleweed) {
            bounceBowlingBulb(pr, z.row, pFields);
          } else if (pr.bounces > 0) {
            pr.bounces--;
            if (pr.bowlingBounce || pr.isTumbleweed) {
              const bounceDeg = Number(pFields.BounceAngleInDegrees || 45);
              const bounceRad = (bounceDeg * Math.PI) / 180.0;
              const outTend = Number(pFields.BounceOutwardTendency ?? 0.5);
              const spdNow = Math.max(40, Math.hypot(pr.vx || 0, pr.vy || 0)) || 295;
              let dirY = 1;
              if (z.row <= 0) dirY = 1;
              else if (z.row >= ROWS - 1) dirY = -1;
              else if (pr.vy !== 0) dirY = Math.random() < outTend ? Math.sign(pr.vy) : -Math.sign(pr.vy);
              else dirY = Math.random() < 0.5 ? -1 : 1;
              pr.vx = Math.cos(bounceRad) * spdNow;
              pr.vy = dirY * Math.sin(bounceRad) * spdNow;
              pr.multiRowDiag = true;
            } else if (pr.akeeBounce) {
              if (!bounceAkeeProjectile(sim, pr, pFields, z.row, z.x, z)) {
                consumed = true;
              }
            }
          } else if (pr._citronOrbExploded) {
            consumed = true;
          } else if (pr.pierce && pr.projClassName !== "ElectricPeaPlantfoodProjectile") {
            const pReduce = Number(pr.pierceReduce ?? pFields.PierceChanceReductionPerHit ?? 0);
            if (pr.projClassName === "CactusProjectile" || pr.projObjClass === "CactusProjectileProps") {
              // CactusProjectile @ 0xf098f0 (onPostImpact reset) + 0xf09948 (onTargetImpact U_int[0,99] roll before subtracting PierceChanceReductionPerHit)
              if (typeof pr.onTargetImpact !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) {
                pr.projClassName = "CactusProjectile";
                globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
              }
              if (typeof pr.onTargetImpact === "function") {
                if (!pr._cactusPierceInitialized && typeof pr.onPostImpact === "function") {
                  pr.onPostImpact(pFields);
                }
                if (pr.onTargetImpact(z, pFields)) {
                  consumed = true;
                }
              } else {
                const curChC = Number(pr.pierceChanceCur ?? pFields.InitialPierceChance ?? 0);
                const rollC = Math.floor(Math.random() * 100);
                if (curChC > rollC) {
                  pr.pierceChanceCur = curChC - pReduce;
                } else {
                  pr.pierceChanceCur = 0;
                  consumed = true;
                }
              }
            } else if ((pr.projObjClass === "BowlingBulbProjectileProps" || pr.projClassName === "SnowieProjectile" || pr.projObjClass === "SnowieProjectileProps") && pReduce > 0) {
              const initCh = Number(pr.pierceChanceCur ?? pFields.InitialPierceChance ?? 100);
              const isPercentScale = initCh > 1.0 || pReduce > 1.0;
              pr.pierceChanceCur = Math.max(0, initCh - pReduce);
              const prob = isPercentScale ? (pr.pierceChanceCur / 100.0) : pr.pierceChanceCur;
              if (prob <= 0 || (prob < 1.0 && Math.random() > prob)) {
                consumed = true;
              }
            }
            if (!consumed && !pr.bloomerang && !pr._w6bPfBoomerang && !pr._bloomUncappedReturn && pr.hitSet.size >= (pr.maxPierceHits || 99)) {
              consumed = true;
            }
            if (!consumed && !pr.lob) {
              continue;
            }
            if (pr.lob) {
              consumed = true;
            }
          } else {
            consumed = true;
          }
          break;
        }
      }
    }

    if (consumedByGrid) {
      execSnowieProjectileActions(sim, pr, "Destroy", null, "griditem");
      sim.projectiles.splice(i, 1);
      continue;
    }

    // bounced off a parasol this pass: its ground impact and splash are gone with its collision flags
    if (!consumed && pr._parasolBounce) continue;

    if (!consumed && !pr.lob && !pr._isBoulder && groundContact && cMask.allowGroundImpact) {
      if ((pr.splash ?? pr.splashDamage ?? 0) > 0 || (pr.splashRadius || pr.rawSplashR || 0) > 0) {
        const gFlags = pr.damageFlags && pr.damageFlags.length ? [...pr.damageFlags] : ["lobbed"];
        const effPrG = (pr.projClassName === "ButtercupProjectile" && (pr.splash ?? 0) <= 0 && (pr.dmg || 0) > 0)
          ? Object.assign({}, pr, { splash: pr.dmg })
          : pr;
        applySplashDamage(sim, effPrG, prRow, null, gFlags);
      }
      const sapNameArc = pr.butterItemName || pr.sapItemName || String(pFields.ButterItemName || pFields.SapItemName || "");
      if (pr.sapDrop || sapNameArc) {
        const scArc = clamp(Math.floor((pr.x - LAWN_X) / CELL_W), 0, COLS - 1);
        const sapGridMetaArc = Array.from(caches.gridMetaMap.values()).find((gm) => gm.isSap);
        const sapIdArc = sapNameArc || (sapGridMetaArc ? sapGridMetaArc.id : "");
        if (pr.projClassName === "SapflingProjectile" || pr.sapDrop) {
          SapflingProjectile.prototype.onFlightComplete.call(pr, sim, prRow, caches);
        } else if (pr.projObjClass !== "ButtercupProjectileProps" && pr.projClassName !== "ButtercupProjectile" && sapIdArc && sim.gridMap?.has(sapIdArc.toLowerCase())) {
          sim.spawnGridItemChecked(sapIdArc, scArc, prRow);
        }
      }
      if (pr.projObjClass === "ButtercupProjectileProps" || pr.projClassName === "ButtercupProjectile") {
        if (pr && !pr._bcProjPromoted) { pr._bcProjPromoted = true; const _reg = (typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) || null; const _BcCtor = _reg && (typeof _reg.getClassConstructor === "function" ? _reg.getClassConstructor("ButtercupProjectile") : (_reg.classes && (_reg.classes.ButtercupProjectile || (_reg.classes.get && _reg.classes.get("ButtercupProjectile")))) || (_reg._classes && _reg._classes.get && _reg._classes.get("ButtercupProjectile"))); if (_BcCtor && _BcCtor.prototype && typeof pr.onFlightComplete !== "function") Object.setPrototypeOf(pr, _BcCtor.prototype); } if (typeof pr.onFlightComplete === "function") {
          // ButtercupProjectile::onFlightComplete (0x1006ac8)
          pr.onFlightComplete(sim, null);
        } else {
          const ownerPropsBcG = pr.ownerPlant ? getPlantTierProps(sim, pr.ownerPlant) : {};
          const bcDurG = pr.isPfShot ? Number(ownerPropsBcG.PFButterConditionDuration || 10.0) : Number(ownerPropsBcG.ButterConditionDuration || 5.0);
          for (const oz of sim.zombies) {
            if (oz && oz.hp > 0 && !oz.hypnotized && !oz.flying && oz.row === prRow && Math.abs(oz.x - pr.x) <= CELL_W * 0.65) {
              sim._applyZombieCondition(oz, "butter", bcDurG);
            }
          }
        }
      }
      execSnowieProjectileActions(sim, pr, "Collision", null, "ground");
      spawnProjectileImpactSplat(sim, pr, pr.x, pr.groundY, null);
      sim.projectiles.splice(i, 1);
      continue;
    }

    const hitGroundLob = pr._true3DLob && groundRect ? nativeProjectileGroundContact(pr.boardZ, pr.vzBoard, groundRect) : pr._true3DLob ? (pr.boardZ <= 0.0 && pr.vzBoard <= 0.0) : (lobU >= 1.0);
    if (!consumed && pr.lob && hitGroundLob) {
      const groundFlags = pr.damageFlags && pr.damageFlags.length ? [...pr.damageFlags] : ["catapult", "lobbed"];
      if (pr.projClassName === "PlantShadowPeashooterBomb") {
        // PlantShadowPeashooterBomb::vfunc_36 @ 0xf6e3d0 -> sub_f6e49c: tier 3 (u8_17c) deals full-board damage; tier 1/2 uses ExplodeRadius 2.1
        const sbDmg = Math.max(pr.splash || 0, pr.dmg || 500);
        if (pr._shadowBombFullBoard) {
          sim._shadowBombFlashTimer = 0.20;
          for (let sbi = sim.zombies.length - 1; sbi >= 0; sbi--) {
            const sbz = sim.zombies[sbi];
            if (sbz && sbz.hp > 0 && !sbz.hypnotized && !sbz.isUnderDancerPiano && !sbz.bleedingOut && !sbz.mowedDown) {
              sim._damageZombie(sbz, sbDmg, true, [], false, { damageFlags: groundFlags });
            }
          }
        } else {
          const sbSplash = { ...pr, splash: sbDmg, splashRadius: Number(pr.splashRadius || 2.1) };
          applySplashDamage(sim, sbSplash, pr.row, null, groundFlags);
        }
      } else if (pr.projObjClass === "ButtercupProjectileProps" || pr.projClassName === "ButtercupProjectile") {
        if (pr && !pr._bcProjPromoted) { pr._bcProjPromoted = true; const _reg = (typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) || null; const _BcCtor = _reg && (typeof _reg.getClassConstructor === "function" ? _reg.getClassConstructor("ButtercupProjectile") : (_reg.classes && (_reg.classes.ButtercupProjectile || (_reg.classes.get && _reg.classes.get("ButtercupProjectile")))) || (_reg._classes && _reg._classes.get && _reg._classes.get("ButtercupProjectile"))); if (_BcCtor && _BcCtor.prototype && typeof pr.onFlightComplete !== "function") Object.setPrototypeOf(pr, _BcCtor.prototype); } if (typeof pr.onFlightComplete === "function") {
          // ButtercupProjectile::onFlightComplete (0x1006ac8): spawns/refreshes GridItemButter ("butter" / "plantfoodbutter") and resets PlantButtercup callback (0x10048ec)
          pr.onFlightComplete(sim, null);
        } else {
          if ((pr.dmg || 0) > 0) {
            applySplashDamage(sim, { ...pr, splash: pr.dmg, splashRadius: Math.max(1.0, pr.splashRadius || 1.0) }, pr.row, null, groundFlags);
          }
          const ownerPropsBcL = pr.ownerPlant ? getPlantTierProps(sim, pr.ownerPlant) : {};
          const bcDurL = (pr.isPfShot || hasCI(groundFlags, "plantfood_effect"))
            ? Number(ownerPropsBcL.PFButterConditionDuration || 10.0)
            : Number(ownerPropsBcL.ButterConditionDuration || 5.0);
          for (const oz of sim.zombies) {
            if (oz && oz.hp > 0 && !oz.hypnotized && !oz.flying && oz.row === pr.row && Math.abs(oz.x - pr.x) <= CELL_W * 0.65) {
              sim._applyZombieCondition(oz, "butter", bcDurL);
            }
          }
        }
      } else if ((pr.splash ?? pr.splashDamage ?? 0) > 0 || ((pr.splashRadius || pr.rawSplashR || 0) > 0 && pr.condSpecs && pr.condSpecs.length > 0)) {
        applySplashDamage(sim, pr, pr.row, null, groundFlags);
      }
      if (pr.projObjClass === "DusklobberPlantfoodProjectileProps" || pr.projClassName === "DusklobberPlantfoodProjectile") {
        // DusklobberPlantfoodProjectile::vfunc_29 @ 0xe9d2c8 & DusklobberPlantfoodProjectile::vfunc_41 @ 0xe9d3b8: ascending bud returns 1 on ground contact and activates m_flower once (y - z) < -50.0f
        if (typeof pr.onGroundOrTargetImpact !== "function" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry && typeof globalThis.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
          globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
        }
        if (typeof pr.onGroundOrTargetImpact === "function") pr.onGroundOrTargetImpact(null);
        if (typeof pr.updateObject === "function") pr.updateObject(sim);
      }
      if (pr.projClassName === "PepperpultPlantfoodProjectile" && !pr._pepperSecondarySpawned && typeof sim._h2_buildProjectileSpec === "function") {
        pr._pepperSecondarySpawned = true;
        const secSpecBase = sim._h2_buildProjectileSpec("PepperpultPlantfoodSecondary");
        if (secSpecBase) {
          const impColPp = clamp(Math.floor((pr.x - LAWN_X) / CELL_W), 0, COLS - 1);
          const diagDirsPp = [[-1, -1], [1, -1], [-1, 1], [1, 1]];
          for (let di = 0; di < diagDirsPp.length; di++) {
            const scPp = clamp(impColPp + diagDirsPp[di][0], 0, COLS - 1);
            const srPp = clamp(pr.row + diagDirsPp[di][1], 0, ROWS - 1);
            const secTgt = {
              isGridTarget: true,
              x: LAWN_X + (scPp + 0.5) * CELL_W + (diagDirsPp[di][0] * 6.0),
              row: srPp,
              speed: 0,
              eating: true,
            };
            const secCustom = Object.assign({}, secSpecBase, {
              baseDamage: 0,
              splashDamage: Number(secSpecBase.splashDamage ?? 50),
              _groundY: pr.groundY,
              _zHeight: 10.0 * bpxY,
              _launchProps: { lobHeight: 240, timeOfFlight: 0.52, fireOnlyForward: false },
              _isPfShot: true,
            });
            const secPr = sim._makeProjectileFromPlant(pr.ownerPlant || null, pr.x, pr.groundY, srPp, 240, 0, 1.0, secCustom, secTgt);
            secPr._pepperSecondarySpawned = true;
            sim.projectiles.push(secPr);
          }
        }
      }
      if (pr.projObjClass === "SnapPeaMedusaProjectileProps" || pr.projClassName === "SnapPeaMedusaProjectile") {
        if (typeof pr.onTargetImpact === "function") {
          pr.onTargetImpact(sim, null, caches, pr.groundY);
        } else {
          petrifyZombiesInArea(sim, pr, pr.x, pr.groundY, null, caches);
        }
      }
      if (pr.projClassName === "TurkeypultProjectile" && pr.ownerPlant) {
        const ownerPropsTk = getPlantTierProps(sim, pr.ownerPlant);
        const isPfTurkeyLand = Boolean(pr.isPfShot || hasCI(groundFlags, "plantfood_effect"));
        const tTypeLand = String((isPfTurkeyLand && ownerPropsTk.PlantfoodTurkeyTypeToSpawn) || ownerPropsTk.TurkeyTypeToSpawn || "");
        if (tTypeLand && sim.zombieMap && sim.zombieMap.has(tTypeLand.toLowerCase())) {
          const tkLand = sim.spawnZombie(tTypeLand, pr.row, pr.x, false);
          if (tkLand) {
            tkLand.hypnotized = true;
            tkLand.walkingRight = true;
            tkLand.canTriggerWin = false;
          }
        }
      }
      const sapNameLand = pr.butterItemName || pr.sapItemName || String(pFields.ButterItemName || pFields.SapItemName || "");
      if (pr.sapDrop || sapNameLand) {
        if (pr.projClassName === "SapflingProjectile" || pr.sapDrop) {
          SapflingProjectile.prototype.onFlightComplete.call(pr, sim, pr.row, caches);
        } else {
          const sc = clamp(Math.floor((pr.x - LAWN_X) / CELL_W), 0, COLS - 1);
          const sapGridMeta = Array.from(caches.gridMetaMap.values()).find((gm) => gm.isSap);
          const sapId = sapNameLand || (sapGridMeta ? sapGridMeta.id : "");
          if (pr.projObjClass !== "ButtercupProjectileProps" && pr.projClassName !== "ButtercupProjectile" && sapId && sim.gridMap?.has(sapId.toLowerCase())) {
            sim.spawnGridItemChecked(sapId, sc, pr.row);
          }
        }
      }
      if (pr.spawnPlantOnLand && sim.plantMap && sim.plantMap.has(String(pr.spawnPlantOnLand).toLowerCase())) {
        const sCol = pr.spawnPlantCol ?? clamp(Math.floor((pr.x - LAWN_X) / CELL_W), 0, COLS - 1);
        const sRow = pr.spawnPlantRow ?? pr.row;
        const sIdLow = String(pr.spawnPlantOnLand).toLowerCase();
        if (pr._isHollyBarrierShot && typeof sim._playSfx === "function") {
          sim._playSfx(pr._isHollyPfShot ? "Play_Plant_Holly_impact_explosion" : "Play_Plant_Holly_impact", sCol);
        }
        sim.spawnPlant(pr.spawnPlantOnLand, sCol, sRow, 1, false, false, true, false, false);
        const sp = sim.plants.find((lp) => lp.col === sCol && lp.row === sRow && String(lp.id || "").toLowerCase() === sIdLow);
        if (sp && pr.spawnPlantHp > 0) { sp.hp = pr.spawnPlantHp; sp.maxHp = pr.spawnPlantHp; }
        if (sp && pr.spawnPlantDmg > 0) { sp.dmg = pr.spawnPlantDmg; }
        pr.spawnPlantOnLand = "";
      }
      if (pr.gumShot || pr.projClassName === "GumnutPlantfoodProjectile") {
        let gumLandZ = (pr.targetZombieGum && pr.targetZombieGum.hp > 0 && !pr.targetZombieGum.bleedingOut && hasExact(sim.zombies, pr.targetZombieGum))
          ? pr.targetZombieGum
          : null;
        if (!gumLandZ) {
          gumLandZ = sim.zombies
            .filter((cand) => cand && cand.hp > 0 && !cand.hypnotized && !cand.flying && !cand.isSpawnedFlying && !cand.isGumObstacle && !cand.isStatueObstacle && cand.row === pr.row && Math.abs(cand.x - pr.x) <= CELL_W * 0.9)
            .sort((a, b) => Math.abs(a.x - pr.x) - Math.abs(b.x - pr.x))[0] || null;
        }
        if (gumLandZ) {
          const ownerPropsGum = pr.ownerPlant ? getPlantTierProps(sim, pr.ownerPlant) : {};
          const computedGum = pr.gumHpVal > 0
            ? pr.gumHpVal
            : computeGumnutBarrierHp(sim, pr.ownerPlant, gumLandZ, ownerPropsGum, null);
          sim._applyZombieCondition(gumLandZ, "gummed", computedGum);
          pr.x = gumLandZ.x;
          const zVisRLand = typeof gumLandZ.visualRow === "number" ? gumLandZ.visualRow : gumLandZ.row;
          pr.y = LAWN_Y + (zVisRLand + ZOMBIE_CELL_Y) * CELL_H;
        }
      }
      if (pr.projClassName === "StickybombRiceProjectile") {
        armStickybombEffect(sim, pr, null, pr.x, pr.row);
      }
      if (pr.akeeBounce || pr.projClassName === "AkeeProjectile") {
        // AkeeProjectile::vfunc_36 @ 0xe81b08: destroys AkeeProjectile upon ground landing completion
        if (typeof pr.onFlightComplete !== "function" && typeof window !== "undefined" && globalThis.PvZ2Apk && globalThis.PvZ2Apk.RtClassRegistry) {
          pr.projClassName = "AkeeProjectile";
          globalThis.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", sim);
        }
        if (typeof pr.onFlightComplete === "function") {
          pr.onFlightComplete(sim);
        }
      }
      spawnProjectileImpactSplat(sim, pr, pr.x, pr.y, null);
      consumed = true;
    }

    const outLeft = LAWN_X - 640;
    const outRight = Math.max(sim.canvas.width + 640, maxCullScreenX + 560);
    const enteringDusk = pr._duskFlowerBomb && pr.age < pr.flightTime;
    const baseCull=allowNativeSweep && !enteringDusk;
    const nativeGone=baseCull && nativeProjectileCull(nativePrev,nativeNow,cRect);
    const cullLeft = !baseCull && pr.x < outLeft && (pr.vx || 0) <= 0;
    const cullRight = !baseCull && pr.x > outRight && (pr.vx || 0) >= 0;
    if (consumed || nativeGone || cullLeft || cullRight || (!baseCull && !enteringDusk && (pr.groundY < -160 || pr.groundY > sim.canvas.height + 160))) {
      if (consumed) {
        execSnowieProjectileActions(sim, pr, "Destroy", null, "");
      }
      // GuacodileProjectile::vfunc_11 @ 0xdf9b10 detaches PopAnim event delegate when leaving board
      if ((pr.projObjClass === "GuacodileProjectileProps" || pr.projClassName === "GuacodileProjectile") && typeof pr.onRemovingFromBoard === "function") {
        pr.onRemovingFromBoard(sim);
      }
      sim.projectiles.splice(i, 1);
    }
  }
}
