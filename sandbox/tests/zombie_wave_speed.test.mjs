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

// A synthetic, linear one-second walk cycle, 36 PAM units per second. No game animation is distributed in this test.
const groundX = Array.from({ length: 30 }, (_, i) => 1.2 * i);
groundX.wrapStep = 1.2;
const walkPam = {
  fps: 30, frames: Array.from({ length: 30 }, () => []),
  clips: { walk: { fps: 30, start: 0, end: 29, count: 30, groundX } },
};

test("root motion uses the requested velocity above and below ordinary animation rates", () => {
  const motion = globalThis.SolsticeAnimRig.stepZombieRootMotion;
  for (const targetPxPerSec of [1000, 100, 1]) {
    const z = { x: 2000, animOffset: 0, animRigClass: "ZombieAnimRig_Tutorial", artScale: 1 };
    for (let frame = 0; frame < 60; frame++) motion({ tideCol: 9 }, z, walkPam, targetPxPerSec, 1 / 60, 0.78);
    assert.ok(Math.abs((2000 - z.x) - targetPxPerSec) < 1e-7, "velocity " + targetPxPerSec + ", displacement " + (2000 - z.x));
  }
});

test("native v89 swatch uses authored integer frame, board scale and retains cache over backward wrap", () => {
  const motion=globalThis.SolsticeAnimRig.stepZombieRootMotion;
  const gx=[0,10,20,30]; gx.wrapStep=10;
  const pam={fps:4,frames:[[],[],[],[]],clips:{walk:{fps:4,start:0,end:3,count:4,groundX:gx}}};
  const sim={tideCol:9,CELL_W:200};
  const z={x:1000,animOffset:0,animRigClass:"ZombieAnimRig_Tutorial",artScale:2};
  // Desired 40px/s, display scale 2, artScale2 -> rate .25; advance .5 authored frame each tick.
  motion(sim,z,pam,40,.5,2); assert.equal(z._cppReach268,0);
  motion(sim,z,pam,40,.5,2); assert.equal(z._cppReach268,5,"v89 uses image/PAM scale, not rig ArtScale");
  z.walkAnimTime=.875; z._cppReach268=17;
  motion(sim,z,pam,40,.5,2); assert.equal(z._cppReach268,17,"native backward wrap skips cache write");
  motion(sim,z,pam,40,.5,2); assert.equal(z._cppReach268,0);
});

test("native named query uses local ancestor translation and freezes only the root pose during PlayBlend",()=>{
 const api=globalThis.SolsticeAnimRig;
 const pam={fps:4,frames:[[],[],[],[]],clips:{idle:{start:0,end:1},walk:{start:2,end:3}},
   nativeNamedPose:{roots:[{root:[20,10]},{root:[30,20]},{root:[100,50]},{root:[110,55]}],
     origins:{ground_swatch:[["root",20,10,4,2],["root",30,20,5,3],["root",100,50,20,6],null]}}};
 assert.deepEqual(api.nativeNamedLayerOriginAt(pam,"walk",.8,"ground_swatch"),{x:60,y:28});
 const roots=api.captureNativeNamedSnapshot(pam,"idle",1);
 assert.deepEqual(roots,{root:[30,20]});
 const blend={roots,total:.5,elapsed:.125};
 assert.deepEqual(api.nativeNamedLayerOriginAt(pam,"walk",0,"ground_swatch",blend),{x:33.75,y:16.75});
 assert.deepEqual(api.captureNativeNamedSnapshot(pam,"walk",0,blend),{root:[47.5,27.5]});
 assert.equal(api.nativeNamedLayerOriginAt(pam,"walk",1,"ground_swatch",blend),null);
});

const moverId = "fast_wave_actor";
const moverProps = {
  Hitpoints: 1000000, Speed: 10, SpeedVariance: 0, CanTriggerZombieWin: false, CanSpawnPlantFood: false,
  EatDPS: 0, AttackRect: { mX: 0, mY: 0, mWidth: 0, mHeight: 0 },
  HitRect: { mX: 0, mY: 0, mWidth: 0, mHeight: 0 },
  GroundTrackName: "ground_swatch",
  TeleportOtherStartTime: 1000, TeleportSelfStartTime: 1000, DoveSpawnStartTime: 1000,
};
const type = { TypeName: moverId, ZombieClass: "ZombieCarnieMagician", AnimRigClass: "ZombieAnimRig_Tutorial", HomeWorld: "modern" };

function createBoard(cpp) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const catalog = {
    zombies: [{
      id: moverId, typeName: moverId, classChain: ["ZombieCarnieMagician", "ZombieWithActions", "Zombie", "BoardEntity"],
      zombieClass: type.ZombieClass, propsClass: "ZombieCarnieMagicianProps", animRigClass: type.AnimRigClass,
      homeWorld: "modern", hp: moverProps.Hitpoints, speed: moverProps.Speed,
      obb: { type: { objdata: type }, props: { objdata: moverProps } },
    }],
    classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } },
  };
  const board = new Board(element(), catalog);
  board.mode = "battle";
  board.godSandbox = false;
  board.mowers.length = 0;
  board._playSfx = noop;
  board._getPam = (kind, id) => kind === "zombie" && id === moverId ? walkPam : null;
  board.state = { ...board.state, waveConfig: { ...board.state?.waveConfig, minNextWaveHp: 0.65, maxNextWaveHp: 0.65, flagWaveInterval: 8 } };
  const action = { objclass: "SpawnZombiesJitteredWaveActionProps", objdata: { Zombies: [{ Type: "RTID(" + moverId + "@ZombieTypes)", Row: "3" }] } };
  board.runtimeWaves = Array.from({ length: 3 }, () => ({ actions: [action] }));
  board.currentWaveIdx = -1;
  return board;
}

for (const cpp of [false, true]) {
  test((cpp ? "cpp" : "default") + ": fast wave actor exits before the native four-second wave floor", () => {
    const board = createBoard(cpp);
    board.triggerNextWave();
    assert.equal(board.currentWaveIdx, 0);
    assert.equal(board.currentWaveMaxHp, moverProps.Hitpoints);
    const z = board.zombies[0];
    let elapsed = 0;
    while (elapsed < 16 && board.currentWaveIdx === 0 && !board.outcome) {
      stepBoard(board, 1 / 60);
      elapsed += 1 / 60;
    }
    assert.equal(board.outcome, null);
    assert.equal(board.currentWaveIdx, 1);
    assert.ok(!board.zombies.includes(z));
    assert.ok(elapsed >= 4 && elapsed <= 4.05, "wave interval " + elapsed.toFixed(3) + " s");
  });
}

test("authored base walk uses truncated native ground velocity, integer reach and retained wrap displacement",async()=>{
  const {nativeGroundTrackVelocity}=await import("../static/engine/anim/NativeGroundMotion.mjs");
  const p={fps:4,mainSpriteFps:4,main:{workArea:[0,4],frameCount:5},
    frames:Array.from({length:5},()=>[]),stopFrames:[4],
    clips:{walk:{fps:4,start:0,end:4,labelEnd:4,frameCount:5,stopFrame:4}},
    nativeNamedPose:{origins:{ground_swatch:[0,4,12,24,40].map(x=>["root",x,0,0,0])}}};
  assert.equal(nativeGroundTrackVelocity(p,p.clips.walk,p.nativeNamedPose.origins.ground_swatch),9); // 12 BU * 4 / 5
  const motion=globalThis.SolsticeAnimRig.stepZombieRootMotion;
  const z={x:1000,animOffset:2.5,animRigClass:"ZombieAnimRig_Tutorial",artScale:3,m_translationMultiplier:.5};
  const sim={tideCol:9,CELL_W:64};
  motion(sim,z,p,9,.25,2);
  assert.equal(z.walkAnimTime,.25,"direct native walk starts at frame0, not synthetic random offset");
  assert.equal(z._cppReach268,2);
  assert.equal(z.x,999,"translation uses scale field, not rendered artScale");
  motion(sim,z,p,9,.25,2);assert.equal(z._cppReach268,4);assert.equal(z.x,997);
  motion(sim,z,p,9,.25,2);assert.equal(z._cppReach268,6);assert.equal(z.x,994);
  motion(sim,z,p,9,.25,2);assert.equal(z.walkAnimTime,0);assert.equal(z._cppReach268,6);assert.equal(z.x,991);
});
