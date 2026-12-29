/**
 * libSnowie ActionEventSubSystem, registered by sub_3dbd8; state storage
 * and command guards from sub_3b878 (0x3bf6c..0x3c238).
 * Not the stock ZombieConditionTracker: the native containers store strings.
 */
function subsystem(board) {
  return board._snowieActionEventSubsystem ??= { entities: new WeakMap(), global: new Set() };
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
  const mx = Number(args.get("mX") || 0), my = Number(args.get("mY") || 0), mz = Number(args.get("mZ") || 0);
  const set = snowieFlag(args,"SetPosition");
  const gx = Math.floor((at.x - 200) / 64), gy = Math.floor((at.y - 160) / 76);
  return {
    x: (set ? 0 : at.x) + mx, y: (set ? 0 : at.y) + my, z: (set ? 0 : at.z || 0) + mz,
    col: Math.trunc((set ? 0 : gx) + mx) || 0, row: Math.trunc((set ? 0 : gy) + my) || 0,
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
  if (!args.has(key)) return true;
  const raw = String(args.get(key));
  const negate = raw.startsWith("!");
  // 0x4030c/0x404f0: string-to-int/float consumes a numeric prefix,
  // compares the supplied threshold to the native value, and can negate.
  const n = integer ? parseInt(negate ? raw.slice(1) : raw,10) : parseFloat(negate ? raw.slice(1) : raw);
  const ok = compare(Number.isNaN(n) ? 0 : n,value);
  return negate ? !ok : ok;
}
function zombieNativeDead(z) {
  // Native helper 0xc3e204 returns true in state 3..8 or 14; states
  // 10/11 only when HP <= 0. Legacy actors mirror these states as flags.
  const state = Number(z.m_cppState ?? z.stateId);
  return (state >= 3 && state <= 8) || state === 14 || ((state === 10 || state === 11) && z.hp <= 0) ||
    Boolean(z.bleedingOut || z.dyingHeadless || z.mowedDown || z.ashDeath || z.zapDeath || z.dead || z.isDead);
}

export function snowieActionGuards(board,owner,kind,args,at) {
  if (!owner || !snowieActionStatePass(board,owner,args)) return false;
  const gx = Math.floor((at.x - 200)/64), gy = Math.floor((at.y - 160)/76);
  const lt = (a,b)=>a<b, gt=(a,b)=>a>b, eq=(a,b)=>a===b;
  for (const [key,val,cmp,int] of [["PastXLocation",gx,lt,true],["BeforeXLocation",gx,gt,true],
      ["OnXLocation",gx,eq,true],["PastYLocation",gy,lt,true],["BeforeYLocation",gy,gt,true],
      ["OnYLocation",gy,eq,true],["TimeAlive",Number(owner._aliveSec ?? owner.age ?? 0),lt,false],
      ["PastLocation",at.x,lt,false],["BeforeLocation",at.x,gt,false],["HasSun",Number(board.sun||0),(a,b)=>a<=b,true]]) {
    if (!numericGuard(args,key,val,cmp,int)) return false;
  }
  // 0x3bcb0 reads the board's current sky-type STRING (+0x3c0), not
  // any present collectable entity; 0x403fc compares exact bytes.
  if (args.has("SkyCollectable") && args.get("SkyCollectable") !== (board.skyCollectableType ?? "sun")) return false;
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
      if (snowieFlag(args,"IfAlive") && zombieNativeDead(owner)) return false;
      if (snowieFlag(args,"IfDead") && !zombieNativeDead(owner)) return false;
    }
    for (const c of Array.isArray(args.get("HasConditions")) ? args.get("HasConditions") : []) {
      const neg = c.startsWith("!"), name = neg ? c.slice(1) : c;
      let id = null;
      for (let i=0; i<64; i++) if (board._h2_condName?.(i) === name) { id=i; break; }
      // Only known tracker condition names can be evaluated; no fabricated
      // always-true state for unresolved enum strings or absent trackers.
      const tracker = owner.m_conditionTracker || (typeof owner.conditions?.hasCondition === "function" ? owner.conditions : null);
      if (id === null && !tracker) return false;
      const found = kind === "zombie" && id !== null && board._r4_hasZombieConditionEnum
        ? board._r4_hasZombieConditionEnum(owner,id) : Boolean(tracker?.hasCondition?.(name) || (id !== null && tracker?.has?.(id)));
      if (found === neg) return false;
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
