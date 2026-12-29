/* Objective workshop: what a zombie should cost (WavePointCost), and what a group is worth when it walks together.
 *
 * Anchors taken from the mod's data (ZOMBIETYPES / ZOMBIEPROPERTIES / ARMORTYPES, 535 priced zombies):
 *  - TOUGHNESS: basic 190 HP = 100, bucket 1290 HP = 400, so cost grows with HP ^ (log 4 / log 6.79) = 0.72
 *  - ACTION_PREMIUM: median price of the zombies that carry an action, over a plain zombie as tough and as fast
 * The mod's sheet as a whole cannot be copied: HP explains only 5% of the price differences inside a class, because many
 * variants kept the number of the zombie they were copied from.
 * Everything else (speed, bite, lawn and group factors) is a design estimate and the UI says so.
 * Pure data: no DOM, no fetch. */
import { KEYWORDS } from "./difficulty_data.mjs";
import { low, num, rtid } from "./threat.mjs";

const TOUGHNESS = 0.72, SPEED = 0.6, BITE = 0.2;
const BASIC = { hp: 190, speed: 0.18, bite: 100 };
export const ACTION_PREMIUM = {
  ZombieRomanHealerHealActionDefinition: [2.56, "heal"],
  ZombieDarkWizardZapActionDefinition: [3.14, "disable"],
  ZombieRomanMedusaPetrifyActionDefinition: [4.09, "disable"],
  ZombieSpawnActionDefinition: [3.69, "spawner"],
  ZombieDropZombiesOnBoardActionDefinition: [2.98, "spawner"],
  ZombieProjectileLaunchActionDefinition: [3.07, "ranged"],
  ZombieInstantTargetAttackActionDefinition: [3.07, "ranged"],
  ZombiePushGridItemActionDefinition: [3.18, "pusher"],
  ZombieTeleportActionDefinition: [3.88, "sneaky"],
};
export const ROLE_NAME = {
  disable: ["khoá cây", "disables plants"], heal: ["hồi máu đồng đội", "heals allies"], shield: ["che chắn", "shields allies"],
  spawner: ["gọi thêm zombie", "brings more zombies"], pusher: ["đẩy hoặc nghiền cây", "pushes or crushes"], ranged: ["đánh từ xa", "attacks from afar"],
  flying: ["bay", "flies"], sneaky: ["lách qua hàng cây", "slips past plants"], fast: ["chạy nhanh", "fast"], tank: ["rất trâu", "very tough"], swarm: ["đi thành bầy", "comes in packs"], special: ["zombie đặc biệt", "special zombie"],
};
/* engine class -> role, for behaviour that lives in the class instead of an action */
const CLASS_ROLE = [
  [/BeachOctopus|IceAgeHunter|DarkWizard|Boombox|Medusa/, "disable"], [/RomanHealer/, "heal"], [/FutureProtector|RomanShield/, "shield"],
  [/TombRaiser|DarkKing|WeaselHoarder|ChickenFarmer|PirateCannon|BarrelRoller/, "spawner"],
  [/Troglobite|EightiesArcade|ZombiePiano|BarrelPusher|AllStar|MechFootball|Bull|Gargantuar/, "pusher"],
  [/Jetpack|Balloon|Seagull|LostCityBug|Dodo|CarnieDove|Parrot/, "flying"], [/Prospector|Excavator|BeachSnorkel/, "sneaky"],
];
const WORD_ROLE = { stunner: "disable", spawner: "spawner", crusher: "pusher", ranged: "ranged", flying: "flying", sneaky: "sneaky", fast: "fast", swarmer: "swarm", imp: "swarm" };

const listOf = (v) => (Array.isArray(v) ? v : v && typeof v === "object" ? Object.values(v) : []);
const propsOf = (z) => (z && z.obb && z.obb.props && z.obb.props.objdata) || {};
const passes = (flags) => /passdamage/i.test(String(flags || ""));
const armorOf = (list) => list.reduce((a, x) => a + (x && !passes(x.flags) ? num(x.hp) : 0), 0);

/** the numbers that decide a price.  `props` = edited sheet, else the zombie's own */
export function statsOf(z, props = null, { armorMap = {}, localArmor = () => null, actionClass = () => null } = {}) {
  const p = props || propsOf(z);
  let armor = armorOf(listOf(z && z.armors));
  if (props && Array.isArray(props.ZombieArmorProps)) {
    armor = armorOf(props.ZombieArmorProps.map((r) => {
      const id = rtid(r).alias;
      return localArmor(id) || armorMap[id] || listOf(z && z.armors).find((a) => a.id === id) || null;
    }));
  }
  return {
    hp: num(p.Hitpoints, num(z && z.hp, BASIC.hp)) + armor,
    speed: num(p.Speed, num(z && z.speed, BASIC.speed)),
    bite: num(p.EatDPS, num(z && z.eatDps, BASIC.bite)),
    immune: listOf(p.ConditionImmunities).length,
    actions: listOf(p.Actions).map((r) => actionClass(rtid(r).alias)).filter(Boolean),
  };
}

export function rolesOf(z, stats = statsOf(z)) {
  const roles = new Set(), cls = String((z && z.zombieClass) || "");
  for (const [re, role] of CLASS_ROLE) if (re.test(cls)) roles.add(role);
  for (const a of stats.actions) if (ACTION_PREMIUM[a]) roles.add(ACTION_PREMIUM[a][1]);
  const id = low((z && (z.baseId || z.id)) || "");
  for (const w of KEYWORDS[id] || []) if (WORD_ROLE[w]) roles.add(WORD_ROLE[w]);
  if (/Imp$/.test(cls)) roles.add("swarm");
  if (stats.hp >= 2000) roles.add("tank");
  if (stats.speed >= 0.33) roles.add("fast");
  return roles;
}

const ratio = (a, b, p) => (Math.max(0.01, a) / Math.max(0.01, b)) ** p;
const plainPrice = (s) => 100 * ratio(s.hp, BASIC.hp, TOUGHNESS) * ratio(s.speed, BASIC.speed, SPEED);
export const roundCost = (v) => { const step = v < 500 ? 25 : v < 2000 ? 50 : 100; return Math.max(25, Math.round(v / step) * step); };
const pct = (f) => `${f >= 1 ? "+" : "−"}${Math.abs(Math.round((f - 1) * 100))}%`;

/** a price for a zombie made from `base` with the sheet `props`:
 *  {cost, low, high, from, lines: [{text:[vi,en], effect}], roles, unsure} */
export function suggestCost(base, props, tools = {}, facts = null) {
  // a level's own zombie used as the base: its sheet, not the catalog record it borrows the picture from
  const own0 = propsOf(base);
  const was = statsOf(base, base && base.baseId ? own0 : null, tools), now = statsOf(base, props, tools);
  const lines = [];
  const add = (f, vi, en) => { if (Math.abs(f - 1) > 0.02) lines.push({ text: [vi, en], effect: pct(f) }); return f; };
  const own = num(own0.WavePointCost, num(base && base.wavePointCost)), plain = plainPrice(was);
  const priced = own >= 50 && own < 20000;
  // a copy that kept a small zombie's number is no anchor: 60% of a plain zombie as tough is the line
  const trusted = priced && own >= plain * 0.6;
  const actionFactor = (s) => {
    // the first action counts in full, each further one as its square root
    const f = [...new Set(s.actions)].filter((a) => ACTION_PREMIUM[a]).map((a) => ACTION_PREMIUM[a][0]).sort((a, b) => b - a);
    return f.reduce((a, x, i) => a * (i ? Math.sqrt(x) : x), 1);
  };
  const from = trusted ? own : plain * actionFactor(was);
  let cost = from;
  lines.push({
    text: trusted ? ["Điểm của con gốc trong game", "What the game charges for the base zombie"]
      : priced ? [`Con gốc ghi ${own}, quá rẻ so với độ trâu của nó, nên tính lại`, `The base says ${own}, far too cheap for its toughness, so it is worked out again`]
        : ["Con gốc không có điểm dùng được, nên tính từ độ trâu và tốc độ", "The base has no usable price, so toughness and speed set it"],
    effect: String(roundCost(from)),
  });
  cost *= add(ratio(now.hp, was.hp, TOUGHNESS), `Máu + giáp: ${Math.round(was.hp)} → ${Math.round(now.hp)}`, `Health + armour: ${Math.round(was.hp)} → ${Math.round(now.hp)}`);
  cost *= add(ratio(now.speed, was.speed, SPEED), `Tốc độ: ${was.speed} → ${now.speed}`, `Speed: ${was.speed} → ${now.speed}`);
  cost *= add(ratio(Math.max(1, now.bite), Math.max(1, was.bite), BITE), `Sức cắn: ${was.bite} → ${now.bite}`, `Bite: ${was.bite} → ${now.bite}`);
  cost *= add(actionFactor(now) / actionFactor(was), "Đổi chiêu đặc biệt", "Changed special actions");
  cost *= add(1.05 ** (now.immune - was.immune), `Miễn nhiễm: ${was.immune} → ${now.immune} trạng thái`, `Immune to: ${was.immune} → ${now.immune} effects`);
  const roles = rolesOf(base, now);
  for (const f of lawnFactors(roles, facts)) cost *= add(f.value, ...f.text);
  // without a trusted anchor the range is wider
  const spread = trusted ? 0.15 : 0.3;
  const price = roundCost(cost);
  return { cost: price, low: Math.min(Math.max(25, price - 25), roundCost(cost * (1 - spread))), high: Math.max(price + 25, roundCost(cost * (1 + spread))), from: roundCost(from), lines, roles, unsure: !trusted, stats: now };
}

/** what this level does to the player, read from the editor state */
export function levelFacts(state, idx) {
  const lawn = (state && state.lawn) || {}, meta = (state && state.meta) || {};
  let blocked = 0;
  for (const g of listOf(lawn.gridItems)) {
    const rec = g && idx && idx.grids.get(low(g.id));
    if (g && num(g.col, -1) >= 0 && num(g.col) <= 8 && /grave|tomb|crater|iceblock/i.test(`${g.id} ${(rec && rec.gridClass) || ""}`)) blocked++;
  }
  return { belt: ((state && state.seedBank) || {}).mode === "conveyor", mowers: !state || Boolean(meta.mowers), blocked };
}
export function lawnFactors(roles, facts) {
  const out = [];
  if (!facts) return out;
  const has = (...r) => r.some((x) => roles.has(x));
  if (facts.belt && has("disable", "flying", "sneaky")) out.push({ value: 1.15, text: ["Màn băng chuyền: người chơi không tự mang cây khắc chế", "Conveyor level: no bringing the counter"] });
  if (!facts.mowers && has("fast", "flying", "sneaky")) out.push({ value: 1.15, text: ["Không có xe cắt cỏ: lọt một con là thua", "No mowers: one leak loses"] });
  if (facts.blocked >= 6 && has("disable", "pusher")) out.push({ value: 1.1, text: [`${facts.blocked} ô bị chiếm: ít cây nên mất cây nào đau cây đó`, `${facts.blocked} cells taken: every lost plant hurts more`] });
  return out;
}

/* ------------------------------------------------------------------ groups */
/* [role A, role B, factor, why].  A pair counts once, the zombies filling the two roles have to be different kinds */
export const PAIRS = [
  ["disable", "tank", 1.25, ["cây bị khoá đúng lúc cần dồn sát thương vào con trâu", "plants are shut down just when the tough one needs all the damage"]],
  ["disable", "swarm", 1.2, ["cây dọn bầy bị khoá, bầy tràn qua", "area plants are shut down and the pack gets through"]],
  ["disable", "fast", 1.15, ["cây chưa kịp mở lại thì con nhanh đã tới", "the fast one arrives before the plants recover"]],
  ["heal", "tank", 1.25, ["con trâu được hồi máu nên thành trâu gấp bội", "the tough one keeps being healed"]],
  ["heal", "swarm", 1.1, ["bầy nhỏ sống lâu hơn", "the pack lives longer"]],
  ["shield", "tank", 1.2, ["phải phá lớp che rồi mới tới con trâu", "the shield has to go before the tough one"]],
  ["shield", "disable", 1.2, ["không hạ sớm được con khoá cây vì có che", "the disabler can't be picked off early"]],
  ["shield", "ranged", 1.15, ["con bắn xa đứng yên sau lớp che", "the shooter sits safe behind the shield"]],
  ["pusher", "swarm", 1.1, ["hàng cây vỡ là bầy tràn vào", "once the wall breaks the pack floods in"]],
  ["pusher", "disable", 1.1, ["khoá cây ở sau, nghiền cây ở trước", "plants are shut down while the front gets crushed"]],
  ["spawner", "tank", 1.1, ["đạn bị quân gọi thêm hút bớt", "summoned bodies soak up the shots"]],
  ["flying", "pusher", 1.1, ["phải chia sức cho cả trên không lẫn dưới đất", "defence splits between air and ground"]],
  ["flying", "tank", 1.1, ["phải chia sức cho cả trên không lẫn dưới đất", "defence splits between air and ground"]],
];
const GROUP_CAP = 1.6;
/** members: [{z, count, cost?}] -> {sum, cost, factor, notes: [{a, b, value, why}]} */
export function groupCost(members) {
  const list = members.filter((m) => m && m.z && m.count > 0).map((m) => {
    const stats = m.stats || statsOf(m.z);
    const wp = m.cost ?? num(m.z.wavePointCost);
    return { ...m, roles: m.roles || rolesOf(m.z, stats), cost: wp >= 1 && wp < 20000 ? wp : roundCost(plainPrice(stats)) };
  });
  const sum = list.reduce((a, m) => a + m.cost * m.count, 0);
  const found = [];
  for (const [ra, rb, value, why] of PAIRS) {
    let best = null;
    for (const a of list) for (const b of list) {
      if (a === b || !a.roles.has(ra) || !b.roles.has(rb)) continue;
      // one tiny helper in a huge wave changes little: the pair is as strong as the share of the wave it makes up
      const share = sum ? Math.min(1, (a.cost * a.count + b.cost * b.count) / sum) : 0;
      const v = 1 + (value - 1) * share;
      if (!best || v > best.value) best = { a: a.z, b: b.z, value: v, why };
    }
    if (best) found.push(best);
  }
  // the same two zombies often match several pairs: only their strongest one counts
  const seen = new Set(), notes = [];
  for (const n of found.sort((x, y) => y.value - x.value)) {
    const key = [n.a.id, n.b.id].sort().join("|");
    if (seen.has(key) || n.value < 1.02) continue;
    seen.add(key);
    notes.push(n);
  }
  const factor = Math.min(GROUP_CAP, notes.reduce((a, n) => a * n.value, 1));
  return { sum: Math.round(sum), cost: notes.length ? roundCost(sum * factor) : Math.round(sum), factor, notes, members: list };
}
/** every wave of a level as a group, the ones worth more than their parts first */
export function strongWaves(stats, idx) {
  return stats.waves.map((w, i) => ({ wave: i, ...groupCost([...w.types].map(([id, count]) => ({ z: idx.byType.get(id), count }))) }))
    .filter((g) => g.notes.length).sort((a, b) => b.factor - a.factor || b.cost - a.cost);
}
