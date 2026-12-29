import { isTideRegionAtPoint } from "../board/BoardTerrain.mjs";
import { hasNativePlantCondition } from "../plants/PlantConditionTracker.mjs";
/**
 * libSnowie ActionEventSubSystem, registered by sub_3dbd8; state storage
 * and command guards from sub_3b878 (0x3bf6c..0x3c238).
 * Not the stock ZombieConditionTracker: the native containers store strings.
 */
function subsystem(board) {
  return board._snowieActionEventSubsystem ??= { entities: new WeakMap(), global: new Set(), prefixes: new WeakMap() };
}

export function snowieActionStatePass(board, entity, args) {
  const global = args.get("HasGlobalState");
  const local = args.get("HasState");
  if (!global && !local) return true;
  const state = subsystem(board);
  // 0x3c0e8..0x3c148 walks the surviving weak-ref records and only checks
  // owner identity. The requested HasState string is checked for nonempty
  // here, NOT compared against the record's state vector.
  if (local && (!entity || !state.entities.has(entity))) return false;
  // 0x3c14c..0x3c238 compares the global string byte for byte.
  return !global || state.global.has(global);
}

export function applySnowieActionState(board, entity, command, type) {
  const state = subsystem(board);
  switch (command) {
    case "add_state": { // 0x41454..0x416b4
      if (!entity) return true;
      let states = state.entities.get(entity);
      if (!states) state.entities.set(entity, states = new Set());
      states.add(type ?? "");
      return true;
    }
    case "remove_state": // 0x417ec..0x419c8; erases string, not weak-ref record
      if (entity) state.entities.get(entity)?.delete(type ?? "");
      return true;
    case "add_global_state": // 0x416b4..0x417ec
      state.global.add(type ?? "");
      return true;
    case "remove_global_state": // 0x419c8
      state.global.delete(type ?? "");
      return true;
    default: return false;
  }
}

/** The two position vectors computed by libSnowie sub_406b8 (0x406b8).
 *  Raw native args use mX/mY/mZ floats; SetPosition replaces rather than adds.
 *  Grid conversions in the spawn dispatcher 0x3cda4..0x3cddc truncate AFTER addition.
 */
export function snowieActionPosition(at, args) {
  const f = Math.fround;
  const read = key => f(parseFloat(String(args.get(key) ?? "")) || 0);
  const mx = read("mX"), my = read("mY"), mz = read("mZ");
  const set = snowieFlag(args,"SetPosition");
  const gx = Math.floor((at.x - 200) / 64), gy = Math.floor((at.y - 160) / 76);
  return {
    x: f(f(set ? 0 : at.x) + mx), y: f(f(set ? 0 : at.y) + my), z: f(f(set ? 0 : at.z || 0) + mz),
    col: Math.trunc(f((set ? 0 : gx) + mx)) || 0, row: Math.trunc(f((set ? 0 : gy) + my)) || 0,
  };
}

// Parser 0x3e500 removes ASCII spaces, separates comma-delimited strings,
// bracket vectors and boolean flags. A leading ! is a false boolean; it
// is not part of the key. Do not split a vector at its inner commas.
export function parseSnowieActionArgs(raw) {
  const parts = []; let part = "", depth = 0;
  for (const c of String(raw ?? "").replace(/ /g, "")) {
    if (c === "," && depth === 0) { parts.push(part); part = ""; continue; }
    if (c === "[") depth++;
    else if (c === "]") depth = Math.max(0,depth-1);
    part += c;
  }
  parts.push(part);
  const result = new Map();
  for (const token of parts) {
    if (!token) continue;
    const vector = /^([^:[]+)\[([^\]]*)\]$/.exec(token);
    if (vector) { result.set(vector[1], vector[2].split(",").filter(Boolean)); continue; }
    const i = token.indexOf(":");
    if (i >= 0) result.set(token.slice(0,i), token.slice(i+1));
    else if (token.startsWith("!")) result.set(token.slice(1),false);
    else result.set(token,true);
  }
  return result;
}

export const snowieFlag = (args,key) => args.get(key) === true;
export function snowieTeamName(flags) { return ["None","Plant","Zombie","Neutral"][Number(flags)] ?? ""; }
export function snowieOwnerTeam(owner, kind) {
  if (!owner) return 0;
  if (Number.isInteger(owner.m_teamFlags)) return owner.m_teamFlags;
  if (Number.isInteger(owner.teamFlags)) return owner.teamFlags;
  if (typeof owner.cppTeamFlags === "function") return owner.cppTeamFlags();
  if (kind === "plant") return 1;
  if (kind === "zombie") return owner.hypnotized || owner.isAlliedZomboid ? 1 : 2;
  if (kind === "projectile") return owner.enemyShot ? 2 : 1;
  return 0;
}

// 0x408a0 maps exact strings to flags 1/2/3/0. 0x3d01c copies
// owner+0x24 if no recognized Team, but explicit None writes zero.
export function snowieSpawnTeam(owner,kind,args) {
  const value = ["None","Plant","Zombie","Neutral"].indexOf(args.get("Team"));
  return value < 0 ? snowieOwnerTeam(owner,kind) : value;
}
export function applySnowieSpawnTeam(actor,flags,kind) {
  if (!actor) return actor;
  actor.m_teamFlags = flags;
  if (kind === "zombie") {
    // These booleans are the legacy renderer/movement views of the actual
    // team flags, not an invented Hypnotized condition in the tracker.
    actor.hypnotized = flags === 1;
    actor.walkingRight = flags === 1;
    if (!(flags & 2) || flags === 1) actor.canTriggerWin = false;
  } else if (kind === "projectile") actor.enemyShot = flags === 2;
  return actor;
}

function numericGuard(args,key,value,compare,integer=false) {
  // 0x4030c/0x404f0 look in the STRING map only, and absent/empty
  // strings skip comparison. Integer uses stoi directly (no ! branch).
  const raw = args.get(key);
  if (typeof raw !== "string" || !raw.length) return true;
  // 0x40580..0x40694 searches for ASCII ! anywhere, removes the first
  // character, then negates the float comparison. An invalid stof/stoi
  // would throw in native; do not silently substitute zero.
  const negate = !integer && raw.includes("!");
  const str = negate ? raw.slice(1) : raw;
  const n = integer ? parseInt(str,10) : Math.fround(parseFloat(str));
  if(Number.isNaN(n))return false;
  const ok = compare(n,integer?value:Math.fround(value));
  return negate ? !ok : ok;
}

function zombieNativeDead(z) {
  // Native helper 0xc3e204 returns true in state 3..8 or 14; states
  // 10/11 only when HP <= 0. Legacy actors mirror these states as flags.
  const state = Number(z.m_cppState ?? z.stateId);
  return (state >= 3 && state <= 8) || state === 14 || ((state === 10 || state === 11) && z.hp <= 0) ||
    Boolean(z.bleedingOut || z.dyingHeadless || z.mowedDown || z.ashDeath || z.zapDeath || z.dead || z.isDead);
}

// Native converters 0x461d8 and 0x467bc compare exact bytes, not the
// reflection name table. They deliberately have separate plant/zombie enums.
const PLANT_CONDITION_NAMES = Object.freeze({
  rapidfire:0,squidified:1,sheeped:2,damageflash:3,plantfoodflash:4,highlighted:5,
  icecubed:6,froststage1:7,froststage2:8,notfiring:9,stunnedbyzombielove:10,
  shadowboosted:11,supershadowboosted:12,swapping:13,lifted_off:14,
  pvineboosted1:17,pvineboosted2:18,pvineboosted3:19,
});
const ZOMBIE_CONDITION_NAMES = [
  "chill","freeze","stun","butter","bleeding","lightning","rush",
  "speedup1","speedup2","speedup3","speedup4","tossed","blownoff","warpingIn",
  "potionspeed1","potionspeed2","potionspeed3","potiontoughness1","potiontoughness2","potiontoughness3",
  "potionsuper1","potionsuper2","potionsuper3","hypnotized","sunbeaned","morphedtogargantuar","knighted",
  "hasplantfood","damageflash","zombossstun","haunted","icecubed","sapped","unsuspendable","present_boxed",
  "stalled","speeddown1","speeddown2","speeddown3","speeddown4","invincible","warpingOut","terrified",
  "shrinking","shrunken","poisoned","contagiouspoison","decayposion","bloomingheartdebuff","hotdateattraction",
  "solarflared","suiciding","stackableslow","suncarrier250","suncarrier50","suncarrier100","dazeystunned",
  "iceblocked","gummed","hungered","stoneblocked","stickybombed","petrified","invisibleslow",
];
export function snowieConditionId(kind,name) {
  if (kind === "plant") return Object.hasOwn(PLANT_CONDITION_NAMES,name) ? PLANT_CONDITION_NAMES[name] : 26;
  if (kind === "zombie") return ZOMBIE_CONDITION_NAMES.indexOf(name);
  return -1;
}

function conditionPresent(board,owner,kind,id,name) {
  if(kind==="plant")return hasNativePlantCondition(board,owner,id);
  const tracker=owner.m_conditionTracker||owner.conditions;
  if(tracker?.flags && id>=0 && id<tracker.flags.length)return !!tracker.flags[id];
  if(kind==="zombie"&&board._r4_hasZombieConditionEnum){
    if(id===27&&owner.hasPf)return true;
    return board._r4_hasZombieConditionEnum(owner,id);
  }
  if(typeof tracker?.has==="function")return tracker.has(id);
  if(typeof tracker?.hasCondition==="function")return tracker.hasCondition(name);
  return false;
}
function conditionGuard(board,owner,kind,rawName) {
  const name=String(rawName),neg=name.startsWith("!");
  const stripped=neg?name.slice(1):name,id=snowieConditionId(kind,stripped);
  // 0x3f3d0..0x3f450 and 0x3fca0..0x3fd20 perform BOTH
  // predicates for !name: stripped absence followed by full-string
  // presence. Snowie hook 0x98600 expands the PLANT tracker from 26
  // to 46 bytes, so converter fallback 26 is a REAL chill flag.
  // Zombie converter -1 still indexes outside its tracked array.
  const negativePass=!neg||!conditionPresent(board,owner,kind,id,stripped);
  const actual=snowieConditionId(kind,name);
  if(actual<0||id<0){
    (board._snowieInvalidConditionQueries??=new Set()).add(kind+":"+name);return false;
  }
  return negativePass&&conditionPresent(board,owner,kind,actual,name);
}

// Chance isn't a percentage. Native 0x3bc74..0x3bcac uses
// MT19937's 31-bit result (0x1557e50), unsigned remainder (0x1557f98),
// and clears the guard iff remainder == 0. Zero skips the random draw.
// A simulator-supplied RNG may provide the native draw; the editor's
// default random source is converted to the same [0,2^31) domain.
export function snowieChancePass(board,args) {
  const raw=args.get("Chance");
  if(typeof raw!=="string"||!raw.length)return true;
  const parsed=parseInt(raw,10);
  if(!Number.isFinite(parsed)||parsed>2147483647||parsed< -2147483648)return false;
  const n=parsed|0;
  if (!n) return true;
  const r = (typeof board._snowieRandom31 === "function" ? board._snowieRandom31() : Math.floor(Math.random()*0x80000000)) & 0x7fffffff;
  // s32 return is moved through w1, zero-extending to unsigned x1.
  return (r % (n >>> 0)) !== 0;
}

// Native set_anim_prefix 0x40fb8 inserts only if no entry exists for
// this live rig; remove_anim_prefix 0x41204 erases by owner weak handle.
// Animation hooks 0x9d268/0x9d540/0x9d714 call 0x9d43c, which simply
// concatenates prefix + requested label (no separator or fallback).
export function snowieClipName(owner,clip) {
  return owner?._snowieAnimPrefix === undefined ? clip : owner._snowieAnimPrefix + clip;
}
export function applySnowieAnimPrefix(board,owner,kind,command,type) {
  if (command !== "set_anim_prefix" && command !== "remove_anim_prefix") return false;
  if (!owner || (kind !== "plant" && kind !== "zombie")) return true;
  const records = subsystem(board).prefixes ??= new WeakMap();
  if (command === "set_anim_prefix") {
    if (!records.has(owner)) {
      const prefix = String(type ?? "");
      records.set(owner,prefix);
      owner._snowieAnimPrefix = prefix;
    }
  } else {
    records.delete(owner);
    delete owner._snowieAnimPrefix;
  }
  return true;
}
export function snowieActionGuards(board,owner,kind,args,at) {
  if (!owner) return false;
  // Native evaluates Chance even if an earlier guard already failed.
  const chancePass = snowieChancePass(board,args);
  if (!chancePass || !snowieActionStatePass(board,owner,args)) return false;
  const gx = Math.floor((at.x - 200)/64), gy = Math.floor((at.y - 160)/76);
  const lt = (a,b)=>a<b, gt=(a,b)=>a>b, eq=(a,b)=>a===b;
  for (const [key,val,cmp,int] of [["PastXLocation",gx,lt,true],["BeforeXLocation",gx,gt,true],
      ["OnXLocation",gx,eq,true],["PastYLocation",gy,lt,true],["BeforeYLocation",gy,gt,true],
      ["OnYLocation",gy,eq,true],["TimeAlive",Number.isFinite(owner._snowieBornTime) ? Math.fround(Math.fround(board.time||0)-owner._snowieBornTime) : Number(owner._aliveSec ?? owner.age ?? 0),lt,false],
      ["PastLocation",at.x,lt,false],["BeforeLocation",at.x,gt,false],["HasSun",Number(board.sun||0),(a,b)=>a<=b,true]]) {
    if (!numericGuard(args,key,val,cmp,int)) return false;
  }
  // 0x3bcb0 reads the board's current sky-type STRING (+0x3c0), not
  // any present collectable entity; 0x403fc compares exact bytes.
  if (args.has("SkyCollectable") && args.get("SkyCollectable") !== (board.skyCollectableType ?? "sun")) return false;
  if (args.has("OnWater") && snowieFlag(args,"OnWater") !== isTideRegionAtPoint(board,at.x,at.y,at.z)) return false;
  const disabled = Boolean(board._snowieSundropperDisabled);
  // Preserve the observed inverted comparison operands of 0x3bd70 / 0x3bdd0.
  // These are not English-label guesses. The disable command itself writes 1.
  if (args.has("SundropperDisabled") && snowieFlag(args,"SundropperDisabled") !== !disabled) return false;
  if (args.has("SundropperEnabled") && snowieFlag(args,"SundropperEnabled") !== disabled) return false;
  if (args.has("IfTeam") && args.get("IfTeam") !== snowieTeamName(snowieOwnerTeam(owner,kind))) return false;
  const entity = args.get("IfEntity");
  if (["Plant","Zombie","GridItem"].includes(entity) && entity !== ({ plant:"Plant",zombie:"Zombie",griditem:"GridItem" }[kind])) return false;
  // Owner is checked, not the collided target when ActionOwner is Projectile
  // or Owner. Native 0x3f258/0x3fa14 type/HP filters apply to plants/zombies.
  if (kind === "zombie" || kind === "plant") {
    const id = String(owner.typeName || owner.id || "");
    const include=args.get("Include"), exclude=args.get("Exclude");
    if (Array.isArray(include) && include.length && !include.includes(id)) return false;
    if (Array.isArray(exclude) && exclude.includes(id)) return false;
    if (!numericGuard(args,"HpBelow",Number(owner.hp||0),gt) || !numericGuard(args,"HpAbove",Number(owner.hp||0),lt)) return false;
    if (kind === "zombie") {
      if (snowieFlag(args,"IfAlive")) {
        if (zombieNativeDead(owner)) return false;
      } else if (snowieFlag(args,"IfDead") && !zombieNativeDead(owner)) return false;
    }
    for (const c of Array.isArray(args.get("HasConditions")) ? args.get("HasConditions") : []) {
      if (!conditionGuard(board,owner,kind,c)) return false;
    }
  }
  return true;
}

// 0x3d1dc assigns the type string, 0x3d1ec/0x3d1fc update board byte
// +0x309. Reset to stock "sun" in Board setup from ctor 0xa9a2cc.
export function applySnowieBoardAction(board,command,args) {
  switch(command) {
    case "set_sky_collectable": board.skyCollectableType = String(args.get("Type") ?? ""); return true;
    case "disable_sundropper": board._snowieSundropperDisabled = true; return true;
    case "enable_sundropper": board._snowieSundropperDisabled = false; return true;
    default: return false;
  }
}
