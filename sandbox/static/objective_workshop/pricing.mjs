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
import { depthFactor, landingProfile, low, num, rtid } from "./threat.mjs";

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
    immune: new Set(listOf(p.ConditionImmunities).map(c=>low(c?.Condition??c)).filter(Boolean)).size,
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
  const baseCost = roundCost(cost);
  let contextual = 1;
  for (const f of lawnFactors(roles, facts)) contextual *= add(f.value, ...f.text);
  cost *= Math.min(1.65, contextual);
  if (contextual > 1.65) lines.push({ text: ["Giới hạn phụ phí cơ chế màn", "Cap on combined level adjustment"], effect: "+65%" });
  // without a trusted anchor the range is wider
  const spread = trusted ? 0.15 : 0.3;
  const price = roundCost(cost);
  return { cost: price, baseCost, contextFactor: Math.min(1.65, contextual), low: Math.min(Math.max(25, price - 25), roundCost(cost * (1 - spread))), high: Math.max(price + 25, roundCost(cost * (1 + spread))), from: roundCost(from), lines, roles, unsure: !trusted, stats: now };
}

/** what this level does to the player, read from the editor state */
export function levelFacts(state, idx) {
  const lawn = (state && state.lawn) || {}, meta = (state && state.meta) || {};
  const blockedCells = new Set();
  for (const g of listOf(lawn.gridItems)) {
    const rec = g && idx && idx.grids.get(low(g.id));
    if (g && num(g.col, -1) >= 0 && num(g.col) <= 8 && num(g.row, -1) >= 0 && num(g.row) <= 4 &&
        /grave|tomb|crater|iceblock/i.test(g.id+" "+((rec && rec.gridClass)||""))) blockedCells.add(g.col+","+g.row);
  }
  const ch = (state && state.challenges) || {}, bank = (state && state.seedBank) || {};
  for (const [row, line] of listOf(lawn.mold).entries()) {
    for (const [col, cell] of listOf(line).entries()) if (row < 5 && col < 9 && num(cell) > 0) blockedCells.add(col + "," + row);
  }
  const present = (v) => v !== undefined && v !== null && v !== "" && Number.isFinite(Number(v));
  return {
    belt: bank.mode === "conveyor", mowers: !state || Boolean(meta.mowers), blocked: blockedCells.size,
    preset: bank.mode === "preset", noSkySun: meta.noSunDropper === true,
    protect: listOf(ch.protectPlants).length, line: present(ch.zombieDistance) ? Number(ch.zombieDistance) : null,
    plantLoss: present(ch.maxPlantsLost) ? Number(ch.maxPlantsLost) : null,
    sunCap: present(ch.maxSunUsed) ? Number(ch.maxSunUsed) : null,
    plantCap: present(ch.maxSimultaneousPlants) ? Number(ch.maxSimultaneousPlants) : null,
    noPF: ch.noPlantfood === true
  };
}
export function lawnFactors(roles, facts) {
  const out = [];
  if (!facts) return out;
  const has = (...r) => r.some((x) => roles.has(x));
  if (facts.belt && has("disable", "flying", "sneaky")) out.push({ value: 1.15, text: ["Màn băng chuyền: người chơi không tự mang cây khắc chế", "Conveyor level: no bringing the counter"] });
  if (!facts.mowers && has("fast", "flying", "sneaky")) out.push({ value: 1.15, text: ["Không có xe cắt cỏ: lọt một con là thua", "No mowers: one leak loses"] });
  if (facts.blocked >= 6 && has("disable", "pusher")) out.push({ value: 1.1, text: [`${facts.blocked} ô bị chiếm: ít cây nên mất cây nào đau cây đó`, `${facts.blocked} cells taken: every lost plant hurts more`] });
  if (facts.preset && has("disable", "flying", "sneaky")) out.push({ value: 1.1, text: ["Bộ cây cố định: khó đổi phương án khắc chế", "Preset deck: counter choices are constrained"] });
  if (!facts.belt && facts.noSkySun && has("spawner", "tank", "pusher")) out.push({ value: 1.08, text: ["Không có sun từ trời: lực ép dài hoặc mất cây có thể tốn kinh tế", "No sky sun: sustained pressure or replacement plants may strain economy"] });
  if (facts.protect > 0 && has("disable", "pusher", "ranged", "sneaky")) out.push({ value: 1.12, text: ["Có cây bắt buộc bảo vệ: loại đánh xuyên thế trận đáng lưu ý", "Required plants: attacks that disrupt the defence matter"] });
  if (facts.line != null && has("fast", "flying", "sneaky", "pusher")) out.push({ value: 1.15, text: ["Có vạch cấm zombie vượt: mất vị trí có thể thua trước khi tới nhà", "Zombie distance limit: losing ground can fail before the house"] });
  if ((facts.plantLoss != null || facts.sunCap != null) && has("disable", "pusher", "spawner", "ranged")) out.push({ value: 1.12, text: ["Giới hạn mất cây / chi sun: thay cây có thể bị phạt", "Plant loss / sun spending limit: replacing plants can be penalized"] });
  if (facts.plantCap != null && has("tank", "swarm", "spawner")) out.push({ value: 1.08, text: ["Giới hạn số cây: khó tăng thêm hỏa lực", "Plant cap: adding damage sources is constrained"] });
  if (facts.noPF && has("tank", "swarm")) out.push({ value: 1.05, text: ["Cấm dùng Plant Food: khó giải đợt dồn", "No Plant Food: fewer emergency clearing options"] });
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
// Conservative placement test, not a claim that native cooldowns / facing / alive intervals
// overlap. Random rows and different phases have no automatic synergy premium. Manual
// what-if groups can omit place and explicitly assume co-location.
function overlap(a, b) {
  if (!a.place && !b.place) return true;
  const A = a.place, B = b.place;
  if (!A || !B || A.row == null || B.row == null || A.row !== B.row) return false;
  if (A.phase == null || B.phase == null || A.phase !== B.phase) return false;
  if (!A.columns?.length || !B.columns?.length) return false;
  return A.columns.every(x => B.columns.every(y => Math.abs(x-y) <= 2));
}
const validCost = (v) => Number.isFinite(v) && v >= 1;
const declared = (z) => num(propsOf(z).WavePointCost, num(z.wavePointCost));
/** members: [{z, count, cost?, place?, depth?}]. Native budget and situational pressure are separate. */
export function groupCost(members) {
  const list = members.filter((m) => m && m.z && m.count > 0).map((m) => {
    const stats = m.stats || statsOf(m.z);
    const wp = m.cost ?? declared(m.z);
    const cost = validCost(wp) ? wp : roundCost(plainPrice(stats));
    return { ...m, roles: m.roles || rolesOf(m.z, stats), cost, pressure: cost * m.count * (m.depth ?? 1), estimatedCost: !validCost(wp) };
  });
  const sum = list.reduce((a, m) => a + m.cost * m.count, 0), arrival = list.reduce((a,m)=>a+m.pressure,0);
  // Allocate an eligible pair once: a single healer cannot add a full-wave premium to unrelated groups.
  const candidates = [];
  for (let i=0;i<list.length;i++) for(let j=i+1;j<list.length;j++) {
    const a=list[i], b=list[j];
    if (low(a.z.id) === low(b.z.id) || !overlap(a,b)) continue;
    const rule = PAIRS.filter(([ra,rb])=>a.roles.has(ra)&&b.roles.has(rb)||b.roles.has(ra)&&a.roles.has(rb)).sort((x,y)=>y[2]-x[2])[0];
    if (rule) candidates.push({ i,j,a:a.z,b:b.z,place:a.place,rate:rule[2]-1,why:rule[3] });
  }
  const notes=[], used=new Set();
  let bonus=0;
  for(const n of candidates.sort((x,y)=>y.rate*(list[y.i].pressure+list[y.j].pressure)-x.rate*(list[x.i].pressure+list[x.j].pressure))) {
    if(used.has(n.i)||used.has(n.j))continue;
    used.add(n.i);used.add(n.j);
    const a=list[n.i],b=list[n.j],paired=Math.min(a.count,b.count);
    const extra=n.rate*paired*(a.pressure/a.count+b.pressure/b.count);
    if (!extra) continue;
    bonus+=extra; notes.push({...n,value:1+extra/Math.max(1,arrival),bonus:Math.round(extra)});
  }
  const factor=1+Math.min(GROUP_CAP-1,bonus/Math.max(1,arrival));
  return { sum: Math.round(sum), arrivalSum: Math.round(arrival), cost: Math.round(arrival*factor), factor, notes, members: list };
}
const rowOf = (raw, prev) => {
  if (low(raw) === "prev") return prev;
  const n = Number(raw);
  return Number.isInteger(n) && n >= 1 && n <= 5 ? n : null;
};
const RAIN = /RainZombieSpawnerProps$/;
const eventKind = (cls) => cls === "SpawnZombiesJitteredWaveActionProps" ? "walk" :
  cls === "SpawnZombiesFromGroundSpawnerProps" ? "ground" : /^(Storm|Hamster)ZombieSpawnerProps$/.test(cls) ? "storm" :
  RAIN.test(cls) ? "rain" : cls === "BeachStageEventZombieSpawnerProps" ? "beach" : cls === "RaidingPartyZombieSpawnerProps" ? "raid" : null;
const isScriptBody = (z) => {
  const p=propsOf(z), a=p.ArtCenter||{};
  return p.CanTriggerZombieWin===false && (p.CanSurrender===true || num(a.x)>=5000 || num(a.y)>=5000);
};
/** A module with a placeholder pool and negative points is common in authored mod stages.
 * Follow the same spend recurrence and flag multiplier as the native-derived wave manager.
 * A positive affordable budget is only a possible spawn, not a known count or formation. */
export function escalationPossible(state, idx) {
  const wc=state?.waveConfig||{}, e=wc.escalation||{}, pool=e.zombiePool||[];
  const possible=new Set();
  if(!e.enabled||!pool.length)return possible;
  const per=Math.max(0,Math.trunc(num(e.wavesPerFlag,1))), total=per*Math.max(0,Math.trunc(num(e.flagCount,1)));
  const manual=state.waves?.length||0, configured=Math.trunc(num(wc.waveCount));
  const size=Math.max(total,manual&&configured>0?Math.min(manual,configured):manual);
  const candidates=pool.map(id=>idx?.zombies.get(low(rtid(id).alias)));
  const fees=candidates.map(z=>z?Math.max(1,num(z.wavePointCost,num(propsOf(z).WavePointCost,100))):1);
  const min=Math.min(...fees);
  let points=Math.trunc(num(e.startingPoints,600));
  for(let i=0;i<total;i++){
    const flag=i===size-1||(per>0&&i%per===per-1)||(wc.fields?.AdditionalFlagWaves||[]).some(v=>Number(v)===i);
    const budget=flag?Math.trunc(points*2.5):points;
    if(budget>=min)possible.add(i);
    points=Math.min(Math.trunc(num(e.maxPoints,9000)),points+Math.trunc(num(e.pointIncrement,10)));
  }
  return possible;
}
/** Fixed-count authored arrivals, retaining aliases (goal counters use TypeName, custom
 * actors sharing one TypeName may have different prices). Uncertain actions are reported. */
export function waveGroups(state, idx, tools = {}) {
  const escalation=escalationPossible(state,idx);
  return ((state && state.waves) || []).map((wave, wi) => {
    const by = new Map(), omitted = new Set();
    const add = (id,count,place,depth) => {
      const alias = rtid(id).alias, z = idx.zombies.get(low(alias));
      if(!z){omitted.add(alias || "unknown zombie");return;}
      if(isScriptBody(z))return;
      const key = JSON.stringify([low(alias), place, depth]);
      const old=by.get(key);
      if(old){old.count+=count;return;}
      const stats=statsOf(z, z.custom ? propsOf(z) : null,tools);
      by.set(key,{ z,count,place,depth,stats,roles:rolesOf(z,stats) });
    };
    let prev=1;
    for(const [ai,a] of ((wave && wave.actions)||[]).entries()) {
      if(!a)continue;
      const cls=String(a.objclass||""), f=a.fields||{}, via=eventKind(cls);
      if(!via) {
        if((a.zombies||[]).length || /Spawner|Portal|Escalation/.test(cls)) omitted.add(cls||"unresolved action");
        continue;
      }
      const land=via==="walk" ? {columns:[8],factor:1} : via==="raid" ? {columns:[],factor:depthFactor(5)} : landingProfile(via,f);
      if(via!=="walk" && !land.columns.length) omitted.add(cls+" (landing uncertainty)");
      const grouped=via==="storm"||via==="rain"||via==="beach"||via==="raid";
      const size=Math.max(1,Math.floor(num(f.GroupSize,1))), gap=Math.max(0,num(f.TimeBetweenGroups,1));
      const full=f.TimeBeforeFullSpawn==null?Infinity:Math.max(0,num(f.TimeBeforeFullSpawn));
      const phase=(i)=>grouped? ai+":"+Math.min(Math.floor(i/size)*gap,full) : ai+":0";
      if(via==="walk"||via==="ground"||via==="storm") {
        let i=0;
        for(const z of a.zombies||[]) {
          if(!z?.id)continue;
          const row=rowOf(z.row,prev);prev=row;
          const count=Math.max(0,Math.floor(num(z.count,1)));
          for(let k=0;k<count;k++,i++) add(z.id,1,{row,columns:land.columns,phase:phase(i),via},land.factor);
        }
      } else {
        const n=Math.max(0,Math.floor(num(via==="raid"?f.SwashbucklerCount:f.SpiderCount??f.ZombieCount,via==="raid"?0:1)));
        const id=via==="raid"?"swashbuckler":f.SpiderZombieName||f.ZombieName||(via==="beach"?"beach":cls==="BassRainZombieSpawnerProps"?null:"future_imp");
        if (!id){if(n)omitted.add(cls+" (unknown default)");continue;}
        if(n)add(id,n,{row:null,columns:land.columns,phase:null,via},land.factor);
      }
      if (f.DynamicZombies != null) omitted.add(cls+" dynamic");
    }
    if(escalation.has(wi))omitted.add("escalation");
    return {wave:wi,...groupCost([...by.values()]),omitted:[...omitted]};
  });
}
export function strongWaves(state, idx, tools) {
  return waveGroups(state, idx, tools).filter((g) => g.notes.length).sort((a,b)=>b.factor-a.factor||b.cost-a.cost);
}
