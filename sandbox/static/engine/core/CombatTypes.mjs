/**
 * CombatTypes.mjs
 * Binary-accurate DamageFlags bitmask (libPVZ2.so enum registration @ 0x7585dc..0x7935e8),
 * ZombieCondition states (ZombieConditionTracker), and DamageInfo payload.
 */

export const DamageFlags = Object.freeze({
  NONE: 0,
  FATAL: 1 << 0,
  INSTANTLY_FATAL: 1 << 1,
  BYPASS_SHIELD: 1 << 2,
  BYPASS_ARMOR_INTERNAL: 1 << 3,
  HITS_SHIELD_AND_BODY: 1 << 4,
  HITS_ONLY_SHIELD: 1 << 5,
  LIGHTNING: 1 << 6,
  NO_FLASH: 1 << 7,
  NO_DEATH_SPAWNS: 1 << 8,
  FIRE: 1 << 9,
  LOBBED: 1 << 10,
  ASH_DEATH: 1 << 11,
  PLANTFOOD_EFFECT: 1 << 12,
  MOWER: 1 << 13,
  PROPAGATED: 1 << 14,
  NO_SOUND: 1 << 15,
  EATING: 1 << 16,
  SPINNING: 1 << 17,
  MECH: 1 << 18,
  CRUSHING: 1 << 19,
  FRIENDLY_FIRE: 1 << 20,
  MAGNET: 1 << 21,
  CATAPULT: 1 << 22,
  SQUIDIFY: 1 << 23,
  HITS_SUBMERGED: 1 << 24,
  FROST_TINY: 1 << 25,
  FROST_MODERATE: 1 << 26,
  FROST_WHOLE_STAGE: 1 << 27,
  // libPVZ2 DamageTypeFlags registration ending at 0x7691c8: enum values
  // are bit indices, including values above JavaScript's 32-bit operators.
  FROST_FREEZE: 2 ** 28,
  THAW_TINY: 2 ** 29,
  THAW_MODERATE: 2 ** 30,
  THAW_WHOLE_STAGE: 2 ** 31,
  HEALS_ICEBLOCKS: 2 ** 32,
  SHOOTER: 2 ** 33,
  MELEE: 2 ** 34,
  SUICIDE: 2 ** 35,
  SMASH: 2 ** 36,
  DROWN: 2 ** 37,
  SHOVE: 2 ** 38,
  REMOVED_FROM_BOARD: 2 ** 39,
  PLANTIFY_ON_DEATH: 2 ** 40,
  NO_BLEED_ON_DEATH: 2 ** 41,
});

const DAMAGE_FLAG_BY_NAME = Object.freeze({
  fatal: DamageFlags.FATAL,
  instantly_fatal: DamageFlags.INSTANTLY_FATAL,
  bypass_shield: DamageFlags.BYPASS_SHIELD,
  bypass_armor: DamageFlags.BYPASS_SHIELD | DamageFlags.BYPASS_ARMOR_INTERNAL,
  hits_shield_and_body: DamageFlags.HITS_SHIELD_AND_BODY,
  hits_only_shield: DamageFlags.HITS_ONLY_SHIELD,
  lightning: DamageFlags.LIGHTNING,
  no_flash: DamageFlags.NO_FLASH,
  no_death_spawns: DamageFlags.NO_DEATH_SPAWNS,
  fire: DamageFlags.FIRE,
  lobbed: DamageFlags.LOBBED,
  ash_death: DamageFlags.ASH_DEATH,
  plantfood_effect: DamageFlags.PLANTFOOD_EFFECT,
  mower: DamageFlags.MOWER,
  propagated: DamageFlags.PROPAGATED,
  no_sound: DamageFlags.NO_SOUND,
  eating: DamageFlags.EATING,
  spinning: DamageFlags.SPINNING,
  mech: DamageFlags.MECH,
  crushing: DamageFlags.CRUSHING,
  friendly_fire: DamageFlags.FRIENDLY_FIRE,
  magnet: DamageFlags.MAGNET,
  catapult: DamageFlags.CATAPULT,
  squidify: DamageFlags.SQUIDIFY,
  hits_submerged: DamageFlags.HITS_SUBMERGED,
  frost_tiny: DamageFlags.FROST_TINY,
  frost_moderate: DamageFlags.FROST_MODERATE,
  frost_whole_stage: DamageFlags.FROST_WHOLE_STAGE,
  frost_freeze: DamageFlags.FROST_FREEZE,
  thaw_tiny: DamageFlags.THAW_TINY,
  thaw_moderate: DamageFlags.THAW_MODERATE,
  thaw_whole_stage: DamageFlags.THAW_WHOLE_STAGE,
  heals_iceblocks: DamageFlags.HEALS_ICEBLOCKS,
  shooter: DamageFlags.SHOOTER,
  melee: DamageFlags.MELEE,
  suicide: DamageFlags.SUICIDE,
  smash: DamageFlags.SMASH,
  drown: DamageFlags.DROWN,
  shove: DamageFlags.SHOVE,
  removed_from_board: DamageFlags.REMOVED_FROM_BOARD,
  plantify_on_death: DamageFlags.PLANTIFY_ON_DEATH,
  no_bleed_on_death: DamageFlags.NO_BLEED_ON_DEATH,
});

// Matching Solstice build's DamageTypeFlags reflection registration writes
// zero as the ENUM INDEX for each of these legacy names (0x768f38,
// 0x768fbc, 0x769040, 0x7690c4, 0x76915c). Thus a reflected name maps to
// bit 0, not its historical bit 42..47. Internal numeric engine flags,
// including bit47, still work without guessing a string mapping.
const NATIVE_FATAL_FLAG_ALIASES = new Set([
  "blown_off_board", "flicked_off_board", "shrunk_to_death", "ice_block", "bypass_concealmintbonus",
]);

export function parseDamageFlags(rawFlags) {
  if (typeof rawFlags === "number") return rawFlags;
  if (!Array.isArray(rawFlags)) return 0;
  let mask = 0n;
  for (const token of rawFlags) {
    const key = String(token || "").trim().toLowerCase();
    if (Object.hasOwn(DAMAGE_FLAG_BY_NAME, key)) {
      mask |= BigInt(DAMAGE_FLAG_BY_NAME[key]);
    } else if (NATIVE_FATAL_FLAG_ALIASES.has(key)) mask |= 1n;
  }
  return Number(mask);
}

// Preserve all registered bits when a virtual hook adds/removes a low flag.
export function unionDamageFlags(...sets) {
  let mask = 0n;
  for (const set of sets) {
    const value = parseDamageFlags(set);
    if (Number.isSafeInteger(value) && value >= 0) mask |= BigInt(value);
  }
  return Number(mask);
}
export function removeDamageFlags(value, removed) {
  const mask = BigInt(unionDamageFlags(value));
  return Number(mask & ~BigInt(unionDamageFlags(removed)));
}

// Native DamageInfo flags are a 64-bit mask. Number-safe bits should not be
// truncated by a JavaScript bitwise conversion when flowing through the board.
export function damageFlagNames(rawFlags) {
  if (Array.isArray(rawFlags)) {
    const names=rawFlags.map(f=>String(f).trim().toLowerCase());
    if(names.some(n=>NATIVE_FATAL_FLAG_ALIASES.has(n))&&!names.includes("fatal"))names.push("fatal");
    return names;
  }
  if (typeof rawFlags !== "number") return [];
  const has = (bit) => Math.floor(rawFlags / bit) % 2 === 1;
  return Object.entries(DAMAGE_FLAG_BY_NAME).filter(([name, bit]) =>
    name === "bypass_armor" ? has(DamageFlags.BYPASS_ARMOR_INTERNAL) : has(bit)
  ).map(([name]) => name);
}

export const ZombieCondition = Object.freeze({
  CHILL: "chill",
  FREEZE: "freeze",
  STUN: "stun",
  EMP_STUN: "emp_stun",
  BUTTER: "butter",
  HYPNOTIZED: "hypnotized",
  SHRUNK: "shrunk",
  POISON: "poison",
  SAP: "sap",
  STALL: "stall",
  GUM: "gum",
  SUNBEAN: "sunbean",
  SPEED_UP: "speedup",
});

export class DamageInfo {
  constructor({
    amount = 0,
    flags = 0,
    attacker = null,
    conditions = null,
    splashRadiusBoard = 0,
    sourceTags = null,
    resistancePiercing = undefined,
  } = {}) {
    this.amount = Number(amount) || 0;
    this.flags = typeof flags === "number" ? flags : parseDamageFlags(flags);
    this.attacker = attacker;
    this.conditions = Array.isArray(conditions) ? conditions : [];
    this.splashRadiusBoard = Number(splashRadiusBoard) || 0;
    this.sourceTags = Array.isArray(sourceTags) ? [...sourceTags] : [];
    this.resistancePiercing = resistancePiercing;
  }

  hasFlag(flagBit) {
    if (!(flagBit > 0)) return false;
    if (flagBit < 2 ** 31) return (this.flags & flagBit) !== 0;
    return Math.floor(this.flags / flagBit) % 2 === 1;
  }
}

export class ConditionTracker {
  constructor() {
    this.timers = new Map();
    this.payloads = new Map();
  }

  applyCondition(conditionName, durationSeconds, payload = null) {
    const key = String(conditionName || "").toLowerCase();
    if (!key) return;
    if (key === ZombieCondition.CHILL || key === ZombieCondition.FREEZE) {
      // Fire removes chill/freeze; applying chill/freeze refreshes max duration
    }
    const current = this.timers.get(key) || 0;
    const nextDuration = Math.max(current, Number(durationSeconds) || 0);
    this.timers.set(key, nextDuration);
    if (payload !== null && payload !== undefined) {
      this.payloads.set(key, payload);
    }
  }

  clearCondition(conditionName) {
    const key = String(conditionName || "").toLowerCase();
    this.timers.delete(key);
    this.payloads.delete(key);
  }

  hasCondition(conditionName) {
    const key = String(conditionName || "").toLowerCase();
    return (this.timers.get(key) || 0) > 0;
  }

  getRemaining(conditionName) {
    return this.timers.get(String(conditionName || "").toLowerCase()) || 0;
  }

  clearFrostConditions() {
    this.clearCondition(ZombieCondition.CHILL);
    this.clearCondition(ZombieCondition.FREEZE);
  }

  step(dt) {
    const expired = [];
    for (const [key, remaining] of this.timers.entries()) {
      if (remaining >= 99999) continue;
      const next = remaining - dt;
      if (next <= 0) {
        expired.push(key);
      } else {
        this.timers.set(key, next);
      }
    }
    for (const key of expired) {
      this.timers.delete(key);
      this.payloads.delete(key);
    }
  }

  computeMovementSpeedMultiplier() {
    if (
      this.hasCondition(ZombieCondition.FREEZE) ||
      this.hasCondition(ZombieCondition.STUN) ||
      this.hasCondition(ZombieCondition.EMP_STUN) ||
      this.hasCondition(ZombieCondition.BUTTER) ||
      this.hasCondition(ZombieCondition.GUM)
    ) {
      return 0;
    }
    let multiplier = 1.0;
    if (this.hasCondition(ZombieCondition.CHILL)) multiplier *= 0.5;
    if (this.hasCondition(ZombieCondition.SAP)) multiplier *= 0.5;
    if (this.hasCondition(ZombieCondition.STALL)) multiplier *= 0.5;
    if (this.hasCondition(ZombieCondition.SPEED_UP)) multiplier *= 1.75;
    return multiplier;
  }
}
