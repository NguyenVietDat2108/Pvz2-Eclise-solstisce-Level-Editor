import assert from "node:assert/strict";
import test, { after } from "node:test";
// importing the zombies starts the page's own timers, which would keep this process alive
after(() => setTimeout(() => process.exit(process.exitCode || 0), 50));
const { ZombieCarnieImpTwins } = await import("../static/engine/zombies/ZombieCarnieImpTwins.mjs");

function split(spawnId, zombieClass, classChain, row) {
  const born = [], board = { ROWS: 5, COLS: 9, LAWN_X: 457, CELL_W: 98.304, zombieMap: new Map([[spawnId, { zombieClass, classChain }]]), spawnZombie(id, r, x) { const z = { id, row: r, x }; born.push(z); return z; } };
  const twins = Object.create(ZombieCarnieImpTwins.prototype);
  Object.assign(twins, { row, x: 900, impType: spawnId });
  twins.cppResolveImpTwinsProps = () => ({ SpawnImpType: spawnId });
  twins.cppBoardArg = () => board;
  twins.onDeathCleanup(board, 0);
  return born;
}

test("what sits in a barrel stays in the barrel's row: its class has no hop", () => {
  const chain = ["ZombieGeneralCaesar", "ZombieGeneralBase", "ZombieWithActions", "Zombie"];
  for (const row of [0, 2, 4]) {
    const born = split("barrel_basic_spawner", "ZombieGeneralCaesar", chain, row);
    assert.deepEqual(born.map((z) => z.row), [row, row]);
    assert.ok(born.every((z) => z._splitSlideToRow === undefined));
  }
});

test("the imp twins still hop to the rows beside them", () => {
  const born = split("carnie_imp_split", "ZombieImp", ["ZombieImp", "ZombieBasic", "Zombie"], 2);
  assert.deepEqual(born.map((z) => z.row), [1, 3]);
});
