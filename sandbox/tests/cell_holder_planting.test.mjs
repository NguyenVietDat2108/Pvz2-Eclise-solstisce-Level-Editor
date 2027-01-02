import test from "node:test";
import assert from "node:assert/strict";
import { cellHolderRefusesPlant } from "../static/engine/gridItems/GridItemSystem.mjs";

// 0xac7a34 / 0xaf9cb8: a Fisherman or Dark King refuses every plant on its own cell but its PlantablePlants
const holder = (cls, extra = {}) => ({ id: "h", zombieClass: cls, classChain: [cls, "Zombie"], posX: 744, row: 2,
  obb: { props: { objdata: { PlantablePlants: ["tanglekelp", "iceburg"] } } }, ...extra });

for (const cls of ["ZombieBeachFisherman", "ZombieDarkKing"]) test(`${cls} holds its own cell only`, () => {
  const sim = { zombies: [holder(cls)], dyingZombies: [] };
  assert.equal(cellHolderRefusesPlant(sim, 8, 2, "bonkchoy"), true);
  assert.equal(cellHolderRefusesPlant(sim, 8, 2, "tanglekelp"), false);
  assert.equal(cellHolderRefusesPlant(sim, 7, 2, "bonkchoy"), false);
  assert.equal(cellHolderRefusesPlant(sim, 8, 1, "bonkchoy"), false);
});

test("the cell stays held while the death clip plays, then is free", () => {
  const sim = { zombies: [], dyingZombies: [holder("ZombieBeachFisherman", { hp: 0 })] };
  assert.equal(cellHolderRefusesPlant(sim, 8, 2, "bonkchoy"), true);
  sim.dyingZombies.length = 0;
  assert.equal(cellHolderRefusesPlant(sim, 8, 2, "bonkchoy"), false);
});

test("other zombies hold no cell", () => {
  assert.equal(cellHolderRefusesPlant({ zombies: [holder("ZombieBeachSurfer")] }, 8, 2, "bonkchoy"), false);
});
