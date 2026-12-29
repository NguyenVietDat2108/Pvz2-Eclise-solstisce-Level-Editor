import test from "node:test";
import assert from "node:assert/strict";
import { groupCost, levelFacts, rolesOf, suggestCost, waveGroups } from "../static/objective_workshop/pricing.mjs";
import { applyIdea, ideasFor, linesOf, validateIdea } from "../static/objective_workshop/ideas.mjs";
import { CHALLENGES, guardedPlants, herdDinos, playable } from "../static/objective_workshop/challenges.mjs";
import { design } from "../static/objective_workshop/designer.mjs";
import { makeContext } from "../static/objective_workshop/threat.mjs";
import { levelStats, listObjectives, makeIndex } from "../static/objective_workshop/level.js";

const Z = (id, zombieClass, hp, wavePointCost, extra = {}) => ({ id, typeName: id, name: id, zombieClass, hp, speed: 0.18, eatDps: 100, wavePointCost, armors: [], obb: { props: { objdata: { Hitpoints: hp, Speed: 0.18, EatDPS: 100, WavePointCost: wavePointCost, ...extra } } } });
const basic = Z("tutorial", "ZombieBasic", 190, 100), garg = Z("tutorial_gargantuar", "ZombieGargantuar", 3600, 1500);
const octo = Z("beach_octopus", "ZombieBeachOctopus", 910, 800), healer = Z("healer", "ZombieRomanHealer", 500, 500), imp = Z("tutorial_imp", "ZombieImp", 190, 100);
const sheet = (z, change) => ({ ...z.obb.props.objdata, ...change });

test("an unchanged copy costs what the game charges; the bucket's armour lands on the game's bucket price", () => {
  for (const z of [basic, garg, octo]) assert.equal(suggestCost(z, sheet(z)).cost, z.wavePointCost);
  const tools = { armorMap: { Bucket: { id: "Bucket", hp: 1100, flags: [] } } };
  assert.equal(suggestCost(basic, sheet(basic, { ZombieArmorProps: ["RTID(Bucket@ArmorTypes)"] }), tools).cost, 400);
});
test("health, speed, bite and immunities each raise the price, and every change is explained", () => {
  for (const change of [{ Hitpoints: 1900 }, { Speed: 0.36 }, { EatDPS: 400 }, { ConditionImmunities: [{ Condition: "freeze" }, { Condition: "stun" }, { Condition: "butter" }] }]) {
    const r = suggestCost(basic, sheet(basic, change));
    assert.ok(r.cost > 100, JSON.stringify(change));
    assert.equal(r.lines.length, 2);
    assert.ok(r.low < r.cost && r.high > r.cost);
  }
  assert.ok(suggestCost(garg, sheet(garg, { Hitpoints: 900 })).cost < 1500);
});
test("adding a healing action costs the mod's premium; an unpriced or left-over price is not used as an anchor", () => {
  const actionClass = () => "ZombieRomanHealerHealActionDefinition";
  assert.equal(suggestCost(basic, sheet(basic, { Actions: ["RTID(Heal@ZombieActions)"] }), { actionClass }).cost, 250);
  const wrong = Z("copy", "ZombieBasic", 3600, 100), none = Z("none", "ZombieBasic", 1290, 0);
  assert.ok(suggestCost(wrong, sheet(wrong)).cost > 700 && suggestCost(wrong, sheet(wrong)).unsure);
  assert.equal(suggestCost(none, sheet(none)).cost, 400);
});
test("the level changes the price only for the zombies its rules help", () => {
  const facts = { belt: true, mowers: true, blocked: 0 };
  assert.ok(suggestCost(octo, sheet(octo), {}, facts).cost > 800);
  assert.equal(suggestCost(basic, sheet(basic), {}, facts).cost, 100);
  const st = { meta: { mowers: "" }, seedBank: { mode: "conveyor" }, lawn: { gridItems: [{ id: "gravestone_egypt", col: 5, row: 1 }, { id: "gravestone_egypt", col: -4, row: 1 }] } };
  const f=levelFacts(st,makeIndex(st,{}));
  assert.equal(f.belt,true);assert.equal(f.mowers,false);assert.equal(f.blocked,1);
});
test("a group is worth more than its parts only when its zombies help each other", () => {
  const plain = groupCost([{ z: basic, count: 5 }, { z: garg, count: 1 }]);
  assert.equal(plain.cost, plain.sum); assert.equal(plain.notes.length, 0);
  const helped = groupCost([{ z: healer, count: 1 }, { z: garg, count: 1 }]);
  assert.equal(helped.sum, 2000); assert.equal(helped.cost, 2500);
  assert.equal(helped.notes[0].a.id, "healer");
  // the pair fades inside a crowd that has nothing to do with it
  const crowd = groupCost([{ z: healer, count: 1 }, { z: garg, count: 1 }, { z: basic, count: 60 }]);
  assert.ok(crowd.factor < helped.factor && crowd.factor > 1);
  assert.ok(groupCost([{ z: garg, count: 2 }]).factor === 1);
  assert.ok(rolesOf(octo).has("disable") && rolesOf(garg).has("tank"));
});

const Zr = (id, cls, hp, cost, speed = 0.18) => ({ ...Z(id, cls, hp, cost), speed, obb: { props: { objdata: { Hitpoints: hp, Speed: speed, EatDPS: 100, WavePointCost: cost } } } });
const pool = [Zr("mummy", "ZombieBasic", 190, 100), Zr("mummy_armor1", "ZombieBasic", 560, 200), Zr("mummy_armor2", "ZombieBasic", 1290, 400), Zr("mummy_armor4", "ZombieBasic", 2400, 700),
  Zr("wizard", "ZombieDarkWizard", 500, 400), Zr("runner", "ZombieRunner", 300, 250, 0.4), Zr("egypt_gargantuar", "ZombieGargantuar", 3600, 1500)];
const world = { zombies: pool, gridItems: [], plants: [{ id: "sunflower" }], levelModules: [{ id: "EgyptMowers", objclass: "LawnMowerProperties" }] };
const ctx = makeContext({ catalog: world });
const make = (challenge, extra = {}) => design(ctx, { group: "Ancient Egypt", pool: pool.map((z) => z.id), stage: "EgyptStage", mower: "EgyptMowers", waves: 12, flag: 6, percentile: 60, seed: 5, lawn: false, challenge, ...extra }, world);
const bodies = (d) => d.report.model.waves.map((w) => w.spawns.filter((s) => s.via !== "grid").reduce((a, s) => a + s.count, 0));
const mods = (d) => JSON.stringify(d.level.objects[0].objdata.Modules);

const quickOf = (d) => d.report.model.waves.map((w) => w.spawns.filter((s) => s.info.id !== "egypt_gargantuar").reduce((a, s) => a + s.count, 0));
const four = (n, i) => n[i] + n[i + 1] + n[i + 2] + n[i + 3];
test("herd is built like S-16: the crowd of the first flag is the chance, the finale is bait full of Gargantuars", () => {
  for (const seed of [1, 5, 9, 14]) {
    const d = make("herd", { seed }), n = quickOf(d), all = bodies(d), goal = d.challenge.drafts[0].count, flag = 5;
    assert.equal(d.challenge.drafts[0].kind, "combo");
    assert.ok(Math.max(...n) <= goal * 0.8, `${goal} against ${n}`);
    assert.equal(four(n, flag - 1), goal + 3);
    for (let i = flag - 1; i <= flag + 2; i++) assert.equal(all[i], n[i], "no Gargantuar near the first flag");
    for (let i = flag + 3; i + 4 <= n.length; i++) assert.ok(four(n, i) < goal);
    assert.ok(four(n, 8) < goal && all.at(-1) > n.at(-1), "the last waves look crowded and fall short");
    assert.ok(!mods(d).includes("Mowers"));
    assert.equal(d.report.model.waves.reduce((a, w) => a + w.pf, 0), 0);
    assert.equal(d.level.objects[0].objdata.SuppressPlantfoodPurchase, true);
    assert.ok(d.report.model.waves.filter((w) => w.events.length).length >= 5, "the world has to break the herd up");
  }
  assert.throws(() => make("herd", { waves: 8, flag: 8 }), /challenge herd/);
});
test("in the marsh every herd wave brings dinosaurs, so few zombies are enough", () => {
  for (const hard of [0.3, 0.8]) for (let i = 1; i < 14; i++) {
    const pack = herdDinos(i, hard, () => 0.4);
    assert.ok(pack.length >= 1 && pack.length <= 4 && pack.every((d) => d.DinoRow >= 0 && d.DinoRow <= 4));
  }
  assert.equal(herdDinos(3, 0.8, () => 0.4).length, 4);
});
test("every challenge shapes its own waves, and its number is read from them", () => {
  const plain = JSON.stringify(make("").level);
  const guard = make("guard");
  assert.equal(guard.theme.id, "wizard");
  const wizards = guard.report.model.waves.flatMap((w) => w.spawns).filter((s) => s.info.id === "wizard").reduce((a, s) => a + s.count, 0);
  assert.ok(wizards >= guard.challenge.drafts[0].count * 2 || wizards >= 5);
  // the flowers do not need runners; the world may drop zombies, but never on the line itself (the engine fails on touch)
  const line = make("line"), at = line.challenge.drafts[0].count;
  assert.ok(at >= 3.5 && at <= 5);
  assert.ok(line.report.model.waves.some((w) => w.events.length), "the mod's flower levels keep their events");
  for (const o of line.level.objects) if (o.objdata && o.objdata.ColumnStart !== undefined) assert.ok(o.objdata.ColumnStart > at - 1 && o.objdata.ColumnStart + 0.5 > at);
  const budget = make("budget"), hp = budget.report.table.map((w) => w.hp), all = hp.reduce((a, b) => a + b, 0);
  assert.ok(hp.slice(8).reduce((a, b) => a + b, 0) > all / 2 && all / budget.challenge.drafts[0].count >= 8);
  const shift = make("shift"), crushed = new Set();
  for (const w of shift.report.model.waves) { const rows = w.spawns.filter((s) => s.via === "walk").map((s) => s.row); if (rows.length >= 3 && rows.every((r) => r === rows[0])) crushed.add(rows[0]); }
  assert.ok(crushed.size >= 2);
  for (const d of [guard, line, budget, shift]) assert.notEqual(JSON.stringify(d.level), plain);
});
test("endangered plants stand on dry, free cells and none may be lost", () => {
  const plants = [{ id: "wallnut", name: "Wall-nut" }, { id: "torchwood", name: "Torchwood" }], rng = () => 0.4;
  const front = guardedPlants(0.5, rng, plants), back = guardedPlants(0.95, rng, plants);
  assert.ok(front.length >= 3 && front.every((p) => p.PlantType === "wallnut" && p.GridX >= 3 && p.GridX <= 6));
  assert.ok(back.length === 5 && back.every((p) => p.PlantType === "torchwood" && p.GridX <= 3));
  assert.ok(guardedPlants(0.5, rng, plants, { most: 3 }).every((p) => p.GridX <= 3));
  assert.deepEqual(guardedPlants(0.5, rng, []), []);
});
test("a challenge the world cannot play is refused, never faked", () => {
  assert.throws(() => make("guard", { exclude: ["wizard"] }), /no zombies for the challenge/);
  assert.equal(CHALLENGES.find((c) => c.id === "budget") && playable(CHALLENGES.find((c) => c.id === "budget"), { themes: [] }, { mode: "conveyor" }), false);
});

function level(waves, { mode = "chooser", mowers = "M" } = {}) {
  const st = { meta: { stage: "EgyptStage", mowers }, seedBank: { mode }, challenges: { extraObjectives: [] }, lawn: { plants: [], gridItems: [] },
    waves: waves.map((zombies) => ({ actions: [{ objclass: "SpawnZombiesJitteredWaveActionProps", zombies: Object.entries(zombies).map(([id, count]) => ({ id, count })) }] })) };
  const idx = makeIndex(st, world);
  return { idx, state: st, stats: levelStats(st, world, idx), zName: (x) => x, gName: (x) => x, percentile: 50 };
}
const kindsOf = (c) => ideasFor(c).flatMap((it) => it.drafts.map((d) => d.kind));
test("an open level only gets goals that bite; an easy one gets none", () => {
  assert.deepEqual(ideasFor(level(Array(8).fill({ mummy: 2 }))), []);
  assert.ok(!kindsOf(level([...Array(9).fill({ mummy: 3 }), { mummy: 30 }])).includes("combo"), "one big wave reaches the goal by itself");
  // the waves of SECRET16.json: [ordinary zombies, Gargantuars]
  const s16Waves = [[2], [2], [3], [3], [4], [4], [15], [5], [4], [3, 1], [3, 1], [5], [2, 2], [14, 3]];
  const s16With = (id) => level(s16Waves.map(([a, g]) => ({ [id]: a, ...(g ? { egypt_gargantuar: g } : {}) })));
  const s16 = s16With("mummy_armor2");
  assert.ok(!ideasFor(s16With("mummy")).some((x) => x.id === "herd"), "thin zombies fall fast enough to make the herd by themselves");
  const it = ideasFor(s16).find((x) => x.id === "herd");
  assert.equal(it.drafts[0].count, 25, "the number of S-16 itself, read from its first flag");
  assert.match(it.sum[1], /Waves 6-9 add up to 28/);
  assert.ok(!ideasFor(s16).some((x) => x.drafts.some((d) => d.kind === "defeat")));
});
test("applying an idea leaves the waves alone and is refused twice; no sun goals on a conveyor", () => {
  const c = level([...Array(8).fill({ mummy: 2, wizard: 1 }), { mummy_armor2: 12 }, { mummy_armor2: 16, egypt_gargantuar: 2 }]), before = JSON.stringify(c.state.waves), ideas = ideasFor(c);
  assert.ok(ideas.length && ideas.every((it) => validateIdea(c, it) && linesOf(it).length >= 2));
  applyIdea(c, ideas[0]);
  assert.equal(JSON.stringify(c.state.waves), before);
  assert.equal(listObjectives(c.state).length, ideas[0].drafts.length);
  assert.equal(validateIdea(c, ideas[0]), false);
  const belt = level([...Array(8).fill({ mummy: 2 }), { mummy_armor2: 30 }], { mode: "conveyor" });
  assert.ok(!kindsOf(belt).some((k) => /^sun/.test(k)));
});


test("separate stock anchor and context; do not price every zombie up just because a goal exists",()=>{
  const st={meta:{mowers:"M",noSunDropper:true},seedBank:{mode:"preset"},
    challenges:{zombieDistance:4,protectPlants:[{id:"wallnut"}],maxSunUsed:500,noPlantfood:true}};
  const f=levelFacts(st,makeIndex(st,{})),r=suggestCost(octo,sheet(octo),{},f);
  assert.equal(r.baseCost,octo.wavePointCost);
  assert.ok(r.cost>r.baseCost && r.contextFactor<=1.65);
  assert.equal(suggestCost(basic,sheet(basic),{},f).cost,100);
  assert.equal(suggestCost(octo,sheet(octo,{WavePointCost:r.cost}),{},f).cost,r.cost,"stock anchor does not compound a selected price");
});
const walk=(...zombies)=>({objclass:"SpawnZombiesJitteredWaveActionProps",zombies});
const zi=(id,row,count=1)=>({id,row,count});
const stageOf=(...actions)=>({waves:[{actions}]});
const fakeIdx={zombies:new Map([basic,healer,garg,imp].map(z=>[z.id,z]))};
test("different rows / unknown rows / distinct arrival phase do not get an automatic pair premium",()=>{
  const same=waveGroups(stageOf(walk(zi(healer.id,"2"),zi(garg.id,"prev"))),fakeIdx)[0];
  assert.equal(same.sum,2000);assert.equal(same.cost,2500);
  const separate=waveGroups(stageOf(walk(zi(healer.id,"2"),zi(garg.id,"4"))),fakeIdx)[0];
  const unknown=waveGroups(stageOf(walk(zi(healer.id,null),zi(garg.id,"prev"))),fakeIdx)[0];
  const actions=waveGroups(stageOf(walk(zi(healer.id,"2")),walk(zi(garg.id,"2"))),fakeIdx)[0];
  for(const g of [separate,unknown,actions])assert.equal(g.cost,g.sum);
  const storm=(gap)=>({objclass:"StormZombieSpawnerProps",fields:{ColumnStart:3,ColumnEnd:3,GroupSize:1,TimeBetweenGroups:gap},zombies:[zi(healer.id,"2"),zi(garg.id,"2")]});
  const together=waveGroups(stageOf(storm(0)),fakeIdx)[0],later=waveGroups(stageOf(storm(10)),fakeIdx)[0];
  assert.equal(later.factor,1);assert.ok(together.factor>1);
  assert.equal(together.arrivalSum,later.arrivalSum);
});
test("landing column changes the situational score, not counted bodies or declared spend",()=>{
  const w=(start)=>waveGroups(stageOf({objclass:"SpiderRainZombieSpawnerProps",fields:{SpiderZombieName:imp.id,SpiderCount:4,ColumnStart:start,ColumnEnd:start+1}}),fakeIdx)[0];
  assert.equal(w(0).sum,400);assert.equal(w(5).sum,400);
  assert.ok(w(0).cost>w(5).cost);assert.equal(w(0).members[0].count,4);
});
test("different aliases sharing one native TypeName keep their own cost and objective counting semantics",()=>{
  const custom={...garg,id:"custom_cheap",typeName:garg.id,custom:true,wavePointCost:275,obb:{props:{objdata:sheet(garg,{WavePointCost:275})}}};
  const idx={...fakeIdx,byType:new Map([[garg.id,garg]]),grids:new Map(),zombies:new Map([...fakeIdx.zombies,[custom.id,custom]])};
  const st=stageOf(walk(zi(garg.id,"1"),zi(custom.id,"2",2)),{objclass:"SpawnModernPortalsWaveActionProps",fields:{}});
  const g=waveGroups(st,idx)[0], stats=levelStats(st,{},idx);
  assert.equal(g.sum,2050);assert.equal(g.members.length,2);
  assert.ok(g.omitted.includes("SpawnModernPortalsWaveActionProps"));
  assert.equal(stats.byType.get(garg.id),3);assert.equal(stats.waves[0].aliases.get(custom.id),2);
});
test("tiny helper cannot price a whole unrelated army or large stack as if all were a matched pair",()=>{
  const one=groupCost([{z:healer,count:1},{z:garg,count:1}]);
  const ten=groupCost([{z:healer,count:1},{z:garg,count:10}]);
  assert.equal(ten.cost-ten.sum,one.cost-one.sum);
  assert.ok(ten.factor<one.factor);
});

test("authored secret levels use a placeholder escalation pool that must not imply uncertain zombie arrivals",()=>{
  const st=stageOf(walk(zi(garg.id,"2")));
  st.waveConfig={escalation:{enabled:true,flagCount:2,wavesPerFlag:9,startingPoints:-1,pointIncrement:0,zombiePool:[imp.id]}};
  assert.deepEqual(waveGroups(st,fakeIdx)[0].omitted,[]);
  assert.ok(!levelStats(st,{}, {...fakeIdx,byType:new Map()}).loose.has("escalation"));
  st.waveConfig.escalation.startingPoints=100;
  assert.deepEqual(waveGroups(st,fakeIdx)[0].omitted,["escalation"]);
});
