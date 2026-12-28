import assert from "node:assert/strict";
import test from "node:test";

// Boot the same live ES6 registry as the editor. Only browser rendering and assets are stubbed.
const noop = () => {};
const ctx = new Proxy({}, { get: (_t, k) => k === "measureText" ? () => ({ width: 20 }) : noop });
const element = () => ({
  width: 1366, height: 768, style: {}, classList: { add: noop, remove: noop, toggle: noop, contains: () => false },
  getContext: () => ctx, addEventListener: noop, removeEventListener: noop, appendChild: noop, remove: noop,
  getBoundingClientRect: () => ({ left: 0, top: 0, width: 1366, height: 768 }),
  querySelectorAll: () => [], querySelector: () => null, setAttribute: noop, getAttribute: () => null,
});
globalThis.window = globalThis;
globalThis.self = globalThis;
globalThis.addEventListener = noop;
const define = (k, v) => Object.defineProperty(globalThis, k, { value: v, configurable: true, writable: true });
define("location", { search: "", href: "http://localhost/" });
define("navigator", { userAgent: "SolsticeHeadlessTest" });
define("requestAnimationFrame", () => 1);
define("cancelAnimationFrame", noop);
define("localStorage", { getItem: () => null, setItem: noop, removeItem: noop });
globalThis.document = { createElement: element, getElementById: () => null, querySelector: () => null, querySelectorAll: () => [], addEventListener: noop, removeEventListener: noop, body: element(), documentElement: element() };
globalThis.Image = class { addEventListener() {} };
globalThis.Audio = class { addEventListener() {} play() { return Promise.resolve(); } pause() {} };
globalThis.fetch = async () => ({ ok: false, status: 404, json: async () => ({}), text: async () => "{}" });

await import("../static/engine/SolsticeBootstrap.mjs");
const { Board } = globalThis.PvZ2ApkShared;
const { stepZombies } = await import("../static/engine/zombies/ZombiePipeline.mjs");
const { ensureUpdateCaches } = await import("../static/engine/core/UpdateCaches.mjs");
const { ZOMBIE_STATE } = await import("../static/engine/core/CppCores.mjs");


const { stepBoard } = await import("../static/engine/board/BoardStep.mjs");



import { pickZombieAction } from "../static/engine/zombieActions/ZombieActionPicker.mjs";
import { teleportActionCandidates, ZombieTeleportActionHandler } from "../static/engine/zombieActions/ZombieTeleportActionHandler.mjs";

const { LAWN_X, CELL_W } = globalThis.PvZ2ApkShared;
const gen = ["ZombieGeneralTreadmill", "ZombieGeneralBase", "ZombieWithActions", "Zombie", "BoardEntity"];
const basic = ["ZombieBasic", "Zombie", "BoardEntity"];
const ref = id => ({ id, domain: "ZombieActions" });
const action = (id, objclass, objdata) => ({ id, objclass, obb: { objdata } });
const xAt = col => LAWN_X + (col + 0.5) * CELL_W;
function record(id, chain, props, actions = []) {
  return { id, typeName: id, zombieClass: chain[0], propsClass: chain[0] + "Props", classChain: chain,
    animRigClass: "ZombieAnimRig", hp: props.Hitpoints, speed: props.Speed, actions: actions.map(ref),
    obb: { type: { objdata: { TypeName: id, ZombieClass: chain[0] } }, props: { objdata: props } } };
}
function createBoard(cpp, actionDefs, actionIds) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const protectedProps = { Hitpoints: 999999, Speed: 0, CanTriggerZombieWin: false, CanSurrender: true,
    AttackRect: { mWidth: 0, mHeight: 0 }, HitRect: { mWidth: 0, mHeight: 0 } };
  const board = new Board(element(), {
    zombies: [
      record("parity_actor", gen, protectedProps, actionIds),
      record("parity_target", basic, { Hitpoints: 500, Speed: 0, CanTriggerZombieWin: false }),
      record("marker_a", basic, { Hitpoints: 5, Speed: 0, CanTriggerZombieWin: false }),
      record("marker_b", basic, { Hitpoints: 5, Speed: 0, CanTriggerZombieWin: false }),
    ],
    zombieActions: actionDefs, classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: false } },
  });
  board.mode = "battle";
  board.battlePhase = "playing";
  board.godSandbox = false;
  board.mowers.length = 0;
  board._playSfx = noop;
  board._getPam = () => null;
  board.runtimeWaves = [{ actions: [] }, { actions: [] }];
  board.currentWaveIdx = -1;
  board.waveCountdown = 100;
  return board;
}
function advance(board, frames) {
  for (let f = 0; f < frames && !board.outcome; f++) stepBoard(board, 1/60);
}
function near(a,b) { assert.ok(Math.abs(a-b) < 1e-6, a + " != " + b); }
function pickDef(id, fields) {
  return { def: { id, getField: key => fields[key] } };
}

test("native picker combines duplicate definition weights, excludes zero weight, repeats and retries failed picks", () => {
  const a = pickDef("a", {Weight: 1, RepeatMin: 2, RepeatMax: 2, CanPickAgain: "false"});
  const a2 = pickDef("a", {Weight: 1, RepeatMin: 2, RepeatMax: 2, CanPickAgain: "false"});
  const b = pickDef("b", {Weight: 1, CanPickAgain: true});
  const zero = pickDef("zero", {Weight: 0});
  const owner = {};
  const done = [];
  const execute = state => { done.push(state.def.id); return true; };
  // a owns 2/3 weight with duplicate reference; 0.5 falls in its aggregate.
  for (let i=0;i<5;i++) pickZombieAction(owner, [zero,a,a2,b], () => true, execute, () => 0.5);
  assert.deepEqual(done, ["a","a","a","b","a"]);
  const tried = [];
  pickZombieAction({}, [a,b], () => true, state => {
    tried.push(state.def.id);
    return state === b;
  }, () => 0);
  assert.deepEqual(tried, ["a","b"]);
  assert.equal(pickZombieAction({}, [zero], () => true, execute), null);
});

for (const cpp of [false,true]) {
  test((cpp?"cpp":"default") + ": live Board action picker uses reflected phase, native repeats and no-repeat rule", () => {
    const defs = [
      action("parity_a", "ZombieDropActionDefinition", { Phase: 1, AwardDrop: "parity_props_a", Weight: 1, RepeatMin: 2, RepeatMax: 2, CanPickAgain: "false" }),
      action("parity_b", "ZombieDropActionDefinition", { Phase: "Entering", PhaseAfter: 3, AwardDrop: "parity_props_b", Weight: 1, CanPickAgain: false }),
      action("parity_off", "ZombieDropActionDefinition", { Phase:"Entering", AwardDrop:"parity_props_b", Weight:0 }),
      action("parity_props_a", "ZombieDropProps", { Zombies:[{ Type:"marker_a" }] }),
      action("parity_props_b", "ZombieDropProps", { Zombies:[{ Type:"marker_b" }] }),
    ];
    const board = createBoard(cpp, defs, ["parity_a","parity_b","parity_off"]);
    const z = board.spawnZombie("parity_actor", 1, xAt(6));
    const originalRandom = Math.random;
    try {
      Math.random = () => 0;
      advance(board, 8);
    } finally { Math.random = originalRandom; }
    assert.equal(board.zombies.filter(v => v.id === "marker_a").length, 3);
    assert.equal(board.zombies.filter(v => v.id === "marker_b").length, 1);
    assert.equal(z.actionPhase, "Stunned");
    assert.equal(z._generalPhaseId, 3);
    assert.equal(z.generalPhase, 0, "boss tier remains distinct from current action phase");
  });

  for (const delay of [false,true]) test((cpp?"cpp":"default") + ": live teleport exact stage deadlines and target ordering, DelayWarpIn="+delay, () => {
    const fields = { Phase: "Entering", PhaseAfter: "Stunned", Weight: 1, NumZombies: 2, TilesToAdvance: 2,
      WeightLeftmost: 100, WeightRightmost: 0, WeightRandom: 0, ColumnMin: 3, TimeBeforeWarpStart: .1,
      TimeOfWarpOut: .5, TimeZombieIsGone: 0, TimeOfWarpIn: .4, DelayWarpIn: delay, NoRepeatTargets: true };
    const board = createBoard(cpp, [action("test_warp", "ZombieTeleportActionDefinition", fields)], ["test_warp"]);
    const caster = board.spawnZombie("parity_actor", 1, xAt(8));
    const a = board.spawnZombie("parity_target", 2, xAt(4)), b = board.spawnZombie("parity_target", 3, xAt(6)), c = board.spawnZombie("parity_target", 4, xAt(7));
    advance(board, 1);
    const handler = caster._b06TeleportHandler;
    assert.ok(handler, "board selected native teleport handler");
    assert.deepEqual(handler.m_targets, [a,b]);
    const start = handler.m_warpStartTime;
    near(handler.m_warpGoneEndTime - start, .5);
    near(handler.m_warpCompleteTime - handler.m_warpGoneEndTime, 0);
    while (board.time + 1/60 < start - 1e-8) advance(board, 1);
    near(a.x, xAt(4));
    assert.equal(a._warpState, undefined);
    while (board.time < start + .001) advance(board, 1);
    if (delay) {
      assert.equal(a._warpState?.phase, "warp_out");
      assert.equal(a.invincible, true);
      near(a.x, xAt(4));
      while (board.time < handler.m_warpGoneEndTime + 1/60 + .0001) advance(board, 1);
    }
    near(a.x, xAt(2)); near(b.x, xAt(4)); near(c.x, xAt(7));
    assert.equal(a._warpState, null);
    assert.equal(a.invincible, false);
    assert.ok(a.warpInTimer > 0 && a.warpInTimer <= .4);
    assert.equal(caster.actionPhase, "Stunned");
    // The caster's previous target list is temporary and per caster, not a
    // permanent target flag shared between all teleporting actors.
    const right = { getField: key => ({...fields, WeightLeftmost:0, WeightRightmost:100})[key] };
    advance(board, 30);
    const remaining = teleportActionCandidates(right, caster);
    assert.deepEqual(remaining, [c]);
    // A different caster with a distinct last-target list may select b.
    const second = board.spawnZombie("parity_actor", 1, xAt(8));
    assert.deepEqual(teleportActionCandidates(right, second), [c,b]);
  });
}

for (const cpp of [false, true]) test((cpp?"cpp":"default") + ": interruption cancels native teleport stage and stale PhaseAfter", () => {
  const fields = { Phase:"Entering", PhaseAfter:"Retreat", Weight:1, NumZombies:1, TilesToAdvance:2,
    WeightLeftmost:100, WeightRightmost:0, WeightRandom:0, ColumnMin:0, TimeBeforeWarpStart:0,
    TimeOfWarpOut:1, TimeZombieIsGone:0, TimeOfWarpIn:.5, DelayWarpIn:true, ShouldAshOnTeleportError:true };
  const board = createBoard(cpp,[action("test_interrupt_warp","ZombieTeleportActionDefinition",fields)],["test_interrupt_warp"]);
  const caster=board.spawnZombie("parity_actor",1,xAt(8)), target=board.spawnZombie("parity_target",2,xAt(5));
  advance(board,3);
  assert.equal(target._warpState?.phase,"warp_out");
  assert.ok(caster._b06TeleportHandler);
  board._h3_cancelCurrentZombieAction(caster);
  caster.actionPhase="Dying"; caster._generalPhaseId=6;
  assert.equal(target.hp,0);
  assert.notEqual(target.ashDeath,true,"native v36 creates fresh fatal DamageInfo, caller ash bit ignored");
  assert.ok(target._lastDamageFlags.includes("fatal"));
  assert.equal(target._warpState,null);
  assert.equal(target.invincible,false);
  assert.equal(caster._b06TeleportHandler,null);
  assert.equal(caster._b06TeleportDoneAdvance,null);
  advance(board,75);
  assert.equal(caster.actionPhase,"Dying","interrupted action must not execute PhaseAfter");
});

for (const cpp of [false,true]) test((cpp?"cpp":"default")+": warp lane shift into deep water falls back to original row, fx uses authored clip pair",()=>{
  const fields={Phase:"Entering",PhaseAfter:"Stunned",Weight:1,NumZombies:1,TilesToAdvance:1,
    WeightLeftmost:100,WeightRightmost:0,WeightRandom:0,ColumnMin:0,TimeBeforeWarpStart:0,
    TimeOfWarpOut:0,TimeZombieIsGone:0,TimeOfWarpIn:.5,DelayWarpIn:false,CanShiftLane:true,MaxRowShift:1};
  const b=createBoard(cpp,[action("water_warp","ZombieTeleportActionDefinition",fields)],["water_warp"]);
  b.state={...(b.state||{}),lawn:{plankRows:[2]}}; b.plankRows=[2];
  const epam={fps:10,frames:Array.from({length:8},()=>[]),clips:{
    animation_start:{fps:10,start:0,end:2,count:3,events:[]},
    animation_end:{fps:10,start:3,end:6,count:4,events:[]}}};
  b._getPam=(kind)=>kind==="popanim"?epam:null;
  b.spawnZombie("parity_actor",2,xAt(8));
  const a=b.spawnZombie("parity_target",2,xAt(7));
  const oldRandom=Math.random;
  try { Math.random=()=>.99; advance(b,3); } finally { Math.random=oldRandom; }
  near(a.x,xAt(6));
  assert.equal(a.row,2,"attempted shift to row 3 was deep water");
  assert.equal(a.visualRow,2);
  const fx=b.splats.filter(s=>s.pam==="POPANIM_EFFECTS_ZMECH_PORT_FX");
  assert.equal(fx.length,2);
  for(const s of fx) {
    assert.deepEqual(s.clipSeq.map(c=>c.clip),["animation_start","animation_end"]);
    near(s.dur,.5);
  }
});
