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


const { squishPlant } = await import("../static/engine/plants/PlantAbilitiesSystem.mjs");
const gargId = "test_garg";
const gargProps = {
  Hitpoints: 3000, Speed: 0.18, SpeedVariance: 0, SmashDamage: 1500,
  HitRect: { mX: 32, mY: 10, mWidth: 61, mHeight: 150 },
  AttackRect: { mX: 0, mY: 10, mWidth: 30, mHeight: 120 },
};
const plantRecords = [
  { id: "test_freezer", framework: "PlantIceburg", hitRect: { mX: -20, mY: -35, mWidth: 42, mHeight: 45 }, action: { RectTriggerRange: { mX: -42, mY: -40, mWidth: 70, mHeight: 50 }, FreezeDuration: 10, ExplodeType: "enemy" } },
  { id: "test_stunner", framework: "PlantStunion", hitRect: { mX: -20, mY: -35, mWidth: 26, mHeight: 45 }, action: { RectTriggerRange: { mX: -30, mY: -50, mWidth: 120, mHeight: 60 }, StunDuration: 12 } },
  { id: "test_plain", framework: "PlantPeashooter", hitRect: { mX: -20, mY: -35, mWidth: 42, mHeight: 45 }, action: {} },
  { id: "test_spring", framework:"PlantSpringbean", hitRect:{mX:-20,mY:-35,mWidth:42,mHeight:45}, action:{RectTriggerRange:{mX:-80,mY:-50,mWidth:160,mHeight:100},Damage:1} },
];

function createBoard(cpp) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const catalog = {
    plants: plantRecords.map(r => ({
      id: r.id, name: r.id, typeName: r.id, plantFramework: r.framework, frameworkChain: [r.framework, "PlantFramework"], typeClassChain: ["PlantType"],
      propsClass: "PlantPropertySheet", hp: 300, cost: 0, tiers: [{ tier: 1, hp: 300, cost: 0, cooldown: 1 }],
      actions: [r.action],
      obb: { props: { objdata: { Hitpoints: 300, HitRect: r.hitRect } } },
    })),
    zombies: [{
      id: gargId, typeName: gargId, zombieClass: "ZombieGargantuar", propsClass: "ZombieGargantuarProps",
      classChain: ["ZombieGargantuar", "Zombie", "BoardEntity"], animRigClass: "ZombieAnimRig_Gargantuar",
      hp: gargProps.Hitpoints, speed: gargProps.Speed,
      obb: { type: { objdata: { TypeName: gargId, ZombieClass: "ZombieGargantuar", AnimRigClass: "ZombieAnimRig_Gargantuar" } }, props: { objdata: gargProps } },
    }, {
      id:"test_future_garg",typeName:"test_future_garg",zombieClass:"ZombieGargantuarMech",propsClass:"ZombieGargantuarMechProps",
      classChain:["ZombieGargantuarMech","ZombieGargantuar","Zombie","BoardEntity"],animRigClass:"ZombieAnimRig_Mech",
      hp:3000,speed:.1,
      obb:{type:{objdata:{TypeName:"test_future_garg",ZombieClass:"ZombieGargantuarMech",AnimRigClass:"ZombieAnimRig_Mech"}},
        props:{objdata:{...gargProps,CanBePlantTossedStrong:false,CanBePlantTossedWeak:false}}}
    }],
    classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } },
  };
  const board = new Board(element(), catalog);
  board.mode = "battle";
  board.battlePhase = "playing";
  board.godSandbox = false;
  board.mowers.length = 0;
  board._playSfx = noop;
  board._getPam = () => null;
  return board;
}
function plantAndGarg(cpp, index) {
  const board = createBoard(cpp);
  const col = 2, row = 2;
  assert.equal(board.spawnPlant(plantRecords[index].id, col, row, 1), true);
  const p = board.plants[0];
  assert.ok(p.m_framework);
  const plantX = 232 + 64 * col;
  const gargX = plantX + (index === 1 ? 20 : 35);
  const z = board.spawnZombie(gargId, row, board._boardToScreenX(gargX), false);
  assert.ok(z);
  assert.ok(board._rectsOverlapStrictBoard(board._getZombieAttackRectBoard(z), board._getPlantCollisionRectBoard(p)), "Garg must reach plant collision rect");
  return { board, p, z };
}
function strike(board, z, p, legacy) {
  if (legacy) return squishPlant(board, p, z, 1500);
  assert.equal(z.onPopAnimEvent(board, "smash_left", 0), true, "the actual Gargantuar smash event must find its target");
}

for (const cpp of [false, true]) for (const legacy of [false, true]) {
  const path = (cpp ? "cpp" : "default") + (legacy ? " shared squash" : " real Garg smash event");
  test(path + ": idle Iceburg starts freeze animation instead of being crushed", () => {
    const { board, p, z } = plantAndGarg(cpp, 0);
    assert.equal(p.m_framework.m_state, 4);
    const hp = p.hp;
    strike(board, z, p, legacy);
    assert.equal(p.m_framework.m_state, 2);
    assert.equal(p._iceburgTriggered, true);
    assert.equal(p._iceburgTarget, z);
    assert.ok(board.plants.includes(p));
    assert.equal(p.hp, hp);
    squishPlant(board, p, z, 1500);
    assert.equal(p.hp, hp, "a repeated smash does not kill an Iceburg in its attack");
    board.time += 17 / 30;
    p.m_framework.updatePlantAbility(board, 17 / 30);
    assert.equal(p._iceburgFired, true);
    assert.ok(z.freezeTimer > 0, "the attacking Garg must actually freeze at the attack event");
  });

  test(path + ": Stunion's native active attack is protected", () => {
    const { board, p, z } = plantAndGarg(cpp, 1);
    p.m_framework.m_state = 2;
    p._stunionTriggered = true;
    p._stunionFired = false;
    p.untargetable = false;
    const hp = p.hp;
    strike(board, z, p, legacy);
    assert.ok(board.plants.includes(p));
    assert.equal(p.hp, hp);
  });

  test(path + ": idle Stunion or an ordinary plant can still be squashed", () => {
    for (const index of [1, 2]) {
      const { board, p, z } = plantAndGarg(cpp, index);
      strike(board, z, p, legacy);
      assert.equal(board.plants.includes(p), false);
      assert.equal(p.hp, 0);
    }
  });
}

test("an idle Iceburg without a Zombie attacker takes the base squash path", () => {
  const { board, p } = plantAndGarg(false, 0);
  assert.equal(squishPlant(board, p, null, 1500), true);
  assert.equal(board.plants.includes(p), false);
  assert.equal(Boolean(p._iceburgTriggered), false);
});

const { stepPlantLosses }=await import("../static/engine/levelModules/ChallengeSystem.mjs");
for (const cpp of [false,true]) for (const legacy of [false,true]) {
  test(`${cpp?"cpp":"default"} ${legacy?"shared squash":"native smash event"}: toss-immune Mech Garg crushes Spring Bean at poised state12`,()=>{
    const b=createBoard(cpp); const row=2,col=2;
    assert.ok(b.spawnPlant("test_spring",col,row,1));
    const p=b.plants[0],fw=p.m_framework;
    const z=b.spawnZombie("test_future_garg",row,b._boardToScreenX(232+64*col+35),false);
    assert.ok(z.isGargMech);
    assert.equal(z.canBePlantTossedStrong,false);
    const tossSlot=z.cppCall?.(97,0);if(tossSlot!==undefined)assert.equal(Boolean(tossSlot),false);
    assert.equal(fw.canTriggerAbilityNow(z,b,false),0);
    fw.m_state=12;p._sbState=12; p.heightCategory="low";p.untargetableLow=true;
    assert.ok(fw.isPlantUntargetableLow(),"the poised bean is not an ordinary bite target");
    assert.equal(fw.canFireWeaponAction(),0);
    stepPlantLosses(b);
    b._damagePlantFromEat(z,p,1000);
    assert.equal(p.hp,300,"ordinary bites still honor native v87 when the bean is poised");
    strike(b,z,p,legacy);
    assert.equal(p.hp,0);
    assert.equal(b.plants.includes(p),false);
    assert.equal(z.launchArc,null,"a Mech Garg cannot be bounced");
    assert.equal(p._nativePlantRemoval?.flags,0x1000000000);
    stepPlantLosses(b);assert.equal(b.plantsLostCount,1,"native removal must count (once) for the objective");
    stepPlantLosses(b);assert.equal(b.plantsLostCount,1);
  });
}

for(const cpp of [false,true]) test(`${cpp?"cpp":"default"}: a toss-eligible zombie contacting poised Spring Bean still gets knocked back`,()=>{
  const {board,p,z}=plantAndGarg(cpp,3);
  assert.ok(p.m_framework.canTriggerAbilityNow(z,board,false));
  p.m_framework.m_state=12;p._sbState=12;
  p.m_framework.updatePlantAbility(board,1/60);
  assert.equal(p.m_framework.m_state,13);
  assert.ok(z.launchArc);
  assert.ok(board.plants.includes(p));
});
const { ZombieStiltWalker }=await import("../static/engine/zombies/ZombieStiltWalker.mjs");
const { ZombieSwashbuckler }=await import("../static/engine/zombies/ZombieSwashbuckler.mjs");
const { ZombiePirateParrot }=await import("../static/engine/zombies/ZombiePirateParrot.mjs");
test("native specialized v97 forwards unchanged toss kind and base condition gate",()=>{
  let state=1,stilts=false,swinging=false,condition=null;
  const target={
    cppState:()=>state,cppHasCondition:n=>n===condition,
    cppProp:(name,fallback)=>({CanBePlantTossedStrong:true,CanBePlantTossedWeak:false,CanBeFlickedOff:false})[name]??fallback,
    cppHasStilts:()=>stilts,isSwingingOnRope:()=>swinging,
  };
  for(const C of [ZombieStiltWalker,ZombieSwashbuckler,ZombiePirateParrot]){
    const v97=C.prototype.canBePlantTossed;
    assert.equal(v97.call(target,0),true);
    assert.equal(v97.call(target,1),false);
    condition=58;assert.equal(v97.call(target,0),false);condition=null;
    state=10;assert.equal(v97.call(target,0),false);state=1;
  }
  stilts=true;assert.equal(ZombieStiltWalker.prototype.canBePlantTossed.call(target,0),false);
  swinging=true;target.cppProp=(n,f)=>n==="CanBePlantTossedWeak"?true:f;
  assert.equal(ZombieSwashbuckler.prototype.canBePlantTossed.call(target,1),false);
  assert.equal(ZombieSwashbuckler.prototype.canBePlantTossed.call(target,0),true);
  state=17;assert.equal(ZombiePirateParrot.prototype.canBePlantTossed.call(target,0),false);
  state=18;assert.equal(ZombiePirateParrot.prototype.canBePlantTossed.call(target,0),false);
});

test("a level's own zombie does not take the place of the game's zombie of the same name", () => {
  const board = createBoard(false), RT = (d) => `RTID(${gargId}@${d})`;
  const view = board._h1_buildSimStateView({
    meta: { fields: {} }, seedBank: { mode: "chooser" }, lawn: {}, challenges: {}, waveConfig: {},
    // as the level reader gives it: only the alias is left (COWBOY4.json: piano@ZombieTypes beside piano@CurrentLevel)
    waves: [{ actions: [{ alias: "W1", domain: "CurrentLevel", objclass: "SpawnZombiesJitteredWaveActionProps", fields: {}, zombies: [{ id: gargId, row: 1, count: 1 }, { id: gargId, row: 2, count: 1 }] }] }],
    source: { objects: [
      { aliases: ["W1"], objclass: "SpawnZombiesJitteredWaveActionProps", objdata: { Zombies: [{ Type: RT("ZombieTypes") }, { Type: RT("CurrentLevel") }] } },
      { aliases: [gargId], objclass: "ZombieType", objdata: { TypeName: "other", ZombieClass: "ZombieGargantuar", Properties: "RTID(Hidden@CurrentLevel)" } },
      { aliases: ["Hidden"], objclass: "ZombieGargantuarProps", objdata: { ...gargProps, Hitpoints: 10 } },
    ] },
  });
  assert.deepEqual(view.waves[0].zombies.map((z) => z.id), [`${gargId}@ZombieTypes`, gargId]);
  assert.equal(board.zombieMap.get(`${gargId}@zombietypes`).hp, gargProps.Hitpoints);
  assert.equal(board.zombieMap.get(gargId).hp, 10);
});

test("a Gargantuar winds up before the blow also while its animation file is still on the way", () => {
  const board = createBoard(false);
  board._getPam = () => null;
  const g = board.spawnZombie(gargId, 2, 900);
  g.enterStateGargantuarSmashing(1);
  assert.equal(g._gargAnimSeq.phase, "windup");
  assert.equal(g._gargAnimSeq.firedImpact, false);
  assert.ok(Math.abs(g._gargAnimSeq.windupDur - 38 / 30) < 0.05); // the 38 frames of "eat"
});
