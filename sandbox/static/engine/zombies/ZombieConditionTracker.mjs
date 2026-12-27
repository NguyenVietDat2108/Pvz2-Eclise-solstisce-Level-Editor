/**
 * ZombieConditionTracker.mjs
 * libPVZ2.so ZombieConditionTracker (EntityConditionTracker<Zombie, ZombieConditions>), embedded in Zombie at +0x230.
 *
 * Layout (compiled_editor_schema.json, classes ZombieConditionTracker and EntityCondition):
 *   +0x08 m_conditionFlags  std::vector<unsigned char>  one byte per ZombieConditions id, 1 = active   (Zombie +0x238)
 *   +0x20 m_conditions      std::vector<EntityCondition> 16 bytes per id                              (Zombie +0x250)
 *            +0x0 m_startTime, +0x4 m_endTime, +0x8 m_eventTime, +0xc m_additionalDataValue (floats)
 *   +0x50 dirty flag pointer: set when a condition starts or ends; the zombie's update then calls the tracker's
 *         virtual slot 3 (0x677b40), which recomputes the speed, animation and tint values from the active set
 *
 * Times are TimeMgr's clock (TimeMgr +0x24, a float), so every time here goes through Math.fround. A time of
 * FLT_MAX means "never": a condition applied with duration FLT_MAX never ends on its own.
 *
 * Note: the C++ listings in cpp_classes / functions_cpp drop several byte stores of these functions (for example
 * the m_conditionFlags[id] = 0 of every removal), so this port follows the instructions in functions_asm.
 */

// ZombieConditions enum (compiled_editor_schema.json enums.ZombieConditions, registered at 0x76477c)
export const ZOMBIE_CONDITIONS = Object.freeze({
  chill: 0, freeze: 1, stun: 2, butter: 3, bleeding: 4, lightning: 5, rush: 6,
  speedup1: 7, speedup2: 8, speedup3: 9, speedup4: 10, tossed: 11, blownoff: 12, warpingIn: 13,
  potionspeed1: 14, potionspeed2: 15, potionspeed3: 16, potiontoughness1: 17, potiontoughness2: 18,
  potiontoughness3: 19, potionsuper1: 20, potionsuper2: 21, potionsuper3: 22, hypnotized: 23, sunbeaned: 24,
  morphedtogargantuar: 25, knighted: 26, hasplantfood: 27, damageflash: 28, zombossstun: 29, haunted: 30,
  icecubed: 31, sapped: 32, unsuspendable: 33, present_boxed: 34, stalled: 35, speeddown1: 36, speeddown2: 37,
  speeddown3: 38, speeddown4: 39, invincible: 40, warpingOut: 41, terrified: 42, shrinking: 43, shrunken: 44,
  poisoned: 45, contagiouspoison: 46, decaypoison: 47, bloomingheartdebuff: 48, hotdateattraction: 49,
  solarflared: 50, suiciding: 51, stackableslow: 52, suncarrier250: 53, suncarrier50: 54, suncarrier100: 55,
  dazeystunned: 56, iceblocked: 57, gummed: 58, hungered: 59, stoneblocked: 60, stickybombed: 61, petrified: 62,
  invisibleslow: 63, concealmintdamagescale: 64, poweredconcealmintdamagescalepowered: 65, corpseexplosion: 66,
  blockolistunned: 67, bramblebushstunned: 68, bramblebushgrabbed: 69,
});

export const ZOMBIE_CONDITION_COUNT = 70;
export const FLT_MAX = 3.4028234663852886e38;

const f32 = Math.fround;

export class ZombieConditionTracker {
  constructor(count = ZOMBIE_CONDITION_COUNT) {
    this.count = count;
    this.flags = new Uint8Array(count); // m_conditionFlags
    this.startTime = new Float32Array(count).fill(FLT_MAX); // EntityCondition +0x0
    this.endTime = new Float32Array(count).fill(FLT_MAX); // +0x4
    this.eventTime = new Float32Array(count).fill(FLT_MAX); // +0x8
    this.additionalData = new Float32Array(count); // +0xc
    this.dirty = false; // *(+0x50)
  }

  // sub_c3e44c (0xc3e44c): m_conditionFlags[id] != 0
  hasCondition(id) {
    return id >= 0 && id < this.count && this.flags[id] !== 0;
  }

  // sub_67a420 (0x67a420): m_conditions[id].m_additionalDataValue = value
  setAdditionalData(id, value) {
    this.additionalData[id] = f32(value);
  }

  getAdditionalData(id) {
    return this.additionalData[id];
  }

  // Seconds left on <id> at <now>, or Infinity for a condition without an end
  timeLeft(id, now) {
    if (!this.hasCondition(id)) return 0;
    const end = this.endTime[id];
    return end >= FLT_MAX ? Infinity : Math.max(0, end - f32(now));
  }

  // sub_c3eaa0 (0xc3eaa0): start <id> for <duration> seconds at <now>. Nothing happens for a duration <= 0, or when
  // the condition is already active with an end at or after the new one (a longer hit is never shortened).
  // Otherwise the start time becomes now, the end now + duration (FLT_MAX stays FLT_MAX), the flag and the dirty flag
  // are set, and a non-zero <eventDelay> sets the event time to now + eventDelay. Returns true when it (re)started,
  // which is when the C++ goes on to the zombie's apply handler, sub_c4987c(zombie, id).
  setCondition(id, duration, now, eventDelay = 0) {
    const d = f32(duration);
    if (!(d > 0)) return false;
    const t = f32(now);
    const end = d === f32(FLT_MAX) ? FLT_MAX : f32(t + d);
    if (this.flags[id] !== 0 && this.endTime[id] >= end) return false;
    this.startTime[id] = t;
    this.endTime[id] = end;
    this.dirty = true;
    this.flags[id] = 1;
    if (eventDelay !== 0) this.eventTime[id] = f32(t + f32(eventDelay));
    return true;
  }

  // The removal every caller inlines (0xc3e16c, 0xc3d7f0, sub_c3ec44, sub_c496b4, ...): start and end become FLT_MAX,
  // the dirty flag is set and the flag cleared; the caller then runs the zombie's removal handler sub_c4bc48(zombie,
  // id). Returns whether the condition was active.
  removeCondition(id) {
    const was = this.flags[id] !== 0;
    this.startTime[id] = FLT_MAX;
    this.endTime[id] = FLT_MAX;
    this.dirty = true;
    this.flags[id] = 0;
    return was;
  }

  // sub_c3e06c (0xc3e06c), run from Zombie::vfunc_29 every frame: for every active condition, an event time that has
  // passed becomes FLT_MAX, and a condition whose end has passed is removed. <onRemoved>(id) runs right after each
  // removal, as sub_c4bc48 does in the C++. Returns the ids removed, in order.
  update(now, onRemoved = null) {
    const t = f32(now);
    const removed = [];
    for (let id = 0; id < this.count; id++) {
      if (this.flags[id] === 0) continue;
      if (t > this.eventTime[id]) this.eventTime[id] = FLT_MAX;
      if (t > this.endTime[id]) {
        this.removeCondition(id);
        removed.push(id);
        if (onRemoved) onRemoved(id);
      }
    }
    return removed;
  }

  // Ids of the active conditions, for debugging and save data
  activeIds() {
    const out = [];
    for (let id = 0; id < this.count; id++) if (this.flags[id] !== 0) out.push(id);
    return out;
  }
}
