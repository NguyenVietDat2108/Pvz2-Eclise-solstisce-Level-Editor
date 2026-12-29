/**
 * ZombieEightiesGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesGargantuar.
 * RTTI Inheritance: ZombieEightiesGargantuar -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d0da0 (212 virtual slots)
 * Bound Solstice Entities: eighties_gargantuar, eighties_gargantuar_8bit, eighties_gargantuar_template
 */
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import { smashPlantStack } from "../boardEntities/PlantGroup.mjs";
import { ensureUpdateCaches } from "../core/UpdateCaches.mjs";
import { sampleRangeVal } from "../core/RtidHelpers.mjs";

// ZombieGargantuar state registered by sub_b53900 (0xb53900):
//   16 -> ZS_Gargantuar_Smashing
const ZS_GARGANTUAR_SMASHING = 16;

export class ZombieEightiesGargantuar extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d0da0",
    virtualSlotCount: 212,
    rttiChain: ["ZombieEightiesGargantuar", "ZombieGargantuar", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_gargantuar", "eighties_gargantuar_8bit", "eighties_gargantuar_template"],
    referencedClipsAndEvents: ["eat", "smash_left", "smash_righ"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieEightiesGargantuar" });
    this.m_isJamming = false; // +0x450 (0xb30664, 0xb30890, 0xb30a0c)
    this.m_arbitrarySmashTime = 0; // +0x454 (0xb30664, 0xb3089c, 0xb31228)
  }

  // ZombieEightiesGargantuar::vfunc_29 (0xb31228) as Zombie.cppStep dispatches it, with the time step only. It runs Zombie::vfunc_29 (0xc3d7a0), then
  // the class part below.
  vfunc_29(dt) {
    super.updateEntity(dt);
    return this.updateObject(dt);
  }

  // ZombieEightiesGargantuar::vfunc_29 @ 0xb31228
  updateObject(_dt = 0) {
    // 0xb31228: Zombie::vfunc_29 (0xc3d7a0), then if !sub_c3e204(this) (0xc3e204: not dead/dying),
    // !sub_c419d4(this) (0xc419d4: on active lawn & eligible to enter smash), m_isJamming != 0 (+0x450),
    // and TimeMgr::m_curTime >= m_arbitrarySmashTime (+0x454), calls sub_c3d428(this, 16, 0) (0xc3d428)
    const b = this.m_board;
    this.cppSyncGargJam(b);
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless || this.isDying) {
      return false;
    }
    if (this._cppArbitrarySmashActive || this.cppState() !== ZOMBIE_STATE.WALK) {
      return false;
    }
    if ((this.smashTimer || 0) > 0 || this.eating || (this.freezeTimer || 0) > 0 || (this.stunTimer || 0) > 0 || (this.butterTimer || 0) > 0) {
      return false;
    }
    if (b) {
      const lawnX = Number(b.LAWN_X || 200);
      const cellW = Math.max(1, Number(b.CELL_W || 64));
      // sub_c419d4 (0xc419d4): do not start smash while still entering off the right lawn edge or past left edge
      if ((this.x || 0) > lawnX + 8.85 * cellW || (this.x || 0) < lawnX + 0.5 * cellW) {
        return false;
      }
    }
    if (this.m_isJamming && this.cppTime() >= (this.m_arbitrarySmashTime || 0)) {
      return this.cppStartArbitrarySmashState();
    }
    return false;
  }

  // ZombieEightiesGargantuar::vfunc_64 @ 0xb30890
  isJamActive() {
    // 0xb30890: this->u8_450 = 1; return sub_b3089c(this);
    this.m_isJamming = true;
    return this.cppScheduleArbitrarySmash();
  }

  // ZombieEightiesGargantuar::vfunc_65 @ 0xb30a0c
  getJamSpeedMultiplier() {
    // 0xb30a0c: this->u8_450 = 0; return;
    this.m_isJamming = false;
  }

  // ZombieEightiesGargantuar::vfunc_66 @ 0xb30a14
  onJamChanged() {
    // 0xb30a14: resolves ZombieEightiesGargantuarProps via sub_b30ac8 (0xb30ac8) and returns JamStyle (+0x2c0)
    const props = this.cppResolveEightiesGargProps();
    return String((props && props.JamStyle) ?? this.jamStyle ?? "");
  }

  // ZombieEightiesGargantuar::vfunc_170 @ 0xb30c24
  onPopAnimEvent(cmd = "", _arg = "", _frame = 0) {
    // 0xb30c24: first invokes ZombieGargantuar::vfunc_170 (0xb30cc0), which in libSnowie.so is replaced by
    // libSnowie sub_89b00 @ 0x89b00 (guards via sub_c3e204 @ 0xc3e204 when inactive/retired),
    // then when m_isJamming (+0x450) != 0 and 10-char event matches "smash_left" or "smash_righ",
    // calls sub_b30f18 (0xb30f18) and sub_b3089c (0xb3089c).
    if (
      (typeof this.cppIsDeadOrDying === "function" && this.cppIsDeadOrDying()) ||
      (typeof this.isZombieInBleedOutState === "function" && this.isZombieInBleedOutState()) ||
      !(Number(this.hp) > 0) ||
      this.bleedingOut ||
      this.dyingHeadless ||
      this.mowedDown ||
      this.isDying ||
      this._isDyingZombie ||
      this._ashKill ||
      this._electrocuteKill
    ) {
      return 0;
    }
    const ev = typeof cmd === "string" ? cmd : (typeof _arg === "string" ? _arg : "");
    // vfunc_170 calls ZombieGargantuar's handler first; its "cannon_fire" throws the imp
    if (ev === "cannon_fire") return super.onPopAnimEvent(cmd, _arg, _frame);
    const isSmashEvent = ev === "smash_left" || ev === "smash_righ" || (ev.length >= 10 && ev.slice(0, 10) === "smash_righ");
    if (isSmashEvent && !this._boardAlreadySquished) {
      const b = this.m_board;
      const eatVictim = this.cppEatTarget();
      if (b && eatVictim && eatVictim.hp > 0 && typeof b._squishPlant === "function") {
        const props = this.cppResolveEightiesGargProps();
        // ZOMBIEPROPERTIES.json ZombieEightiesGargantuar SmashDamage = 999999
        const smashDmg = Number(this.smashDamage || props.SmashDamage || 1500);
        smashPlantStack(b, eatVictim.col, eatVictim.row, (p) => b._squishPlant(p, this, smashDmg)); // sub_1337020
      }
    }
    if (this.m_isJamming && isSmashEvent) {
      this.cppSpawnShockWave();
      return this.cppScheduleArbitrarySmash();
    }
    return 0;
  }

  // sub_b30ac8 @ 0xb30ac8: resolve ZombieEightiesGargantuarProps from +0x440 weak pointer
  cppResolveEightiesGargProps() {
    const p = this.cppProps();
    if (p && Object.keys(p).length > 0) return p;
    return this.rawProps || {};
  }

  // sub_b3089c @ 0xb3089c: m_arbitrarySmashTime (+0x454) = m_curTime + ArbitrarySmashDelay (+0x2d8)
  // + U(min(delay*variance, 0), max(delay*variance, 0)) via sub_14ceebc (0x14ceebc, ArbitrarySmashDelayVariance at +0x2dc)
  cppScheduleArbitrarySmash() {
    const props = this.cppResolveEightiesGargProps();
    // ZOMBIEPROPERTIES.json ZombieEightiesGargantuar ArbitrarySmashDelay = 6, ArbitrarySmashDelayVariance = 0
    const delay = Number(props.ArbitrarySmashDelay ?? 6.0);
    const variance = Number(props.ArbitrarySmashDelayVariance ?? 0.0);
    const prod = delay * variance;
    const lo = Math.min(prod, 0.0);
    const hi = Math.max(prod, 0.0);
    // sub_b3089c (0xb3089c) Mersenne Twister uniform float draw in [lo, hi]
    const extra = hi > lo ? (lo + (hi - lo) * Math.random()) : lo;
    const nextTime = this.cppTime() + delay + extra;
    this.m_arbitrarySmashTime = nextTime;
    return nextTime;
  }

  // sub_b30f18 @ 0xb30f18: spawn "ShockWaveDefault" projectile via sub_aae5b4 (0xaae5b4) at
  // (x + ShockWaveSpawnOffset.x (+0x2e0), (y - z) + ShockWaveSpawnOffset.y (+0x2e4), 0.0f) with team flags +0x24
  cppSpawnShockWave() {
    const b = this.m_board;
    if (!b || !Array.isArray(b.projectiles)) return null;
    const props = this.cppResolveEightiesGargProps();
    // ZOMBIEPROPERTIES.json ZombieEightiesGargantuar ShockWaveSpawnOffset = {x: -50, y: -20}
    const spOff = props.ShockWaveSpawnOffset || { x: -50, y: -20 };
    const caches = ensureUpdateCaches(b);
    const swRec = caches && caches.projByAlias ? caches.projByAlias.get("shockwavedefault") : null;
    const swFields = (swRec && swRec.fields) || {};
    const attOff = swFields.AttachedPAMOffset || { x: -100.5, y: -97.0 };
    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE");
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT");
    }
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnY = Number(b.LAWN_Y ?? shared.LAWN_Y ?? 160);
    const cellW = Math.max(1, Number(b.CELL_W ?? shared.CELL_W ?? 64));
    const cellH = Math.max(1, Number(b.CELL_H ?? shared.CELL_H ?? 76));
    const boardToPx = Number(b.BOARD_TO_PX ?? shared.BOARD_TO_PX ?? (cellW / 64.0));
    // sub_b30f18 (0xb30f18): spawns from Zombie::m_position.y (222 + row * 76 -> ZOMBIE_CELL_Y = 62/76) + ShockWaveSpawnOffset.y
    const zombieCellY = Number(shared.ZOMBIE_CELL_Y ?? (62.0 / 76.0));
    const allied = Boolean(this.hypnotized || this.isHypnotized || this.isAlliedZomboid);
    const dir = allied ? 1.0 : -1.0;
    const sx = (this.x || 0) + (allied ? -Number(spOff.x ?? -50) : Number(spOff.x ?? -50)) * boardToPx;
    const sy = lawnY + (Number(this.row || 0) + zombieCellY) * cellH + Number(spOff.y ?? -20) * (cellH / 76.0);
    // PROJECTILETYPES.json ShockWaveDefault InitialVelocity[0] = {Min: -200, Max: -300}, BaseDamage = 600
    const speedBu = Math.abs(sampleRangeVal(swFields.InitialVelocity?.[0], -250.0));
    const proj = {
      x: sx,
      startX: sx,
      y: sy,
      startY: sy,
      zHeight: 0,
      dzDt: 0,
      row: this.row,
      vx: dir * speedBu * boardToPx,
      vy: 0,
      dmg: Number(swFields.BaseDamage ?? 600),
      splash: 0,
      bounces: 0,
      pierce: false,
      lob: false,
      enemyShot: !allied,
      eightiesSonicWave: true,
      authoredLeft: !allied,
      pamAnchor: [-Number(attOff.x ?? -100.5), -Number(attOff.y ?? -97.0)],
      pamAnchorInPamUnits: false,
      ownerZombie: this,
      noPeaFallback: true,
      conds: [],
      pamId: "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE",
      clipName: "animation",
      renderImg: "",
      impactPam: "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT",
      impactClip: "animation",
      scale: 1.0,
      age: 0,
      rot: 0,
      spin: 0,
      hitSet: new Set(),
    };
    b.projectiles.push(proj);
    return proj;
  }

  // Edge-triggered sync for vfunc_66 (0xb30a14) -> vfunc_64 (0xb30890) / vfunc_65 (0xb30a0c)
  cppSyncGargJam(board) {
    const b = board || this.m_board;
    const myJam = this.onJamChanged();
    const curJam = String((b && b.activeJam) || "");
    const hasExplicitJam = Boolean(curJam && curJam !== "none" && curJam !== "jam_none");
    const shouldJam = hasExplicitJam ? (curJam === myJam || curJam === "jam_all") : Boolean(myJam);
    this.jamActive = shouldJam;
    if (!this._jamInitialized || shouldJam !== Boolean(this.m_isJamming)) {
      this._jamInitialized = true;
      if (shouldJam) {
        this.isJamActive();
      } else {
        this.getJamSpeedMultiplier();
      }
    }
    return this.m_isJamming;
  }

  // Enters ZS_Gargantuar_Smashing (state 16, registered at 0xb53900): plays 38f "eat" windup -> 53f "smash_left"
  // (whose frame-0 "smash_left" PopAnim event fires onPopAnimEvent @ 0xb30c24) -> returns to WALK (state 1)
  cppStartArbitrarySmashState() {
    this._cppArbitrarySmashActive = true;
    this.cppSetState(ZS_GARGANTUAR_SMASHING, false);
    this.cppPlayAnim("eat", "once", () => {
      if (!this._cppArbitrarySmashActive || this.cppState() !== ZS_GARGANTUAR_SMASHING) return;
      this.cppPlayAnim("smash_left", "once", () => {
        this._cppArbitrarySmashActive = false;
        this.cppStopAnim();
        if (this.cppState() === ZS_GARGANTUAR_SMASHING) {
          this.cppSetState(ZOMBIE_STATE.WALK, false);
        }
      });
    });
    return true;
  }

  // Invoked by BoardUpdate melee smash hit frame after BoardUpdate squished the primary melee victim
  cppOnBoardMeleeSmashEvent(board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this.cppSyncGargJam(board);
    this._boardAlreadySquished = true;
    try {
      return this.onPopAnimEvent("smash_left", "", 0);
    } finally {
      this._boardAlreadySquished = false;
    }
  }

  // Runtime bridge for default mode (cppCoresOn === false)
  cppStepEightiesGargRuntime(board, dt, spdFactor) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      return Boolean(this._cppArbitrarySmashActive);
    }
    if (!this._cppInited) {
      this._cppInited = true;
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
      this.m_cppStateTime = 0;
    }
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (this._cppArbitrarySmashActive) {
        this._cppArbitrarySmashActive = false;
        this.smashTimer = 0;
      }
      if (this.cppState() >= ZOMBIE_STATE.FIRST_CLASS_STATE) {
        this.cppSetState(ZOMBIE_STATE.WALK, false);
      }
      if (this._cppAnim) this.cppStopAnim();
      return false;
    }
    const sdt = dt * spdFactor;
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
    if (this._cppArbitrarySmashActive) {
      this.cppAdvanceAnim(sdt);
      if (this._cppArbitrarySmashActive) {
        this.eating = false;
        this._gsActive = false;
        this.smashClip = "";
        this.smashDealt = true;
        this.smashTimer = Math.max(dt * 2.0, 0.05);
        return true;
      }
      this.smashTimer = 0;
      return false;
    }
    this.updateObject(sdt);
    if (this._cppArbitrarySmashActive) {
      this.eating = false;
      this._gsActive = false;
      this.smashClip = "";
      this.smashDealt = true;
      this.smashTimer = Math.max(dt * 2.0, 0.05);
      return true;
    }
    return false;
  }
}
