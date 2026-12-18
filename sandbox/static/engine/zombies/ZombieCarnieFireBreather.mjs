/**
 * ZombieCarnieFireBreather.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieFireBreather.
 * RTTI Inheritance: ZombieCarnieFireBreather -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2418f38 (207 virtual slots)
 * Bound Solstice Entities: carnie_firebreather
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieCarnieFireBreatherProps {
  constructor() {
    this.FlameRange = 2.0;
    this.FlameDamagePerSecond = 150.0;
    this.FlameCooldownTime = 0.0;
    this.DeathExplosionDamage = 1000.0;
    this.DeathExplosionRadius = 2.0;
    this.FlamePAMOffset = { x: 0.0, y: 0.0 };
  }
}

export class ZombieCarnieFireBreather extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2418f38",
    virtualSlotCount: 207,
    rttiChain: [
      "ZombieCarnieFireBreather",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["carnie_firebreather"],
    referencedClipsAndEvents: [
      "_zombie_flame",
      "fire_breath_start",
      "fire_breath_stop",
      "onFlameCooledDown",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_timeToNextFireAction = 0.0;
    this.m_torchLit = true;
    this.m_isBreathingFire = false;
    this.m_flameTargets = [];
  }

  // sub_bf9e04 @ 0xbf9e04
  getZombieCarnieFireBreatherProps() {
    const sheet = this.m_propertySheet || this.zProps || null;
    return {
      FlameRange: Number(sheet?.FlameRange ?? 2.0),
      FlameDamagePerSecond: Number(sheet?.FlameDamagePerSecond ?? 150.0),
      FlameCooldownTime: Number(sheet?.FlameCooldownTime ?? 0.0),
      DeathExplosionDamage: Number(sheet?.DeathExplosionDamage ?? 1000.0),
      DeathExplosionRadius: Number(sheet?.DeathExplosionRadius ?? 2.0),
      FlamePAMOffset: sheet?.FlamePAMOffset || { x: 0.0, y: 0.0 },
    };
  }

  // sub_9db8d0 @ 0x9db8d0
  updateCarnieFireBreatherInternal(rig = null, layerName = "_zombie_flame", visible = 1) {
    if (rig && typeof rig === "object") {
      rig.m_layerVisibility = rig.m_layerVisibility || {};
      rig.m_layerVisibility[layerName] = Boolean(visible);
    }
    return visible;
  }

  // sub_c4d4cc @ 0xc4d4cc
  updateWitchHazelInternal() {
    const col = Number(this.col ?? this.m_col ?? 0);
    return col >= 0 && col < 9 ? 1 : 0;
  }

  // sub_c3e204 @ 0xc3e204
  isZombieDyingOrDead() {
    return Boolean(this.bleedingOut || this.mowedDown || (typeof this.hp === "number" && this.hp <= 0));
  }

  // sub_bfa41c @ 0xbfa41c
  findCarnieFireBreatherTargetPlant(board = null) {
    const b = board || this.m_board || null;
    if (!b || !Array.isArray(b.plants)) {
      return this.m_flameTargets.length > 0 ? 1 : 0;
    }
    const props = this.getZombieCarnieFireBreatherProps();
    const rangeBu = props.FlameRange * 64.0;
    const dir = (this.hypnotized || this.walkingRight) ? 1 : -1;
    const zx = Number(this.x ?? this.m_x ?? 0);
    const zRow = Number(this.row ?? this.m_row ?? 0);
    this.m_flameTargets = b.plants.filter((p) => {
      if (!p || p.hp <= 0 || p.isPad || Number(p.row ?? p.m_row ?? -1) !== zRow) return false;
      const px = Number(p.worldX ?? p.m_x ?? 0);
      const dist = (px - zx) * dir;
      return dist >= -12 && dist <= rangeBu;
    });
    return this.m_flameTargets.length > 0 ? 1 : 0;
  }

  // sub_c3d428 @ 0xc3d428
  transitionZombieState(zombie = null, stateId = 16, force = 0) {
    if (zombie) {
      zombie.m_state = stateId;
    }
    return stateId;
  }

  // sub_bfaf8c @ 0xbfaf8c
  findCarnieFireBreatherTargetZombie() {
    const props = this.getZombieCarnieFireBreatherProps();
    const b = this.m_board || null;
    if (!b || !Array.isArray(b.zombies)) return 0;
    const radiusBu = Math.sqrt(Math.max(0, props.DeathExplosionRadius)) * 64.0;
    const zx = Number(this.x ?? this.m_x ?? 0);
    const zRow = Number(this.row ?? this.m_row ?? 0);
    const rowSpan = Math.max(0, Math.trunc(props.DeathExplosionRadius) >> 1);
    let hitCount = 0;
    for (const other of b.zombies) {
      if (!other || other === this || other.hp <= 0) continue;
      if (Math.abs(Number(other.row ?? 0) - zRow) <= rowSpan && Math.abs(Number(other.x ?? 0) - zx) <= radiusBu) {
        other.hp = Math.max(0, other.hp - props.DeathExplosionDamage);
        hitCount++;
      }
    }
    return hitCount;
  }

  // sub_c51980 @ 0xc51980
  invokeBaseOnEnterDieCleanup(deathType = 0) {
    if (typeof super.onEnterDieCleanup === "function") {
      return super.onEnterDieCleanup(deathType);
    }
    return 0;
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(ref = null) {
    return ref;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(ref = null, callbackName = "onFlameCooledDown") {
    return { target: ref, callbackName };
  }

  // sub_bfa894 @ 0xbfa894
  playObjectClip(rig = null, callback = null) {
    if (rig && typeof rig === "object") {
      rig.m_currentClip = "fire";
      rig.m_state = 6;
      rig.m_onStopped = callback;
    }
    return 1;
  }

  // sub_bfaad4 @ 0xbfaad4
  updateCarnieFireBreatherInternalSecondary(dt = 0.016) {
    const props = this.getZombieCarnieFireBreatherProps();
    const stepDmg = props.FlameDamagePerSecond * Number(dt || 0.016);
    let hit = 0;
    for (const tgt of this.m_flameTargets) {
      if (tgt && typeof tgt.hp === "number" && tgt.hp > 0) {
        tgt.hp = Math.max(0, tgt.hp - stepDmg);
        hit++;
      }
    }
    return hit;
  }

  // vfunc_71 @ 0xbfa0b4
  onConditionApplied(condId = 0) {
    const id = Number(condId);
    if (this.m_torchLit && (id === 0 || id === 1 || id === 27 || id === 58)) {
      this.m_torchLit = false;
      this.torchOut = true;
      const rig = this.m_animRig || {};
      return this.updateCarnieFireBreatherInternal(rig, "_zombie_flame", 0);
    }
    return 0;
  }

  // vfunc_124 @ 0xbfa344
  updateWalking(board = null, dt = 0, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (board && (walkCtx !== null || typeof super.updateWalking === "function")) {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    if (!this.updateWitchHazelInternal() || this.isZombieDyingOrDead()) {
      return 0;
    }
    if (this.m_torchLit && this.m_timeToNextFireAction <= 0 && this.findCarnieFireBreatherTargetPlant(board)) {
      return this.transitionZombieState(this, 16, 0);
    }
    this.m_timeToNextFireAction -= Number(dt || 0);
    if (this.vfunc_108?.()) {
      return this.transitionZombieState(this, 2, 0);
    }
    return 0;
  }

  // vfunc_132 @ 0xbfaf54
  onEnterDieCleanup(deathType = 0) {
    if (this.m_torchLit && !this.torchOut) {
      this.findCarnieFireBreatherTargetZombie();
    }
    return this.invokeBaseOnEnterDieCleanup(deathType);
  }

  // vfunc_169 @ 0xbf9d40
  setupFromProps() {
    const props = this.getZombieCarnieFireBreatherProps();
    this.m_torchLit = true;
    this.m_timeToNextFireAction = props.FlameCooldownTime;
    const rig = this.m_animRig || {};
    return this.updateCarnieFireBreatherInternal(rig, "_zombie_flame", 1);
  }

  // vfunc_170 @ 0xbfae5c
  onPopAnimEvent(rig = null, eventName = "") {
    const name = String(eventName || "");
    if (name === "fire_breath_start") {
      this.m_isBreathingFire = true;
    }
    if (name === "fire_breath_stop") {
      this.m_isBreathingFire = false;
    }
    return 0;
  }

  // vfunc_204 @ 0xbfa744
  enterStateFireBreatherFiring() {
    const rig = this.m_animRig || {};
    const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onFlameCooledDown");
    return this.playObjectClip(rig, cb);
  }

  // vfunc_205 @ 0xbfaa90
  updateStateFireBreatherFiring(dt = 0.016) {
    if (!this.isZombieDyingOrDead() && this.m_isBreathingFire) {
      this.findCarnieFireBreatherTargetPlant();
      return this.updateCarnieFireBreatherInternalSecondary(dt);
    }
    return 0;
  }

  // vfunc_206 @ 0xbfae00
  exitStateFireBreatherFiring() {
    this.m_flameTargets = [];
    const props = this.getZombieCarnieFireBreatherProps();
    this.m_timeToNextFireAction = props.FlameCooldownTime;
    return props;
  }

  vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps) {
    const { LAWN_X, CELL_W } = getApkShared();
    const z = this;
    if (spdFactor <= 0 || z.hypnotized) return false;
    const chainSet = new Set(z.classChain || ["ZombieCarnieFireBreather"]);
    if (chainSet.has("ZombieCarnieFireBreather")) {
      if (z._flameCooldownRem > 0) z._flameCooldownRem = Math.max(0, z._flameCooldownRem - dt * spdFactor);
      const flameRangePx = Math.max(0.75, Number(zProps.FlameRange ?? 2.25)) * CELL_W;
      const flameDps = Math.max(100, Number(zProps.FlameDamagePerSecond ?? 1500));
      const dirFb = (z.hypnotized || z.walkingRight) ? 1 : -1;
      if (!z.torchOut && (z.chillTimer || 0) <= 0 && (z.freezeTimer || 0) <= 0) {
        if ((z.smashTimer || 0) > dt * spdFactor && z.smashClip === "fire") {
          const elFb = Number(z.smashElapsed || 0);
          const tStart = typeof z._fireBreathStartSec === "number" ? z._fireBreathStartSec : 0.5;
          const tStop = typeof z._fireBreathStopSec === "number" ? z._fireBreathStopSec : (56.0 / 30.0);
          const activeBreath = elFb >= tStart && elFb <= tStop;
          z._breathingFire = activeBreath;
          if (activeBreath) {
            for (let pi = board.plants.length - 1; pi >= 0; pi--) {
              const p = board.plants[pi];
              if (!p || p.row !== z.row || p.isPad || !board._isPlantTargetable(p)) continue;
              const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
              const distAhead = (px - z.x) * dirFb;
              if (distAhead >= -12 && distAhead <= flameRangePx) {
                board._damagePlantFromEat(z, p, flameDps * dt * spdFactor);
              }
            }
          }
        } else if (!z.eating && (z.smashTimer || 0) <= dt * spdFactor && (z._flameCooldownRem || 0) <= 0) {
          z._breathingFire = false;
          const hasInCone = board.plants.some((p) => {
            if (!p || p.row !== z.row || p.isPad || !board._isPlantTargetable(p)) return false;
            const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
            const distAhead = (px - z.x) * dirFb;
            return distAhead >= -12 && distAhead <= flameRangePx;
          });
          if (hasInCone) {
            const fbPam = board._getPam("zombie", z.assetId || z.id);
            const fbRig = window.SolsticeAnimRig;
            const fireDur = (fbRig && fbPam && fbRig.getClipDuration) ? fbRig.getClipDuration(fbPam, "fire", 130.0 / 30.0) : (130.0 / 30.0);
            const fireStart = (fbRig && fbPam && fbRig.getClipEventTime) ? fbRig.getClipEventTime(fbPam, "fire", ["fire_breath_start"], 15.0 / 30.0) : (15.0 / 30.0);
            const fireStop = (fbRig && fbPam && fbRig.getClipEventTime) ? fbRig.getClipEventTime(fbPam, "fire", ["fire_breath_stop"], 56.0 / 30.0) : (56.0 / 30.0);
            z.eating = false;
            z._gsActive = false;
            z.smashClip = "fire";
            z.smashClipOffset = 0;
            z.smashTimer = fireDur;
            z.smashElapsed = 0;
            z._fireBreathStartSec = fireStart > 0.02 ? fireStart : 0.5;
            z._fireBreathStopSec = fireStop > z._fireBreathStartSec ? fireStop : (56.0 / 30.0);
            z._flameCooldownRem = Math.max(0, Number(zProps.FlameCooldownTime ?? 0));
            return true;
          }
        }
      } else {
        z._breathingFire = false;
      }
    }
    return super.vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps);
  }
}

RtClassRegistry.registerOopClass(
  "ZombieCarnieFireBreather",
  ZombieCarnieFireBreather,
  "Zombie",
  ZombieCarnieFireBreather.binaryMetadata
);
export default ZombieCarnieFireBreather;
