/**
 * ZombieSolarSageEnlightened.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieSolarSageEnlightened.
 * RTTI Inheritance: ZombieSolarSageEnlightened -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fff98 (204 virtual slots)
 * Bound Solstice Entities: solarsage_enlightened
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieSolarSageEnlightened extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fff98",
    virtualSlotCount: 204,
    rttiChain: ["ZombieSolarSageEnlightened","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["solarsage_enlightened"],
    referencedClipsAndEvents: ["OnAnimDone","SpewSunOnAnim"],
  });

  constructor(...args) {
    super(...args);
    this.m_infectivityCoolDownTime = 1.0;
    this.m_infectivityRadius = 1.0;
    this.m_infectivityPercentage = 0.25;
    this.m_sunProduceTimer = 1.0;
    this.m_sunProduceTimerCap = 5.0;
    this.m_sunAmount = 10.0;
    this.m_zombiesExcludeList = { ListType: "excludelist", List: [] };
    this.m_nextInfectTime = 0.0;
    this.m_nextSunTime = 0.0;
    this.m_sunCapEndTime = 5.0;
  }

  // RMethod @ 0xb82b84: return from idle cast animation back to right-walking state
  OnAnimDone() {
    this.m_zombieState = 1;
    return true;
  }

  // RMethod @ 0xb839f4: drop m_sunAmount sun collectable during enlightened retreat
  SpewSunOnAnim(board = null) {
    const b = board || this.m_board;
    if (b && typeof b._spawnSunOrb === "function") {
      const { LAWN_Y, CELL_H, ZOMBIE_CELL_Y } = getApkShared();
      b._spawnSunOrb(
        Number(this.x || 400),
        LAWN_Y + (Number(this.row || 0) + ZOMBIE_CELL_Y) * CELL_H,
        Math.max(5, Number(this.m_sunAmount || 10.0))
      );
    }
    this.OnAnimDone();
    return true;
  }

  // helper @ 0xc4d4cc: check if zombie grid column (0x10b035c) is within lawn columns [0..8]
  updateWitchHazelInternal(board = null) {
    const b = board || this.m_board;
    const { LAWN_X, CELL_W, COLS } = getApkShared();
    if (!b || typeof this.x !== "number") return true;
    const col = Math.floor((this.x - LAWN_X) / CELL_W);
    return col >= 0 && col < COLS;
  }

  // helper @ 0x1366e28: check ClassRestrictionSet exclusion list against candidate zombie
  evaluateClassRestrictionSetZombieTrapUseExcludelist(targetZombie) {
    if (!targetZombie) return true;
    const listSpec = this.m_zombiesExcludeList;
    const list = (listSpec && Array.isArray(listSpec.List)) ? listSpec.List : [];
    const chain = Array.isArray(targetZombie.classChain) ? targetZombie.classChain : [];
    const matched = list.some((name) => name === targetZombie.id || name === targetZombie.typeName || chain.includes(name));
    const isExclude = !listSpec || String(listSpec.ListType || "excludelist").toLowerCase() !== "includelist";
    return isExclude ? matched : !matched;
  }

  // helper @ 0xb82d6c: convert nearby eligible zombie into an enlightened right-walking solarsage_enlightened
  resolveConvertNearbyEligible(board, targetZombie) {
    if (!targetZombie || targetZombie === this) return false;
    targetZombie._solarSageEnlightened = true;
    targetZombie.walkingRight = true;
    return Boolean(board || true);
  }

  // sub_9b151c @ 0x9b151c: build 600p aura query Rect centered on zombie grid coords
  buildEnlightenedAuraRect(cell, radPx) {
    const cx = 200 + (cell.col | 0) * 64 + 32;
    const cy = 160 + (cell.row | 0) * 76 + 38;
    return { mX: cx - radPx, mY: cy - 38, mWidth: radPx * 2, mHeight: 76 };
  }

  // sub_c56a54 @ 0xc56a54: check whether candidate zombie is eligible for Solar Sage enlightenment
  canEnlightenCandidateZombie(oz) {
    return Boolean(oz && oz !== this && oz.hp > 0 && !oz.hypnotized && !oz.walkingRight && !oz._solarSageEnlightened && !oz.isBoss && !oz.isZombossMech);
  }

  // sub_c3e258 @ 0xc3e258: verify candidate zombie is active on board and not leaving
  isCandidateZombieActiveOnLawn(oz) {
    return Boolean(oz && !oz.dying && !oz.dead);
  }

  // vfunc_16 @ 0xc0a244
  getGroundBaselineOrVisible() {
    return false;
  }

  // vfunc_49 @ 0xb829ac
  onSpawned(board = null) {
    // Zombie::vfunc_49 (0xc3d1f0), enter state 0 (0xc3d428), and play spawn clip with "OnAnimDone" delegate (0x14d90fc / 0x6fdddc)
    const b = board || this.m_board;
    const now = b && typeof b.animTime === "number" ? b.animTime : 0.0;
    this.walkingRight = true;
    this.m_nextInfectTime = now + this.m_infectivityCoolDownTime;
    this.m_nextSunTime = now;
    this.m_sunCapEndTime = now + this.m_sunProduceTimerCap;
    super.onSpawned(b);
    this.transitionZombieState(0);
    const dlg = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "OnAnimDone");
    this._spawnAnimCallback = dlg.methodName || "OnAnimDone";
    return true;
  }

  // helper @ 0x14a4210: MT19937 uniform float sample in [minVal, maxVal)
  resolveSamplesDurationIn(minVal = 0.0, maxVal = 1.0) {
    const lo = Number(minVal ?? 0.0);
    const hi = Number(maxVal ?? 1.0);
    return lo + Math.random() * (hi - lo);
  }

  // vfunc_124 @ 0xb83384
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    const now = b && typeof b.animTime === "number" ? b.animTime : 0.0;
    const { CELL_W } = getApkShared();

    // 1. Periodic enlightenment infection check (0xc4d4cc, 0x10b035c, 0x9b151c, 0x86fae0, 0xc36fe4, 0xc56a54, 0xc3e44c, 0xc3e258, 0x1366e28)
    if (b && now > this.m_nextInfectTime && this.updateWitchHazelInternal(b)) {
      this.m_nextInfectTime = now + Math.max(0.25, Number(this.m_infectivityCoolDownTime || 1.0));
      const radPx = Math.max(0.25, Number(this.m_infectivityRadius || 1.0)) * CELL_W;
      const cell = this.getGridCoords(b);
      const auraRect = this.buildEnlightenedAuraRect(cell, radPx);
      const candidates = b.queryEntitiesInRect(2, auraRect, this.row, this.row, this.getZombieRtClass());
      const zombies = candidates.length ? candidates : (Array.isArray(b.zombies) ? b.zombies : []);
      for (let i = 0; i < zombies.length; i++) {
        const oz = zombies[i];
        if (!this.canEnlightenCandidateZombie(oz) || !this.isCandidateZombieActiveOnLawn(oz) || this.hasZombieConditionFlag(23)) continue;
        if (this.evaluateClassRestrictionSetZombieTrapUseExcludelist(oz)) continue;
        if (oz.row === this.row && Math.abs((oz.x || 0) - (this.x || 0)) <= radPx) {
          // MT19937 (0x14ceebc / 0x14a4210) uniform [0.0..1.0] roll against m_infectivityPercentage
          if (this.resolveSamplesDurationIn(0.0, 1.0) < Number(this.m_infectivityPercentage ?? 0.25)) {
            const dlg = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "OnAnimDone");
            this._lastInfectCallback = dlg.methodName || "OnAnimDone";
            this.transitionZombieState(0);
            this.resolveConvertNearbyEligible(b, oz);
          }
        }
      }
    }

    // 2. Periodic sun spew while curTime < m_sunCapEndTime ("SpewSunOnAnim" delegate via 0xc3d428 / 0x14d90fc / 0x6fdddc)
    if (b && now > this.m_nextSunTime && now < this.m_sunCapEndTime && this.updateWitchHazelInternal(b)) {
      this.m_nextSunTime = now + Math.max(0.4, Number(this.m_sunProduceTimer || 1.0));
      this._lastSunCallback = "SpewSunOnAnim";
      this.SpewSunOnAnim(b);
    }

    return super.updateWalking(b, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_169 @ 0xb82b7c
  setupFromProps(_board = null) {
    // Zombie::SetFloatingOrUntargetable (0xc4c770(this, 1)): set +0x170 bit 6 (0x40) and walk rightward
    this.walkingRight = true;
    return this.setZombieElevatedOrFlyingFlag(true);
  }
}

RtClassRegistry.registerOopClass("ZombieSolarSageEnlightened", ZombieSolarSageEnlightened, "Zombie", ZombieSolarSageEnlightened.binaryMetadata);
export default ZombieSolarSageEnlightened;
