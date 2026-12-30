import assert from "node:assert/strict";
import { readFileSync } from "node:fs";
import test from "node:test";
import { S_REWARDS, UNLOCK, accountFor, levelRank, unlocked } from "../bot/picker.mjs";
import { legalFor, mutate, toBook } from "../bot/genome.mjs";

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
