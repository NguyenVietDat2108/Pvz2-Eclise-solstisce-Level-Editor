import { DamageInfo } from "../core/CombatTypes.mjs";
import { ZOMBIE_SLOT } from "../core/CppCores.mjs";

// ZombieConditionTracker has a byte per condition and a parallel array of
// EntityCondition records. libSnowie (0x98608) extends the 70 base entries to 76.
const CONDITION_COUNT = 76;
const PERMANENT = 999999; // sentinel used by the sandbox in place of FLT_MAX
export const SUSPENDING = [1, 3, 2, 56, 13, 41, 31, 34, 60, 43, 57, 61, 68];
const ALIASES = new Map([
  ["chilled", 0], ["frozen", 1], ["stunned", 2], ["buttered", 3],
  ["empea", 29], ["empstun", 29], ["emp_stun", 29], ["stall", 35],
  ["sap", 32], ["shrunk", 44], ["poison", 45], ["gum", 58], ["sunbean", 24],
]);

// The renderer and older class scripts still read these fields. Multiple
// conditions may drive one field, but that must NOT imply the first ID is set.
const TIMERS = {
  chillTimer: [0], freezeTimer: [1, 31, 57], iceBlockTimer: [31, 57],
  stunTimer: [2, 29, 56, 61, 67, 68], butterTimer: [3], warpInTimer: [13],
  sunFxTimer: [24, 50, 53, 54, 55], hauntedTimer: [30], sapTimer: [32],
  stallTimer: [35], terrifiedTimer: [42], shrinkTimer: [44, 43],
  poisonTimer: [45, 46, 47], contagionPoisonTimer: [46],
  hotDateAttractedTimer: [49], stallFxTimer: [56], headStunFxTimer: [67],
};
const TIMER_ENTRIES = Object.entries(TIMERS);

// Countdowns the effect code in _applyZombieCondition stores itself, by condition ID. The sun carriers (53, 54, 55, 71)
// live in the tracker alone, so there is no legacy write that could be rejected.
const LEGACY_COUNTDOWNS_BY_ID = (() => {
  const byId = new Map();
  for (const [field, ids] of TIMER_ENTRIES) {
    if (field === "sunFxTimer") continue;
    for (const id of ids) {
      if (!byId.has(id)) byId.set(id, []);
      byId.get(id).push(field);
    }
  }
  return byId;
})();

export function resolveZombieCondition(index, token) {
  const key = String(token ?? "").trim().toLowerCase();
  const id = /^\d+$/.test(key) ? Number(key) : index.condNameToValue.get(key) ?? ALIASES.get(key);
  return Number.isInteger(id) && id >= 0 && id < CONDITION_COUNT ? id : null;
}

// sub_c4987c cases 31, 34 and 60: the condition holds the zombie inside a GridItemZombieConditionTarget, linked in
// the zombie's attachment map (+0x358) under this name.
const CONDITION_TARGETS = Object.freeze({
  31: ["icecubed", "zombietarget_iceblock"],
  34: ["present_boxed", "zombietarget_birthday_present"],
  60: ["stoneblocked", "zombietarget_stoneblock"],
});

export class ZombieConditionTracker {
  constructor(now = 0) {
    this.now = now;
    this.flags = new Uint8Array(CONDITION_COUNT);
    this.conditions = new Array(CONDITION_COUNT);
  }

  has(id) {
    return this.flags[id] === 1;
  }

  remaining(id) {
    return this.has(id) ? Math.max(0, this.conditions[id].endTime - this.now) : 0;
  }

  // sub_c43614 @ 0xc43614: shrink phases exclude one another. Stone and
  // petrification reject all three poison variants. Decay damage stacks even
  // when the incoming duration is too short to replace the existing expiry.
  // <checked>: the caller already ran Zombie.cppCheckCondition (sub_c43614 itself), which adds the decay data.
  apply(id, duration, data, eventDelay = 0, accepts = null, checked = false) {
    if (!Number.isInteger(id) || id < 0 || id >= this.flags.length || !(duration > 0)) return false;
    if ((id === 43 || id === 44) && (this.has(43) || this.has(44))) return false;
    if (id >= 45 && id <= 47 && (this.has(60) || this.has(62))) return false;
    const old = this.conditions[id];
    const value = data == null && id === 52 ? Infinity : Number(data) || 0;
    const additionalDataValue = id === 47 && old && !checked ? old.additionalDataValue + value : value;
    if (old) old.additionalDataValue = additionalDataValue;

    // sub_c3eaa0 @ 0xc3eaa0: compare absolute deadlines, not durations.
    const endTime = duration >= PERMANENT ? Infinity : this.now + Number(duration);
    if (old && old.endTime >= endTime) return false;
    if (accepts && !accepts()) return false;
    this.conditions[id] = {
      startTime: this.now, endTime, additionalDataValue,
      eventTime: eventDelay ? this.now + Number(eventDelay) : old?.eventTime ?? Infinity,
    };
    this.flags[id] = 1;
    return true;
  }

  remove(id) {
    if (!this.has(id)) return false;
    this.flags[id] = 0;
    this.conditions[id] = undefined;
    this.onRemoved?.(id);
    return true;
  }

  // sub_c3e06c @ 0xc3e06c: strict comparisons, ascending ID, and clear the
  // flag before notifying the owner (which can itself change conditions).
  advanceTo(now) {
    this.now = now;
    for (let id = 0; id < this.flags.length; id++) {
      if (!this.has(id)) continue;
      const record = this.conditions[id];
      if (now > record.eventTime) record.eventTime = Infinity;
      if (now > record.endTime) this.remove(id);
    }
  }

  // ZombieConditionTracker::vfunc_3 @ 0x677b40
  isSuspended() {
    return !this.has(33) && SUSPENDING.some(id => this.has(id));
  }

  // sub_88f500 @ 0x88f638: modifiers applied after the OBB groups.
  adjustSpeed(factor) {
    if (this.has(6)) factor *= 2;
    if (this.has(52)) factor = Math.min(factor, this.conditions[52].additionalDataValue);
    if (this.has(63)) factor *= 1 - this.conditions[63].additionalDataValue;
    return factor;
  }

  // sub_c40910 @ 0xc40910 and Snowie's additional 25-sun carrier (0x9d8e8).
  // Sun Bean (24) pays on hits, not a fixed bonus on death.
  carriedSun() {
    return this.flags[53] * 250 + this.flags[54] * 50 + this.flags[55] * 100 + this.flags[71] * 25;
  }
}

// ZombieConditionTracker::sub_677fb8 computes the damage factor. The
// first active armor-tier pair wins, not the strongest tier; only completed
// shrinking (44, not 43) multiplies by Zombie+0x194. Snowie's hooked v3
// (0x9ced0, writes +0x44 at 0x9d1bc) additionally multiplies by 72..75.
export function nativeZombieConditionDamageFactor(has, shrunkenDamageScale = 2) {
  let factor = has(17) || has(20) ? .85 : has(18) || has(21) ? .70 : has(19) || has(22) ? .55 : 1;
  if (has(44)) factor *= Number(shrunkenDamageScale);
  if (has(72)) factor *= 1.25;
  if (has(73)) factor *= 1.5;
  if (has(74)) factor *= 2;
  if (has(75)) factor *= 3;
  return factor;
}

// Do not spread a live tracker into a corpse, clone, preview or saved state.
const trackers = new WeakMap();

export function zombieConditions(sim, z) {
  if (!globalThis.window?.PvZ2Apk?.cppCoresOn || !z || z._isDyingZombie || !sim?._h3_ensureZombieEngineIndex) return null;
  let tracker = trackers.get(z);
  if (!tracker) {
    tracker = new BoardConditions(sim, z);
    trackers.set(z, tracker);
    tracker.syncLegacyWrites();
  }
  return tracker;
}

function conditionTargetAlive(sim, target) {
  return Boolean(target && Array.isArray(sim.gridItems) && sim.gridItems.includes(target) && !(Number(target.hp) <= 0));
}

// sub_c4987c cases 31 / 34 / 60: flag 0x1000 on the zombie and the block that holds it, unless it is held already.
export function spawnConditionTarget(sim, z, id) {
  if (!CONDITION_TARGETS[id]) return;
  const [key, type] = CONDITION_TARGETS[id];
  const targets = z._cppConditionTargets || (z._cppConditionTargets = {});
  if (conditionTargetAlive(sim, targets[key])) return;
  z._cppFlags170 = (Number(z._cppFlags170) || 0) | 0x1000;
  if (typeof sim.spawnGridItem !== "function" || !Array.isArray(sim.gridItems)) return;
  const shared = globalThis.window?.PvZ2ApkShared || {};
  const lawnX = Number(shared.LAWN_X ?? 200);
  const cellW = Number(shared.CELL_W ?? 64);
  const col = Math.floor(((Number(z.x) || 0) - lawnX) / cellW);
  const row = Math.round(Number(z.row) || 0);
  const before = new Set(sim.gridItems);
  sim.spawnGridItem(type, col, row);
  const target = sim.gridItems.find((g) => !before.has(g));
  if (!target) return;
  target.conditionId = id;
  target.capturedEntity = z;
  targets[key] = target;
}

// The default build has no tracker on the zombie: when the block is broken, sub_c420d0 -> sub_c4bc48 ends the condition.
export function releaseLegacyConditionTargets(sim, z) {
  const targets = z._cppConditionTargets;
  if (!targets) return;
  for (const [cid, [key]] of Object.entries(CONDITION_TARGETS)) {
    if (!targets[key] || conditionTargetAlive(sim, targets[key])) continue;
    delete targets[key];
    z._cppFlags170 = (Number(z._cppFlags170) || 0) & ~0x1000;
    sim._h3_writeActiveCondValue(z.activeConditions, sim._h3_ensureZombieEngineIndex().condValueToName.get(Number(cid)) ?? key, 0);
    if (cid === "31") {
      z.iceBlockTimer = z.freezeTimer = 0;
      z.iceBlockCondId = 0;
      sim._h3_snapshotCondSync(z);
    }
  }
}

class BoardConditions extends ZombieConditionTracker {
  constructor(sim, zombie) {
    super(sim.time || 0);
    this.sim = sim;
    this.zombie = zombie;
    this.index = sim._h3_ensureZombieEngineIndex();
    this.lastTimers = {};
    this.keys = new Map();
    this.speedKeys = new Map();
    zombie.activeConditions ??= {};
  }

  // Import direct writes by old class scripts (e.g. Torchwood thaw and
  // Roman Healer). Never install setters over the class-specific interceptors.
  syncLegacyWrites() {
    const z = this.zombie;
    const ac = z.activeConditions;
    // Snapshot every pending cleanse before sending removal callbacks: a
    // callback publishes the surviving timers and could mask a second write.
    const removed = [];
    let changed = false;
    for (const [id, key] of this.keys) {
      if (!this.sim._h3_readActiveCondValue(ac, key)) removed.push(id);
    }
    for (const [id, key] of this.speedKeys) {
      if (!this.sim._h3_readActiveCondValue(z.speedCondTimers, key)) removed.push(id);
    }
    for (const store of [ac, z.speedCondTimers]) {
      if (!store) continue;
      for (const key of store instanceof Map ? store.keys() : Object.keys(store)) {
        const id = resolveZombieCondition(this.index, key);
        if (id === null) continue;
        if (store !== ac) this.speedKeys.set(id, key);
        if (this.has(id)) continue;
        const duration = this.sim._h3_readActiveCondValue(store, key);
        if (this.apply(id, duration)) {
          changed = true;
          if (store === ac) this.keys.set(id, key);
        }
      }
    }
    for (const [field, ids] of TIMER_ENTRIES) {
      const value = Number(z[field]) || 0;
      if (value === (this.lastTimers[field] || 0)) continue;
      if (value <= 0) {
        for (const id of ids) if (this.has(id)) removed.push(id);
      } else if (!ids.some(id => this.remaining(id) >= value)) {
        this.apply(ids[0], value);
      }
      changed = true;
    }
    // A timed rush can also be applied without the spawn-only entryHaste bit.
    if (z.entryHaste && !this.has(6)) changed = this.apply(6, Infinity) || changed;
    if (this.entryHaste && !z.entryHaste) removed.push(6);
    this.entryHaste = Boolean(z.entryHaste);
    for (const [id, active] of [[23, z.hypnotized], [27, z.hasPf], [58, z.gumHp > 0 || (this.has(58)&&(z._nativeGumPending||(z._gumEntity?._nativeGumPosition&&!z._gumEntity.m_isGumDying)))]]) {
      if (Boolean(active) === this.has(id)) continue;
      if (active) this.apply(id, Infinity);
      else removed.push(id);
      changed = true;
    }
    for (const id of removed) this.remove(id);
    if (changed) this.publish();
  }

  publish() {
    const z = this.zombie;
    // Zombie::vfunc_21 @ 0xc4d594: an ice cube, present or stone block (31, 34, 60) keeps every attack off the zombie
    z._cppEncased = this.has(31) || this.has(34) || this.has(60);
    for (let id = 0; id < this.flags.length; id++) {
      if (!this.has(id)) continue;
      const key = this.keys.get(id) ?? this.index.condValueToName.get(id) ?? String(id);
      this.keys.set(id, key);
      const seconds = Math.max(Number.EPSILON, Math.min(PERMANENT, this.remaining(id)));
      this.sim._h3_writeActiveCondValue(z.activeConditions, key, seconds);
      const speedKey = this.speedKeys.get(id);
      if (speedKey != null) this.sim._h3_writeActiveCondValue(z.speedCondTimers, speedKey, seconds);
    }
    for (const [field, ids] of TIMER_ENTRIES) {
      let value = 0;
      for (const id of ids) {
        if (this.has(id)) value = Math.max(value, this.remaining(id), Number.EPSILON);
      }
      value = Math.min(value, PERMANENT);
      if ((z[field] || 0) !== value) z[field] = value;
      this.lastTimers[field] = value;
    }
    // The renderer draws a vanishing Imp at the scale of sub_67a040 (marked by the condition 43 path above).
    const vanishing = ((Number(z._cppFlags170) || 0) & 0x2000000) !== 0 ? this.shrinkScale() : null;
    if (vanishing === null) delete z._cppShrinkScale;
    else z._cppShrinkScale = vanishing;
    if (!z.iceBlockTimer) z.iceBlockCondId = 0;
    else if (!this.has(z.iceBlockCondId)) z.iceBlockCondId = this.has(57) ? 57 : 31;
    // sub_677c80 @ 0x677c80: normal poison precedes decay poison. The
    // existing damage tick consumes this value; do not deal damage twice.
    // Native 46 is the contagion flag, never itself a DOT rate.
    const poison = this.conditions[45] ?? this.conditions[47];
    z.poisonDps = Number(poison?.additionalDataValue ?? 0);
  }

  apply(id, duration, data, eventDelay = 0, accepts = null, checked = false) {
    const applied = super.apply(id, duration, data, eventDelay, accepts, checked);
    if (applied) this.onApplied(id);
    return applied;
  }

  // sub_c4987c @ 0xc4987c: the effect of a condition that was just stored. Only the shrink cases are ported here
  // (the class hook vfunc_71 that ends the function is called by _applyZombieCondition):
  //   43 shrinking: a command-immune zombie (vfunc_199) ends it at once, which applies 44 (sub_c4bc48). An Imp
  //      (vfunc_200) is marked (zombie flags +0x170 |= 0x2001000: "marked" bit 25 keeps it out of targeting,
  //      sub_c56a54), vfunc_178 runs, condition 40 ends, flag 0x400 ("controlled") is set and the record's
  //      additional data becomes 0.0 (sub_67a420), so sub_67a040 shrinks it to nothing over the shrink time.
  //   44 shrunken: a command-immune zombie ends it at once. An Imp that is not being destroyed leaves the board: the
  //      listeners of event 0xc3573c hear it with a DamageInfo { amount 0, flags bit 0 and bit 44 }, zombie flag
  //      0x200000 is set and sub_8aeb28 removes it (no death animation).
  //   40 invincible: zombie flag 0x1000 (damage ignored, Zombie::vfunc_35) is set and the conditions the game sheet
  //      lists in ZombieConditionsWhichInvincibleOverrides are ended (their records cleared, sub_c4bc48 each).
  //   58 gummed: vfunc_178 runs, invincible (40) ends and zombie flag 0x400 ("controlled") is set.
  //   31 icecubed, 34 present_boxed, 60 stoneblocked: unless the zombie already has its target, zombie flag 0x1000
  //      (no damage, Zombie::vfunc_35) is set and a GridItemZombieConditionTarget (zombietarget_iceblock,
  //      zombietarget_birthday_present, zombietarget_stoneblock) is made on the zombie's cell (sub_10b035c,
  //      sub_aa290c) with the condition id at +0x198, holding the zombie (sub_133e6c4). Plants break the target; its
  //      end (GridItemZombieConditionTarget::vfunc_63 @ 0x116105c, sub_c420d0) ends the condition.
  onApplied(id) {
    const z = this.zombie;
    const call = (slot, ...args) => (typeof z.cppCall === "function" ? z.cppCall(slot, ...args) : undefined);
    if (CONDITION_TARGETS[id]) {
      this.spawnConditionTarget(id);
      return;
    }
    if (id === 40) {
      z._cppFlags170 = (Number(z._cppFlags170) || 0) | 0x1000;
      const overridden = Array.isArray(this.sim.invincibleOverriddenConditions) ? this.sim.invincibleOverriddenConditions : [];
      for (const name of overridden) {
        const cond = resolveZombieCondition(this.index, name);
        if (cond != null) this.remove(cond);
      }
      return;
    }
    if (id === 58) {
      call(ZOMBIE_SLOT.isSuspendedInParachute);
      this.remove(40);
      z._cppFlags170 = (Number(z._cppFlags170) || 0) | 0x400;
      return;
    }
    if (id !== 43 && id !== 44) return;
    if (call(ZOMBIE_SLOT.isCommandImmune)) {
      this.remove(id);
      return;
    }
    if (!call(ZOMBIE_SLOT.isImpClass)) return;
    if (id === 43) {
      z._cppFlags170 = (Number(z._cppFlags170) || 0) | 0x2001000;
      call(ZOMBIE_SLOT.isSuspendedInParachute);
      this.remove(40);
      z._cppFlags170 = (Number(z._cppFlags170) || 0) | 0x400;
      this.conditions[43].additionalDataValue = 0;
      return;
    }
    if (z.m_isBeingDestroyed) return;
    const bus = z.m_board?.eventBus;
    if (bus && typeof bus.dispatch === "function") bus.dispatch(0xc3573c, z, new DamageInfo({ flags: 1 + 2 ** 44 }));
    z._cppFlags170 = (Number(z._cppFlags170) || 0) | 0x200000;
    if (typeof z.cppDestroy === "function") z.cppDestroy();
    else z.m_isBeingDestroyed = true;
  }

  spawnConditionTarget(id) {
    spawnConditionTarget(this.sim, this.zombie, id);
  }

  targetAlive(target) {
    return conditionTargetAlive(this.sim, target);
  }

  // A broken or removed target ends its condition (GridItemZombieConditionTarget::vfunc_63 -> sub_c420d0).
  releaseBrokenTargets() {
    const targets = this.zombie._cppConditionTargets;
    if (!targets) return;
    for (const [cid, [key]] of Object.entries(CONDITION_TARGETS)) {
      const target = targets[key];
      if (target && !this.targetAlive(target)) {
        delete targets[key];
        this.remove(Number(cid));
      }
    }
  }

  advanceTo(now) {
    this.releaseBrokenTargets();
    super.advanceTo(now);
  }

  // sub_67a040 @ 0x67a040: while condition 43 lasts, the scale goes from 1.0 to the record's additional data over
  // [start, end]: t = (now - start) / (end - start), scale = 1 + (data - 1) * (2t - t^2) (curve 3 of sub_7ca638
  // @ 0x7ca638 after the linear curve 1). The Imp path above sets the data to 0.0.
  shrinkScale() {
    const record = this.has(43) ? this.conditions[43] : null;
    if (!record || !Number.isFinite(record.endTime)) return null;
    const span = record.endTime - record.startTime;
    if (!(Math.abs(span) >= 0.001)) return record.additionalDataValue;
    const t = (this.now - record.startTime) / span;
    if (t <= 0) return 1;
    if (t >= 1) return record.additionalDataValue;
    return 1 + (record.additionalDataValue - 1) * (2 * t - t * t);
  }

  // sub_c4bc48 @ 0xc4bc48: expire an effect before calling the class hook.
  onRemoved(id) {
    const z = this.zombie;
    const key = this.keys.get(id);
    if (key != null) {
      this.sim._h3_writeActiveCondValue(z.activeConditions, key, 0);
      this.sim._h3_writeActiveCondValue(z.speedCondTimers, this.speedKeys.get(id) ?? key, 0);
      this.speedKeys.delete(id);
      this.keys.delete(id);
    }
    // sub_c4bc48 cases: invincible (40) clears zombie flag 0x1000; warping in / out (13, 41) clear 0xc0000
    if (id === 40) z._cppFlags170 = (Number(z._cppFlags170) || 0) & ~0x1000;
    // 31 / 34 / 60 clear 0x1000 and drop the link to their target (sub_662360 on +0x358); the target stays
    if (CONDITION_TARGETS[id]) {
      z._cppFlags170 = (Number(z._cppFlags170) || 0) & ~0x1000;
      if (z._cppConditionTargets) delete z._cppConditionTargets[CONDITION_TARGETS[id][0]];
    }
    if (id === 13 || id === 41) z._cppFlags170 = (Number(z._cppFlags170) || 0) & ~0xc0000;
    if (id === 6) z.entryHaste = false;
    if (id === 23) {
      z.hypnotized = false;
      if (!z.isAlliedZomboid && !this.clearing) {
        z.walkingRight = false;
        if (this.couldTriggerWin !== undefined) z.canTriggerWin = this.couldTriggerWin;
        if (z.m_teamFlags === 1) z.m_teamFlags = 2;
      }
    }
    if (id === 27) z.hasPf = false;
    if (id === 58) {
      z.gumHp=z.gumTimer=0;
      z._nativeGumPending=false;
      z._gumEntity?.cppOnOwnerConditionRemoved?.(z,58);
    }
    if (id === 47) z._decayPoisonDps = 0;
    if (id === 45 || id === 47) this.remove(46);
    if (id === 43 && !this.clearing && !z.m_isBeingDestroyed) this.apply(44, Infinity);
    if ((id === 43 || id === 44) && !this.has(44)) {
      z.shrunk = false;
      z.shrunkDamageMult = 1;
    }
    this.publish();
    if (z.isPiano) z.onConditionRemoved?.(this.sim, id);
    else if (typeof z.cppCall === "function") z.cppCall(ZOMBIE_SLOT.onConditionRemoved, id, this.sim);
    else z.onConditionRemoved?.(id, this.sim);
    // sub_c4bc48 tail: after the class hook (vfunc_72) the listeners of event 0xc35760 hear the zombie and the id
    const bus = this.sim.eventBus;
    if (bus && typeof bus.dispatch === "function") bus.dispatch(0xc35760, z, id);
  }

  // sub_c4987c @ 0xc4987c calls the class hook once the condition is stored. A class that consumes or defers the
  // effect keeps the legacy countdown at zero (ZombieFutureImp's EMP interceptors on stunTimer, a firing
  // ZombieRomanBallista), so publishing the tracker's remaining time would overwrite that decision.
  wasConsumed(id) {
    const fields = LEGACY_COUNTDOWNS_BY_ID.get(id);
    if (!fields || !this.has(id)) return false;
    return fields.every((field) => !(Number(this.zombie[field]) > 0));
  }

  tick(dt, onlyGum) {
    this.syncLegacyWrites();
    // Hamster balls reject effects, not the wave's plant-food reward.
    if (onlyGum) this.clearExcept(id => id === 58 || id === 27);
    this.advanceTo(this.sim.time ?? this.now + dt);
    this.publish();
  }

  clearExcept(keep) {
    this.clearing = true;
    try {
      for (let id = 0; id < this.flags.length; id++) {
        if (this.has(id) && !keep(id)) this.remove(id);
      }
    } finally {
      this.clearing = false;
    }
  }

  // sub_c40ba8 @ 0xc40ba8: keep the shrunken appearance for the death
  // animation, except on Imps or entities already being destroyed.
  clearForDeath() {
    const z = this.zombie;
    const shrink = this.has(44) && !(z.isImpClass?.() ?? z.isImp) && !z.m_isBeingDestroyed;
    const multiplier = z.shrunkDamageMult;
    this.clearExcept(() => false);
    if (shrink) {
      this.apply(44, Infinity);
      z.shrunk = true;
      z.shrunkDamageMult = multiplier;
      this.publish();
    }
  }
}
