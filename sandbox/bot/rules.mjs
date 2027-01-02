// Shared ruleset for training, held-out evaluation and editor replay.
// This marker identifies the interface/rules ABI, not a source or game binary hash.
export const BOT_RULES_VERSION = "1";
export const BOT_ENGINE_VERSION = "sandbox-js-bot-v1";
export function ruleOptions(mode = "solver") {
  if (!["solver","player"].includes(mode)) throw new Error("Unknown bot visibility: " + mode);
  return { mowers: false, visibility: mode };
}

// A player sees the progress bar, objectives and current board, NOT the authored spawn script.
// Deliberately don't infer a preview from the level file. The engine still receives the original
// level; this view is only for strategy. Keep the public total wave count but no exact contents.
export function strategyState(state, visibility = "solver") {
  if (visibility === "solver") return state;
  if (visibility !== "player") throw new Error("Unknown bot visibility: " + visibility);
  const view = {
    meta: { name: state.meta?.name, title: state.meta?.title },
    challenges: state.challenges,
    seedBank: state.seedBank ? {...state.seedBank, conveyorPlants: undefined, dropDelayConditions: undefined} : undefined,
    waves: Array.from(state.waves || [], () => ({ actions: [] })),
  };
  if (state.__lock) Object.defineProperty(view, "__lock", {value:state.__lock, configurable:true});
  return view;
}

// Canonical JSON with sorted object keys; include all serializable level content conservatively.
// Non-enumerable runtime cache properties, e.g. __lock, are naturally absent.
export function canonicalLevelJSON(state) {
  const encode = (v) => {
    if (Array.isArray(v)) return v.map(encode);
    if (v && typeof v === "object") return Object.fromEntries(Object.keys(v).sort().map(k => [k,encode(v[k])]));
    return v;
  };
  return JSON.stringify(encode(state));
}
export async function fingerprintState(state) {
  if (!globalThis.crypto?.subtle) throw new Error("Level validation needs Web Crypto (localhost/HTTPS)");
  const bytes = new TextEncoder().encode(canonicalLevelJSON(state));
  return [...new Uint8Array(await globalThis.crypto.subtle.digest("SHA-256",bytes))].map(b=>b.toString(16).padStart(2,"0")).join("");
}
export async function findValidatedPlan(state, {mode,engine=BOT_ENGINE_VERSION,registry}) {
  if (registry?.version !== 1) return null;
  const fingerprint = await fingerprintState(state), rec = registry.entries?.[fingerprint+":"+mode] || registry.entries?.[fingerprint], e = rec?.evaluation;
  if (!rec || rec.rulesVersion !== BOT_RULES_VERSION || rec.engine !== engine || rec.mode !== mode ||
      !rec.plan || !Array.isArray(e?.seeds) || e.seeds.length<3 ||
      e.seeds.some(s=>!Number.isSafeInteger(s)||s<1000000000||s>=2000000000) || new Set(e.seeds).size!==e.seeds.length ||
      !Array.isArray(e.attemptIds)||e.attemptIds.length!==e.seeds.length||new Set(e.attemptIds).size!==e.seeds.length||e.attemptIds.some(x=>typeof x!=="string"||!x)||
      e.wins !== e.games || e.games !== e.seeds.length) return null;
  return rec.plan;
}
