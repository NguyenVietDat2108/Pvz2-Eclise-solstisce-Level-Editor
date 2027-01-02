import assert from "node:assert/strict";
import { readFileSync } from "node:fs";
import test from "node:test";
import { HOLD, S_REWARDS, UNLOCK, trollMay, accountFor, holds, holdsLevel, levelRank, pickDecks, unlocked } from "../bot/picker.mjs";
import { better, cures, headache, mainGun, restyle, smell, treat, twins } from "../bot/coach.mjs";
import { armFits, gunsCope, upgradeFor, baitSpot, dropsOf, fitCols, guardOrder, mayCover, mayFeed, stallWave, meterDue, meterOpening, mineSpot, quietPlan, quotaPlan, readIntent, rowToCover, seatsOf, spareRow, mineFits, holdsFire, bankSize, cellWorth, stalkSpot, cartDodge, cartMove, hitsFrom, trollDeck } from "../bot/bot.mjs";
import { legalFor, mutate, toBook } from "../bot/genome.mjs";

globalThis.readIntent = readIntent; // in the page the bot's files are one script, so the picker calls it by name

const wins = JSON.parse(readFileSync(new URL("../bot/wins.json", import.meta.url), "utf8"));
const levels = JSON.parse(readFileSync(new URL("../bot/levels.json", import.meta.url), "utf8"));
const deckOf = (plan) => (plan.raw || plan).deck || [];

test("a plant is legal only on levels after the one that unlocks it", () => {
  for (const [id, rank] of Object.entries(UNLOCK)) {
    if (S_REWARDS.has(id)) continue;
    const name = `${Math.floor(rank / 100)}-${rank % 100}`;
    if (rank >= 101) assert.equal(unlocked(id, name), false, `${id} on ${name}, the level that gives it`);
    assert.equal(unlocked(id, "40-1"), true, id);
  }
});

test("what the S levels give is never used, nor is a plant nobody knows the unlock level of", () => {
  for (const id of S_REWARDS) assert.equal(unlocked(id, "40-1"), false, id);
  assert.equal(unlocked("not_a_plant", "40-1"), false);
});

test("every winning plan in the repo keeps those rules and fits the seed bank", () => {
  for (const [name, plan] of Object.entries(wins)) {
    const level = levels.find((o) => o.name === name);
    assert.ok(level, name);
    const deck = deckOf(plan);
    const cups = accountFor(name), slots = 6 + cups["7_slots"] + cups.seedslot2;
    assert.ok(level.given.length > slots || deck.length <= slots, `${name}: ${deck.length} plants in ${slots} slots`);
    assert.equal(new Set(deck).size, deck.length, name);
    for (const id of deck) assert.ok(level.given.includes(id) || !level.locked.includes(id), `${name}: the seed chooser locks ${id}`);
    for (const id of deck) assert.ok(level.given.includes(id) || unlocked(id, name), `${name} (${levelRank(name)}) uses ${id}`);
    assert.ok(toBook(plan), name);
  }
});

test("a level is played with the account a player has on reaching it", () => {
  const has = (name) => Object.entries(accountFor(name)).filter(([, v]) => v).map(([k]) => k);
  assert.deepEqual(has("3-7: x"), []);
  assert.deepEqual(has("3-9: x"), ["starting_sun_lvl1"]);
  assert.ok(!has("5-5: x").includes("7_slots") && has("5-6: x").includes("7_slots"));
  assert.ok(!has("10-10: x").includes("world_trophy_modern") && has("11-1: x").includes("world_trophy_modern")); // Plant Food
  assert.ok(!has("20-7: x").includes("seedslot2") && has("20-8: x").includes("seedslot2"));
});

test("training never puts a locked or excluded plant into a deck", () => {
  const name = "4-7: Captain Colony", state = { meta: { name }, seedBank: { excludePlants: ["wallnut"] } };
  const sim = { _buildChooserPool() { this._chooserRawPool = [{ id: "sunshroom", isBanned: true }, { id: "sunflower", isBanned: false }]; }, _makePacketEntry: (id) => ({ id, cost: 100 }), plantMap: new Map(Object.keys(UNLOCK).map((id) => [id, {}])), catalog: { plants: Object.keys(UNLOCK).map((id) => ({ id })) } };
  const legal = legalFor(sim, state, []);
  assert.ok(legal.length > 3);
  assert.ok(!legal.includes("sunshroom"), "a day level greys Sun-shroom out");
  let plan = { raw: { deck: ["sunflower", "bonkchoy", "potatomine"], build: [], tune: {} } };
  const start = new Set(deckOf(plan));
  for (let i = 0; i < 300; i++) plan = mutate(plan, legal, 7);
  for (const id of deckOf(plan)) assert.ok(start.has(id) || legal.includes(id), id);
  for (const id of legal) assert.ok(unlocked(id, name) && id !== "wallnut", id);
});

test("a gun that costs a fortune gets decks for every job, only from plants the level allows", () => {
  const allow = ["sunflower", "wallnut", "potatomine", "jalapeno", "iceburg", "hotpotato", "akee"], ids = [...Object.keys(UNLOCK), "akee"];
  const state = { meta: { name: "S-9: Ackee The Archer" }, waves: [{ zombies: [], note: "iceage_hunter" }], seedBank: { includePlants: allow, presetPlants: [{ id: "akee", level: 3 }] } };
  const sim = { _buildChooserPool() { this._chooserRawPool = []; }, _makePacketEntry: (id) => ({ id, cost: id === "akee" ? 1800 : 100 }), plantMap: new Map(ids.map((id) => [id, {}])), zombieMap: new Map(), maxSeedSlots: 6, catalog: { plants: ids.map((id) => ({ id })) } };
  const { books } = pickDecks(sim, state);
  assert.ok(books.length > 1, "more than one way to fill the jobs");
  for (const b of books) { assert.equal(b.deck[0], "akee"); assert.ok(b.deck.length <= 6); for (const id of b.deck) assert.ok(allow.includes(id), id); }
});

test("a goal told only in words is read: so many of one plant when the last wave comes", () => {
  const own = (d) => readIntent({ challenges: { destroyGridDesc: d } }).own;
  assert.deepEqual(own("Have at least 5 A.K.E.E. before the final wave"), { n: 5, name: "akee" });
  assert.equal(own("Destroy 30 gravestones"), null);
  assert.equal(own(undefined), null);
});

test("a deadline goal is counted backwards: flowers while they still pay back, then only saving", () => {
  const plan = (o) => quotaPlan({ miss: 1, waves: 5, inc: 12, left: 150, short: 1000, ...o });
  assert.equal(plan({}), "on time");
  assert.equal(plan({ inc: 6 }), "grow");
  assert.equal(plan({ inc: 6, left: 60 }), "save");
  assert.equal(plan({ miss: 0 }), "met");
  assert.equal(plan({ waves: -1 }), "met", "the last wave is out, nothing counts any more");
});

test("the purse closes when the lawn holds by itself, late at the latest, and opens for a falling row", () => {
  const plan = (o) => Boolean(quietPlan({ on: false, firm: false, flowers: true, must: false, falling: false, doomedAnyway: false, ...o }));
  assert.equal(plan({}), false);
  assert.equal(plan({ firm: true }), true);
  assert.equal(plan({ firm: true, flowers: false }), false, "without a flower nothing would be saved up");
  assert.equal(plan({ must: true }), true);
  assert.equal(plan({ on: true }), true);
  assert.equal(plan({ on: true, falling: true }), false);
  assert.equal(plan({ on: true, falling: true, doomedAnyway: true }), true, "no time left to start again");
});

test("a goal that needs living zombies names who must be let live and what must be walked over", () => {
  const cleo = readIntent({ waves: [{ actions: [{ zombies: [{ id: "cleopatra" }, { id: "mummy_armor1" }] }] }], challenges: { defeatZombieCount: 120, defeatTypesToKill: { ListType: "includelist", List: ["ra", "ra_cleo"] }, defeatZombieDesc: "Let most Cleopatras summon backup Ras at least twice to kill 120 Ras!" } });
  assert.deepEqual(cleo.prey, { n: 120, kinds: ["ra", "ra_cleo"], makers: ["cleopatra"] });
  assert.deepEqual(readIntent({ challenges: { destroyGridCount: 30, destroyGridType: "zombiepotion_1", destroyGridDesc: "Let the zombies trample at least 30 marked tiles" } }).tread, { n: 30, type: "zombiepotion_1" });
  assert.equal(readIntent({ challenges: { destroyGridCount: 5, destroyGridType: "gravestone_1", destroyGridDesc: "Destroy 5 graves" } }).tread, null, "graves the plants break need no patience");
});

test("such a zombie is spared only while the goal is open and the house is far", () => {
  assert.equal(spareRow({ short: 10, works: true, front: 6 }), true);
  assert.equal(spareRow({ short: 10, works: true, front: 3 }), false);
  assert.equal(spareRow({ short: 0, works: true, front: 6 }), false);
  assert.equal(spareRow({ short: 10, works: false, front: 6 }), false);
  assert.equal(mayCover({ short: 30, open: 40, c: 1 }), true);
  assert.equal(mayCover({ short: 30, open: 40, c: 5 }), false);
  assert.equal(mayCover({ short: 30, open: 34, c: 1 }), false);
  assert.equal(mayCover({ short: 0, open: 3, c: 5 }), true);
});

const decksAgainst = (zombie, n = 40, extra = {}, grid = []) => {
  const ids = Object.keys(UNLOCK), waves = Array.from({ length: 8 }, () => ({ actions: [{ zombies: Array.from({ length: n / 8 }, () => ({ id: zombie })) }] }));
  const sim = { _buildChooserPool() { this._chooserRawPool = []; }, _makePacketEntry: (id) => ({ id, cost: 100 }), plantMap: new Map(ids.map((id) => [id, {}])), zombieMap: new Map(), maxSeedSlots: 6, gridItems: grid, catalog: { plants: ids.map((id) => ({ id })) } };
  return pickDecks(sim, { meta: { name: "12-3: x" }, waves, seedBank: {}, ...extra }).books;
};

test("against fliers the slots go to guns, not to plants that wait for feet", () => {
  const ground = decksAgainst("mummy"), air = decksAgainst("lostcity_bug"), feet = /potatomine|chilibean|iceburg/;
  assert.ok(ground.some((b) => b.deck.some((id) => feet.test(id))));
  assert.ok(air.length > 0);
  for (const b of air) assert.ok(!b.deck.some((id) => feet.test(id)), b.deck.join(" "));
});

test("who turns up behind the front plants meets a gun at the back in every row", () => {
  assert.ok(readIntent({ waves: [{ actions: [{ zombies: [{ id: "prospector" }] }] }] }).rear > 0);
  const books = decksAgainst("lostcity_lostpilot");
  assert.ok(books.length > 0 && books.every((b) => b.deck.length <= 6 && new Set(b.deck).size === b.deck.length));
  assert.ok(books.some((b) => b.build.some((x) => x.c?.includes?.(3) || JSON.stringify(x).includes("[3]"))), JSON.stringify(books[0].build));
});

test("the duel table knows which plant stops which zombie", () => {
  for (const [z, row] of Object.entries(HOLD.rows)) { assert.equal(row.length, HOLD.guns.length, z); assert.ok(row.every((q) => q >= 0 && q <= 8), z); }
  for (const [z, k] of Object.entries(HOLD.same)) assert.ok(HOLD.rows[k], z);
  assert.ok(holds("kernelpult", "lostcity_bug") > holds("peashooter", "lostcity_bug"), "butter fells a flying bug");
  assert.ok(holds("melonpult", "mummy") > holds("bonkchoy", "mummy"));
  assert.equal(holds("melonpult", "no_such_zombie"), null);
  assert.equal(holdsLevel("melonpult", [["no_such_zombie", 5]]), null);
  const bugs = holdsLevel("kernelpult", [["lostcity_bug", 9], ["mummy_armor2", 1]]), buckets = holdsLevel("kernelpult", [["lostcity_bug", 1], ["mummy_armor2", 9]]);
  assert.ok(bugs > buckets);
});

test("with hardly a cell open the planner offers direct carry and optional cheap-response variants", () => {
  const tiles = Array.from({ length: 40 }, (_, i) => ({ id: "zombiepotion_1", col: 1 + (i % 8), row: Math.floor(i / 8) }));
  const cells = decksAgainst("lostcity_bug", 40, {}, tiles).filter((b) => /cells/.test(b.name));
  assert.ok(cells.length > 0);
  assert.ok(cells.some(b=>/cells-direct/.test(b.name)&&b.rescue===null));
  for (const b of cells) { if(!/cells-direct/.test(b.name))assert.equal(b.deck[0], "kernelpult"); assert.ok(b.deck.length <= 6); }
  assert.ok(!decksAgainst("lostcity_bug").some((b) => /cells/.test(b.name)));
});

test("where few plants may be lost a thorny blocker stands in front and the flowers behind it", () => {
  const b = decksAgainst("mummy_armor2", 40, { challenges: { maxPlantsLost: 4 } })[0];
  assert.match(b.name, /thorns/);
  const at = (id) => b.build.filter((x) => x.id === id).flatMap((x) => x.cols), front = Math.min(...at("endurian"));
  assert.ok(b.build.filter((x) => x.id !== "endurian").every((x) => x.cols.every((c) => c < front)));
});

test("zombies that drop into the lawn are foreseen although the level names no row", () => {
  assert.deepEqual(dropsOf({ actions: [{ objclass: "RaidingPartyZombieSpawnerProps", fields: { SwashbucklerCount: 5 } }] }), { n: 5, id: "swashbuckler" });
  assert.deepEqual(dropsOf({ actions: [{ objclass: "ParachuteRainZombieSpawnerProps", fields: { SpiderCount: 3, SpiderZombieName: "lostcity_lostpilot" } }] }), { n: 3, id: "lostcity_lostpilot" });
  assert.equal(dropsOf({ actions: [{ objclass: "SpawnZombiesJitteredWaveActionProps", zombies: [{ id: "mummy" }] }] }).n, 0);
  assert.equal(rowToCover({ drops: 2, bare: [0, 3], danger: [0, 0, 0, 5, 0] }), 3);
  assert.equal(rowToCover({ drops: 0, bare: [0, 3], danger: [0, 0, 0, 5, 0] }), -1);
  assert.equal(rowToCover({ drops: 4, bare: [], danger: [0, 0, 0, 0, 0] }), -1);
});

test("a plant whose cell holds a grave goes to the nearest open cell, the others stay where they were", () => {
  const at = (wanted, shut) => Object.fromEntries(fitCols(wanted, (c) => !shut.includes(c)));
  assert.deepEqual(at([0, 1, 5, 4], []), { 0: 0, 1: 1, 5: 5, 4: 4 });
  assert.deepEqual(at([0, 1, 5, 4], [0, 1, 2]), { 0: 3, 1: 6, 5: 5, 4: 4 });
  assert.deepEqual(at([0, 1, 5], [0, 1, 2, 3, 4, 6, 7, 8]), { 5: 5 });
});

test("plants the level hands out stand in every deck and the rest of the plan fits beside them", () => {
  const gifts = ["dusklobber", "stallia"], books = decksAgainst("mummy_armor2", 40, { seedBank: { presetPlants: gifts.map((id) => ({ id })) } });
  assert.ok(books.length > 0);
  for (const b of books) { assert.ok(gifts.every((g) => b.deck.includes(g)), b.name); assert.ok(b.deck.length <= 6, b.name); if (!b.auto) assert.ok(b.deck.includes(b.build[0].id), b.name); }
});

test("an ordinary level opens with two kinds of sun plants and a dozen flowers before the guns", () => {
  const [b] = decksAgainst("mummy_armor2");
  assert.match(b.name, /flowers/);
  assert.deepEqual(b.deck.slice(0, 2), ["primalsunflower", "sunflower"]);
  assert.ok(b.auto.first >= 12 && b.auto.want > b.auto.first);
  assert.ok(b.deck.length <= 6 && new Set(b.deck).size === b.deck.length);
  assert.ok(!decksAgainst("mummy_armor2", 40, { challenges: { maxPlantsLost: 4 } }).some((x) => /flowers/.test(x.name)), "not where few plants may be lost");
});

test("one big bill is saved for only when the flowers cannot make it in time", () => {
  const at = (o) => meterDue({ total: 5000, paid: 0, wave: 11, waves: 20, sun: 900, price: 5000, calm: true, later: 9000, ...o });
  assert.deepEqual(at({}), { pay: false, purse: 0 });
  assert.ok(at({ later: 1000 }).purse > 1500, "too little is still to come: part of the sun is kept");
  assert.equal(at({ later: 0, wave: 1 }).purse, 0, "nothing is kept back while the first flowers go down");
  assert.ok(at({ later: 1000, calm: false }).purse < at({ later: 1000 }).purse);
  assert.equal(at({ sun: 5000 }).pay, true);
});

test("where only so many plants may stand the one that does least gives way to a better gun", () => {
  const lawn = [{ id: "bonkchoy", row: 0, power: 22 }, { id: "bonkchoy", row: 1, power: 22 }, { id: "threepeater", row: 1, power: 35 }, { id: "sunflower", row: 2, power: 0, flower: true }, { id: "squash", row: 3, power: 0, keep: true }], gun = { id: "threepeater", power: 35 };
  assert.equal(upgradeFor({ plants: lawn, gun, flowersPay: false }).id, "sunflower", "late flowers go first");
  const early = upgradeFor({ plants: lawn, gun, flowersPay: true });
  assert.deepEqual([early.id, early.row], ["bonkchoy", 1], "of two alike the one in the better armed row");
  assert.equal(upgradeFor({ plants: lawn.slice(2, 3), gun, flowersPay: true }), null, "never like for like");
  assert.equal(upgradeFor({ plants: lawn, gun: null, flowersPay: false }), null);
});

test("over lost games the zombie that did most harm is named first", () => {
  const h = headache([{ mummy: 100, explorer: 300 }, { explorer: 400, mummy_armor2: 200 }, null]);
  assert.deepEqual(h.map((x) => x.kind), ["explorer", "mummy_armor2", "mummy"]);
  assert.equal(h[0].share, 0.7);
  assert.deepEqual(headache([]), []);
});

test("beaten late a stronger gun is the cure, beaten early a cheaper one, and the Almanac's word counts", () => {
  const book = { name: "b", deck: ["sunflower", "repeater", "wallnut", "potatomine"], wall: "wallnut", rescue: null, build: [{ id: "sunflower", cols: [0] }, { id: "wallnut", cols: [6], wall: 1 }, { id: "repeater", cols: [4] }, { id: "repeater", cols: [3] }] };
  const legal = ["sunflower", "peashooter", "repeater", "melonpult", "citron", "bonkchoy", "cabbagepult", "wallnut"];
  assert.equal(mainGun(book), "repeater");
  const late = cures("mummy_armor2", book, legal), early = cures("mummy_armor2", book, legal, { early: true });
  assert.ok(late.length > 0 && late.every((g) => holds(g, "mummy_armor2") > holds("repeater", "mummy_armor2")));
  assert.ok(early.length > 0 && early.every((g) => ["peashooter", "bonkchoy", "cabbagepult"].includes(g)));
  assert.equal(cures("lostcity_bug", book, legal)[0], "bonkchoy");
  assert.ok(!late.includes("squash"), "a plant that is not allowed is never a cure");
});

test("a cure takes the place of the card that was used least and the layout stays playable", () => {
  const book = { name: "b", deck: ["akee", "sunflower", "repeater", "wallnut", "potatomine"], wall: "wallnut", rescue: null, build: [{ id: "sunflower", cols: [0] }, { id: "wallnut", cols: [6], wall: 1 }, { id: "repeater", cols: [4] }, { id: "repeater", cols: [3] }] };
  for (const id of ["melonpult", "peashooter", "tallnut", "jalapeno"]) { const t = treat(book, id, { slots: 5, planted: { wallnut: 4, potatomine: 0, repeater: 9 }, keep: ["akee"] });
    assert.deepEqual([...t.deck].sort(), ["akee", "sunflower", "repeater", "wallnut", id].sort());
    assert.ok(t.build.every((s) => t.deck.includes(s.id)), id); }
  assert.equal(book.deck.length, 5);
  assert.ok(treat(book, "peashooter", { slots: 5 }).build.some((s) => s.id === "repeater" && s.up?.includes("peashooter")));
  const g = (...w) => w.map((wave) => ({ wave, waves: 10, end: "lose" }));
  assert.ok(better(g(8, 9), g(5, 6))); assert.ok(!better(g(6, 6), g(6, 6))); assert.ok(!better(g(9), g(1, 1)));
});

test("the plant to protect with somebody closest to it and nothing in his way is helped first", () => {
  const rows = [3, 9, 6.5, 99, 5].map((front) => ({ front, zs: front < 90 ? [{}] : [] })), protect = [{ row: 0, col: 5 }, { row: 1, col: 5 }, { row: 2, col: 5 }, { row: 3, col: 5 }, { row: 4, col: 3 }];
  assert.deepEqual(guardOrder(protect, rows, () => false).map((q) => q.row), [2, 4, 1]);
  assert.deepEqual(guardOrder(protect, rows, (r) => r === 2).map((q) => q.row), [4, 1]);
  const next = [{ n: [0, 0, 0, 0, 0] }, { n: [0, 0, 0, 2, 0] }];
  assert.deepEqual(guardOrder(protect, rows, () => false, next).map((q) => q.row), [2, 4, 1, 3], "a row the next waves name comes after those with somebody in it");
});

test("the sun meter is read from the goal, saved for in step with the waves and never while a row is in danger", () => {
  const goal = (d) => readIntent({ challenges: { beatDescription: d } }).meter;
  assert.equal(goal("Spend 4000 sun to fill the meter before the final wave"), 4000);
  assert.equal(goal("Spend 9000 sun to break the statues before the final wave"), 9000);
  assert.equal(goal("Don't spend any sun for 90 seconds"), 0);
  const at = (o) => meterDue({ total: 4000, paid: 0, wave: 8, waves: 18, sun: 2000, price: 1000, calm: true, ...o });
  assert.deepEqual(at({ wave: 1 }), { pay: false, purse: 0 }, "the flowers come first");
  assert.deepEqual(at({}), { pay: true, purse: 1000 });
  assert.deepEqual(at({ sun: 400 }), { pay: false, purse: 1000 }, "saving up");
  assert.deepEqual(at({ calm: false }), { pay: false, purse: 0 }, "a falling row gets the money");
  assert.deepEqual(at({ wave: 15, calm: false }), { pay: true, purse: 1000 }, "out of time");
  assert.deepEqual(at({ paid: 4000, wave: 16 }), { pay: false, purse: 0 });
  assert.deepEqual(at({ wave: 1, from: 0 }), { pay: true, purse: 1000 }, "a book may start paying sooner");
});

test("the coach can turn a deck to the other way of playing and back", () => {
  const book = { name: "a", deck: ["sunflower", "peashooter"], build: [{ id: "sunflower", cols: [0] }] };
  assert.deepEqual(restyle(book), { ...book, auto: {} });
  assert.deepEqual(restyle(restyle(book)), book);
  assert.equal(book.auto, undefined, "the deck it was given stays as it was");
});

test("what a level hands out is never swapped away for being unlocked later", () => {
  const src = readFileSync(new URL("../bot/bot.mjs", import.meta.url), "utf8");
  assert.match(src, /if \(!handed\.has\(id\) && !usable\(/);
});

test("a Ra is fed the cheapest plant, in front of everything it could take instead", () => {
  const packets = [{ id: "sunflower", cooldownRem: 0 }, { id: "potatomine", cooldownRem: 0 }, { id: "wallnut", cooldownRem: 0 }];
  const at = (o) => baitSpot({ left: 5, front: 8.2, plants: [{ id: "sunflower", col: 3 }], packets, free: () => true, floor: 0, ...o });
  assert.deepEqual(at({}), { id: "potatomine", c: 7 });
  assert.equal(at({ left: 12 }), null, "too early: it would be wasted on another zombie");
  assert.equal(at({ plants: [{ id: "sunflower", col: 3 }, { id: "wallnut", col: 5 }] }), null, "a cheap one stands in front already");
  assert.equal(at({ front: 4.5 }), null, "no room before the flower");
  assert.deepEqual(at({ packets: [{ id: "potatomine", cooldownRem: 9 }, packets[2]] }), { id: "wallnut", c: 7 });
});

test("a Gargantuar meets a mine for every 1800 of his health, buried where it still arms", () => {
  const at = (o) => mineSpot({ hp: 3600, at: 9.5, front: 9.5, mines: 0, free: () => true, floor: 0, ...o });
  assert.equal(at({}), 7);
  assert.equal(at({ at: 6.4, front: 6.4 }), 4);
  assert.equal(at({ mines: 2 }), -1);
  assert.equal(at({ hp: 1500, mines: 1 }), -1);
  assert.equal(at({ at: 1.5, front: 1.5 }), -1, "too late to arm");
});

test("a sun meter is opened with as many flowers as their price allows", () => {
  assert.equal(meterOpening(25).first, 20, "Sun-shrooms pay back at once");
  assert.equal(meterOpening(100).first, 12);
  assert.ok(meterOpening(25).want > meterOpening(100).want);
});

test("an ordinary game and the first level of a world are won without Plant Food", () => {
  const plain = readIntent({ waves: [], challenges: {} }), goal = readIntent({ waves: [], challenges: { sunProduced: 3000 } });
  assert.equal(mayFeed("3-4: Someplace", plain, false), false);
  assert.equal(mayFeed("3-4: Someplace", goal, false), true);
  assert.equal(mayFeed("3-4: Someplace", plain, true), true); // a conveyor, a boss or plants handed out
  assert.equal(mayFeed("20-1: The Start", goal, true), false);
  assert.equal(mayFeed("20-10: The Middle", goal, false), true);
});

test("guns fill the back, the sun plants stand in front of them", () => {
  assert.deepEqual(seatsOf("gun").slice(0, 2), [0, 1]);
  assert.deepEqual(seatsOf("flower", 4), [2, 3, 4, 1, 0]);
  assert.deepEqual(seatsOf("flower", 5).slice(0, 4), [2, 3, 4, 5]);
});

test("the bot moves the clock of the pictures along with the game", () => {
  const src = readFileSync(new URL("../bot/bot.mjs", import.meta.url), "utf8");
  assert.match(src, /s\.animTime = \(s\.animTime \|\| 0\) \+ DT;.*s\.step\(DT\)/);
});

test("the next wave is held back only while the lawn is still growing and nobody is at the door", () => {
  const at = { share: 0.5, ready: 0.5, ahead: 5, near: 4 };
  assert.equal(stallWave(at), true);
  assert.equal(stallWave({ ...at, near: 1 }), false); // at the plants: everything is thrown
  assert.equal(stallWave({ ...at, share: 0.2 }), false); // the next wave is already called
  assert.equal(stallWave({ ...at, ready: 0.95 }), false); // the lawn stands
  assert.equal(stallWave({ ...at, ahead: 1 }), false); // before the last wave there is nothing left to grow for
});

test("a Bonk Choy stands behind the wall of its row, never in front of it", () => {
  assert.equal(armFits("bonkchoy", 6, [5]), false);
  assert.equal(armFits("bonkchoy", 4, [5]), true);
  assert.equal(armFits("bonkchoy", 6, []), true);
  assert.equal(armFits("potatomine", 6, [5]), true);
});

test("a mine is buried ahead of the sun plants, never in the two columns at the back", () => {
  assert.equal(mineFits(1, []), false);
  assert.equal(mineFits(3, [4]), false);
  assert.equal(mineFits(4, [2, 3]), true);
});

test("a cart takes its gun to the crowded row, and a plant about to be bitten rides away", () => {
  const quiet = { hp: 0, next: 0, front: 9.6, dps: 0 }, rows = [quiet, quiet, { ...quiet, dps: 28 }, quiet, { hp: 900, next: 0, front: 7, dps: 0 }];
  const cart = { col: 2, row: 2, lo: 0, hi: 4, dps: 28, far: 9, plant: true };
  assert.equal(cartMove([cart], rows).row, 4);
  assert.equal(cartMove([cart], rows.map((w, r) => (r === 4 ? quiet : w))), null);
  const flower = { ...cart, dps: 0 }, bite = rows.map((w, r) => (r === 2 ? { hp: 300, next: 0, front: 3, dps: 0 } : r === 4 ? quiet : w));
  assert.equal(cartMove([flower], bite).bitten, true);
});

test("Star Fruit hits behind it, in its column and on two shallow diagonals, not straight ahead", () => {
  const k = { id: "starfruit", col: 4, dps: 14, far: 9 };
  assert.equal(hitsFrom(k, 2, { row: 2, col: 7 }), false);
  assert.equal(hitsFrom(k, 2, { row: 2, col: 1 }), true);
  assert.equal(hitsFrom(k, 2, { row: 0, col: 4.5 }), true);
  assert.equal(hitsFrom(k, 2, { row: 3, col: 6.9 }), true);
});

test("a troll deck has one gun; Celery Stalker, bombs and walls may help, future S rewards may not", () => {
  for (const id of ["peashooter", "celerystalker", "tallnut", "iceburg", "cherry_bomb", "gumnut", "sunflower"]) assert.equal(trollDeck(id, "peashooter"), true, id);
  for (const id of ["snowpea", "repeater", "torchwood", "akee", "bonkchoy", "endurian", "coldsnapdragon", "puffshroom", "phatbeet", "stickybombrice", "shinevine", "witchhazel"]) assert.equal(trollDeck(id, "peashooter"), false, id);
  assert.equal(trollMay("cherry_bomb", "S-12: Rodeo Rampage"), true);
  assert.equal(trollMay("shrinkingviolet", "S-12: Rodeo Rampage"), false);
});

test("three lane shooters with one job smell worse than a deck with an answer for everybody", () => {
  const kinds = [["cowboy", 28], ["prospector", 22], ["cowboy_armor1", 28], ["cowboy_armor2", 20], ["cowboy_gargantuar", 4]], d = (x) => x.split(" ");
  const bad = smell(d("sunflower pepperpult cabbagepult potatomine squash threepeater jalapeno"), kinds), good = smell(d("sunflower pepperpult bonkchoy potatomine squash jalapeno chilibean"), kinds);
  assert.ok(good.v > bad.v + 0.1); assert.ok(bad.why.length > 0); assert.equal(good.why.length, 0);
  assert.ok(smell(d("sunflower firepeashooter bonkchoy squash jalapeno potatomine wallnut"), [["west_bull", 10]]).why.some((w) => /Tall-nut/.test(w)));
});

test("a cart waits for the raised club, rides away and comes back to bait the giant", () => {
  const k = { col: 4, row: 2, lo: 0, hi: 4, plant: true }, giant = { row: 2, col: 5.1, garg: true }, plants = [{ row: 2, col: 0 }, { row: 1, col: 4 }];
  const wait = cartDodge([k], [giant], plants); assert.equal(wait.go, null); assert.ok(wait.hold.has(0));
  const dodge = cartDodge([k], [{ ...giant, swing: true }], plants).go; assert.ok(dodge.club); assert.notEqual(dodge.row, 2);
  assert.equal(cartDodge([{ ...k, row: 1 }], [giant], plants).go.row, 2);
  assert.equal(cartDodge([{ ...k, row: 1 }], [{ row: 3, col: 8, charge: true }], [{ row: 3, col: 0 }]).go.row, 3);
  assert.equal(cartDodge([k], [{ row: 2, col: 4.8 }], plants).go.why, "rides off");
  assert.equal(cartDodge([k], [], plants).go, null);
});

test("a Chomper bites a piano from two cells away and rides off before it is crushed", () => {
  const k = { id: "chomper", col: 2, far: 9 }, piano = (col) => [{ row: 1, col, hp: 1600, big: true, roll: true }];
  assert.ok(cellWorth(k, 1, piano(4)) > 5); assert.ok(cellWorth({ ...k, busy: true }, 1, piano(3.9)) > 5, "it waits for the next bite");
  assert.ok(cellWorth(k, 1, piano(3.6)) < 0); assert.ok(cellWorth({ ...k, id: "peashooter", dps: 17 }, 1, piano(4)) < 0, "a gun has nothing to win there");
});
test("Celery Stalker goes one cell ahead of the plant they stop to eat", () => {
  assert.equal(stalkSpot([{ col: 0 }, { col: 3 }]), 4); assert.equal(stalkSpot([{ col: 3 }, { col: 4, hides: true }]), 5);
  assert.equal(stalkSpot([{ col: 3 }, { col: 4, hides: true }, { col: 5, hides: true }]), -1); assert.equal(stalkSpot([]), -1);
});
test("where only ten plants may stand, strong guns beat cheap ones", () => {
  const kinds = [["cowboy", 28], ["prospector", 22], ["cowboy_armor1", 28], ["cowboy_armor2", 20]], d = (x) => x.split(" ");
  assert.ok(smell(d("sunflower melonpult firepeashooter bonkchoy squash jalapeno potatomine"), kinds, 7, 10).v > smell(d("sunflower cabbagepult peashooter bonkchoy squash jalapeno potatomine"), kinds, 7, 10).v + 0.2);
});

test("packets may be saved up where waiting does not slow the belt", () => {
  assert.equal(bankSize([{ MaxPackets: 0, Delay: 6 }]), 7);
  assert.equal(bankSize([{ MaxPackets: 0, Delay: 2.5 }, { MaxPackets: 3, Delay: 6 }, { MaxPackets: 5, Delay: 9 }]), 2);
  assert.equal(bankSize([{ MaxPackets: 0, Delay: 6 }], 0), 3, "the last wave is what they were kept for");
});

test("a bomb that would call the next wave early waits while nobody is close", () => {
  const o = { left: 500, full: 1000, kill: 300, clock: 15, near: 4, front: 6, giant: false, ahead: 5 };
  assert.ok(holdsFire(o)); assert.ok(!holdsFire({ ...o, kill: 100 }), "the wave does not end by it");
  assert.ok(!holdsFire({ ...o, front: 2.5 }), "danger comes first"); assert.ok(!holdsFire({ ...o, giant: true })); assert.ok(!holdsFire({ ...o, clock: 3 })); assert.ok(!holdsFire({ ...o, ahead: 0 }));
});

test("a card is kept back when the guns fell the row in time", () => {
  assert.ok(gunsCope({ dps: 45, hp: 560, near: 4 }));
  assert.ok(!gunsCope({ dps: 45, hp: 560, near: 1 }), "too close");
  assert.ok(gunsCope({ dps: 45, hp: 560, near: 1, chew: 20 }), "a wall buys the time");
  assert.ok(!gunsCope({ dps: 0, hp: 10, near: 8 })); assert.ok(!gunsCope({ dps: 45, hp: 100, near: 4, air: true }));
});

test("guns with the same job do not share a deck, a cheap opener and its heir may", () => {
  assert.equal(twins(["sunflower", "peashooter", "repeater", "cabbagepult"]), 1);
  assert.equal(twins(["sunflower", "peashooter", "cabbagepult"]), 1);
  assert.equal(twins(["sunflower", "peashooter", "repeater", "bonkchoy"]), 0);
  const kinds = [["tutorial", 20], ["tutorial_armor2", 5]];
  assert.ok(smell(["sunflower", "repeater", "cabbagepult", "peashooter", "potatomine"], kinds, 5).v < smell(["sunflower", "repeater", "squash", "iceburg", "potatomine"], kinds, 5).v);
});
