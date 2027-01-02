import { UNLOCK, S_REWARDS, S_OF, levelRank, trollMay } from "./picker.mjs";
// Shared ruleset for training, held-out evaluation and editor replay.
// This marker identifies the interface/rules ABI, not a source or game binary hash.
export const BOT_RULES_VERSION = "2";
export const BOT_ENGINE_VERSION = "sandbox-js-bot-v1";
export const DEFAULT_BOT_PROFILE = "t1-no-s";
export const BOT_PROFILES = Object.freeze(Object.fromEntries(
  [1,2,3,"any-tier"].flatMap(tier => [false,true].map(allowS => {
    const id=(typeof tier==="number"?"t"+tier:tier)+(allowS?"-with-s":"-no-s");
    return [id,Object.freeze({id,allowS,tiers:Object.freeze(typeof tier==="number"?[tier]:[1,2,3])})];
  }))
));
export function resolveBotProfile(profile=DEFAULT_BOT_PROFILE) {
  const id=typeof profile==="object" ? profile?.id : profile;
  if (!Object.hasOwn(BOT_PROFILES,id)) throw Error("Unknown bot profile: "+id);
  return BOT_PROFILES[id];
}
export function ruleOptions(mode = "solver", profile=DEFAULT_BOT_PROFILE) {
  if (!["solver","player"].includes(mode)) throw new Error("Unknown bot visibility: " + mode);
  return { mowers: false, visibility: mode, profile: resolveBotProfile(profile).id };
}

// Shared renderer-visible actor predicate for the scripted teacher and learned
// input/action bridge. This is a human-observability filter, not a tactical rule.
export const playerVisibleActor=p=>Boolean(p&&!p.hidden&&!p.hideInViewers&&p.isVisible!==false&&!p._sheepLost&&!p.isUnderDancerPiano&&!p.offLawn&&!p._offLawnNativeActor&&p.extraProps?.IsVisible!==false&&p.extraProps?.isVisible!==false);

// Sandbox constructor defaults godSandbox on, which bypasses e.g. fixed-level tier
// and First Aid checks. Never let a certified bot trial inherit those editor toggles.
// Nested callers (GUI -> seededAttempt -> play/environment) retain the strict regime
// continuously. Restore the previous user flags only when the outermost run ends.
const botStrictScopes = new WeakMap();
const botStrictFlags = ["godSandbox","autoSun","infSun"];
export function strictBotRulesActive(board) {
  return botStrictScopes.has(board) && botStrictFlags.every(k=>board[k]===false);
}
export function enterStrictBotRules(board) {
  let scope=botStrictScopes.get(board);
  if(!scope){
    scope={depth:0,original:botStrictFlags.map(k=>[k,Object.getOwnPropertyDescriptor(board,k)])};
    const changed=[];
    try {
      for(const [key,old] of scope.original){
        Object.defineProperty(board,key,{configurable:true,enumerable:old?.enumerable??true,get:()=>false,set:()=>{}});
        changed.push([key,old]);
      }
    } catch(error) {
      for(const [key,old] of changed.reverse()) { if(old)Object.defineProperty(board,key,old);else delete board[key]; }
      throw new Error("Cannot enforce strict bot game flags: "+error.message);
    }
    botStrictScopes.set(board,scope);
  }
  scope.depth++;
  let released=false;
  return ()=>{
    if(released)return;
    released=true;
    if(--scope.depth>0)return;
    for(const [key,old] of scope.original){if(old)Object.defineProperty(board,key,old);else delete board[key];}
    botStrictScopes.delete(board);
  };
}

// Player progression is a hard constraint in both visibility modes and every tier profile.
// A custom/unknown level name is not evidence that the user has finished half the adventure.
// Level-authored preset/conveyor plants are handled separately by the engine.
export function knownBotProgressionLevel(levelName) {
  const name=String(levelName||"").trim(), secret=/^S-(\d+)/.exec(name), main=/^(\d+)-(\d+)/.exec(name);
  // levels.json identifies Tutorial 0-1, worlds 1..22, levels 1..10 and S-0..S-20.
  return Boolean(secret&&Number(secret[1])<=20)||Boolean(main&&Number(main[1])<=22&&
    Number(main[2])>=1&&Number(main[2])<=(Number(main[1])===0?1:10));
}
export function allowedPlant(id, levelName, profile=DEFAULT_BOT_PROFILE) {
  const rules=resolveBotProfile(profile), low=String(id||"").toLowerCase();
  const name=String(levelName||"").trim();
  const recognized=knownBotProgressionLevel(name);
  if (S_REWARDS.has(low)) return recognized&&rules.allowS&&Object.hasOwn(S_OF,low)&&trollMay(low,name);
  if (!Object.hasOwn(UNLOCK,low)) return false;
  return recognized?UNLOCK[low]<levelRank(name):UNLOCK[low]===1;
}

// The profile sets tiers for selectable account packets only. FixedPlantLevel takes precedence
// and a malformed/out-of-range request must not silently clamp to a tier that wasn't selected.
export function allowedTiers(sim,id,profile=DEFAULT_BOT_PROFILE) {
  const rules=resolveBotProfile(profile), low=String(id||"").toLowerCase(), plant=sim.plantMap?.get(low);
  if (!plant) return [];
  if (sim._isTierSetByLevel?.(low)) {
    const tier=Number(sim._resolveChooserPlantTier?.(low));
    return [1,2,3].includes(tier)?[tier]:[];
  }
  const max=plant.hasSwitchableTiers===false?1:Array.isArray(plant.tiers)&&plant.tiers.length?Math.min(3,plant.tiers.length):1;
  return rules.tiers.filter(t=>t<=max);
}

// Shared strict account chooser projection. Native-derived Rock predicate
// uses the actual unlocked inventory and locked seed slots; restrict the
// UI's account pool to legally earned/profile-visible voluntary cards without
// mutating the real board pool or bypassing the engine-derived predicate.
export function strictChooserPool(s,state,profile){
  const locked=new Set((s.seedPackets||[]).filter(p=>p?.locked).map(p=>String(p.id).toLowerCase()));
  const banned=new Set((state.seedBank?.excludePlants||[]).map(x=>String(x).toLowerCase()));
  const by=new Map();
  for(const p of s._chooserRawPool||s.chooserPool||[]){
    const id=String(p?.id||"").toLowerCase();
    if(!id||locked.has(id)||banned.has(id)||!playerVisibleActor(p)||p.isBanned||p.isImitater||p.enabled===false||!allowedPlant(id,state.meta?.name,profile))continue;
    const tiers=allowedTiers(s,id,profile);
    if(tiers.length&&!by.has(id))by.set(id,{...p,id,tiers});
  }
  return [...by.values()];
}
export function strictChooserCanStart(s,pool){
  if(typeof s._canStartRockChooser!=="function")throw Error("missing native-derived chooser start predicate");
  const projected=Object.create(s);
  Object.defineProperty(projected,"chooserPool",{value:pool,writable:false,configurable:true});
  return Boolean(s._canStartRockChooser.call(projected));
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
export async function findValidatedPlan(state, {mode,engine=BOT_ENGINE_VERSION,registry,profile=DEFAULT_BOT_PROFILE}) {
  if (registry?.version !== 1) return null;
  const p=resolveBotProfile(profile).id, fingerprint = await fingerprintState(state);
  const rec = registry.entries?.[fingerprint+":"+mode+":"+p] ||
    (p===DEFAULT_BOT_PROFILE?(registry.entries?.[fingerprint+":"+mode] || registry.entries?.[fingerprint]):null), e=rec?.evaluation;
  if (!rec || (rec.profile||DEFAULT_BOT_PROFILE)!==p || rec.rulesVersion !== BOT_RULES_VERSION || rec.strictGameRules!==true || rec.engine !== engine || rec.mode !== mode ||
      !rec.plan || !Array.isArray(e?.seeds) || e.seeds.length<3 ||
      e.seeds.some(s=>!Number.isSafeInteger(s)||s<1000000000||s>=2000000000) || new Set(e.seeds).size!==e.seeds.length ||
      !Array.isArray(e.attemptIds)||e.attemptIds.length!==e.seeds.length||new Set(e.attemptIds).size!==e.seeds.length||e.attemptIds.some(x=>typeof x!=="string"||!x)||
      e.wins !== e.games || e.games !== e.seeds.length) return null;
  return rec.plan;
}
