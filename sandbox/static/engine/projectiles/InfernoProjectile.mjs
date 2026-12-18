/**
 * InfernoProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so InfernoProjectile.
 * RTTI Inheritance: InfernoProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2483488 (61 virtual slots)
 * Bound Solstice Entities: InfernoProjectileDefault
 */
import { Projectile } from "./Projectile.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const DEFAULT_UNMOVABLE_ZOMBIES = Object.freeze([
  "pirate_barrel",
  "birthday_barrel",
  "cannon",
  "hero_barrel",
  "bighead_barrel",
  "roman_ballista",
  "iceage_weasel",
  "foodfight_turkey",
  "foodfight_turkey_battlez",
  "foodfight_turkey_boss",
  "chicken",
  "chicken_battlez",
  "pirate_captain_parrot",
  "joustyeti",
  "treasureyeti",
]);

const DEFAULT_MELTABLE_GRID_ITEMS = Object.freeze([
  "planttarget_iceblock",
  "zombietarget_iceblock",
  "zomboss_iceage_glacier_block",
]);

function cppResolveProjBoard(pr, boardArg) {
  if (boardArg) return boardArg;
  if (pr && pr.m_board) return pr.m_board;
  if (typeof window !== "undefined" && window.__solsticeProbe && window.__solsticeProbe.sim) {
    return window.__solsticeProbe.sim;
  }
  return null;
}

function cppGetWhirlwindFields(pr) {
  if (pr && pr.projFields && typeof pr.projFields === "object") return pr.projFields;
  if (pr && pr.projSpecRef && pr.projSpecRef.rawObjdata) return pr.projSpecRef.rawObjdata;
  return {};
}

function cppSampleImpactOffsetX(minVal, maxVal) {
  // sub_14ceebc @ 0x14ceebc & sub_5ccfd0 @ 0x5ccfd0: uniform sample for ImpactOffset[{Min, Max}, {0, 0}]
  const lo = Number(minVal ?? -20);
  const hi = Number(maxVal ?? 20);
  if (!(hi > lo)) return lo;
  return lo + Math.random() * (hi - lo);
}

export function cppEvalWhirlwindExtraVelocity(pr, curTime) {
  // sub_fe46c4 @ 0xfe46c4:
  // evaluates InitialExtraVelocityStart (200 BU/s) -> 0 over InitialExtraVelocitySeconds (0.5s) using InitialExtraVelocityCurve ("ease_in_out")
  const fields = cppGetWhirlwindFields(pr);
  const startVel = Number(fields.InitialExtraVelocityStart ?? 200.0);
  const durSec = Number(fields.InitialExtraVelocitySeconds ?? 0.5);
  if (!(durSec > 0) || !(startVel > 0)) return 0.0;
  const t0 = typeof pr.f32_1a4 === "number" ? pr.f32_1a4 : 0.0;
  const elapsed = Math.max(0.0, curTime - t0);
  if (elapsed >= durSec) return 0.0;
  const u = Math.min(1.0, Math.max(0.0, elapsed / durSec));
  const curve = String(fields.InitialExtraVelocityCurve || "ease_in_out").toLowerCase();
  const eased = curve === "linear" ? u : (u * u * (3.0 - 2.0 * u));
  return startVel * (1.0 - eased);
}

export function cppCanWhirlwindCaptureZombie(pr, z, board) {
  // sub_fe3bec @ 0xfe3bec: validates enemy zombie can be swept by InfernoProjectile / InfernoPFProjectile
  if (!z || z.hp <= 0 || z.hypnotized || z._thymeWarp || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) {
    return false;
  }
  if (z.isBoss || z.isGarg || z.isZombossMech || z.isGeneralActor || z.isGumObstacle || z.isStatueObstacle) {
    return false;
  }
  if (z._whirlwindOwner && z._whirlwindOwner !== pr) {
    return false;
  }
  const fields = cppGetWhirlwindFields(pr);
  const unmovSpec = fields.UnmovableZombies || { ListType: "includelist", List: DEFAULT_UNMOVABLE_ZOMBIES };
  if (board && typeof board._h4_evalRestrictionSet === "function") {
    const zm = typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
    if (board._h4_evalRestrictionSet(unmovSpec, [z.id, z.typeName], zm ? zm.classChain : (z.classChain || []))) {
      return false;
    }
  } else {
    const idLow = String(z.id || "").toLowerCase();
    const tnLow = String(z.typeName || "").toLowerCase();
    if (DEFAULT_UNMOVABLE_ZOMBIES.includes(idLow) || DEFAULT_UNMOVABLE_ZOMBIES.includes(tnLow)) {
      return false;
    }
  }
  return true;
}

export function cppEmitWhirlwindImpactFx(pr, z, board, playIgniteSfx = false) {
  // sub_ca0760 @ 0xca0760: spawns ImpactPAM ("POPANIM_EFFECTS_INFERNO_PROJECTILE_HIT" "animation") with ImpactOffset
  if (!board || !z) return;
  const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnY = Number(L.LAWN_Y ?? 150);
  const cellH = Number(L.CELL_H ?? 97.6);
  const zCellY = Number(L.ZOMBIE_CELL_Y ?? 0.72);
  const boardToPx = Number(L.BOARD_TO_PX ?? (82.0 / 64.0));
  const fields = cppGetWhirlwindFields(pr);
  const offArr = Array.isArray(fields.ImpactOffset) ? fields.ImpactOffset : [{ Min: -20, Max: 20 }, { Min: 0, Max: 0 }];
  const xRange = offArr[0] || { Min: -20, Max: 20 };
  const dxPx = cppSampleImpactOffsetX(xRange.Min, xRange.Max) * boardToPx;
  const hitPam = String(fields.ImpactPAM || pr.impactPam || "POPANIM_EFFECTS_INFERNO_PROJECTILE_HIT");
  if (typeof board._getPam === "function") board._getPam("popanim", hitPam);
  if (Array.isArray(board.splats)) {
    const visRow = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
    board.splats.push({
      pam: hitPam,
      clip: "animation",
      x: Number(z.x || pr.x || 0) + dxPx,
      y: lawnY + (visRow + zCellY) * cellH - 36,
      scale: 0.95,
      elapsed: 0,
      dur: 46.0 / 30.0,
    });
  }
  if (playIgniteSfx && typeof board._playSfx === "function") {
    board._playSfx(String(fields.ImpactSoundEvent || "Play_Ignite"));
  }
}

export class InfernoProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2483488",
    virtualSlotCount: 61,
    rttiChain: ["InfernoProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["InfernoProjectileDefault"],
    referencedClipsAndEvents: ["InfernoProjectileProps", "linkedEffect", "animation3", "POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK", "animation"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "InfernoProjectile" });
  }

  // InfernoProjectile::vfunc_12 @ 0xfe2cf0
  onRemovedFromBoardForGameObject(board = null) {
    // 0xfe2cf0: releases captured zombie via slot 53 and clears hit-entity set ptr_180..ptr_188
    const sim = cppResolveProjBoard(this, board);
    this.stepWhirlwindTargets(sim);
    if (this._hitEntities instanceof Set) {
      this._hitEntities.clear();
    }
    this._backWhirlwindSplat = null;
  }

  // InfernoProjectile::vfunc_17 @ 0xfe2f2c
  updateKinematics(board = null, dt = 0) {
    // 0xfe2f2c: steps velocity (slot 40), checks lifetime expiry (slot 56 -> slots 57, 53, 60),
    // or pushes captured zombies (slot 55) and fires periodic damage pulses (slot 58)
    const sim = cppResolveProjBoard(this, board);
    if (!this._infernoSpawnInited) {
      this.onPostImpact(sim);
    }
    this.updateAngularRotation(sim, dt);

    if (this._backWhirlwindSplat) {
      this._backWhirlwindSplat.x = this.x;
      this._backWhirlwindSplat.y = this.y;
    }

    const curTime = (sim && typeof sim.time === "number") ? sim.time : Number(this.age || 0);
    if (!this.u8_1ac && this.hasWhirlwindLifetimeExpired(sim)) {
      this.playWhirlwindDissipateAnim(sim);
      this.stepWhirlwindTargets(sim);
      this.u8_1ac = 1;
      this.bindWhirlwindAnimStopCallback(sim);
      return;
    }

    if (this.u8_1ac) {
      this.vx = 0;
      this._dissipateRem = Number(this._dissipateRem ?? (29.0 / 30.0)) - Number(dt || 0);
      if (this._dissipateRem <= 0) {
        this._whirlwindDone = true;
      }
      return;
    }

    this.pushWhirlwindCapturedZombies(sim);
    if (Number.isFinite(this.f32_1a0) && curTime >= this.f32_1a0) {
      this.releaseWhirlwindCapturedZombies(sim);
    }
  }

  // InfernoProjectile::vfunc_35 @ 0xfe3d48
  onTargetImpact(board = null, target = null) {
    // 0xfe3d48: deduplicates impacted entity, melts MeltableGridItems (sub_1366428 @ 0x1366428),
    // deals initial BaseDamage (Projectile::vfunc_35 @ 0xc9f50c), and captures movable zombie via slot 54
    const sim = cppResolveProjBoard(this, board);
    if (!target || !sim || this.u8_1ac) return false;
    if (!this._infernoSpawnInited) {
      this.onPostImpact(sim);
    }
    if (!(this._hitEntities instanceof Set)) {
      this._hitEntities = new Set();
    }
    if (this._hitEntities.has(target)) {
      return false;
    }

    const fields = cppGetWhirlwindFields(this);
    const isGridTarget = Boolean(target && Array.isArray(sim.gridItems) && sim.gridItems.includes(target));
    if (isGridTarget) {
      const meltSpec = fields.MeltableGridItems || { ListType: "includelist", List: DEFAULT_MELTABLE_GRID_ITEMS };
      const canMelt = typeof sim._h4_evalRestrictionSet === "function"
        ? sim._h4_evalRestrictionSet(meltSpec, [target.id, target.typeName])
        : DEFAULT_MELTABLE_GRID_ITEMS.includes(String(target.id || "").toLowerCase());
      if (canMelt) {
        this._hitEntities.add(target);
        const giIdx = sim.gridItems.indexOf(target);
        if (giIdx !== -1) {
          const gm = typeof sim._h4_getGridMeta === "function" ? sim._h4_getGridMeta(target) : null;
          if (gm && (gm.isFreezeEncase || gm.isZombieCondTarget) && typeof sim._shatterIceBlockItem === "function") {
            sim._shatterIceBlockItem(giIdx, true);
          } else if (typeof sim._h4_destroyGridItemWithEffects === "function") {
            sim._h4_destroyGridItemWithEffects(giIdx, true);
          } else {
            sim.gridItems.splice(giIdx, 1);
          }
        }
        return true;
      }
      return false;
    }

    if (target.hp <= 0 || target.hypnotized || target.isUnderDancerPiano || target.bleedingOut || target.mowedDown) {
      return false;
    }
    this._hitEntities.add(target);
    if (this.hitSet instanceof Set) {
      this.hitSet.add(target);
    }

    const baseDmg = Math.max(1, Number(fields.BaseDamage ?? this.dmg ?? 11));
    if (typeof sim._damageZombie === "function") {
      sim._damageZombie(target, baseDmg, true, [], true, {
        damageFlags: ["shooter", "fire", "ash_death"],
      });
    }
    cppEmitWhirlwindImpactFx(this, target, sim, true);

    if (!this.u8_198 && target.hp > 0 && cppCanWhirlwindCaptureZombie(this, target, sim)) {
      this.scheduleWhirlwindDamageTick(target, sim);
    }
    return true;
  }

  // InfernoProjectile::vfunc_39 @ 0xfe2bc4
  onPostImpact(board = null) {
    // 0xfe2bc4: initializes hit set, capture state, spawn timestamp f32_1a4, and attaches back PopAnim (slot 59)
    const sim = cppResolveProjBoard(this, board);
    const curTime = (sim && typeof sim.time === "number") ? sim.time : 0.0;
    this._hitEntities = new Set();
    this.u8_198 = 0;
    if (typeof this.f32_19c !== "number") {
      this.f32_19c = Number.POSITIVE_INFINITY;
    }
    this.f32_1a0 = Number.POSITIVE_INFINITY;
    this.f32_1a4 = curTime;
    if (typeof this.f32_1a8 !== "number" || !(this.f32_1a8 > 0)) {
      const ownerProps = (sim && this.ownerPlant && typeof sim._h4_getPlantTierProps === "function")
        ? sim._h4_getPlantTierProps(this.ownerPlant)
        : {};
      this.f32_1a8 = Number(ownerProps.TornadoDuration ?? 1.05);
    }
    this._capturedZombie = null;
    this.u8_1ac = 0;
    this._whirlwindDone = false;
    this._infernoSpawnInited = true;
    this.attachWhirlwindBackEffect(sim);
  }

  // InfernoProjectile::vfunc_40 @ 0xfe4630
  updateAngularRotation(board = null, _dt = 0) {
    // 0xfe4630 -> sub_fe46c4 @ 0xfe46c4 & Projectile::vfunc_40 @ 0xc9f010:
    // adds ease_in_out InitialExtraVelocityStart (200 BU/s over 0.5s) onto base tornado velocity
    if (this.u8_1ac) {
      this.vx = 0;
      return;
    }
    const sim = cppResolveProjBoard(this, board);
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const boardToPx = Number(L.BOARD_TO_PX ?? (82.0 / 64.0));
    const curTime = (sim && typeof sim.time === "number") ? sim.time : Number(this.age || 0);
    const extraBu = cppEvalWhirlwindExtraVelocity(this, curTime);
    const baseVx = Number(this._infernoBaseVx || (100.0 * boardToPx));
    this.vx = baseVx + extraBu * boardToPx;
  }

  // InfernoProjectile::vfunc_53 @ 0xfe3488
  stepWhirlwindTargets(_board = null) {
    // 0xfe3488: releases single captured zombie from whirlwind hold
    const z = this._capturedZombie;
    if (z && z._whirlwindOwner === this) {
      z._whirlwindOwner = null;
    }
    this._capturedZombie = null;
  }

  // InfernoProjectile::vfunc_54 @ 0xfe4124
  scheduleWhirlwindDamageTick(zombie, board = null) {
    // 0xfe4124: captures single zombie, sets u8_198 = 1, arms TornadoDuration expiry f32_19c and first pulse timer f32_1a0
    if (!zombie) return;
    const sim = cppResolveProjBoard(this, board);
    const curTime = (sim && typeof sim.time === "number") ? sim.time : 0.0;
    const fields = cppGetWhirlwindFields(this);
    const pulseDt = Math.max(0.05, Number(fields.TimeBetweenDamagePulses ?? 0.2));
    this._capturedZombie = zombie;
    zombie._whirlwindOwner = this;
    zombie.eating = false;
    this.u8_198 = 1;
    this.f32_19c = curTime + Number(this.f32_1a8 || 1.05);
    this.f32_1a0 = curTime + pulseDt;
  }

  // InfernoProjectile::vfunc_55 @ 0xfe44e0
  pushWhirlwindCapturedZombies(board = null) {
    // 0xfe44e0: sweeps captured zombie X forward to tornado X along the lane
    const z = this._capturedZombie;
    if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown) return;
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(L.LAWN_X ?? 240);
    const cellW = Number(L.CELL_W ?? 82);
    const cols = Number(L.COLS ?? 9);
    const maxLawnX = lawnX + (cols - 0.15) * cellW;
    z.eating = false;
    z.x = Math.min(maxLawnX, Math.max(lawnX, Math.max(Number(z.x || 0), Number(this.x || 0))));
    void board;
  }

  // InfernoProjectile::vfunc_56 @ 0xfe3a24
  hasWhirlwindLifetimeExpired(board = null) {
    // 0xfe3a24: expires once f32_19c elapses or once a captured target dies/leaves board
    if (this.u8_1ac) return false;
    const sim = cppResolveProjBoard(this, board);
    const curTime = (sim && typeof sim.time === "number") ? sim.time : Number(this.age || 0);
    if (Number.isFinite(this.f32_19c) && curTime >= this.f32_19c) {
      return true;
    }
    if (this.u8_198) {
      const z = this._capturedZombie;
      if (!z || z.hp <= 0 || (sim && Array.isArray(sim.zombies) && !sim.zombies.includes(z))) {
        return true;
      }
    }
    return false;
  }

  // InfernoProjectile::vfunc_57 @ 0xfe2d44
  playWhirlwindDissipateAnim(board = null) {
    // 0xfe2d44: transitions foreground & back tornado PopAnims to "animation3" (29f @ 30fps, Play_Plant_Inferno_Attack_End)
    const sim = cppResolveProjBoard(this, board);
    this.clipName = "animation3";
    if (this._backWhirlwindSplat) {
      this._backWhirlwindSplat.clip = "animation3";
      this._backWhirlwindSplat.elapsed = 0;
      this._backWhirlwindSplat.dur = 29.0 / 30.0;
    }
    if (sim && typeof sim._playSfx === "function") {
      sim._playSfx("Play_Plant_Inferno_Attack_End");
    }
  }

  // InfernoProjectile::vfunc_58 @ 0xfe3038
  releaseWhirlwindCapturedZombies(board = null) {
    // 0xfe3038 -> sub_fe31cc @ 0xfe31cc & sub_ca0760 @ 0xca0760:
    // applies periodic fire damage pulse (BaseDamage * DamagePulseMultiple = 11 * 5 = 55) and schedules next tick
    const sim = cppResolveProjBoard(this, board);
    const curTime = (sim && typeof sim.time === "number") ? sim.time : Number(this.age || 0);
    const fields = cppGetWhirlwindFields(this);
    const pulseDt = Math.max(0.05, Number(fields.TimeBetweenDamagePulses ?? 0.2));
    const baseDmg = Math.max(1, Number(fields.BaseDamage ?? this.dmg ?? 11));
    const pulseMult = Math.max(1, Number(fields.DamagePulseMultiple ?? 5));
    const pulseDmg = baseDmg * pulseMult;

    const z = this._capturedZombie;
    if (z && z.hp > 0 && sim && typeof sim._damageZombie === "function") {
      sim._damageZombie(z, pulseDmg, true, [], true, {
        damageFlags: ["shooter", "fire", "ash_death"],
      });
      cppEmitWhirlwindImpactFx(this, z, sim, false);
    }
    this.f32_1a0 = curTime + pulseDt;
  }

  // InfernoProjectile::vfunc_59 @ 0xfe2c78
  attachWhirlwindBackEffect(board = null) {
    // 0xfe2c78 -> sub_fe29b0 @ 0xfe29b0: attaches POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK ("animation")
    const sim = cppResolveProjBoard(this, board);
    if (!sim) return;
    const backPam = "POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK";
    if (typeof sim._getPam === "function") sim._getPam("popanim", backPam);
    if (Array.isArray(sim.splats)) {
      const splat = {
        pam: backPam,
        clip: "animation",
        x: Number(this.x || 0),
        y: Number(this.y || 0),
        scale: Number(this.scale || 1.0),
        elapsed: 0,
        dur: Number(this.f32_1a8 || 1.05) + (29.0 / 30.0),
      };
      this._backWhirlwindSplat = splat;
      sim.splats.push(splat);
    }
  }

  // InfernoProjectile::vfunc_60 @ 0xfe2e40
  bindWhirlwindAnimStopCallback(_board = null) {
    // 0xfe2e40 -> sub_fe2dc0 @ 0xfe2dc0: arms completion countdown for "animation3" (29f / 30fps = 0.9667s)
    this._dissipateRem = 29.0 / 30.0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { InfernoProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
