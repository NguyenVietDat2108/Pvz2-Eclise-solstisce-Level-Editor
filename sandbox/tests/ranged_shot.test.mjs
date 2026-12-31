import assert from "node:assert/strict";
import test from "node:test";
import { rangedShotReach, rangedShotSpent, startRangedShot } from "../static/engine/projectiles/RangedPlantProjectile.mjs";
import { syncSharedViewport } from "../static/engine/core/ViewportState.mjs";

const rect = (type, mWidth) => ({ TriggerType: type, RectTriggerRange: { mX: 0, mY: 0, mWidth, mHeight: 60 } });

test("the reach of a ranged shot is the width of the plant's first action, also for Plant Food", () => {
  assert.equal(rangedShotReach([rect("rect", 226), rect("rect", 900)]), 226); // PuffshroomDefault: 226 board units
  assert.equal(rangedShotReach([rect("rect_grid", 4)]), 256); // SeashroomDefault: four cells of 64
  assert.equal(rangedShotReach([]), -1);
});

test("a ranged shot is gone once the way it has flown is its range, other shots are left alone", () => {
  const px = syncSharedViewport().BOARD_TO_PX, fly = (pr) => { for (let i = 0; i < 300; i++) { if (rangedShotSpent(pr)) return i; pr.x += 5 * px; } return -1; };
  const shot = { projClassName: "RangedPlantProjectile", x: 700 }; startRangedShot(shot, { actions: [rect("rect", 226)] });
  assert.equal(fly(shot), 46); // 45 steps of 5 are 225, the 46th passes 226
  assert.equal(fly({ projClassName: "Projectile", x: 700 }), -1);
  const free = { projClassName: "RangedPlantProjectile", x: 700 }; startRangedShot(free, null); assert.equal(fly(free), -1);
});
