/**
 * CppCores.mjs - C++ class cores on the live entity classes.
 *
 * Live board entities (board.zombies / plants / gridItems / projectiles are RtEntityArray) carry the prototype of
 * their C++ class (core/SexyRtObject.mjs promoteEntity). The class modules (zombies/Zombie*.mjs, gridItems/*.mjs,
 * plants/*.mjs, zombieActions/*Handler.mjs) define methods by behavior. installCppCores binds them to the libPVZ2.so
 * slots on live classes with RtClassRegistry.defineVirtualMethods. The board
 * calls the cores only when the C++ engine switch is on (URL ?engine=cpp or localStorage "solstice.engine" = "cpp");
 * otherwise the old runtime code runs exactly as before.
 *
 * Bridge rule while the base classes are being ported: base zombie states 1 (walk) and 2 (eat) stay owned by the old
 * runtime (movement, bites); a class core owns the frame while the zombie is in one of its own states (id >= 16) or
 * plays a core animation, and may take over the eat decision through cppOnEatTarget.
 */
import { STATE_TABLES } from "./generated/state_tables.mjs";
import { SLOT_NAMES } from "./generated/slot_names.mjs";
import { installNativeConstantsOnPrototype } from "./NativeSlotDispatch.mjs";

export function cppCoresEnabled() {
  try {
    const q = new URLSearchParams(window.location.search);
    if (q.has("engine")) return q.get("engine") === "cpp";
  } catch (_e) { /* no URL in headless tools */ }
  try {
    return window.localStorage.getItem("solstice.engine") === "cpp";
  } catch (_e) {
    return false;
  }
}

// Zombie base state ids (Zombie state table, registration 0xc370f4). States 0 / 1 store their names as short-string
// immediates that decode to "ZS_Idle" / "ZS_Walk"; states 2, 4 and 6 carry no readable name in the registration.
// State 4 is the ordinary death (enter vfunc_132, update vfunc_133, exit vfunc_134) and state 6 the ash death
// (enter vfunc_138, update vfunc_139, exit vfunc_140); Zombie::vfunc_74 @ 0xc485ac selects both.
// Virtual slots by readable name, for cppCall / callCoreSlot: ported code names the method it calls, and the slot
// number stays in this table and in the comments. The numbers are the vtable slots of libPVZ2 (offset / 8).
export const ZOMBIE_SLOT = Object.freeze({
  onRemovedFromBoard: 12, usesWaterLine: 18, updateEntity: 29, updateAttachedEffectsAndConditions: 34,
  applyDamage: 35, getShadowScaling: 50, enterSecondaryClassState: 62, applyStunCondition: 68,
  onConditionApplied: 71, onConditionRemoved: 72, leaveStormEntrance: 73, executeDeath: 74,
  isZombieInBleedOutState: 76, hasReachedBleedOutTimeout: 77, canEnterHeadDropState: 82, getAttackRect: 88,
  getPointAhead: 89, getCollisionCenterX: 90, canBePlantTossed: 97, isZombossUnit: 106,
  getFlickAndKnockbackFlags: 107, findEatTargetAhead: 108, canRollOverPlants: 116, swimSpeedModifierBase: 118,
  onEnterDieCleanup: 132, setupFromProps: 169, onPopAnimEvent: 170, playElectrocuteEffect: 172,
  playAshDeathEffect: 173, onMowedDown: 176, isSuspendedInParachute: 178, applyRemainingHitpointsAsDamage: 180,
  onAirborneChanged: 183, onFatalDeath: 184, onDeathCleanup: 185, getArmorImpactSound: 186,
  spawnDroppedArmorParticle: 187, getElectrocuteEffectPam: 189, getAshEffectPam: 190, supportsElectrocuteDeath: 191,
  supportsAshDeath: 192, getBiteDamageFlags: 193, getArmDropHealthFraction: 194, shouldSkipHeadDropState: 195,
  enterStateDie: 197, isCommandImmune: 199, isImpClass: 200, onWalkAnimationCycle: 201, onIdleAnimationCycle: 202,
  scaleIncomingDamage: 55, canDropArm: 81, ignoresGridItemObstacles: 83, enterBleedingOut: 179, getBodyDamageInfo: 182, absorbDamageWithHelm: 188,
});

// ZombieActionHandler slots (sub_1485e08 / sub_1485fcc / sub_1485fd8 call 16 / 17 / 18; ZombieWithActions::vfunc_170
// passes the animation event to 13).
export const ZOMBIE_ACTION_HANDLER_SLOT = Object.freeze({ onPopAnimEvent: 13, startAction: 16, updateAction: 17, endAction: 18 });

// ZombieAnimRig slots the Zombie base calls: 32 drops the current clip (vfunc_159 / vfunc_162), 50 takes the flag
// type (Zombie::vfunc_60 @ 0xc4c744).
export const ANIM_RIG_SLOT = Object.freeze({ dropClip: 32, setFlagType: 50 });

export const ZOMBIE_STATE = Object.freeze({
  IDLE: 0,
  WALK: 1,
  EAT: 2,
  BLEEDING_OUT: 3,
  DIE: 4,
  ELECTROCUTE: 5,
  ASH: 6,
  MOWED_DOWN: 7,
  FLICKED_OFF: 8,
  RISE_FROM_GROUND: 9,
  RISE_FROM_STORM: 10,
  STORM_ENTRANCE: 11,
  RISE_FROM_POD: 12,
  WINNING: 13,
  PLANTIFY: 14,
  GRABBED: 15,
  FIRST_CLASS_STATE: 16,
});

const _mergedTables = new Map();

// A class inherits its ancestors' state entries; its own registration overrides ids it re-registers (the builder
// copies the parent table first, e.g. ZombieDarkJuggler re-registers 16-18 over ZombieWithActions 16-18).
export function stateTableForChain(chain) {
  const list = Array.isArray(chain) && chain.length ? chain : ["Zombie"];
  const key = list.join(">");
  let map = _mergedTables.get(key);
  if (map) return map;
  map = new Map();
  for (let i = list.length - 1; i >= 0; i--) {
    const t = STATE_TABLES[list[i]];
    if (!t) continue;
    for (const s of t.states) map.set(s.id, s);
  }
  _mergedTables.set(key, map);
  return map;
}

// Same layout as anim/PopAnimRig.mjs _decodePamEvent: [frame, seconds, command, args] (or [seconds, command, args]).
export function decodePamEvent(ev, fps) {
  if (!Array.isArray(ev) || !ev.length) return null;
  if (ev.length >= 4 && typeof ev[2] === "string") {
    const frame = Number(ev[0]) || 0;
    const t = typeof ev[1] === "number" ? ev[1] : frame / Math.max(1, fps || 30);
    return { frame, t, cmd: ev[2], arg: typeof ev[3] === "string" ? ev[3] : "" };
  }
  const t = Number(ev[0]) || 0;
  return { frame: Math.round(t * Math.max(1, fps || 30)), t, cmd: typeof ev[1] === "string" ? ev[1] : "", arg: typeof ev[2] === "string" ? ev[2] : "" };
}

// Classes whose module defines at least one virtual core method (filled by installCppCores).
export const CORE_CLASSES = new Set();

// Semantic slot names (generated/slot_names.mjs, the batch-control name registry): introducing class -> slot -> name.
// A slot keeps one name in every class that implements it, so the runtime may call either name.
function slotNamesForChain(chain) {
  const byName = new Map();
  for (const cls of chain) {
    const m = SLOT_NAMES[cls];
    if (!m) continue;
    for (const [n, name] of Object.entries(m)) {
      if (!byName.has(name)) byName.set(name, Number(n));
    }
  }
  return byName;
}

// Names missing from the generated registry, or where the base implementation's behavior differs from its
// legacy alias. Keep these local to the declaring class: subclasses still use the generated names for overrides.
const LOCAL_SLOT_NAMES = {
  Zombie: {
    35: "cppApplyDamage",
    83: "ignoresGridItemObstacles",
    18: "usesWaterLine",
    21: "canBeHitAtHeight",
    50: "getShadowScaling",
    70: "isStunned",
    77: "hasReachedBleedOutTimeout",
    81: "canDropArm",
    82: "canEnterHeadDropState",
    91: "getOptionalReference",
    93: "isEligibleZombieTarget",
    96: "canBeFlickedOff",
    98: "canStartPlantToss",
    99: "canBeHypnotized",
    100: "canBeLuredAcrossLanes",
    119: "getPlantTargetSearchRect",
    128: "exitStateEat",
    134: "exitStateDie",
    179: "enterBleedingOut",
    183: "onAirborneChanged",
    191: "supportsElectrocuteDeath",
    192: "supportsAshDeath",
    193: "getBiteDamageFlags",
    195: "shouldSkipHeadDropState",
    132: "onEnterDieCleanup",
    133: "updateStateDieFade",
    197: "enterStateDie",
    135: "enterStateElectrocuteSfx",
    136: "updateStateElectrocute",
    138: "enterStateAshSfx",
    139: "updateStateAsh",
    172: "playElectrocuteEffect",
    173: "playAshDeathEffect",
    176: "onMowedDown",
    68: "applyStunCondition",
    186: "getArmorImpactSound",
    201: "onWalkAnimationCycle",
    202: "onIdleAnimationCycle",
    94: "isOnZombieTeam",
    126: "enterStateEat",
    12: "onRemovedFromBoard",
    16: "getGroundBaselineOrVisible",
    57: "enterRiseFromGround",
    54: "getTotalHitpointsWithHelm",
    59: "enterRiseFromPod",
    108: "findEatTargetAhead",
    168: "refreshGroundEffectAndIdle",
    49: "enterWalkOnSpawn",
    105: "isSpawnedFlyingByProps",
    9: "initComponentRunner",
    34: "updateAttachedEffectsAndConditions",
    60: "setRigFlagType",
    66: "getEmptyVector",
    85: "isHelmMetallic",
    95: "canBeTargetedByHoming",
    114: "getEmptyDamageInfoOnArmorDamaged",
    118: "swimSpeedModifierBase",
    180: "applyRemainingHitpointsAsDamage",
    182: "getBodyDamageInfo",
  198: "riderLaunchHorizontalOffsetBase",
    11: "initRigEventDelegate",
    31: "getTideLoweredPercent",
    33: "updateEffectNodeWhileSuspended",
    36: "applyEmptyDamage",
    38: "healHitpoints",
    44: "getRenderOrderKey",
    73: "leaveStormEntrance",
    75: "canEnterBleedOut",
    89: "getPointAhead",
    90: "getCollisionCenterX",
    92: "getTypeObject",
  163: "updateStateStormEntrance",
    86: "hasReactiveArmor",
    87: "drawDebugRects",
    148: "updateStateWinning",
    28: "drawShadow",
    55: "scaleIncomingDamage",
    145: "updateStateFlickedOff",
    159: "enterStateRiseFromStorm",
    162: "enterStateStormEntrance",
    164: "exitStateStormEntrance",
    7: "registerAmbientAudio",
    29: "updateEntity",
    181: "resumeWalking",
    188: "absorbDamageWithHelm",
    196: "getEatDamageInfo",
    203: "playEatSound",
  },
  ZombieFutureProtector: {
    29: "updateEntity", // its updateObject(board, dt, ...) is the pipeline's own call, not the slot's (dt)
  },
  ZombieCamel: {
    57: "enterRiseFromGround",
  },
  ZombieWithActions: {
    204: "enterStateActionQueue",
    205: "updateStateActionQueue",
    206: "exitStateActionQueue",
    207: "enterStatePerformAction",
    208: "updateStatePerformAction",
    209: "exitStatePerformAction",
    210: "enterStatePickNextAction",
    212: "exitStatePickNextAction",
  },
};

export function installedCoreSlot(target, slot) {
  const method = target?.["vfunc_" + slot];
  return typeof method === "function" ? method : undefined;
}

// Promoted entities dispatch by number so the most-derived override wins. Standalone ES modules (notably
// handlers made with Object.create) have no installed aliases. Never fall back to legacy names on the board.
export function callCoreSlot(target, slot, ...args) {
  if (!target) return;
  const installed = installedCoreSlot(target, slot);
  if (installed) return installed.apply(target, args);
  if (!globalThis.window?.PvZ2Apk?.cppCoresOn) return;
  const chain = target.constructor?.binaryMetadata?.rttiChain;
  if (!chain) return;
  for (const cls of chain) {
    const name = LOCAL_SLOT_NAMES[cls]?.[slot] || SLOT_NAMES[cls]?.[slot];
    if (name && typeof target[name] === "function") return target[name](...args);
  }
}

function copyCoreMethods(Reg, className, parentName, proto, chain) {
  const methods = {};
  const slotOf = slotNamesForChain(chain && chain.length ? chain : [className]);
  const nameOf = new Map(Array.from(slotOf, ([name, n]) => [n, name]));
  // Every zombie inherits the base methods. Publishing their names would bypass legacy runtime fallbacks
  // (e.g. canDropHead) even when the C++ switch is off. Local-only slot names are likewise never published.
  const aliases = className !== "Zombie";
  // A local name may equal a generated name of another slot (the generated registry calls slot 132 "enterStateDie",
  // while the binary's enterStateDie is slot 197). The local binding above wins, so the generic pass must not bind
  // such a name again by its generated slot number.
  const localNames = new Set(Object.values(LOCAL_SLOT_NAMES[className] || {}));
  const localSlots = new Set(Object.keys(LOCAL_SLOT_NAMES[className] || {}).map(Number));
  for (const [slot, name] of Object.entries(LOCAL_SLOT_NAMES[className] || {})) {
    const method = Object.getOwnPropertyDescriptor(proto, name)?.value;
    if (typeof method === "function") methods["vfunc_" + slot] = method;
  }
  for (const key of Object.getOwnPropertyNames(proto)) {
    const d = Object.getOwnPropertyDescriptor(proto, key);
    if (!d || typeof d.value !== "function") continue;
    if (localNames.has(key)) continue;
    const vm = /^vfunc_(\d+)$/.exec(key);
    if (vm) {
      methods[key] = d.value;
      const named = aliases ? nameOf.get(Number(vm[1])) : null;
      if (named && !Object.prototype.hasOwnProperty.call(proto, named)) methods[named] = d.value;
    } else if (slotOf.has(key)) {
      // a semantic slot method also answers to vfunc_N, which the state machine and handlers dispatch on
      if (aliases) methods[key] = d.value;
      const vk = "vfunc_" + slotOf.get(key);
      // A slot bound under its local name above keeps that binding: the generated registry may name that
      // slot after another method of the class (it calls the rise-from-ground starter "onRemovedFromBoard").
      if (!localSlots.has(slotOf.get(key)) && !Object.prototype.hasOwnProperty.call(proto, vk)) methods[vk] = d.value;
    } else if (/^cpp[A-Z]\w*$/.test(key)) {
      methods[key] = d.value;
    }
  }
  const names = Object.keys(methods);
  if (names.length) Reg.defineVirtualMethods(className, parentName || null, methods);
  const additional=installNativeConstantsOnPrototype(Reg.getConstructor(className),className);
  if (additional || names.some((n) => n.startsWith("vfunc_"))) CORE_CLASSES.add(className);
  return names.length+additional;
}

/**
 * Install the cores of every class module of the given ES6 registries onto the live classes.
 * registries: [{ classes: { ClassName: EsClass }, chainOf: (EsClass) => string[] }]
 */
export function installCppCores(Reg, registries) {
  const g = window.PvZ2Apk || (window.PvZ2Apk = {});
  g.cppCoresOn = cppCoresEnabled();
  let installed = 0;
  for (const reg of registries) {
    for (const [name, EsClass] of Object.entries(reg.classes || {})) {
      if (typeof EsClass !== "function" || !EsClass.prototype) continue;
      const chain = (EsClass.binaryMetadata && EsClass.binaryMetadata.rttiChain) || [];
      installed += copyCoreMethods(Reg, name, chain[1] || null, EsClass.prototype, chain);
    }
  }
  g.cppCoreClasses = CORE_CLASSES;
  return installed;
}
