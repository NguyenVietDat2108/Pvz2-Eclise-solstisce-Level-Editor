/**
 * ZombieEightiesGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesGargantuar.
 * RTTI Inheritance: ZombieEightiesGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d0da0 (212 virtual slots)
 * Bound Solstice Entities: eighties_gargantuar, eighties_gargantuar_8bit, eighties_gargantuar_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";

export class ZombieEightiesGargantuar extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d0da0",
    virtualSlotCount: 212,
    rttiChain: ["ZombieEightiesGargantuar", "ZombieGargantuar", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_gargantuar", "eighties_gargantuar_8bit", "eighties_gargantuar_template"],
    referencedClipsAndEvents: [
      "smash_left",
      "smash_righ",
      "ShockWaveDefault",
      "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE",
      "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT",
    ],
  });

  constructor(...args) {
    super(...args);
    this.u8_450 = 0; // +0x450: m_isJamming
    this.f32_454 = 0; // +0x454: m_arbitrarySmashTime
  }

  // sub_b30ac8 @ 0xb30ac8: resolve ZombieEightiesGargantuarProps from entity property sheet (+1088)
  resolveResolveZombieEightiesGargantuarPropsEntity(board, zPropsOverride = null) {
    if (zPropsOverride) return zPropsOverride;
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  // sub_b3089c @ 0xb3089c: schedule m_arbitrarySmashTime (+0x454) = curTime + ArbitrarySmashDelay + MT19937[0, Delay * Variance]
  resolveScheduleArbitrarySmashTimeCurTime(board, zPropsOverride = null) {
    const b = board || this.m_board;
    const props = this.resolveResolveZombieEightiesGargantuarPropsEntity(b, zPropsOverride);
    const delay = Number(props.ArbitrarySmashDelay ?? 6.0);
    const variance = Number(props.ArbitrarySmashDelayVariance ?? 0.0);
    const span = delay * variance;
    const lo = Math.min(span, 0.0);
    const hi = Math.max(span, 0.0);
    // MT19937 sub_14ceebc uniform roll over [min(delay*variance, 0), max(delay*variance, 0)]
    const jitter = lo + (hi - lo) * Math.random();
    const nowT = Number((b && b.time) || 0);
    this.f32_454 = nowT + delay + jitter;
    this._eightiesGargWaveCd = Math.max(0.1, delay + jitter);
    return this.f32_454;
  }

  // sub_c3e204 @ 0xc3e204: return true when zombie is in dying/dead state (states 3..14 mask 2111 or bleedout hp <= 0)
  isZombieDyingOrDead() {
    return Boolean(this.hp <= 0 || this.mowedDown || this.ashDeath || this.electrocuteDeath);
  }

  // sub_c419d4 @ 0xc419d4: return true when zombie is immobilized/frozen/stunned by active condition tracker (+0x280 + 1)
  isimmobilized() {
    return Boolean((this.stunTimer || 0) > 0 || (this.freezeTimer || 0) > 0 || (this.gumTimer || 0) > 0);
  }

  // sub_c3d428 @ 0xc3d428: transition to Gargantuar smash state 16 ("smash_left")
  transitionZombieState(board, stateId = 16) {
    const b = board || this.m_board;
    if (!b || stateId !== 16) return false;
    const { LAWN_X, CELL_W } = getApkShared();
    if (this.x > LAWN_X + 8.85 * CELL_W || this.x < LAWN_X + 0.5 * CELL_W) return false;
    const gPam = typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const gRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const fullSmashSec = (gRig && gPam && gRig.getClipDuration) ? gRig.getClipDuration(gPam, "smash_left", 53.0 / 30.0) : (53.0 / 30.0);
    const hitEvtSec = (gRig && gPam && gRig.getClipEventTime)
      ? gRig.getClipEventTime(gPam, "smash_left", ["smash_left", "smash_right", "use_action"], 30.0 / 30.0)
      : 1.0;
    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE");
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT");
    }
    this.eating = false;
    this._gsActive = false;
    this.smashClip = "smash_left";
    this.smashClipOffset = 0;
    this.smashTimer = Math.max(fullSmashSec, hitEvtSec + 0.35);
    this.smashElapsed = 0;
    this.smashDealt = true;
    this._pendingWindupAction = {
      kind: "eighties_garg_sonic",
      fireSec: hitEvtSec > 0.1 ? hitEvtSec : 1.0,
      fired: false,
      nextClip: "",
    };
    return true;
  }

  // sub_b30f18 @ 0xb30f18: spawn "ShockWaveDefault" projectile (sub_ac3670, sub_aae5b4) at ShockWaveSpawnOffset (+0x2e0, +0x2e4)
  resolveSpawnShockWaveDefaultProjectile(board, zPropsOverride = null) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.projectiles)) return null;
    const { LAWN_Y, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const props = this.resolveResolveZombieEightiesGargantuarPropsEntity(b, zPropsOverride);
    const spOff = props.ShockWaveSpawnOffset || { x: -50, y: -20 };
    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE");
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT");
    }
    const sy = LAWN_Y + ((this.row || 0) + PLANT_CELL_Y) * CELL_H + Number(spOff.y ?? -20) * (CELL_H / 76.0);
    const sx = this.x + Number(spOff.x ?? -50) * BOARD_TO_PX;
    const proj = {
      x: sx,
      startX: sx,
      y: sy,
      startY: sy,
      zHeight: 0,
      dzDt: 0,
      row: this.row || 0,
      vx: -250.0 * BOARD_TO_PX,
      vy: 0,
      dmg: 600,
      splash: 0,
      bounces: 0,
      pierce: false,
      lob: false,
      enemyShot: true,
      eightiesSonicWave: true,
      authoredLeft: true,
      pamAnchor: [100.5, 97.0],
      pamAnchorInPamUnits: false,
      ownerZombie: this,
      noPeaFallback: true,
      conds: [],
      pamId: "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE",
      clipName: "animation",
      renderImg: "",
      defAlias: "ShockWaveDefault",
    };
    b.projectiles.push(proj);
    return proj;
  }

  // sub_c3d7a0 @ 0xc3d7a0: base Zombie::vfunc_29 UpdateEntity delegation
  invokeBaseUpdateEntity(board, dt = 0, spdFactor = 1.0, props = null) {
    if (typeof super.vfunc_29_UpdateSpecial === "function") {
      return super.vfunc_29_UpdateSpecial(board, dt, spdFactor, props);
    }
    if (typeof super.updateEntity === "function") {
      return super.updateEntity(board, dt, spdFactor, props);
    }
    return false;
  }

  // ZombieGargantuar_vfunc_170_0xb30cc0: base Gargantuar melee smash / imp cannon_fire PopAnim event handler
  invokeBaseOnPopAnimEvent(board, eventName) {
    const b = board || this.m_board;
    const evt = String(eventName || "");
    if (evt === "cannon_fire" && typeof this.tryGargImpThrow === "function" && b) {
      return this.tryGargImpThrow(b);
    }
    if ((evt === "smash_left" || evt.startsWith("smash_righ")) && b && this.smashTarget && typeof b._squishPlant === "function") {
      const props = this.resolveResolveZombieEightiesGargantuarPropsEntity(b);
      b._squishPlant(this.smashTarget, this, Number(this.smashDamage || props.SmashDamage || 1500));
      return true;
    }
    return false;
  }

  // vfunc_29 @ 0xb31228 — UpdateEntity (merges Zombie_vfunc_29_0xc3d7a0 + 60FPS vfunc_29_UpdateSpecial jam sonic-wave smash)
  // Checks !sub_c3e204 && !sub_c419d4; while jamming (u8_450 / jamActive), fires arbitrary smash state 16 via sub_c3d428.
  updateEntity(board, dt = 0, spdFactor = 1.0, zProps = null) {
    const b = board || this.m_board;
    if (!b) return false;
    const { LAWN_X, CELL_W } = getApkShared();
    const props = this.resolveResolveZombieEightiesGargantuarPropsEntity(b, zProps);
    if (spdFactor <= 0 || this.hypnotized) return false;
    this.u8_450 = this.jamActive ? 1 : 0;
    const chainSet = new Set(this.classChain || ["ZombieEightiesGargantuar"]);
    if (
      chainSet.has("ZombieEightiesGargantuar") &&
      this.u8_450 !== 0 &&
      !this.isZombieDyingOrDead() &&
      !this.isimmobilized() &&
      this.x <= LAWN_X + 8.6 * CELL_W
    ) {
      const arbDelay = Math.max(3.5, Number(props.ArbitrarySmashDelay ?? 6.0));
      this._eightiesGargWaveCd = (typeof this._eightiesGargWaveCd === "number" ? this._eightiesGargWaveCd : arbDelay * 0.6) - dt * spdFactor;
      if (this._eightiesGargWaveCd <= 0 && (this.smashTimer || 0) <= 0 && !this.eating) {
        const variance = Math.max(0, Number(props.ArbitrarySmashDelayVariance ?? 0.0));
        // MT19937 sub_14ceebc uniform roll over [0, ArbitrarySmashDelay * ArbitrarySmashDelayVariance]
        this._eightiesGargWaveCd = arbDelay * (1.0 + Math.random() * variance);
        this.f32_454 = Number(b.time || 0) + this._eightiesGargWaveCd;
        if (this.transitionZombieState(b, 16)) {
          return true;
        }
      }
    }
    return this.invokeBaseUpdateEntity(b, dt, spdFactor, props);
  }

  // vfunc_64 @ 0xb30890 — OnJamStart / ActivateJamMode
  // Sets m_isJamming (u8_450 = 1) and schedules initial arbitrary smash timer via sub_b3089c.
  isJamActive(board) {
    this.u8_450 = 1;
    this.jamActive = true;
    return this.resolveScheduleArbitrarySmashTimeCurTime(board) > 0;
  }

  // vfunc_65 @ 0xb30a0c — OnJamStop / DeactivateJamMode
  // Clears m_isJamming (u8_450 = 0).
  getJamSpeedMultiplier() {
    this.u8_450 = 0;
    this.jamActive = false;
    return 1.0;
  }

  // vfunc_66 @ 0xb30a14 — GetJamStyle
  // Reads JamStyle (+0x2c0, e.g. "jam_metal") from ZombieEightiesGargantuarProps via sub_b30ac8.
  onJamChanged(board) {
    const props = this.resolveResolveZombieEightiesGargantuarPropsEntity(board);
    return String(props.JamStyle || "jam_metal");
  }

  // vfunc_170 @ 0xb30c24 — OnPopAnimEvent ("smash_left" / "smash_righ")
  // Invokes ZombieGargantuar_vfunc_170_0xb30cc0; when m_isJamming (u8_450 != 0) and event matches "smash_left" or "smash_righ",
  // spawns ShockWaveDefault sonic wave via sub_b30f18 and reschedules m_arbitrarySmashTime via sub_b3089c.
  onPopAnimEvent(board, eventName) {
    const baseRes = this.invokeBaseOnPopAnimEvent(board, eventName);
    const evt = String(eventName || "");
    if ((this.u8_450 !== 0 || this.jamActive) && (evt === "smash_left" || evt.slice(0, 10) === "smash_righ")) {
      this.resolveSpawnShockWaveDefaultProjectile(board);
      return this.resolveScheduleArbitrarySmashTimeCurTime(board);
    }
    return baseRes;
  }
}

RtClassRegistry.registerOopClass("ZombieEightiesGargantuar", ZombieEightiesGargantuar, "ZombieGargantuar", ZombieEightiesGargantuar.binaryMetadata);
export default ZombieEightiesGargantuar;
