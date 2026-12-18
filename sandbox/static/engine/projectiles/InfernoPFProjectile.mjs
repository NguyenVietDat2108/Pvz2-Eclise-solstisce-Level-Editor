/**
 * InfernoPFProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so InfernoPFProjectile.
 * RTTI Inheritance: InfernoPFProjectile -> InfernoProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24836c8 (61 virtual slots)
 * Bound Solstice Entities: InfernoProjectilePlantfood
 */
import {
  InfernoProjectile,
  cppCanWhirlwindCaptureZombie,
  cppEmitWhirlwindImpactFx,
} from "./InfernoProjectile.mjs";
import { installCppCores } from "../core/CppCores.mjs";

function cppResolvePfProjBoard(pr, boardArg) {
  if (boardArg) return boardArg;
  if (pr && pr.m_board) return pr.m_board;
  if (typeof window !== "undefined" && window.__solsticeProbe && window.__solsticeProbe.sim) {
    return window.__solsticeProbe.sim;
  }
  return null;
}

function cppGetPfWhirlwindFields(pr) {
  if (pr && pr.projFields && typeof pr.projFields === "object") return pr.projFields;
  if (pr && pr.projSpecRef && pr.projSpecRef.rawObjdata) return pr.projSpecRef.rawObjdata;
  return {};
}

export class InfernoPFProjectile extends InfernoProjectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24836c8",
    virtualSlotCount: 61,
    rttiChain: ["InfernoPFProjectile", "InfernoProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["InfernoProjectilePlantfood"],
    referencedClipsAndEvents: ["InfernoSubsystem", "linkedEffect", "animation4", "POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK", "animation2"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "InfernoPFProjectile" });
  }

  // InfernoPFProjectile::vfunc_12 @ 0xfe54d8
  onRemovedFromBoardForGameObject(board = null) {
    // 0xfe54d8: releases all captured cyclone zombies and delegates base cleanup to InfernoProjectile::vfunc_12 @ 0xfe2cf0
    const sim = cppResolvePfProjBoard(this, board);
    this.stepWhirlwindTargets(sim);
    InfernoProjectile.prototype.onRemovedFromBoardForGameObject.call(this, sim);
  }

  // InfernoPFProjectile::vfunc_17 @ 0xfe552c
  updateKinematics(board = null, dt = 0) {
    // 0xfe552c -> InfernoProjectile::vfunc_17 @ 0xfe2f2c, sub_86efa4 @ 0x86efa4 & sub_fe57e0 @ 0xfe57e0 ("InfernoSubsystem"):
    // pulls movable zombies within CyclonePullSquareRange (1.5 squares) across adjacent lanes up to CycloneZombieCap (6)
    const sim = cppResolvePfProjBoard(this, board);
    InfernoProjectile.prototype.updateKinematics.call(this, sim, dt);
    if (!sim || this.u8_1ac || !Array.isArray(sim.zombies)) return;

    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const cellW = Number(L.CELL_W ?? 82);
    const fields = cppGetPfWhirlwindFields(this);
    const pullSquares = Math.max(0.5, Number(fields.CyclonePullSquareRange ?? 1.5));
    const pullHalfW = pullSquares * cellW;
    const pullRows = Math.ceil(pullSquares);
    const laneChangeDur = Math.max(0.15, Number(fields.LaneChangeTime ?? 0.6));
    const cap = Math.max(1, Math.trunc(Number(this.i32_1c8 || 6)));
    if (!Array.isArray(this._capturedZombies)) this._capturedZombies = [];
    this._capturedZombies = this._capturedZombies.filter((cz) => cz && cz.hp > 0 && sim.zombies.includes(cz));
    if (this._capturedZombies.length < cap) {
      this.u8_198 = 0;
    }

    for (let zi = 0; zi < sim.zombies.length; zi++) {
      if (this._capturedZombies.length >= cap) break;
      const z = sim.zombies[zi];
      if (!z || this._capturedZombies.includes(z)) continue;
      if (!cppCanWhirlwindCaptureZombie(this, z, sim)) continue;
      const rowDiff = Math.abs(Number(z.row || 0) - Number(this.row || 0));
      if (rowDiff > pullRows) continue;
      if (Math.abs(Number(z.x || 0) - Number(this.x || 0)) > pullHalfW) continue;

      if (rowDiff > 0) {
        const curVisRow = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
        const stepRow = (Number(dt || 0) / laneChangeDur) * Math.sign(Number(this.row || 0) - curVisRow);
        const nextVisRow = Math.abs(Number(this.row || 0) - curVisRow) <= Math.abs(stepRow)
          ? Number(this.row || 0)
          : (curVisRow + stepRow);
        z.visualRow = nextVisRow;
        if (Math.abs(nextVisRow - Number(this.row || 0)) <= 0.15) {
          z.row = Number(this.row || 0);
          z.visualRow = Number(this.row || 0);
        }
      }
      this.onTargetImpact(sim, z);
    }
  }

  // InfernoPFProjectile::vfunc_39 @ 0xfe504c
  onPostImpact(board = null) {
    // 0xfe504c -> InfernoProjectile::vfunc_39 @ 0xfe2bc4: initializes multi-zombie cyclone list ptr_1b0..ptr_1b8 and cap i32_1c8
    const sim = cppResolvePfProjBoard(this, board);
    this._capturedZombies = [];
    if (typeof this.i32_1c8 !== "number" || !(this.i32_1c8 > 0)) {
      const ownerProps = (sim && this.ownerPlant && typeof sim._h4_getPlantTierProps === "function")
        ? sim._h4_getPlantTierProps(this.ownerPlant)
        : {};
      this.i32_1c8 = Math.max(1, Math.trunc(Number(ownerProps.CycloneZombieCap ?? 6)));
    }
    InfernoProjectile.prototype.onPostImpact.call(this, sim);
  }

  // InfernoPFProjectile::vfunc_53 @ 0xfe5e2c
  stepWhirlwindTargets(_board = null) {
    // 0xfe5e2c: releases all captured zombies in multi-target vector ptr_1b0..ptr_1b8
    if (Array.isArray(this._capturedZombies)) {
      for (let i = 0; i < this._capturedZombies.length; i++) {
        const z = this._capturedZombies[i];
        if (z && z._whirlwindOwner === this) {
          z._whirlwindOwner = null;
        }
      }
      this._capturedZombies.length = 0;
    }
  }

  // InfernoPFProjectile::vfunc_54 @ 0xfe59f8
  scheduleWhirlwindDamageTick(zombie, board = null) {
    // 0xfe59f8: appends zombie into cyclone capture list up to CycloneZombieCap (6) and schedules periodic fire pulse
    if (!zombie) return;
    const sim = cppResolvePfProjBoard(this, board);
    const curTime = (sim && typeof sim.time === "number") ? sim.time : 0.0;
    const fields = cppGetPfWhirlwindFields(this);
    const pulseDt = Math.max(0.05, Number(fields.TimeBetweenDamagePulses ?? 0.2));
    const cap = Math.max(1, Math.trunc(Number(this.i32_1c8 || 6)));
    if (!Array.isArray(this._capturedZombies)) this._capturedZombies = [];
    if (!this._capturedZombies.includes(zombie) && this._capturedZombies.length < cap) {
      this._capturedZombies.push(zombie);
      zombie._whirlwindOwner = this;
      zombie.eating = false;
      zombie.row = Number(this.row || 0);
      zombie.visualRow = Number(this.row || 0);
    }
    if (this._capturedZombies.length >= cap) {
      this.u8_198 = 1;
    }
    if (!Number.isFinite(this.f32_1a0)) {
      this.f32_1a0 = curTime + pulseDt;
    }
  }

  // InfernoPFProjectile::vfunc_55 @ 0xfe5c8c
  pushWhirlwindCapturedZombies(_board = null) {
    // 0xfe5c8c: sweeps every captured zombie in ptr_1b0..ptr_1b8 along the PF cyclone trajectory
    if (!Array.isArray(this._capturedZombies) || !this._capturedZombies.length) return;
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = Number(L.LAWN_X ?? 240);
    const cellW = Number(L.CELL_W ?? 82);
    const cols = Number(L.COLS ?? 9);
    const maxLawnX = lawnX + (cols - 0.15) * cellW;
    for (let i = 0; i < this._capturedZombies.length; i++) {
      const z = this._capturedZombies[i];
      if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown) continue;
      z.eating = false;
      z.row = Number(this.row || 0);
      z.visualRow = Number(this.row || 0);
      z.x = Math.min(maxLawnX, Math.max(lawnX, Math.max(Number(z.x || 0), Number(this.x || 0))));
    }
  }

  // InfernoPFProjectile::vfunc_56 @ 0xfe61cc
  hasWhirlwindLifetimeExpired(board = null) {
    // 0xfe61cc: PF cyclone expires strictly when PFTornadoDuration (f32_19c, 3.05s from spawn) elapses
    if (this.u8_1ac) return false;
    const sim = cppResolvePfProjBoard(this, board);
    const curTime = (sim && typeof sim.time === "number") ? sim.time : Number(this.age || 0);
    return Number.isFinite(this.f32_19c) && curTime >= this.f32_19c;
  }

  // InfernoPFProjectile::vfunc_57 @ 0xfe52f4
  playWhirlwindDissipateAnim(board = null) {
    // 0xfe52f4: transitions PF cyclone foreground & back PopAnims to "animation4" (29f @ 30fps, Play_Plant_Inferno_Plantfood_End)
    const sim = cppResolvePfProjBoard(this, board);
    this.clipName = "animation4";
    if (this._backWhirlwindSplat) {
      this._backWhirlwindSplat.clip = "animation4";
      this._backWhirlwindSplat.elapsed = 0;
      this._backWhirlwindSplat.dur = 29.0 / 30.0;
    }
    if (sim && typeof sim._playSfx === "function") {
      sim._playSfx("Play_Plant_Inferno_Plantfood_End");
    }
  }

  // InfernoPFProjectile::vfunc_58 @ 0xfe6250
  releaseWhirlwindCapturedZombies(board = null) {
    // 0xfe6250 -> sub_fe31cc @ 0xfe31cc & sub_ca0760 @ 0xca0760:
    // deals BaseDamage * DamagePulseMultiple (17 * 5 = 85) fire/ash pulse to all captured zombies every 0.2s
    const sim = cppResolvePfProjBoard(this, board);
    const curTime = (sim && typeof sim.time === "number") ? sim.time : Number(this.age || 0);
    const fields = cppGetPfWhirlwindFields(this);
    const pulseDt = Math.max(0.05, Number(fields.TimeBetweenDamagePulses ?? 0.2));
    const baseDmg = Math.max(1, Number(fields.BaseDamage ?? this.dmg ?? 17));
    const pulseMult = Math.max(1, Number(fields.DamagePulseMultiple ?? 5));
    const pulseDmg = baseDmg * pulseMult;

    if (Array.isArray(this._capturedZombies) && sim && typeof sim._damageZombie === "function") {
      for (let i = this._capturedZombies.length - 1; i >= 0; i--) {
        const z = this._capturedZombies[i];
        if (!z || z.hp <= 0 || !sim.zombies.includes(z)) {
          this._capturedZombies.splice(i, 1);
          continue;
        }
        sim._damageZombie(z, pulseDmg, true, [], true, {
          damageFlags: ["shooter", "fire", "ash_death"],
        });
        cppEmitWhirlwindImpactFx(this, z, sim, false);
        if (z.hp <= 0) {
          if (z._whirlwindOwner === this) z._whirlwindOwner = null;
          this._capturedZombies.splice(i, 1);
        }
      }
    }
    this.f32_1a0 = curTime + pulseDt;
  }

  // InfernoPFProjectile::vfunc_59 @ 0xfe5278
  attachWhirlwindBackEffect(board = null) {
    // 0xfe5278 -> sub_fe29b0 @ 0xfe29b0: attaches POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK ("animation2")
    const sim = cppResolvePfProjBoard(this, board);
    if (!sim) return;
    const backPam = "POPANIM_EFFECTS_INFERNO_PROJECTILE_BACK";
    if (typeof sim._getPam === "function") sim._getPam("popanim", backPam);
    if (Array.isArray(sim.splats)) {
      const splat = {
        pam: backPam,
        clip: "animation2",
        x: Number(this.x || 0),
        y: Number(this.y || 0),
        scale: Number(this.scale || 1.1),
        elapsed: 0,
        dur: Number(this.f32_1a8 || 3.05) + (29.0 / 30.0),
      };
      this._backWhirlwindSplat = splat;
      sim.splats.push(splat);
    }
  }

  // InfernoPFProjectile::vfunc_60 @ 0xfe53f0
  bindWhirlwindAnimStopCallback(_board = null) {
    // 0xfe53f0: arms completion countdown for PF dissipate clip "animation4" (29f / 30fps = 0.9667s)
    this._dissipateRem = 29.0 / 30.0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { InfernoPFProjectile } }]);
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
