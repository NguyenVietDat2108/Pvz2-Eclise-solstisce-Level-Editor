/**
 * ZombieSolarSageEnlightened.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieSolarSageEnlightened.
 * RTTI Inheritance: ZombieSolarSageEnlightened -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fff98 (204 virtual slots)
 * Bound Solstice Entities: solarsage_enlightened
 */
import { Zombie } from "./Zombie.mjs";

export class ZombieSolarSageEnlightened extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fff98",
    virtualSlotCount: 204,
    rttiChain: [
      "ZombieSolarSageEnlightened",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["solarsage_enlightened"],
    referencedClipsAndEvents: ["intro", "walk", "eat", "OnAnimDone", "SpewSunOnAnim"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieSolarSageEnlightened" });
  }

  // ZombieSolarSageEnlightened::vfunc_16 @ 0xc0a244
  getGroundBaselineOrVisible() {
    // 0xc0a244..0xc0a24c: returns 0 (enlightened spirit is non-targetable / ground baseline flag false)
    return false;
  }

  // ZombieSolarSageEnlightened::vfunc_49 @ 0xb829ac
  onSpawned(board = null) {
    // 0xb829ac..0xb82b7c: calls parent setup (0xc3d1f0), enters state 0 (sub_c3d428), and plays "intro" once -> "OnAnimDone"
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const nowT = Number((b && b.time) || 0);
    this.m_state = 0;
    this.m_introClip = "intro";
    this.m_introCallback = "OnAnimDone";
    this.walkingRight = true;
    this.canTriggerWin = false;
    this.invincible = true;
    if (typeof this.m_convertCheckInterval !== "number") this.m_convertCheckInterval = 0.5;
    if (typeof this.m_enlightenRangeTiles !== "number") this.m_enlightenRangeTiles = 1.0;
    if (typeof this.m_enlightenChance !== "number") this.m_enlightenChance = 0.0;
    if (typeof this.m_sunSpewInterval !== "number") this.m_sunSpewInterval = 3.0;
    if (typeof this.m_sunSpewDuration !== "number") this.m_sunSpewDuration = 0.0;
    if (typeof this.m_sunSpewAmount !== "number") this.m_sunSpewAmount = 25;
    this.m_nextConvertCheckTime = nowT + this.m_convertCheckInterval;
    this.m_nextSunSpewTime = nowT;
    this.m_sunSpewEndTime = nowT + this.m_sunSpewDuration;
    return this;
  }

  // ZombieSolarSageEnlightened::vfunc_124 @ 0xb83384
  updateStateWalk(board = null) {
    // 0xb83384..0xb839f4: periodic proximity enlightenment check (+0x488 / sub_b82d6c) and sun spew pulse (+0x48c..+0x490)
    const b = board || this.m_board || null;
    const curTime = Number((b && b.time) || 0);
    const col = typeof this.gridCol === "number" ? this.gridCol : 0;
    const onBoardCols = col >= 0 && col < 9; // sub_c4d4cc (0xc4d4cc): uint32_t(gridCol) < 9

    if (onBoardCols && curTime > Number(this.m_nextConvertCheckTime ?? Infinity)) {
      const interval = Math.max(0.05, Number(this.m_convertCheckInterval ?? 0.5));
      this.m_nextConvertCheckTime = curTime + interval;
      const rangeBu = Number(this.m_enlightenRangeTiles ?? 1.0) * 64.0;
      const chance = Number(this.m_enlightenChance ?? 0.0);
      const list = (b && Array.isArray(b.zombies)) ? b.zombies : [];
      for (let i = 0; i < list.length; i++) {
        const cand = list[i];
        if (!cand || cand === this || cand.hp <= 0 || cand.bleedingOut || cand.mowedDown) continue;
        if (cand.hypnotized || cand.isAlliedZomboid || cand.walkingRight) continue;
        if (cand.row !== this.row) continue;
        if (Math.abs(Number(cand.posX || 0) - Number(this.posX || 0)) > rangeBu + 32.0) continue;
        if (chance > 0 && b && typeof b.spawnZombie === "function") {
          // sub_b82d6c @ 0xb82d6c: play "eat" -> "OnAnimDone", spawn "solarsage_enlightened" at target, remove target via vfunc_36
          this.m_state = 0;
          const spawned = b.spawnZombie("solarsage_enlightened", cand.row, cand.x, false, {
            walkingRight: true,
            canTriggerWin: false,
            invincible: true,
          });
          if (spawned) {
            spawned.m_convertCheckInterval = this.m_convertCheckInterval;
            spawned.m_enlightenRangeTiles = this.m_enlightenRangeTiles;
            spawned.m_enlightenChance = this.m_enlightenChance;
            spawned.m_sunSpewInterval = this.m_sunSpewInterval;
            spawned.m_sunSpewDuration = this.m_sunSpewDuration;
            spawned.m_sunSpewAmount = this.m_sunSpewAmount;
          }
          const idx = b.zombies.indexOf(cand);
          if (idx !== -1) b.zombies.splice(idx, 1);
          break;
        }
      }
    }

    if (
      onBoardCols &&
      curTime > Number(this.m_nextSunSpewTime ?? Infinity) &&
      curTime < Number(this.m_sunSpewEndTime ?? 0)
    ) {
      // 0xb83748..0xb839c8: enter state 0, play "eat" -> "SpewSunOnAnim", advance m_nextSunSpewTime (+0x48c) by +0x454
      this.m_state = 0;
      this.m_lastSpewCallback = "SpewSunOnAnim";
      this.m_nextSunSpewTime = curTime + Math.max(0.1, Number(this.m_sunSpewInterval ?? 3.0));
      if (b && typeof b.sun === "number") {
        const spew = Math.max(0, Number(this.m_sunSpewAmount ?? 25));
        b.sun += spew;
        b.sunProducedTotal = (b.sunProducedTotal || 0) + spew; // message 0x5fe718 counts for "produce sun"
      }
    }
    return 0;
  }

  // ZombieSolarSageEnlightened::vfunc_169 @ 0xb82b7c
  setupFromProps(board = null, _zProps = null) {
    // 0xb82b7c..0xb82b84: sub_c4c770(this, 1) marks spirit untargetable/invulnerable with SkipHeadDropState & IsValidPinchTarget = false
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this.m_invulnerable = true;
    this.invincible = true;
    this.canTriggerWin = false;
    this.skipHeadDropState = true;
    this.isValidPinchTarget = false;
    return this;
  }
}
