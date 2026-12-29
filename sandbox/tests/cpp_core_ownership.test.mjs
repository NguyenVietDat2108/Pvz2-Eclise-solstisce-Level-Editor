import assert from "node:assert/strict";
import test from "node:test";
import "./_live_boot.mjs";
import { ZombieGargantuar } from "../static/engine/zombies/ZombieGargantuar.mjs";
import { cppLeaveBoard } from "../static/engine/zombies/ZombieCppDeathBridge.mjs";

const Apk = globalThis.PvZ2Apk;
const registry = Apk.RtClassRegistry;
const { LAWN_X, CELL_W } = globalThis.PvZ2ApkShared;
Apk.cppCoresOn = true;

function make(className, chain, props = {}) {
  const board = {
    time: 1, ROWS: 5, GRID_ROWS: 5, LAWN_X, CELL_W, zombies: [], plants: [], gridItems: [], splats: [], projectiles: [],
    sounds: [], bites: 0, _getPam: () => null, _playSfx(n) { this.sounds.push(n); }, _h4_getZombieMeta: () => ({ props }),
    _screenToBoardX: (px) => px, _damagePlantFromEat() { this.bites++; },
  };
  const z = registry.construct(className);
  Object.assign(z, { zombieClass: className, classChain: chain, hp: 500, maxHp: 500, row: 2, x: 700, boardX: 700 });
  Object.defineProperty(z, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
  board.zombies.push(z);
  return { z, board };
}
const basic = (props) => make("Zombie", ["Zombie"], props);

test("cppBoardArg: a state number or damage record is not taken for the board", () => {
  const { z, board } = basic();
  assert.equal(z.cppBoardArg(16), board);
  assert.equal(z.cppBoardArg({ amount: 5 }), board);
  assert.equal(z.cppBoardArg(board), board);
  assert.equal(z.cppBoardArg(undefined), undefined);
});

test("the core does not bite in a frame the old runtime bites in", () => {
  const { z, board } = basic();
  z._cppStepDt = 1 / 60;
  z._cppOldRuntimeBites = true;
  z.cppApplyEatTick({ hp: 300 });
  assert.equal(board.bites, 0);
  z._cppOldRuntimeBites = false;
  z.cppApplyEatTick({ hp: 300 });
  assert.equal(board.bites, 1);
});

test("leaving the board runs Zombie::vfunc_12 once, and never on the default engine", () => {
  const { z } = basic();
  let calls = 0;
  z.cppCall = () => { calls++; };
  Apk.cppCoresOn = false;
  cppLeaveBoard(z);
  assert.equal(calls, 0);
  Apk.cppCoresOn = true;
  cppLeaveBoard(z);
  cppLeaveBoard(z);
  assert.equal(calls, 1);
});

test("cppPlaySequence does not replay a second label the timeline already ran through", () => {
  const play = (frame) => {
    const { z } = basic();
    const clips = [];
    let done = 0;
    const saved = globalThis.SolsticeAnimRig;
    globalThis.SolsticeAnimRig = { resolveClip: () => ({ start: 40, end: 80 }) };
    z.cppPlayAnim = function (clip, _mode, onDone) {
      clips.push(clip);
      this._cppAnim = { _nativeSpriteCursor: { pam: {}, start: 0, absoluteFrame: frame } };
      onDone?.call(this);
    };
    z.cppPlaySequence("eat", "smash_left", () => { done++; });
    globalThis.SolsticeAnimRig = saved;
    assert.equal(done, 1);
    return clips;
  };
  assert.deepEqual(play(39), ["eat", "smash_left"]);
  assert.deepEqual(play(80), ["eat"]);
});

test("the ground cursor restarts when the core hands the frame back, and only then", () => {
  const { z, board } = make("ZombieGargantuar", ["ZombieGargantuar", "Zombie"]);
  let owns = true;
  z.cppOwnsFrame = () => owns;
  z.cppStep(1 / 60, 1, board);
  z._gsActive = true;
  owns = false;
  z.cppStep(1 / 60, 1, board);
  assert.equal(z._gsActive, false);
  z._gsActive = true;
  z.cppStep(1 / 60, 1, board);
  assert.equal(z._gsActive, true);
});

test("ZCorp imp: a running smash is not started again every walk frame", () => {
  const { z, board } = make("ZombieZCorpImp", ["ZombieZCorpImp", "Zombie"]);
  let starts = 0;
  z.enterStateZCorpImpSmashing = () => { starts++; z.smashTimer = 1; };
  z.updateStateWalk({ hp: 300 }, board, {});
  z.updateStateWalk({ hp: 300 }, board, {});
  assert.equal(starts, 1);
});

test("captain's parrot bursts into feathers once per death", () => {
  const { z, board } = make("ZombiePirateParrot", ["ZombiePirateParrot", "Zombie"]);
  z.burstParrotIntoFeathers(true);
  z.burstParrotIntoFeathers(true);
  assert.equal(board.sounds.filter((n) => n === "Play_Bird_Explo").length, 1);
  assert.equal(board.splats.length, 1);
});

test("eighties Gargantuar: the smash event reaches ZombieGargantuar::vfunc_170 without an eat target", () => {
  const { z } = make("ZombieEightiesGargantuar", ["ZombieEightiesGargantuar", "ZombieGargantuar", "Zombie"]);
  const base = ZombieGargantuar.prototype;
  const saved = base.onPopAnimEvent;
  const seen = [];
  base.onPopAnimEvent = (cmd) => { seen.push(cmd); return true; };
  try { z.onPopAnimEvent("smash_left", "", 0); } finally { base.onPopAnimEvent = saved; }
  assert.deepEqual(seen, ["smash_left"]);
});

test("push action: the walk loop in progress ends before the push clip starts (0xced844 / 0xced8dc)", async () => {
  const { ZombiePushGriditemActionHandler } = await import("../static/engine/zombieActions/ZombiePushGriditemActionHandler.mjs");
  const { z, board } = basic();
  const clips = [];
  z.cppPlayAnim = (clip, _mode, onDone) => { clips.push(clip); z._done = onDone; };
  z.cppPam = () => ({});
  z.speed = 0.2;
  z._cppStepDt = 0.25;
  Object.assign(z, { _gsActive: true, walkClipName: "walk", walkAnimTime: 0.1 });
  const saved = globalThis.SolsticeAnimRig;
  globalThis.SolsticeAnimRig = {
    getClipDuration: () => 1, getClipEventTime: () => 0.5,
    stepZombieRootMotion: (_b, zz) => { zz.x -= 5; zz.walkAnimTime = (zz.walkAnimTime + 0.25) % 1; },
  };
  try {
    const h = new ZombiePushGriditemActionHandler({});
    h.m_zombie = z;
    h.startAction(board);
    assert.deepEqual(clips, []);
    for (let i = 0; i < 3; i++) h.cppStepWalkOut(z, board);
    assert.deepEqual(clips, []);
    h.cppStepWalkOut(z, board);
    assert.deepEqual(clips, ["push"]);
    assert.equal(z.x, 700, "it finishes the loop in place");
    z._done();
    assert.equal(h.m_done, true);
  } finally { globalThis.SolsticeAnimRig = saved; }
});

test("Disco boss: the drop action spawns once at TimeBeforeSpawn and finishes", () => {
  const { z, board } = make("ZombieCakeTank", ["ZombieCakeTank", "ZombieGeneralBase", "ZombieWithActions", "Zombie"]);
  const raw = { TimeBeforeSpawn: 0.5, RampUpAnimation: "power_up", DropAudioEvent: "Play_Zombie_Roman_Healer_Powerup" };
  const def = { getField: (k) => raw[k] };
  let drops = 0;
  board._r4_spawnDroppedZombies = (_z, d) => { assert.equal(d, def); drops++; };
  let finished = false;
  const h = { cppZombie: () => z, cppIsDone: () => finished, cppFinish: () => { finished = true; } };
  z.cppBindStandaloneCakeHandler(h, { objclass: "ZombieDropZombiesOnBoardActionDefinition", fields: {}, def });
  h.cppStart();
  z._lastCakeStepDt = 0.2;
  h.cppUpdate(); h.cppUpdate();
  assert.equal(drops, 0);
  for (let i = 0; i < 4; i++) h.cppUpdate();
  assert.equal(drops, 1);
  assert.equal(finished, true);
  assert.deepEqual(board.sounds, ["Play_Zombie_Roman_Healer_Powerup"]);
});
