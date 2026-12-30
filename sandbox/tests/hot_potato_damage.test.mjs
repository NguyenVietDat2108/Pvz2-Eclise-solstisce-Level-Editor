import test from "node:test";
import assert from "node:assert/strict";
import "./_live_boot.mjs"; // the engine's modules need its own load order

const { cppApplyProximityMeltDps } = await import("../static/engine/plants/PlantHotPotato.mjs");

// PlantHotPotato sub_e6edf4: 0xe6ee68 `mov w8, #0x8000` is the whole flag word of the DamageInfo (bit 15 = no_sound)
test("a melting Hot Potato burns zombies with the no_sound flag only, so they flash and shields count", () => {
  const hits = [], z = { hp: 500, row: 2 }, far = { hp: 500, row: 2, off: true }, other = { hp: 500, row: 3 };
  const board = {
    zombies: [z, far, other],
    _getPlantCollisionRectBoard: () => ({}),
    _getZombieCollisionRectBoard: (q) => q,
    _rectsOverlapStrictBoard: (_, q) => !q.off,
    _damageZombie: (...a) => hits.push(a),
  };
  cppApplyProximityMeltDps(board, { id: "hotpotato", col: 3, row: 2 }, { ProximityDPS: 250 }, 0.1);
  assert.equal(hits.length, 1);
  const [target, amount, ignoreShield, , isFire, opts] = hits[0];
  assert.equal(target, z);
  assert.equal(amount, 25);
  assert.equal(ignoreShield, false);
  assert.equal(isFire, false);
  assert.deepEqual(opts, { damageFlags: ["no_sound"] });
});
