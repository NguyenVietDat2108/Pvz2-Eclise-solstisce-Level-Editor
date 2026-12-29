import assert from "node:assert/strict";
import test from "node:test";
import { registry } from "./_zombie_part.mjs";
import { installCppCores } from "../static/engine/core/CppCores.mjs";
import { ZombieMech } from "../static/engine/zombies/ZombieMech.mjs";
import { ZombieMechDisco } from "../static/engine/zombies/ZombieMechDisco.mjs";
import { ZombieMechFootball } from "../static/engine/zombies/ZombieMechFootball.mjs";

installCppCores(registry, [{ classes: { ZombieMech, ZombieMechDisco, ZombieMechFootball } }]);

const DT = 1 / 60;

function make(className) {
  const props = { Hitpoints: 700, NumDamageStates: 6, DanceCountdown: 10, DanceDuration: 6 };
  const board = {
    time: 1, ROWS: 5, GRID_ROWS: 5, zombies: [], gridItems: [], splats: [], sounds: [],
    _getPam: () => null, _playSfx(n) { this.sounds.push(n); }, _h4_getZombieMeta: () => ({ props }),
    _screenToBoardX: (px) => px,
  };
  const z = registry.construct(className);
  Object.assign(z, {
    classChain: className === "ZombieMech" ? ["ZombieMech", "Zombie"] : [className, "ZombieMech", "Zombie"],
    hp: 700, maxHp: 700, row: 2, x: 700, boardX: 700,
  });
  board.zombies.push(z);
  return { z, board };
}

for (const className of ["ZombieMech", "ZombieMechDisco", "ZombieMechFootball"]) {
  test(`?engine=cpp: ${className} slot 29 takes the core's time step, not a board`, () => {
    const { z, board } = make(className);
    z.cppStep(DT, 1, board);
    assert.equal(z.m_board, board);
    const clock = z.m_cppStateTime;
    z.hp = 350;
    z.cppStep(DT, 1, board);
    // Zombie::vfunc_29 (0xc3d7a0) advances the state clock once, then 0xb47498 sets the damage band: 6 - 350 / (700 / 7)
    assert.ok(Math.abs(z.m_cppStateTime - clock - DT) < 1e-9);
    assert.equal(z.m_damageState, 3);
  });
}

test("?engine=cpp: Disco-tron registers its subsystem on the board and counts down to the dance", () => {
  const { z, board } = make("ZombieMechDisco");
  for (let i = 0; i < 60; i++) z.cppStep(DT, 1, board);
  assert.deepEqual(board._discoMechSubsystem.members, [z]);
  assert.equal(board.sounds.filter((n) => n === "Play_Zomb_Future_Disco_Intro").length, 1);
  assert.ok(Math.abs(z._discoDanceTimer - 9) < 1e-6);
});

test("?engine=cpp: one frame advances the EMP stun clock once", () => {
  const { z, board } = make("ZombieMech");
  z.onHitByEmp(2, 0, board);
  // one frame as the board runs it: ConditionsSystem ticks updateObject, then ZombiePipeline runs cppStep
  z.updateObject(board, DT);
  z.cppStep(DT, 1, board);
  assert.ok(Math.abs(z._mechEmpElapsed - DT) < 1e-9);
});
