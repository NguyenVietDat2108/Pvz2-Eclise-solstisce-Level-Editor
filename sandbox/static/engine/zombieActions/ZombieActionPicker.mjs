// ZombieWithActions::vfunc_211 @ 0x107c2d8 -> sub_107b0e4:
// repeat the last successful definition first; otherwise aggregate positive
// weights for the current phase and eligible definitions, remove the previous
// definition when CanPickAgain is false, and retry a failed start without it.
// The repeat count sampled by the native picker is additional executions.
const nativeBool = value => value === true || value === 1 || String(value).toLowerCase() === "true";
const intField = (def, key, fallback) => {
  const value = Number(def.getField(key) ?? fallback);
  return Number.isFinite(value) ? Math.trunc(value) : fallback;
};

// ZombieActionPhase, BinaryEnumsAndCombat.mjs registration 21514840.
export const NATIVE_ACTION_PHASES = Object.freeze(["None", "Entering", "Attacking", "Stunned", "Retreat", "RetreatInjured", "Dying", "Destroy"]);
export function nativeActionPhaseId(value) {
  if (value == null || value === "") return 0;
  if (typeof value === "number" || /^\d+$/.test(String(value))) {
    const id = Number(value);
    return Number.isInteger(id) && id >= 0 && id < NATIVE_ACTION_PHASES.length ? id : null;
  }
  const idx = NATIVE_ACTION_PHASES.findIndex(p => p.toLowerCase() === String(value).toLowerCase());
  return idx >= 0 ? idx : null;
}

export function nativeActionWeight(def) {
  return Math.max(0, intField(def, "Weight", 1));
}

function actionKey(state) {
  // Resolved weak refs in the native vector are definition identities, not
  // individual occurrences in Actions. RTID domains are kept by the resolver.
  return state.actionIdentity ?? (state.def.id || state.def);
}

export function pickZombieAction(zombie, candidates, canStart, execute, rng = Math.random) {
  const history = zombie._nativeActionHistory || (zombie._nativeActionHistory = { last: null, repeatsLeft: 0 });
  const previous = history.last;
  if (history.repeatsLeft > 0) {
    // sub_107b0e4 / sub_107af44: the last definition is attempted before the
    // weighted phase search. A failed repeat clears the remaining repeat count.
    const repeat = candidates.find(state => actionKey(state) === previous);
    if (repeat && canStart(repeat) && execute(repeat)) {
      history.repeatsLeft--;
      return repeat;
    }
    history.repeatsLeft = 0;
  }

  const pool = new Map();
  for (const state of candidates) {
    const weight = nativeActionWeight(state.def);
    if (!weight || !canStart(state)) continue;
    const key = actionKey(state);
    if (key === previous && !nativeBool(state.def.getField("CanPickAgain"))) continue;
    if (pool.has(key)) pool.get(key).weight += weight;
    else pool.set(key, { state, weight });
  }

  while (pool.size) {
    const total = [...pool.values()].reduce((n, item) => n + item.weight, 0);
    let roll = Math.floor(rng() * total);
    for (const [key, { state, weight }] of pool) {
      if (roll >= weight) { roll -= weight; continue; }
      if (execute(state)) {
        history.last = key;
        const min = Math.max(0, intField(state.def, "RepeatMin", 0));
        const max = Math.max(min, intField(state.def, "RepeatMax", min));
        history.repeatsLeft = min + (max > min ? Math.floor(rng() * (max - min + 1)) : 0);
        return state;
      }
      pool.delete(key);
      break;
    }
  }
  return null;
}
