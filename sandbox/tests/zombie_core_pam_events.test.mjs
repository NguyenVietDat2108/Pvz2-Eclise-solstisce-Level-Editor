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




const { ZOMBIE_SLOT } = await import("../static/engine/core/CppCores.mjs");
const {stepNativeZombieRestVariants}=await import("../static/engine/anim/NativeRigVariants.mjs");
const {nativeRigPlayback}=await import("../static/engine/anim/NativeRigSamples.mjs");
function fixture(pam, onEvent = null) {
  const board = new Board(element(), {
    zombies: [{
      id: "animation_test", typeName: "animation_test", zombieClass: "ZombieBasic",
      classChain: ["ZombieBasic", "Zombie", "BoardEntity"], animRigClass: "ZombieAnimRig_Tutorial",
      propsClass: "ZombiePropertySheet", hp: 200, speed: 0,
      obb: {type:{objdata:{TypeName:"animation_test",ZombieClass:"ZombieBasic"}},
        props:{objdata:{Hitpoints:200,Speed:0}}},
    }],
  });
  board._getPam = () => pam;
  const z = board.spawnZombie("animation_test", 2, 700);
  const events = [];
  const cppCall = z.cppCall.bind(z);
  z.cppCall = (slot, ...args) => {
    if (slot === ZOMBIE_SLOT.onPopAnimEvent) {
      events.push(args[0]);
      onEvent?.(z, args[0]);
      return true;
    }
    return cppCall(slot, ...args);
  };
  return { z, events, board };
}
const clip = (events = [], count = 4) => ({ fps: 10, start: 0, end: count - 1, count, events });
const pamWith = clips => ({ fps: 10, frames: Array.from({length:8}, () => []), clips });

test("looping core animation delivers every crossed command across multiple cycle boundaries", () => {
  const pam = pamWith({ spin: clip([[0,0,"start",""], [1,.1,"middle",""], [2,.2,"end",""]]) });
  const { z, events } = fixture(pam);
  z.cppPlayAnim("spin","loop");
  const dur = window.SolsticeAnimRig.getClipDuration(pam,"spin",0);
  assert.ok(dur > .2);
  z.cppAdvanceAnim(2 * dur + .05);
  assert.deepEqual(events, ["start", "middle", "end", "start", "middle", "end", "start"]);
  assert.ok(Math.abs(z._cppAnim.t - .05) < 1e-9);
  z.cppAdvanceAnim(.05);
  assert.deepEqual(events.slice(-2), ["start", "middle"]);
});

test("a root-motion core dispatches the new cycle's start once at the loop boundary", () => {
  const pam = pamWith({spin:clip([[0,0,"start",""],[1,.1,"middle",""]])});
  const { z, events } = fixture(pam);
  z.cppPlayAnim("spin","loop");
  const dur = window.SolsticeAnimRig.getClipDuration(pam,"spin",0);
  z.cppAdvanceAnim(dur);
  assert.deepEqual(events,["start","middle","start"]);
  z.cppAdvanceAnim(.01);
  assert.deepEqual(events,["start","middle","start"]);
});

test("a command changing the clip immediately cancels the old clip's remaining events and completion", () => {
  const pam = pamWith({
    shot:clip([[1,.1,"change",""],[2,.2,"stale_attack",""]]),
    next:clip([[0,0,"ready",""]]),
  });
  const {z,events}=fixture(pam,(z,cmd)=>{if(cmd==="change")z.cppPlayAnim("next","once");});
  let completed=0;
  z.cppPlayAnim("shot","once",()=>completed++);
  z.cppAdvanceAnim(.4);
  assert.deepEqual(events,["change"]);
  assert.equal(completed,0);
  assert.equal(z._cppAnim.clip,"next");
  assert.equal(z._cppAnim.t,0);
  z.cppAdvanceAnim(.01);
  assert.deepEqual(events,["change","ready"]);
});

test("a single-frame one-shot fires its command, calls onDone once, and ends at stopFrame", () => {
  const pam = pamWith({snap:clip([[0,0,"snap",""]],1)});
  const {z,events}=fixture(pam);
  let done=0;
  z.cppPlayAnim("snap","once",()=>done++);
  z.cppAdvanceAnim(.1);
  z.cppAdvanceAnim(1);
  assert.deepEqual(events,["snap"]);
  assert.equal(done,1);
  assert.equal(z._cppAnim.t,0);
});

test("a missing gameplay clip cannot dispatch a render fallback's attack event", () => {
  const idle = clip([[1,.1,"wrong_idle_event",""]]);
  const {z,events,board} = fixture(pamWith({idle}));
  let done=0;
  z.cppPlayAnim("exact_action","once",()=>done++);
  z.cppAdvanceAnim(.2);
  assert.deepEqual(events,[]);
  assert.equal(done,0);
  assert.equal(z._cppAnim.t,0);
  assert.equal(z._cppAnim.unresolvedClip,"exact_action");
  // In the web editor _getPam is asynchronous. The actual clip must start at frame zero
  // when available, not silently skip the events during the earlier load.
  board._getPam = () => pamWith({idle, exact_action:clip([[1,.1,"attack",""]])});
  z.cppAdvanceAnim(.3);
  assert.deepEqual(events,["attack"]);
  assert.equal(done,1);
  assert.equal(z._cppAnim.unresolvedClip,undefined);
});

test("two command records on one PAM frame are both delivered, even with matching arguments", () => {
  const {z,events}=fixture(pamWith({hit:clip([[1,.1,"strike",""],[1,.1,"strike",""]])}));
  z.cppPlayAnim("hit","once");
  z.cppAdvanceAnim(.15);
  z.cppAdvanceAnim(.15);
  assert.deepEqual(events,["strike","strike"]);
});

test("command lookups do not resolve via a render fallback or a substring of another event", () => {
  const api = window.SolsticeAnimRig;
  const pam = pamWith({idle:clip([[1,.1,"fire",""]]), attack:clip([
    [1,.1,"fire_breath_stop",""], [2,.2,"play_sample","fire"], [3,.3,"fire",""],
  ])});
  assert.ok(api.resolveClip(pam,"missing"), "the render fallback is still available");
  assert.equal(api.getClipEventTime(pam,"missing","fire",.75),.75);
  assert.deepEqual(api.getClipCommandEvents(pam,"missing",null),[]);
  assert.equal(api.getClipFireDelay(pam,"missing",.5),0);
  assert.equal(api.getClipEventTime(pam,"attack","fire",.75),.3);
  assert.equal(api.getClipEventTime(pam,"attack","breath",.75),.75);
});

test("a command belonging only to an unrelated class is not a generic plant firing event", () => {
  const api = window.SolsticeAnimRig;
  const dispatch = api.getCommandDispatch();
  const unrelated = [...dispatch.allDispatchedCommands].find(c => !dispatch.plantGenericCommands.has(c));
  assert.ok(unrelated);
  const pam = pamWith({attack:clip([[1,.1,unrelated,""]])});
  const event = api.getClipCommandEvents(pam,"attack",null)[0];
  assert.equal(event.isGenericAction,false);
  assert.equal(event.handled,false);
  assert.equal(api.getClipFireDelay(pam,"attack",0),0);
});

function v6NativeFixture(commands={}){
  const pose=[1,0,0,1,0,0,255,255,255,255];
  return {fps:10,main:{frameCount:5,workArea:[0,4]},stopFrames:[4],
    frames:[[],[],[],[],[]],clips:{spin:{fps:10,start:0,end:1,frameCount:2},other:{fps:10,start:2,end:2,frameCount:1},next:{fps:10,start:3,end:4,frameCount:2}},
    nativeRootBlend:{poses:[pose],imageMatrices:[],roots:Array.from({length:5},()=>[[9,0,0]])},
    nativeSpritePlayback:{version:1,root:1,snapshots:[[],[[9,0,1,0,null,0,0]]],
      defs:[{frames:[0,0,0],stops:[],workArea:[0,2],commands:{"1":[["nested",""]]}},
      {frames:[1,1,1,1,1],stops:[4],workArea:[0,4],commands}]}
  };
}

test("v6 actual CPP Play dispatches initial and nested commands, then continues past the adjacent label until STOP",()=>{
  const p=v6NativeFixture({"0":[["start",""]],"2":[["middle",""]],"4":[["end",""]]});
  const {z,events}=fixture(p);let done=0;
  z.cppPlayAnim("spin","once",()=>done++);
  assert.deepEqual(events,["start"],"native initial callback is synchronous in Play");
  z.cppAdvanceAnim(.1);
  assert.deepEqual(events,["start"],"first Update sees child parent discontinuity and resets it");
  z.cppAdvanceAnim(.1);
  assert.deepEqual(events,["start","middle","nested"],"main and nested frame commands use authored cursor, not label end");
  assert.equal(done,0);
  z.cppAdvanceAnim(.2);
  assert.equal(events.at(-1),"end");
  assert.equal(done,1);
  z.cppAdvanceAnim(1);assert.equal(done,1);
});

test("v6 actual CPP command interruption stops old nested frame and completion, new Play has immediate callback",()=>{
  const p=v6NativeFixture({"0":[["start",""]],"2":[["change",""]],"3":[["ready",""]],"4":[["stale_end",""]]});
  const {z,events}=fixture(p,(owner,cmd)=>{if(cmd==="change")owner.cppPlayAnim("next","once");});
  let oldDone=0;
  z.cppPlayAnim("spin","once",()=>oldDone++);
  z.cppAdvanceAnim(.4);
  assert.deepEqual(events,["start","change","ready"]);
  assert.equal(z._cppAnim.clip,"next");
  assert.equal(z._cppAnim.t,0);
  assert.equal(oldDone,0);
});

test("native terminal work-area completion precedes final frame command, replacing the old Play when callback changes clip",()=>{
  const p=v6NativeFixture({"0":[["start",""]],"3":[["ready",""]],"4":[["old_terminal",""]]});
  const {z,events}=fixture(p);
  z.cppPlayAnim("spin","once",()=>z.cppPlayAnim("next","once"));
  z.cppAdvanceAnim(.4);
  assert.deepEqual(events,["start","nested","ready","ready"],"frame3 on old path, then replacement Play start; old final command never dispatched");
  assert.equal(z._cppAnim.clip,"next");
  assert.equal(z._cppAnim.t,0);
});

test("native generic PlantAnimRig stepRig uses exact command clock instead of clip.commands guesses",()=>{
  const p=v6NativeFixture({"0":[["start",""]],"2":[["use_action2",""]],"4":[["end",""]]});
  const {z,board}=fixture(p);const rig=z.ensureAnimRig();
  const events=[],owner={m_framework:{vfunc_86_OnAnimEvent:(_b,ev)=>events.push(ev)},vfunc_OnAnimDone:()=>events.push("done")};
  rig.playAnim("spin","once",0,true);
  rig.stepRig(.2,p,board,owner);
  assert.deepEqual(events,["start","use_action2","nested"]);
  rig.stepRig(.2,p,board,owner);
  assert.equal(events.at(-2),"done");
  assert.equal(events.at(-1),"end");
});

test("native Snowie direct Play starts immediately, invokes original and custom command in order, follows nested sprite clock to STOP",()=>{
  const p=v6NativeFixture({"0":[["start",""]],"2":[["middle",""]],"4":[["end",""]]});
  const {z,events,board}=fixture(p);
  const custom=[];
  board._w5c_dispatchSnowiePamCommand=(owner,cmd)=>{assert.equal(owner,z);assert.equal(events.at(-1),cmd);custom.push(cmd);return false;};
  let done=0;
  board._w5c_startSnowiePamPlayback(z,"spin",false,()=>done++);
  assert.deepEqual(custom,["start"]);
  board._w5c_stepSnowiePamPlayback(z,p,.2);
  assert.deepEqual(custom,["start","middle","nested"]);
  board._w5c_stepSnowiePamPlayback(z,p,.2);
  assert.equal(done,1);
  assert.equal(custom.at(-1),"end");
  const sel=globalThis.SolsticeAnimRig.selectZombieClipAndTime(board,z,p);
  assert.equal(sel.t,.4);
  assert.equal(sel.nativeWorkArea,true);
});

test("native Snowie repeat restarts at actual STOP instead of next label and honors replacement command",()=>{
  const p=v6NativeFixture({"0":[["start",""]],"3":[["later",""]],"4":[["end",""]]});
  const {z,events,board}=fixture(p);
  board._w5c_startSnowiePamPlayback(z,"spin",true);
  board._w5c_stepSnowiePamPlayback(z,p,.3);
  assert.deepEqual(events,["start","nested","later"]);
  board._w5c_stepSnowiePamPlayback(z,p,.1);
  assert.deepEqual(events,["start","nested","later","start"]);
  assert.equal(z._snowiePamPlayback.time,0);
});

test("board idle scheduler cannot erase native script/CPP cursor and duplicate renderer event dispatch",()=>{
  const p=v6NativeFixture({"0":[["start",""]],"2":[["middle",""]]});
  const {z,board}=fixture(p);
  z._nativeRestVariant={active:true,role:"idle",clip:"spin",start:0};
  board.mode="battle";board.battlePhase="playing";
  board._w5c_startSnowiePamPlayback(z,"spin",false);
  board._w5c_stepSnowiePamPlayback(z,p,.2);
  stepNativeZombieRestVariants(board);
  assert.equal(z._nativeRestVariant.active,false);
  assert.equal(nativeRigPlayback(z,p,"spin")?.absoluteFrame,2);
  z.cppPlayAnim("spin","once");
  z.cppAdvanceAnim(.2);
  stepNativeZombieRestVariants(board);
  assert.equal(nativeRigPlayback(z,p,"spin")?.absoluteFrame,2);
});
