import test from "node:test";
import assert from "node:assert/strict";
import { groupCost, levelFacts, rolesOf, suggestCost } from "../static/objective_workshop/pricing.mjs";
import { applyIdea, ideasFor, mechanicsOf, validateIdea } from "../static/objective_workshop/ideas.mjs";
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
  assert.deepEqual(levelFacts(st, makeIndex(st, {})), { belt: true, mowers: false, blocked: 1 });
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

const catalog = { zombies: [basic, garg, octo, healer, imp], gridItems: [{ id: "gravestone_egypt", gridClass: "GridItemGravestone" }], plants: [] };
function level(zombies, { mode = "chooser", graves = 0, mowers = "M", waves = 12 } = {}) {
  const st = { meta: { stage: "EgyptStage", mowers }, seedBank: { mode }, challenges: { extraObjectives: [] }, lawn: { plants: [], gridItems: Array.from({ length: graves }, (_, i) => ({ id: "gravestone_egypt", col: 5, row: i % 5 })) },
    waves: Array.from({ length: waves }, () => ({ actions: [{ objclass: "SpawnZombiesJitteredWaveActionProps", zombies: zombies.map(([id, count]) => ({ id, count })) }] })) };
  const idx = makeIndex(st, catalog);
  return { idx, state: st, stats: levelStats(st, catalog, idx), zName: (x) => x, gName: (x) => x, percentile: 50 };
}
test("the first idea answers what the zombies of the level do", () => {
  const first = (z) => ideasFor(level([["tutorial", 3], [z, 2]]))[0];
  for (const z of ["beach_octopus", "healer"]) {
    const it = first(z);
    assert.deepEqual(it.drafts[0].targets, [z]);
    assert.ok(it.note.includes(z) && it.drafts.length === 2);
  }
  assert.equal(ideasFor(level([["tutorial_imp", 9]]))[0].drafts[0].kind, "combo");
  assert.ok(mechanicsOf(level([["tutorial", 3]])).size === 0);
});
test("three cards start with three different goals, all fit the level and none changes its waves", () => {
  for (const zombies of [[["tutorial", 6]], [["tutorial", 4], ["tutorial_gargantuar", 1]], [["beach_octopus", 1], ["tutorial_imp", 5]]]) for (let roll = 0; roll < 5; roll++) {
    const c = level(zombies, { graves: roll }), ideas = ideasFor(c, [], roll);
    assert.equal(ideas.length, 3);
    assert.ok(new Set(ideas.map((i) => i.drafts[0].kind)).size >= 2);
    for (const it of ideas) {
      assert.ok(it.title && it.note && validateIdea(c, it), it.id);
      const copy = level(zombies, { graves: roll }), before = JSON.stringify(copy.state.waves);
      applyIdea(copy, it, copy.state);
      assert.equal(JSON.stringify(copy.state.waves), before);
      assert.equal(listObjectives(copy.state).length, it.drafts.length);
    }
  }
});
test("no sun goals on a conveyor level, no mower goal without mowers", () => {
  const c = level([["tutorial", 4], ["tutorial_gargantuar", 1]], { mode: "conveyor", mowers: "" });
  for (let roll = 0; roll < 8; roll++) for (const it of ideasFor(c, [], roll)) for (const d of it.drafts) assert.ok(!/^sun|saveMowers/.test(d.kind), d.kind);
});
