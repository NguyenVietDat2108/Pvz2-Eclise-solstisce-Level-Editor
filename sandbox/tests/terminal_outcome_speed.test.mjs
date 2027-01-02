import assert from "node:assert/strict";
import test from "node:test";

// Boot the same live ES6 registry as the editor. Only browser rendering and assets are stubbed.
const noop = () => {};
const ctx = new Proxy({}, { get: (_t, k) => k === "measureText" ? () => ({ width: 20 }) : (k === "createLinearGradient" || k === "createRadialGradient") ? () => ({addColorStop:noop}) : noop });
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
const { getZombieWinConfig } = await import("../static/engine/core/UpdateCaches.mjs");
const { syncSharedViewport } = await import("../static/engine/core/ViewportState.mjs");
const { stepBoard } = await import("../static/engine/board/BoardStep.mjs");
const { beginBrainsLoss, getBoardRigClock, stepPlayingFrame, stepBrainsLossActor, stepObjectiveLossBoard } = await import("../static/engine/board/BoardOutcome.mjs");
const { triggerObjectiveFail } = await import("../static/engine/levelModules/ChallengeSystem.mjs");
const { launchRewardBag } = await import("../static/engine/collectables/RewardBag.mjs");
const { PamClipEvaluator } = await import("../static/engine/pam/PamClipEvaluator.mjs");
const api = globalThis.SolsticeAnimRig;
const near = (a, b) => assert.ok(Math.abs(a - b) < 1e-7, `${a} != ${b}`);

// Synthetic poses and labels only. The 91-frame STOP case models an authored long winning
// clip (the actual Corporate Garg rig has 91 eat frames), not game asset material.
function pamFixture() {
  const count = 160;
  const frame = (x) => [[0, 1, 0, 0, 1, x, 0, 1, 0, 0, 0]];
  const frames = Array.from({length: count}, (_, i) => frame(i));
  return { fps: 30, images: [{name:"test",atlas:"test",aw:10,ah:10}], frames, clips: {
    walk: { fps:30, start:0,end:19,frameCount:20,stopFrame:null },
    idle: { fps:30, start:20,end:29,frameCount:10,stopFrame:null },
    eat: { fps:30, start:30,end:120,frameCount:91,hasStop:true,stopFrame:120 },
    smash: { fps:30, start:121,end:159,frameCount:39,hasStop:true,stopFrame:159 },
  }};
}
function createBoard(cpp) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const p = { Hitpoints: 3000, Speed: 0, SpeedVariance: 0, SmashDamage: 1500, CanTriggerZombieWin: true,
    HitRect: {mX:32,mY:10,mWidth:61,mHeight:150}, AttackRect: {mX:0,mY:10,mWidth:30,mHeight:120} };
  const catalog = { zombies: [{
      id: "test_garg", typeName:"test_garg", zombieClass:"ZombieGargantuar",
      classChain:["ZombieGargantuar", "Zombie", "BoardEntity"], animRigClass:"ZombieAnimRig_Gargantuar",
      propsClass:"ZombieGargantuarProps", hp:3000, speed:0,
      obb:{type:{objdata:{TypeName:"test_garg",ZombieClass:"ZombieGargantuar",AnimRigClass:"ZombieAnimRig_Gargantuar"}},props:{objdata:p}},
    }], classDefaults:{ZombiePropertySheet:{CanTriggerZombieWin:true}} };
  const b = new Board(element(), catalog);
  b.mode = "battle"; b.battlePhase = "playing"; b.speed = 1; b.godSandbox = false;
  b.mowers.length = 0; b._playSfx = noop;
  b.runtimeWaves = [{actions:[]},{actions:[]}]; b.currentWaveIdx = -1; b.waveCountdown = 100;
  b._getPam = (kind) => kind === "zombie" ? b.pam : null;
  b.pam = pamFixture();
  return b;
}

for (const cpp of [false, true]) for (const speed of [1,2,4,8]) {
  test(`${cpp?"cpp":"default"} ${speed}x: first terminal substep fixes actor and freezes gameplay clock`, () => {
    const b = createBoard(cpp); b.speed = speed;
    const crossingX = getZombieWinConfig(b).screenX - 4;
    const other = b.spawnZombie("test_garg", 0, crossingX);
    const z = b.spawnZombie("test_garg", 2, crossingX);
    // Exercise the native win-line test (neither movement nor a plant attack is required).
    z.speed = 0; other.speed = 0;
    b.animTime = 10;
    const t0 = b.time, dt = 1/60;
    const consumed = stepPlayingFrame(b, dt, stepBoard);
    assert.equal(b.outcome, "lose"); assert.equal(b.loseZombie, z);
    near(consumed, dt); near(b.time-t0,dt); near(b.animTime-10,dt);
    assert.equal(z.eatAnimTime,0); assert.equal(z._lossSceneActor,true);
    assert.ok(z.eating); assert.equal(z._noRigBlend,true);
    assert.equal(z.cppState(),13);
    assert.equal(z._cppFlags170 & 0x80,0x80);
    near(z.x,crossingX);
    const t = b.time;
    const before = other.animClock;
    stepBoard(b, 4);
    near(b.time,t); assert.equal(other.animClock,before);
    near(stepPlayingFrame(b,dt,stepBoard),0);
    const zSel0 = api.selectZombieClipAndTime(b,z,b.pam);
    assert.equal(zSel0.clip,"eat"); assert.equal(zSel0.t,0);
    b.loseElapsed = 1.75;
    b.boardShakeTimer = .12;
    b.screenFlash = { rem: .1 };
    stepBrainsLossActor(b,1.75);
    assert.equal(b.boardShakeTimer,0); assert.equal(b.screenFlash,null);
    near(api.selectZombieClipAndTime(b,z,b.pam).t,1.75);
    near(getBoardRigClock(b),t+1.75);
    near(z.x,crossingX);
  });
}

test("a native long Garg winning animation starts at frame zero, reaches its STOP, then repeats without an old rig blend", () => {
  const b = createBoard(true), z = b.spawnZombie("test_garg",2,600);
  z.cppPlayAnim("smash","once");
  z.m_animRig.m_curTime = .7;
  z.eatAnimTime = 5;
  assert.equal(beginBrainsLoss(b,z), true);
  const evaluator = new PamClipEvaluator({rigApi: api});
  const get = (t) => {
    b.loseElapsed = t;
    const s = api.selectZombieClipAndTime(b,z,b.pam);
    assert.equal(s.clip,"eat"); assert.equal(s.forceLoop,true);
    return evaluator.evaluate(b.pam,s.clip,s.t,null,z)?.[0]?.[5];
  };
  near(get(0),30);
  near(get(2.55),106.5);
  near(get(3),120);
  near(get(91/30),30); // entire authored f30..f120 inclusive, then restart
  assert.equal(api._resolveBlendState(z,b.pam,"eat",.2,0,1),null);
});

// The real Gargantuar rigs: "eat" has no STOP, the next one ends the label after it.
function windupPamFixture() {
  const p = pamFixture();
  p.drawCallLayout = Array(12).fill(null).concat("object"); // compiled PAM marker: native frame-only draw
  p.stopFrames = [159]; p.main = { workArea: [0,159], frameCount: 160 };
  p.clips.eat = { fps:30, start:30,end:67,frameCount:38,hasStop:false,stopFrame:null };
  p.clips.smash = { fps:30, start:68,end:159,frameCount:92,hasStop:true,stopFrame:159 };
  return p;
}
for (const cpp of [false,true]) test(`${cpp?"cpp":"default"}: a Garg whose eat has no STOP lands the whole blow on a brains loss`, () => {
  const b = createBoard(cpp); b.pam = windupPamFixture();
  const z = b.spawnZombie("test_garg",2,600), evaluator = new PamClipEvaluator({rigApi: api});
  const get = (t) => {
    b.loseElapsed = t;
    const s = api.selectZombieClipAndTime(b,z,b.pam);
    return evaluator.evaluate(b.pam,s.clip,s.t,null,z)?.[0]?.[5];
  };
  beginBrainsLoss(b,z);
  near(get(0),30); near(get(38/30),68); near(get(129/30),159); near(get(130/30),30);
});

for (const cpp of [false,true]) test(`${cpp?"cpp":"default"}: after a failed objective zombies keep walking and animating until the fade is black, and nothing can win`, () => {
  const b = createBoard(cpp), z = b.spawnZombie("test_garg",2,600);
  z.speed = .2;
  for (let i=0;i<30;i++) { b.animTime += 1/60; stepBoard(b,1/60); }
  triggerObjectiveFail(b,"Failed","Protected plant lost");
  assert.equal(b.outcome,"lose"); assert.equal(b.loseZombie,null);
  const run = (sec) => {
    const poses = new Set(), x = z.x, t = b.time;
    for (let i=0;i<sec*60;i++) {
      b.loseElapsed += 1/60; b.animTime += 1/60;
      stepObjectiveLossBoard(b,1/60,stepBoard);
      assert.equal(b.outcome,"lose"); assert.equal(b.loseZombie,null);
      const s = api.selectZombieClipAndTime(b,z,b.pam);
      poses.add(s.clip+Number(s.t).toFixed(3));
    }
    return { poses: poses.size, moved: x - z.x, time: b.time - t };
  };
  const during = run(1);
  near(during.time,1); assert.ok(during.moved > 1); assert.ok(during.poses > 30);
  launchRewardBag(b); assert.equal(b.endLevelBag ?? null,null);
  assert.equal(b.challengeFailedReason,"Protected plant lost");
  run(1.5);
  const after = run(.5); // FadeDuration 2 s is over
  near(after.time,0); near(after.moved,0);
});

test("one same-clock render replaces its pose snapshot while genuine same-render passes accumulate", () => {
  const p=pamFixture(), entity={};
  const a=[0,1,0,0,1,1,0,1], b=[0,1,0,0,1,2,0,1];
  api._resolveBlendState(entity,p,"walk",0,10,1);
  api._commitRenderedPoses(entity,p,[a],10,1);
  // Many paused/outro RAFs at frozen clock must not accumulate old-frame transforms.
  for(let i=2;i<30;i++) {
    api._resolveBlendState(entity,p,"walk",0,10,i);
    api._commitRenderedPoses(entity,p,[a],10,i);
  }
  api._commitRenderedPoses(entity,p,[b],10,29);
  const blend=api._resolveBlendState(entity,p,"eat",0,10,30);
  assert.ok(blend && blend.blendSrcPoses);
  assert.equal(blend.blendSrcPoses.length,2);
  assert.deepEqual(blend.blendSrcPoses,[a,b]);
  // At 8x a single real frame can represent >0.10 simulation seconds. Consume all of it.
  assert.equal(api._resolveBlendState(entity,p,"eat",.2,10.2,31),null);
});

test("a stopped/restarted RAF cannot schedule a second concurrent board loop", () => {
  const b=createBoard(false);
  const callbacks=new Map();
  let counter=0;
  const raf=globalThis.requestAnimationFrame, caf=globalThis.cancelAnimationFrame;
  globalThis.requestAnimationFrame=fn=>{const id=++counter;callbacks.set(id,fn);return id;};
  globalThis.cancelAnimationFrame=id=>callbacks.delete(id);
  let renders=0;
  b.render=()=>{
    renders++;
    if (renders===1) { b.stopLoop(); b.startLoop(); }
  };
  try {
    b.paused=true;
    b.startLoop();
    const [oldId,old]=callbacks.entries().next().value;
    callbacks.delete(oldId);
    old(b._lastTs+1000/60);
    assert.equal(callbacks.size,1);
    const [id,fn]=callbacks.entries().next().value;
    callbacks.delete(id);
    fn(b._lastTs+1000/60);
    assert.equal(callbacks.size,1);
    b.stopLoop();
    assert.equal(callbacks.size,0);
  } finally {globalThis.requestAnimationFrame=raf;globalThis.cancelAnimationFrame=caf;}
});

test("at an irregular 8x RAF, only the consumed substeps advance the world and animation clock", () => {
  let ticks=0;
  const b={time:0,animTime:10,speed:8,paused:false,outcome:null};
  const advanced=stepPlayingFrame(b,.05,(sim,dt)=>{
    sim.time+=dt;
    if (++ticks===3) sim.outcome="lose";
  });
  assert.equal(ticks,3);
  near(advanced,.15); near(b.time,.15); near(b.animTime,10.15);
});

test("the real render pass draws the losing actor exactly once, including custom layer overrides", () => {
  const b=createBoard(false), other=b.spawnZombie("test_garg",0,600), z=b.spawnZombie("test_garg",2,600);
  // BoardRender's normal and custom-layer passes must exclude the winner; BoardHud is its single owner.
  b._getImg=()=>null; b._getPam=()=>null;
  const rendered=[];
  b._drawZombieEntity=(_ctx,actor)=>{rendered.push(actor);};
  beginBrainsLoss(b,z);
  for (const layer of [0,-10000,100000]) {
    z._pamRenderLayer=layer;
    rendered.length=0;
    b.render();
    assert.equal(rendered.filter(a=>a===z).length,1);
    assert.equal(rendered.filter(a=>a===other).length,1);
  }
});

test("a terminal deferred event prevents later same-frame callbacks from firing", async () => {
  const { stepDeferredActions }=await import("../static/engine/board/DeferredActions.mjs");
  let fired=0;
  const b={outcome:null,pendingAmbushActions:[
    {rem:0,fn:()=>{fired++;}},
    {rem:0,fn:()=>{b.outcome="lose";}},
  ]};
  stepDeferredActions(b,1/60);
  assert.equal(fired,0);
  assert.equal(b.pendingAmbushActions.length,1);
});

test("zombies reaching the flower line play the flowers' fail clip and start their 5 s fade (0xd30250)", () => {
  const b = createBoard(false), z = b.spawnZombie("test_garg",2,600);
  b.state = { challenges: { zombieDistance: 2 } }; z.speed = .2;
  const line = syncSharedViewport().LAWN_X + 2 * syncSharedViewport().CELL_W;
  z.x = line + 8;
  for (let i=0;i<600 && !b.outcome;i++) { b.animTime += 1/60; stepBoard(b,1/60); }
  assert.equal(b.outcome,"lose"); assert.equal(b.flowerTrampled,true); assert.equal(b.flowerFadeTimer,5);
  b.loseElapsed = 1/60; stepObjectiveLossBoard(b,1/60,stepBoard);
  assert.equal(b._flowerLineState,"fail");
  b.flowerFadeTimer = 4; // the zombie still standing on the line must not restart the fade
  stepObjectiveLossBoard(b,1/60,stepBoard); assert.equal(b.flowerFadeTimer,4);
  for (let i=0;i<110;i++) { b.loseElapsed += 1/60; stepObjectiveLossBoard(b,1/60,stepBoard); }
  assert.equal(b._flowerLineState,"fail_idle"); // 50 frames at 30 fps
});
