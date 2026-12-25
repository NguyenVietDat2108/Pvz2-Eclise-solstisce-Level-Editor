/* "Luật riêng": WHEN ... THEN ... rules, compiled into the mod's own hidden logic.
 * One rule takes one trap slot of the mod (GRIDITEMTYPES traptile_N, a GridItemProjectileTrap whose properties are
 * RTID(TrapTile_N@CurrentLevel)). Its copies stand off the lawn and their TriggerRect reaches back to the cells:
 *   GridItemTriggerTile::vfunc_71 (0xa84114): TriggerRect is measured from the tile's position (col*64+232, row*76+222);
 *   vfunc_70 (0xa83fc0): a tile only senses its own row;
 *   GridItemProjectileTrap::vfunc_72 (0x12a3424): the shot starts at that position + ProjectileFireOriginOffset.
 * The shot RuleShot_N does the action; its name marks the slot as made here, so the rule can be read back.
 */
import { L, P } from "./lang.js";

export const SLOTS = 10; // traptile_1 .. traptile_10
export const TRAP_COL = 10; // the trap that senses column c stands at column 10 + c
export const DUMMY_COL = 25; // a timer keeps sensing a hidden plant at column 25 + c
const DUMMY_PLANT = "wallnut";
const TRAPS_MODULE = "RuleTraps";
const TIMERS_MODULE = "RuleTimers";
export const ONCE = 99999;
// the mod's own trigger rects (turf level, TrapTile_1 senses plants, TrapTile_2 zombies): a few units inside the cell
const SENSE = { plant: { mX: -664, mWidth: 44 }, zombie: { mX: -668, mWidth: 56 } };
SENSE.timer = { mX: (DUMMY_COL - TRAP_COL) * 64 - 24, mWidth: 44 };

export const WHEN = [
  ["plant", ["Trồng cây vào ô", "A plant goes on a tile"]],
  ["zombie", ["Zombie đi vào ô", "A zombie walks onto a tile"]],
  ["timer", ["Cứ mỗi vài giây", "Every few seconds"]],
];
export const THEN = [
  ["spawn", ["Gọi zombie ra", "Send zombies"]],
  ["grave", ["Mọc vật cản", "Raise an object"]],
  ["shootP", ["Bắn vào cây", "Shoot the plant"]],
  ["shootZ", ["Bắn vào zombie", "Shoot zombies"]],
  ["effect", ["Gắn hiệu ứng cho zombie", "Put an effect on zombies"]],
  ["sun", ["Rơi mặt trời", "Drop sun"]],
];
// ZombieConditions the preview applies (ZombieRuntime), with the label shown
export const EFFECTS = [
  ["chill", ["Làm chậm", "Chill"]], ["freeze", ["Đóng băng", "Freeze"]], ["butter", ["Dính bơ", "Butter"]], ["stun", ["Choáng", "Stun"]],
  ["potionspeed1", ["Chạy nhanh", "Faster"]], ["potionspeed2", ["Chạy rất nhanh", "Much faster"]],
  ["potiontoughness1", ["Trâu hơn", "Tougher"]], ["potiontoughness2", ["Trâu hơn nhiều", "Much tougher"]], ["potiontoughness3", ["Cực trâu", "Toughest"]],
];
// COLLECTABLETYPES SunValue
export const SUNS = [["sun_small", 5], ["sun_medium", 25], ["sun", 50], ["sun_large", 75]];

export const newRule = () => ({
  slot: 0, when: "plant", cells: [], zone: false, then: "shootP", zombie: "", count: 1, where: "cell", right: 2, targets: [],
  grave: "gravestone_egypt", damage: 30, reach: 0, effect: "chill", seconds: 4, scope: "one", sun: "sun", cooldown: 5, once: false, show: true,
});

const low = (s) => String(s || "").toLowerCase();
const clone = (x) => JSON.parse(JSON.stringify(x));
const uniq = (list) => [...new Map(list.map((x) => [String(x), x])).values()];
const slotType = (n) => `traptile_${n}`;
const propsAlias = (n) => `TrapTile_${n}`;
const shotAlias = (n) => `RuleShot_${n}`;
const rtid = (alias) => `RTID(${alias}@CurrentLevel)`;
const value = (min, max = min) => ({ Min: min, Max: max });
const vec = (x, z = 0) => [value(x), value(0), value(z)];

export const columnSpan = (rule) => {
  const cols = rule.cells.map(([c]) => c);
  return cols.length ? [Math.min(...cols), Math.max(...cols)] : [0, 0];
};
/* one long trap per row instead of one per cell; zombies sent from the right edge need it (the same target column) */
export const usesZone = (rule) => rule.when !== "timer" && (rule.zone || (rule.then === "spawn" && rule.where === "edge"));

/** the trap copies (and, for a timer, the hidden plants they sense) a rule places */
export function trapCells(rule) {
  if (usesZone(rule)) {
    const [c0] = columnSpan(rule);
    return uniq(rule.cells.map(([, r]) => r)).map((r) => ({ trap: [TRAP_COL + c0, r], dummy: null }));
  }
  return rule.cells.map(([c, r]) => ({ trap: [TRAP_COL + c, r], dummy: rule.when === "timer" ? [DUMMY_COL + c, r] : null }));
}

// where the shot starts, measured from the trap: -640 is the centre of the sensed column
function shotX(rule) {
  if (rule.then === "shootP") return -640 + 64 * rule.reach;
  if (rule.then === "shootZ") return -640 - 64 * rule.reach;
  // one zombie: start a tile to the right and fly left, so the zombie just stepping in from the right is met
  if (rule.then === "effect") return rule.scope === "row" ? -640 + 64 * 8 : -576;
  return -640;
}

function trapProps(rule, n) {
  const sense = SENSE[rule.when];
  const [c0, c1] = columnSpan(rule);
  return {
    aliases: [propsAlias(n)], objclass: "GridItemProjectileTrapProps",
    objdata: {
      Height: "ground",
      PopAnim: "POPANIM_BACKGROUNDS_BOULDERTILE",
      // the plate art of the Lost City boulder tile sits at {96, 139} from its own cell; 64 more per column to the left
      PopAnimRenderOffset: rule.show && rule.when !== "timer" ? { x: 96 + TRAP_COL * 64, y: 139 } : { x: 80000, y: 80000 },
      PopAnimRigClass: "EffectAnimRig_SwitchTile",
      TileBaseAnimation: "bouldertile",
      ProjectileFireOriginOffset: { x: shotX(rule), y: -12, z: 0 },
      ProjectileTypeToSpawn: rtid(shotAlias(n)),
      TimeBetweenTriggersInSeconds: rule.once ? ONCE : rule.cooldown,
      TriggerRect: { mX: sense.mX, mY: -62, mWidth: sense.mWidth + (usesZone(rule) ? 64 * (c1 - c0) : 0), mHeight: 76 },
      TriggeringEntityTypes: [rule.when === "zombie" ? "zombie" : "plant"],
    },
  };
}

// ActionArgs of a beacon; without "SetPosition" mX / mY are added to the beacon's own cell (libSnowie sub_406b8)
function beaconArgs(rule) {
  const type = rule.then === "spawn" ? rule.zombie : rule.then === "grave" ? rule.grave : rule.sun;
  const times = rule.then === "grave" ? 1 : Math.max(1, rule.count);
  const dx = rule.where === "right" ? rule.right : rule.where === "edge" ? 9 - columnSpan(rule)[0] : 0;
  const spots = rule.where === "targets" && rule.then !== "sun"
    ? rule.targets.map(([c, r]) => `mX:${c}, mY:${r}, SetPosition`)
    : [`mX:${rule.then === "sun" ? 0 : dx}, mY:0`];
  const tail = rule.then === "grave" ? "" : ", OffsetByGrid";
  return spots.flatMap((spot) => Array.from({ length: times }, () => `Type:${type}, ${spot}${tail}`));
}

function shotObject(rule, n) {
  const head = { aliases: [shotAlias(n)] };
  if (rule.then === "shootP" || rule.then === "shootZ") {
    // the turf level's EnemyGunShot / AlliedGunShot
    const enemy = rule.then === "shootP";
    return {
      ...head, objclass: "ProjectilePropertySheet",
      objdata: {
        BaseDamage: rule.damage,
        CollisionFlags: enemy ? ["plants", "normal_plants", "tall_plants"] : ["ground_zombies", "off_ground_zombies"],
        DamageFlags: ["shooter"], DiesOnImpact: true, HasShadow: false,
        RenderColor: enemy ? { mRed: 255, mGreen: 45, mBlue: 65, mAlpha: 255 } : { mRed: 255, mGreen: 215, mBlue: 60, mAlpha: 255 },
        InitialVelocity: vec(enemy ? -345 : 368), InitialAcceleration: vec(0), InitialScale: value(1.35),
        AttachedPAM: "POPANIM_EFFECTS_T_PUFFSHROOM_PROJECTILE", AttachedPAMAnimationToPlay: ["animation4"], AttachedPAMOffset: { x: -99, y: -99 },
        CollisionRect: { mX: -15, mY: -15, mWidth: 30, mHeight: 30 },
        ImpactSoundEvent: "Play_Plant_RedStinger_Impact", ImpactSoundThrottleTimer: 0.06,
        ImpactPAM: "POPANIM_EFFECTS_T_PUFFSHROOM_HIT", ImpactPAMAnimationToPlay: ["animation2", "animation2", "animation2"],
        ImpactOffset: [value(-15, -10), value(-10, -6)],
      },
    };
  }
  if (rule.then === "effect") {
    // the turf level's RowToughnessAura: a harmless shot that carries the condition
    return {
      ...head, objclass: "ProjectilePropertySheet",
      objdata: {
        BaseDamage: 0.001, DiesOnImpact: rule.scope !== "row", ShakeBoardOnSplash: false, HasShadow: false,
        CollisionFlags: ["ground_zombies", "off_ground_zombies"], DamageFlags: ["no_flash", "bypass_shield"],
        Conditions: [{ Condition: rule.effect, Duration: value(rule.seconds) }],
        InitialVelocity: vec(-900), InitialScale: value(1),
        CollisionRect: { mX: -20, mY: -20, mWidth: 40, mHeight: 40 }, ImpactOffset: [value(0), value(0)], ImpactSoundEvent: "",
      },
    };
  }
  // a beacon (the turf level's RefillBeacon): waits 0.05 s where it is, then runs its EntitiesToSpawn
  const action = rule.then === "spawn" ? "spawn_zombie" : rule.then === "grave" ? "spawn_grid" : "spawn_collectable";
  return {
    ...head, objclass: "SnowieProjectileProps",
    objdata: {
      ClassName: "SnowieProjectile", BaseDamage: 0, DiesOnImpact: true, Pierces: false, LifeTime: 0.05,
      EntitiesToSpawn: beaconArgs(rule).map((args) => ({ ActionType: action, ActionArgs: args, ActionOwner: "Projectile", ActivateOn: "LifeTimeEnded" })),
    },
  };
}

const typeGroups = (list, id) => {
  const hit = (list || []).find((x) => low(x.id) === low(id));
  const od = hit && hit.obb && hit.obb.type && hit.obb.type.objdata;
  return (od && od.ResourceGroups) || [];
};
/* the art a rule needs that no wave would load: the trap plate, the shot, and what it sends */
export function groupsFor(rules, catalog) {
  const out = ["BoulderTrapTileGroup"];
  for (const r of rules) {
    if (r.then === "shootP" || r.then === "shootZ") out.push("PlantPuffshroom", "PlantRedStingerAudio");
    if (r.then === "spawn") out.push(...typeGroups(catalog.zombies, r.zombie));
    if (r.then === "grave") out.push(...typeGroups(catalog.gridItems, r.grave));
  }
  return uniq(out);
}

const objectsOf = (doc) => ((doc && doc.objects) || []).filter(Boolean);
const byAlias = (objs, alias) => objs.find((o) => Array.isArray(o.aliases) && o.aliases.includes(alias));
const ourSlot = (objs, n) => {
  const props = byAlias(objs, propsAlias(n));
  return Boolean(props && props.objdata && props.objdata.ProjectileTypeToSpawn === rtid(shotAlias(n)));
};

/** slots something else in the level already names (a hand-made level's own traps) */
export function usedSlots(doc) {
  const objs = objectsOf(doc);
  const text = JSON.stringify(objs);
  const used = new Set();
  for (let n = 1; n <= SLOTS; n++) if (!ourSlot(objs, n) && new RegExp(`traptile_${n}(?!\\d)`, "i").test(text)) used.add(n);
  return used;
}

/** takes every rule made here out of a level file (in place); other objects and traps stay */
export function stripRules(doc) {
  const objs = objectsOf(doc);
  const slots = Array.from({ length: SLOTS }, (_, i) => i + 1).filter((n) => ourSlot(objs, n));
  const names = new Set(slots.flatMap((n) => [propsAlias(n), shotAlias(n)]));
  const types = new Set(slots.map(slotType));
  doc.objects = objs.filter((o) => !(o.aliases || []).some((a) => names.has(a)));
  for (const o of doc.objects) {
    if (o.objclass === "InitialGridItemProperties" && o.objdata) {
      o.objdata.InitialGridItemPlacements = (o.objdata.InitialGridItemPlacements || []).filter((p) => !types.has(low(p.TypeName)));
    }
    if ((o.aliases || []).includes(TIMERS_MODULE) && o.objdata) {
      o.objdata.InitialPlantPlacements = (o.objdata.InitialPlantPlacements || []).filter((p) => !(p.GridX >= DUMMY_COL && low(p.TypeName) === DUMMY_PLANT));
    }
  }
  // the two modules made here go away once they hold nothing
  for (const name of [TRAPS_MODULE, TIMERS_MODULE]) {
    const i = doc.objects.findIndex((o) => (o.aliases || []).includes(name));
    if (i < 0) continue;
    const od = doc.objects[i].objdata || {};
    if ((od.InitialGridItemPlacements || od.InitialPlantPlacements || []).length) continue;
    doc.objects.splice(i, 1);
    const ld = doc.objects.find((o) => o.objclass === "LevelDefinition");
    if (ld && ld.objdata && Array.isArray(ld.objdata.Modules)) ld.objdata.Modules = ld.objdata.Modules.filter((m) => m !== rtid(name));
  }
  return slots;
}

/** a level file with exactly these rules.  Rules keep their slot when they can. */
export function writeRules(doc, rules, catalog) {
  const out = clone(doc);
  stripRules(out);
  if (!rules.length) return out;
  const taken = usedSlots(out);
  const traps = [], dummies = [];
  for (const rule of rules) {
    let n = rule.slot && !taken.has(rule.slot) ? rule.slot : 0;
    for (let i = 1; !n && i <= SLOTS; i++) if (!taken.has(i) && !rules.some((r) => r.slot === i)) n = i;
    if (!n) throw new Error(L("Hết khe bẫy: mod chỉ có 10 loại traptile và màn này đã dùng hết.", "No trap slot left: the mod has ten traptile types and this level uses them all."));
    taken.add(n);
    rule.slot = n;
    out.objects.push(trapProps(rule, n), shotObject(rule, n));
    for (const { trap, dummy } of trapCells(rule)) {
      traps.push({ GridX: trap[0], GridY: trap[1], TypeName: slotType(n) });
      if (dummy && !dummies.some((d) => d.GridX === dummy[0] && d.GridY === dummy[1])) dummies.push({ GridX: dummy[0], GridY: dummy[1], TypeName: DUMMY_PLANT });
    }
  }
  let ld = out.objects.find((o) => o.objclass === "LevelDefinition");
  if (!ld) out.objects.unshift((ld = { objclass: "LevelDefinition", objdata: {} }));
  const mods = (ld.objdata.Modules = Array.isArray(ld.objdata.Modules) ? ld.objdata.Modules : []);
  const addModule = (name, objclass, objdata) => {
    const have = byAlias(out.objects, name);
    if (have) {
      const key = Object.keys(objdata)[0];
      have.objdata[key] = (have.objdata[key] || []).concat(objdata[key]);
    } else out.objects.push({ aliases: [name], objclass, objdata });
    if (!mods.includes(rtid(name))) mods.push(rtid(name));
  };
  addModule(TRAPS_MODULE, "InitialGridItemProperties", { InitialGridItemPlacements: traps });
  if (dummies.length) addModule(TIMERS_MODULE, "InitialPlantProperties", { InitialPlantPlacements: dummies });
  ld.objdata.ResourceGroupNames = uniq([...(ld.objdata.ResourceGroupNames || []), ...groupsFor(rules, catalog || {})]);
  return out;
}

const parseArgs = (text) => {
  const out = {};
  for (const part of String(text || "").split(",")) {
    const [k, v] = part.split(":").map((s) => s.trim());
    if (k) out[k] = v === undefined ? true : /^-?\d+(\.\d+)?$/.test(v) ? Number(v) : v;
  }
  return out;
};

/** the rules of a level file (those this module wrote) */
export function readRules(doc) {
  const objs = objectsOf(doc);
  const placed = objs.filter((o) => o.objclass === "InitialGridItemProperties").flatMap((o) => (o.objdata && o.objdata.InitialGridItemPlacements) || []);
  const out = [];
  for (let n = 1; n <= SLOTS; n++) {
    if (!ourSlot(objs, n)) continue;
    const props = byAlias(objs, propsAlias(n)).objdata, shot = (byAlias(objs, shotAlias(n)) || {}).objdata;
    if (!shot) continue;
    const rect = props.TriggerRect || {};
    const rule = newRule();
    rule.slot = n;
    rule.when = rect.mX > 0 ? "timer" : (props.TriggeringEntityTypes || []).includes("zombie") ? "zombie" : "plant";
    const span = Math.max(0, Math.round(((rect.mWidth || SENSE[rule.when].mWidth) - SENSE[rule.when].mWidth) / 64));
    rule.zone = span > 0;
    const mine = placed.filter((p) => low(p.TypeName) === slotType(n));
    rule.cells = mine.flatMap((p) => Array.from({ length: span + 1 }, (_, i) => [p.GridX - TRAP_COL + i, p.GridY]));
    rule.once = props.TimeBetweenTriggersInSeconds >= ONCE;
    if (!rule.once) rule.cooldown = props.TimeBetweenTriggersInSeconds;
    rule.show = Number((props.PopAnimRenderOffset || {}).x) < 50000;
    const spawns = shot.EntitiesToSpawn;
    if (Array.isArray(spawns) && spawns.length) {
      const args = spawns.map((x) => parseArgs(x.ActionArgs));
      rule.then = spawns[0].ActionType === "spawn_zombie" ? "spawn" : spawns[0].ActionType === "spawn_grid" ? "grave" : "sun";
      rule[rule.then === "spawn" ? "zombie" : rule.then === "grave" ? "grave" : "sun"] = String(args[0].Type);
      if (args[0].SetPosition) {
        rule.where = "targets";
        rule.targets = uniq(args.map((a) => [a.mX, a.mY]));
        rule.count = Math.max(1, Math.round(args.length / rule.targets.length));
      } else {
        const dx = Number(args[0].mX || 0);
        const c0 = mine.length ? Math.min(...mine.map((p) => p.GridX - TRAP_COL)) : 0;
        rule.count = args.length;
        rule.where = dx === 0 ? "cell" : rule.then === "spawn" && dx === 9 - c0 && mine.every((p) => p.GridX - TRAP_COL === c0) ? "edge" : "right";
        if (rule.where === "right") rule.right = dx;
      }
    } else if (Array.isArray(shot.Conditions) && shot.Conditions.length) {
      rule.then = "effect";
      rule.effect = String(shot.Conditions[0].Condition);
      rule.seconds = Number((shot.Conditions[0].Duration || {}).Min || 0);
      rule.scope = shot.DiesOnImpact === false ? "row" : "one";
    } else {
      const enemy = (shot.CollisionFlags || []).includes("plants");
      rule.then = enemy ? "shootP" : "shootZ";
      rule.damage = Number(shot.BaseDamage || 0);
      rule.reach = Math.round(Math.abs(Number((props.ProjectileFireOriginOffset || {}).x ?? -640) + 640) / 64);
    }
    out.push(rule);
  }
  return out;
}

// ------------------------------------------------------------------ words
const ranges = (list) => {
  const out = [];
  for (const n of [...list].sort((a, b) => a - b)) {
    const last = out[out.length - 1];
    if (last && n === last[1] + 1) last[1] = n;
    else out.push([n, n]);
  }
  return out.map(([a, b]) => (a === b ? `${a}` : `${a}–${b}`)).join(", ");
};
export function cellsText(cells) {
  if (!cells.length) return L("chưa chọn ô", "no tile yet");
  const cols = uniq(cells.map(([c]) => c)), rows = uniq(cells.map(([, r]) => r));
  if (cells.length === cols.length * rows.length) {
    if (cols.length === 9 && rows.length === 5) return L("cả sân", "the whole lawn");
    const rowText = rows.length === 5 ? L("mọi hàng", "every row") : L(`hàng ${ranges(rows.map((r) => r + 1))}`, `row ${ranges(rows.map((r) => r + 1))}`);
    return L(`cột ${ranges(cols.map((c) => c + 1))}, ${rowText}`, `column ${ranges(cols.map((c) => c + 1))}, ${rowText}`);
  }
  const shown = cells.slice(0, 6).map(([c, r]) => L(`C${c + 1}·H${r + 1}`, `C${c + 1}·R${r + 1}`)).join(", ");
  return cells.length > 6 ? L(`${shown} và ${cells.length - 6} ô khác`, `${shown} and ${cells.length - 6} more`) : shown;
}

/** one sentence per rule.  names = {zombie(id), grid(id)} */
export function describeRule(rule, names) {
  const where = cellsText(rule.cells);
  const when = rule.when === "plant" ? L(`KHI trồng cây vào ${where}`, `WHEN a plant goes on ${where}`)
    : rule.when === "zombie" ? L(`KHI zombie đi vào ${where}`, `WHEN a zombie walks onto ${where}`)
      : L(`CỨ MỖI ${rule.cooldown} giây, tại ${where}`, `EVERY ${rule.cooldown} seconds, at ${where}`);
  const at = rule.where === "cell" ? L("ngay ô đó", "on that tile")
    : rule.where === "right" ? L(`cách ô đó ${rule.right} ô bên phải`, `${rule.right} tiles to the right`)
      : rule.where === "edge" ? L("từ mép phải sân", "from the right edge")
        : L(`ở ${cellsText(rule.targets)}`, `at ${cellsText(rule.targets)}`);
  const n = rule.count > 1 ? `${rule.count} × ` : "";
  const what = {
    spawn: () => L(`gọi ${n}${names.zombie(rule.zombie) || "?"} ${at}`, `send ${n}${names.zombie(rule.zombie) || "?"} ${at}`),
    grave: () => L(`mọc ${names.grid(rule.grave)} ${at}`, `raise ${names.grid(rule.grave)} ${at}`),
    shootP: () => L(`bắn đạn địch ${rule.damage} sát thương vào cây`, `fire a ${rule.damage} damage shot at the plant`) + (rule.reach ? L(` (bay từ ${rule.reach} ô bên phải)`, ` (from ${rule.reach} tiles right)`) : ""),
    shootZ: () => L(`bắn đạn ${rule.damage} sát thương vào zombie`, `fire a ${rule.damage} damage shot at zombies`) + (rule.reach ? L(` (bay từ ${rule.reach} ô bên trái)`, ` (from ${rule.reach} tiles left)`) : ""),
    effect: () => {
      const fx = EFFECTS.find(([id]) => id === rule.effect);
      const name = fx ? P(fx[1]) : rule.effect;
      return L(`gắn "${name}" cho ${rule.scope === "row" ? "cả hàng zombie" : "con zombie ở đó"} trong ${rule.seconds} giây`,
        `put "${name}" on ${rule.scope === "row" ? "the whole row" : "the zombie there"} for ${rule.seconds} s`);
    },
    sun: () => {
      const v = (SUNS.find(([id]) => id === rule.sun) || [0, 50])[1];
      return L(`rơi ${rule.count} mặt trời loại ${v}`, `drop ${rule.count} sun worth ${v}`);
    },
  }[rule.then]();
  const again = rule.when === "timer" ? (rule.once ? L(" · chỉ một lần", " · only once") : "")
    : rule.once ? L(" · mỗi bẫy chỉ một lần", " · each trap only once") : L(` · hồi ${rule.cooldown} giây`, ` · ${rule.cooldown} s cooldown`);
  return `${when} → ${what}${again}`;
}

/** {errors, warnings} of a rule, in words */
export function checkRule(rule) {
  const errors = [], warnings = [];
  if (!rule.cells.length) errors.push(L("Chưa chọn ô nào trên sân.", "Pick at least one tile."));
  if (rule.then === "spawn" && !rule.zombie) errors.push(L("Chưa chọn zombie.", "Pick a zombie."));
  if ((rule.then === "spawn" || rule.then === "grave") && rule.where === "targets" && !rule.targets.length) errors.push(L("Chưa chọn ô đích.", "Pick the target tiles."));
  if (!rule.once && !(rule.cooldown > 0)) errors.push(L("Hồi chiêu phải lớn hơn 0.", "The cooldown must be above 0."));
  if (rule.when === "zombie" && rule.then === "spawn" && rule.where === "cell" && !rule.once) {
    warnings.push(L("Zombie gọi ra đứng ngay trên bẫy nên sẽ tự kích tiếp mỗi lần hồi chiêu.", "The zombies sent stand on the trap and set it off again each cooldown."));
  }
  if (rule.then === "grave" && rule.when === "plant" && rule.where === "cell") warnings.push(L("Ô đang có cây thì vật cản không mọc được. Nên chọn cách vài ô bên phải.", "Nothing can grow on the tile the plant is on. Try a few tiles to the right."));
  if (rule.then === "shootZ" && rule.when === "plant") warnings.push(L("Đạn này chỉ trúng zombie đang ở phía bên phải ô trồng cây.", "This shot only reaches zombies to the right of the planted tile."));
  if (rule.when === "timer") warnings.push(L("Lần đầu chạy ngay khi trận bắt đầu. Mỗi ô đặt kèm một cây ẩn ngoài sân.", "The first time is as the battle starts. A hidden plant outside the lawn stands for each tile."));
  return { errors, warnings };
}
