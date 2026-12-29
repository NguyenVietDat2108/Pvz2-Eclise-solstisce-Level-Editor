import assert from "node:assert/strict";
import test from "node:test";
import { registry } from "./_zombie_part.mjs";
import { installCppCores } from "../static/engine/core/CppCores.mjs";
import { ZombieMech } from "../static/engine/zombies/ZombieMech.mjs";
import { ZombieFutureProtector } from "../static/engine/zombies/ZombieFutureProtector.mjs";

installCppCores(registry, [{ classes: { ZombieMech, ZombieFutureProtector } }]);

const DT = 1 / 60;
const PROPS = { Hitpoints: 600, ShieldCount: 3, ShieldActivationColumn: 9, ShieldSizeX: 3, ShieldSizeY: 3, ShieldHP: 1000 };

// 1 board unit = 2 screen px, x 200 at screen 0
function makeProtector() {
  const board = {
    time: 1, ROWS: 5, zombies: [], gridItems: [], splats: [],
    _getPam: () => null, _playSfx: () => {}, _h4_getZombieMeta: () => ({ props: PROPS }),
    _screenToBoardX: (px) => 200 + px / 2,
    _boardToScreenX: (bx) => (bx - 200) * 2,
    spawnGridItem(id, col, row, o) { const g = { id, col, row, ...o }; this.gridItems.push(g); return g; },
  };
  const z = registry.construct("ZombieFutureProtector");
  Object.assign(z, { classChain: ["ZombieFutureProtector", "ZombieMech", "Zombie"], m_board: board, hp: 600, maxHp: 600, row: 2, x: board._boardToScreenX(840) });
  board.zombies.push(z);
  // one frame as ZombiePipeline runs it: the class update, then the C++ core step
  const frame = () => {
    board.time += DT;
    z.updateObject(board, DT, 1, PROPS);
    z.cppStep(DT, 1, board);
  };
  frame(); // enters from the right of ShieldActivationColumn (board x 808), as on the lawn
  z.x = board._boardToScreenX(700);
  return { z, board, frame };
}

test("?engine=cpp: the protector raises its shield and the shield follows it", () => {
  const { z, board, frame } = makeProtector();
  for (let i = 0; i < 180; i++) {
    z.x -= 0.2;
    frame();
  }
  const shield = z.m_shieldPtr;
  assert.ok(shield && shield.m_segments.length === 3, "one segment per covered row");
  assert.ok(Math.abs(shield.m_posX - board._screenToBoardX(z.x)) < 1e-6);
  for (const seg of shield.m_segments) {
    assert.ok(Math.abs(seg.worldX - board._boardToScreenX(shield.m_posX + seg.m_segOffsetX * 64 - 16)) < 1e-6);
  }
});

test("?engine=cpp: one frame advances the shield clip once and runs the Zombie::vfunc_29 part once", () => {
  const { z, frame } = makeProtector();
  frame();
  const clip = z._protectorStateRem;
  const clock = z.m_cppStateTime;
  assert.ok(clip > 0, "the shield clip plays");
  frame();
  assert.ok(Math.abs(clip - z._protectorStateRem - DT) < 1e-9);
  assert.ok(Math.abs(z.m_cppStateTime - clock - DT) < 1e-9);
});
