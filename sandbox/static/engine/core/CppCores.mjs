/**
 * CppCores.mjs - C++ class cores on the live entity classes.
 *
 * Live board entities (board.zombies / plants / gridItems / projectiles are RtEntityArray) carry the prototype of
 * their C++ class (core/SexyRtObject.mjs promoteEntity). The class modules (zombies/Zombie*.mjs, gridItems/*.mjs,
 * plants/*.mjs, zombieActions/*Handler.mjs) define methods named exactly vfunc_N - the libPVZ2.so vtable slot they
 * port - and installCppCores copies them onto the live classes with RtClassRegistry.defineVirtualMethods. The board
 * calls the cores only when the C++ engine switch is on (URL ?engine=cpp or localStorage "solstice.engine" = "cpp");
 * otherwise the old runtime code runs exactly as before.
 *
 * Bridge rule while the base classes are being ported: base zombie states 1 (walk) and 2 (eat) stay owned by the old
 * runtime (movement, bites); a class core owns the frame while the zombie is in one of its own states (id >= 16) or
 * plays a core animation, and may take over the eat decision through cppOnEatTarget.
 */
import { STATE_TABLES } from "./generated/state_tables.mjs";
import { SLOT_NAMES } from "./generated/slot_names.mjs";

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
export const ZOMBIE_STATE = Object.freeze({
  IDLE: 0,
  WALK: 1,
  EAT: 2,
  BLEEDING_OUT: 3,
  ELECTROCUTE: 5,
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

// Classes whose module defines at least one vfunc_N core method (filled by installCppCores).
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

// The Zombie base class's slot methods are installed under their slot number only: every zombie inherits them, and the
// old runtime calls many slot names (isImmuneToPlantEffect, canDropHead, ...) with its own fallback when a class lacks
// them, so a base-class alias would change every zombie even with the C++ engine switch off.
const NUMBER_ONLY_CLASSES = new Set(["Zombie"]);

function copyCoreMethods(Reg, className, parentName, proto, chain) {
  const methods = {};
  const slotOf = slotNamesForChain(chain && chain.length ? chain : [className]);
  // A module's own static cppSlotNames ({ readableName: slot }) names its methods' slots, ahead of the registry.
  const Ctor = proto.constructor;
  const own = Ctor && Object.prototype.hasOwnProperty.call(Ctor, "cppSlotNames") ? Ctor.cppSlotNames : null;
  if (own) for (const [name, n] of Object.entries(own)) slotOf.set(name, Number(n));
  const nameOf = new Map(Array.from(slotOf, ([name, n]) => [n, name]));
  const aliases = !NUMBER_ONLY_CLASSES.has(className);
  for (const key of Object.getOwnPropertyNames(proto)) {
    const d = Object.getOwnPropertyDescriptor(proto, key);
    if (!d || typeof d.value !== "function") continue;
    const vm = /^vfunc_(\d+)$/.exec(key);
    if (vm) {
      methods[key] = d.value;
      const named = aliases ? nameOf.get(Number(vm[1])) : null;
      if (named && !Object.prototype.hasOwnProperty.call(proto, named)) methods[named] = d.value;
    } else if (slotOf.has(key)) {
      // a semantic slot method also answers to vfunc_N, which the state machine and handlers dispatch on; a
      // number-only class keeps its readable name in the module and installs the slot number alone
      if (aliases) methods[key] = d.value;
      const vk = "vfunc_" + slotOf.get(key);
      if (!Object.prototype.hasOwnProperty.call(proto, vk)) methods[vk] = d.value;
    } else if (/^cpp[A-Z]\w*$/.test(key)) {
      methods[key] = d.value;
    }
  }
  const names = Object.keys(methods);
  if (!names.length) return 0;
  Reg.defineVirtualMethods(className, parentName || null, methods);
  if (names.some((n) => n.startsWith("vfunc_"))) CORE_CLASSES.add(className);
  return names.length;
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
