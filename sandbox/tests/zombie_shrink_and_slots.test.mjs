import assert from "node:assert/strict";
import fs from "node:fs";
import test from "node:test";
import { DEFAULT_VIEWPORT } from "../static/engine/core/ViewportState.mjs";
import { ZOMBIE_SLOT, ZOMBIE_STATE } from "../static/engine/core/CppCores.mjs";
import { installZombieRuntime } from "../static/engine/zombies/ZombieRuntime.mjs";
import { tickZombieConditions } from "../static/engine/zombies/ConditionsSystem.mjs";
import { zombieConditions } from "../static/engine/zombies/ZombieConditionTracker.mjs";

const runtime = {};
globalThis.window = {
  PvZ2Apk: {},
  PvZ2ApkShared: {
    ...DEFAULT_VIEWPORT,
    clamp: (value, lo, hi) => Math.max(lo, Math.min(hi, value)),
    registerClassSubsystem(_type, _path, methods) { Object.assign(runtime, methods); },
  },
  __SOLSTICE_AWARDCONFIG_FETCHED__: true,
};
installZombieRuntime();

// A board with one zombie whose isImpClass (slot 200) and isCommandImmune (slot 199) answers are given.
function battle({ imp = false, commandImmune = false } = {}) {
  window.PvZ2Apk.cppCoresOn = true;
  const heard = [];
  const sim = Object.assign(Object.create(runtime), {
    time: 10, catalog: {}, splats: [],
    _getPam: () => null,
    _r4_ensureSharedHeroTypesLoaded() {},
    eventBus: { dispatch: (...args) => heard.push(args) },
  });
  const removed = [];
  const z = {
    id: imp ? "imp" : "basic", classChain: [imp ? "ZombieImp" : "ZombieBasic", "Zombie"], isImp: imp, m_board: sim,
    hp: 200, maxHp: 200, x: 500, row: 1, activeConditions: {}, speedCondTimers: {},
    cppCall(slot) {
      if (slot === ZOMBIE_SLOT.isImpClass) return imp;
      if (slot === ZOMBIE_SLOT.isCommandImmune) return commandImmune;
      return undefined;
    },
    cppDestroy() {
      if (this.m_isBeingDestroyed) return;
      removed.push(this);
      this.m_isBeingDestroyed = true;
    },
  };
  sim.zombies = [z];
  return {
    sim, z, heard, removed,
    tracker: () => zombieConditions(sim, z),
    tick(dt) {
      sim.time += dt;
      tickZombieConditions(sim, z, dt);
    },
  };
}

test("Shrinking Violet's condition 43 on an Imp: marked, shrinks to nothing, leaves the board when 44 is applied", () => {
  const { sim, z, heard, removed, tracker, tick } = battle({ imp: true });
  sim._applyZombieCondition(z, "shrinking", 1.5);
  const t = tracker();
  assert.equal(t.has(43), true);
  assert.equal(z._cppFlags170 & 0x2001000, 0x2001000, "marked (bit 25) and 0x1000");
  assert.equal(z._cppFlags170 & 0x400, 0x400, "controlled");
  assert.equal(t.conditions[43].additionalDataValue, 0, "sub_67a420 sets the data to 0.0");
  tick(0.75);
  // t = 0.5: 1 + (0 - 1) * (2 * 0.5 - 0.25) = 0.25
  assert.ok(Math.abs(z._cppShrinkScale - 0.25) < 1e-9, "sub_67a040 scale " + z._cppShrinkScale);
  assert.equal(removed.length, 0);
  tick(0.8);
  assert.equal(removed.length, 1, "the Imp left the board when 44 was applied");
  const death = heard.find(([key]) => key === 0xc3573c);
  assert.ok(death, "event 0xc3573c");
  assert.equal(death[2].flags, 1 + 2 ** 44);
  assert.equal(z._cppFlags170 & 0x200000, 0x200000);
});

test("an ordinary zombie keeps the shrunken look when condition 43 ends", () => {
  const { sim, z, removed, tracker, tick } = battle();
  sim._applyZombieCondition(z, "shrinking", 1.5);
  assert.equal((z._cppFlags170 || 0) & 0x2000000, 0, "only an Imp is marked");
  assert.equal(z._cppShrinkScale, undefined);
  tick(2);
  const t = tracker();
  assert.equal(t.has(43), false);
  assert.equal(t.has(44), true, "sub_c4bc48 applied 44 for good");
  assert.equal(z.shrunk, true);
  assert.equal(removed.length, 0);
});

test("a command-immune zombie ends the shrink at once", () => {
  const { sim, z, tracker } = battle({ commandImmune: true });
  sim._applyZombieCondition(z, "shrinking", 1.5);
  const t = tracker();
  assert.equal(t.has(43), false);
  assert.equal(t.has(44), false);
  assert.notEqual(z.shrunk, true, "the old shrink look is not started");
});

// Ported code calls slots by name (ZOMBIE_SLOT); a name must belong to the slot its method is annotated with.
test("ZOMBIE_SLOT names match the slot numbers annotated in Zombie.mjs", () => {
  const src = fs.readFileSync(new URL("../static/engine/zombies/Zombie.mjs", import.meta.url), "utf8").split("\n");
  const annotated = new Map();
  for (let i = 0; i < src.length; i++) {
    const m = /\/\/ Zombie::vfunc_(\d+) @/.exec(src[i]);
    if (!m) continue;
    for (let j = i + 1; j < Math.min(src.length, i + 12); j++) {
      const d = /^\s{2}([A-Za-z_$][\w$]*)\s*\([^)]*\)\s*\{/.exec(src[j]);
      if (d) {
        if (!annotated.has(d[1])) annotated.set(d[1], Number(m[1]));
        break;
      }
      if (/\/\/ Zombie::vfunc_/.test(src[j])) break;
    }
  }
  let checked = 0;
  for (const [name, slot] of Object.entries(ZOMBIE_SLOT)) {
    if (!annotated.has(name)) continue;
    assert.equal(annotated.get(name), slot, name);
    checked++;
  }
  assert.ok(checked > 30, "checked " + checked);
  const raw = src.filter((line) => /cppCall\??\.?\(\s*\d/.test(line));
  assert.deepEqual(raw, [], "no cppCall by a bare slot number");
});

test("ZOMBIE_STATE keeps the death states the bridge relies on", () => {
  assert.deepEqual(
    [ZOMBIE_STATE.DIE, ZOMBIE_STATE.ELECTROCUTE, ZOMBIE_STATE.ASH, ZOMBIE_STATE.MOWED_DOWN, ZOMBIE_STATE.PLANTIFY],
    [4, 5, 6, 7, 14],
  );
});

test("a plant killed by a fire blow dies with Plant::Die's burnt effect; a bite does not", () => {
  const { sim, z } = battle();
  const pushed = [];
  sim.splats = pushed;
  sim._playSfx = () => {};
  sim.plants = [];
  sim.plantMap = new Map();
  sim.deadPlantGraveyard = [];
  const plant = (col) => ({ id: "peashooter", col, row: 1, hp: 300, maxHp: 300 });
  const burnt = plant(3);
  sim.plants.push(burnt);
  sim._damagePlantFromEat(z, burnt, 1000, { burn: true, fire: true });
  assert.equal(sim.plants.includes(burnt), false);
  assert.equal(pushed.filter((s) => s.pam === "POPANIM_EFFECTS_PLANT_BURNT").length, 1);
  const eaten = plant(4);
  sim.plants.push(eaten);
  sim._damagePlantFromEat(z, eaten, 1000);
  assert.equal(sim.plants.includes(eaten), false);
  assert.equal(pushed.filter((s) => s.pam === "POPANIM_EFFECTS_PLANT_BURNT").length, 1, "a bite leaves no burnt effect");
});
