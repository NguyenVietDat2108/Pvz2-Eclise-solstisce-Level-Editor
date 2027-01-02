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
const { DamageInfo, DamageFlags, parseDamageFlags, damageFlagNames, unionDamageFlags, removeDamageFlags } = await import("../static/engine/core/CombatTypes.mjs");
const { tickZombieConditions } = await import("../static/engine/zombies/ConditionsSystem.mjs");
const { sweptStraightProjectileGridHit, stepProjectiles } = await import("../static/engine/projectiles/ProjectilePipeline.mjs");
const { ensureUpdateCaches } = await import("../static/engine/core/UpdateCaches.mjs");
const { ZOMBIE_SLOT } = await import("../static/engine/core/CppCores.mjs");
const baseAttack = { mX: 5, mY: 10, mWidth: 30, mHeight: 90 };
const basicProps = { Hitpoints: 200, Speed: 0.18, SpeedVariance: 0, AttackRect: baseAttack,
  HitRect: { mX: 5, mY: 10, mWidth: 40, mHeight: 95 }, ArmDropFraction: -1, CanTriggerZombieWin: true };
const entries = [
  ["test_basic", "ZombieBasic", {}],
  ["test_pilot", "ZombieLostCityLostPilot", { HangingAttackRectOffsetY: -30 }],
  ["test_surfer", "ZombieBeachSurfer", { SurfboardAttackRectOffsetX: -17 }],
  ["test_swing", "ZombieSwashbuckler", {}],
];
function battle(cpp) {
  window.PvZ2Apk.cppCoresOn = cpp;
  const zombies = entries.map(([id, zombieClass, extra]) => ({ id, typeName: id, zombieClass,
    classChain: [zombieClass, "Zombie", "BoardEntity"], propsClass: "ZombiePropertySheet", animRigClass: "ZombieAnimRig_Tutorial",
    hp: 200, speed: 0.18,
    obb: { type: { objdata: { TypeName: id, ZombieClass: zombieClass, AnimRigClass: "ZombieAnimRig_Tutorial" } }, props: { objdata: { ...basicProps, ...extra } } },
  }));
  const gridItems = [{ id: "test_grid", name: "test_grid", typeName: "test_grid", gridClass: "GridItemGravestone",
    classChain: ["GridItemGravestone", "GridItemAnimation", "GridItem"], propsClass: "GridItemGravestoneProps", hp: 200,
    obb: { type: { objdata: { GridItemClass: "GridItemGravestone", TypeName: "test_grid" } },
      props: { objdata: { Hitpoints: 200, HitRectOffsetX: 40, HitRectOffsetWidth: -59, GridExtents: { mX: 1, mY: 1 } } } },
  }];
  const board = new Board(element(), { zombies, gridItems, classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } } });
  board.mode = "battle"; board.battlePhase = "playing"; board.godSandbox = false; board._playSfx = noop; board._getPam = () => null;
  board.state = { ...board.state, zombieFamilyResistances: {
    global: [{ FamilyType: "TestFamily", DamageResistance: 0.5, ConditionResistance: 0.5 }],
    test_basic: [{ FamilyType: "TestFamily", DamageResistance: 0.5, ConditionResistance: 0.5 }],
  } };
  const spawn = id => board.spawnZombie(id, 2, board._boardToScreenX(500), false);
  return { board, spawn };
}
for (const cpp of [false, true]) {
  test(`${cpp ? "cpp" : "default"}: live damage scales by source resistances, strips fatal and dispatches once`, () => {
    const { board, spawn } = battle(cpp);
    const z = spawn("test_basic");
    assert.ok(z && typeof z.cppCall === "function");
    const seen = [];
    board.eventBus = { dispatch: (...args) => seen.push(args) };
    const opts = { sourceTags: ["TestFamily"], damageFlags: ["fatal", "no_sound"], condSpecs: [{ cond: 0, dur: 8 }] };
    board._damageZombie(z, 100, false, [], false, opts);
    assert.equal(z.hp, 175, "global and type resistance multiply; fatal is stripped");
    assert.equal(z.chillTimer, 2, "condition duration uses the same family source in both modes");
    const listened = seen.filter(([id]) => id === 0xc35748);
    assert.equal(listened.length, 1);
    assert.equal(listened[0][2].amount, 25);
    assert.deepEqual(listened[0][2].sourceTags, ["TestFamily"]);
    const direct = new DamageInfo({ amount: 100, sourceTags: ["TestFamily"], resistancePiercing: .25, flags: DamageFlags.FATAL });
    const scaled = z.cppCall(ZOMBIE_SLOT.scaleIncomingDamage, direct);
    assert.equal(scaled.amount, 50);
    assert.equal(scaled.flags, 0);
    assert.deepEqual(scaled.sourceTags, ["TestFamily"]);
    assert.equal(scaled.resistancePiercing, .25);
  });
  test(`${cpp ? "cpp" : "default"}: default condition payload and stackable slow cap expire with the timer`, () => {
    const { board, spawn } = battle(cpp);
    const z = spawn("test_basic");
    board._applyZombieCondition(z, 45, 1, { additionalDataValue: 27 });
    assert.equal(z.poisonDps, 27);
    board._applyZombieCondition(z, 52, 1, { additionalDataValue: 0.7 });
    assert.equal(board._getZombieConditionSpeedFactor(z), 0.7);
    board.time += 1.25;
    tickZombieConditions(board, z, 1.25);
    assert.equal(board._r4_hasZombieConditionEnum(z, 52), false);
    assert.equal(board._getZombieConditionSpeedFactor(z), 1);
  });
  test(`${cpp ? "cpp" : "default"}: Board attack geometry dispatches LostPilot native signed offset`, () => {
    const { board, spawn } = battle(cpp);
    const z = spawn("test_pilot");
    z.parachutePhase = "hang"; z.hangingAttackRectOffsetY = -30;
    const base = board._baseGetZombieAttackRectBoard(z);
    const rect = board._getZombieAttackRectBoard(z);
    assert.deepEqual(rect, { ...base, mY: base.mY - 30 });
    assert.deepEqual(rect, z.getAttackRect(board));
  });
  test(`${cpp ? "cpp" : "default"}: Board dispatches Surfer and Swashbuckler class overrides without recursion`, () => {
    const { board, spawn } = battle(cpp);
    const surfer = spawn("test_surfer");
    surfer.cppHasSurfboard = () => true;
    const base = board._baseGetZombieAttackRectBoard(surfer);
    assert.deepEqual(board._getZombieAttackRectBoard(surfer), { ...base, mX: base.mX - 17 });
    assert.deepEqual(board._getZombieAttackRectBoard(surfer), surfer.getAttackRect(board));
    const swing = spawn("test_swing");
    swing.isSwingingOnRope = () => true;
    swing.cppComputeSwingWaistOffsetBoard = () => ({ dx: -9, dy: 11 });
    const direct = swing.getAttackRect();
    assert.deepEqual(board._getZombieAttackRectBoard(swing), direct);
    assert.notDeepEqual(direct, board._baseGetZombieAttackRectBoard(swing));
  });
  test(`${cpp ? "cpp" : "default"}: the real projectile pipeline passes its family and condition source`, () => {
    const { board, spawn } = battle(cpp);
    const z = spawn("test_basic");
    const row = 2;
    const groundY = board._boardToScreenY(212 + row * 76);
    const x0 = board._boardToScreenX(450);
    const x1 = board._boardToScreenX(510);
    board.projectiles.push({
      _h4Hydrated: true, projClassName: "Projectile", projFields: {},
      x: x0, y: groundY - 32 * (window.PvZ2ApkShared.CELL_H / 76), groundY,
      row, vx: (x1 - x0) * 60, vy: 0, age: 0, dmg: 100, sourceTags: ["TestFamily"],
      condSpecs: [{ cond: 0, dur: 8 }], damageFlags: ["fatal", "no_sound"],
      collisionRect: { mX: -5, mY: -5, mWidth: 10, mHeight: 10 }, hitSet: new Set(),
    });
    stepProjectiles(board, 1 / 60, ensureUpdateCaches(board));
    assert.equal(z.hp, 175);
    assert.equal(z.chillTimer, 2);
  });
  test(`${cpp ? "cpp" : "default"}: live projectile hits the native GridItem rect, not its tile centre`, () => {
    const { board } = battle(cpp);
    const row = 2;
    board.spawnGridItem("test_grid", 4, row);
    const grid = board.gridItems[0];
    assert.ok(grid.destructible && grid.hasDirectHitRect !== false);
    const rect = grid.getCollisionRect(board);
    assert.equal(rect.mWidth, 5);
    const gy = board._boardToScreenY(212 + row * 76);
    const start = board._boardToScreenX(rect.mX - 14);
    const advance = delta => (board._boardToScreenX(rect.mX + delta) - board._boardToScreenX(rect.mX)) * 60;
    board.projectiles.push({ _h4Hydrated: true, projFields: {}, projClassName: "Projectile",
      x: start, y: gy - 32 * (window.PvZ2ApkShared.CELL_H / 76), groundY: gy,
      row, vx: advance(5), vy: 0, age: 0, dmg: 20,
      collisionRect: { mX: -1, mY: -5, mWidth: 2, mHeight: 10 }, hitSet: new Set(),
    });
    const before = grid.hp;
    stepProjectiles(board, 1 / 60, ensureUpdateCaches(board));
    assert.equal(grid.hp, before, "shot is still nine board units outside shifted grid rect");
    board.projectiles[0].vx = advance(20);
    stepProjectiles(board, 1 / 60, ensureUpdateCaches(board));
    assert.equal(grid.hp, before - 20, "shot sweeps through the real shifted narrow rect");
  });
  test(`${cpp ? "cpp" : "default"}: signed shot rect sweeps the true target rect`, () => {
    const { board } = battle(cpp);
    const grid = { getCollisionRect: () => ({ mX: 500, mY: 200, mWidth: 5, mHeight: 76 }) };
    const x = v => board._boardToScreenX(v);
    const pr = { x: x(490), collisionRect: { mX: 2, mWidth: 3 } };
    assert.equal(sweptStraightProjectileGridHit(board, pr, grid, x(470)), false, "narrow shifted grid must not hit on centre tolerance");
    pr.x = x(510);
    assert.equal(sweptStraightProjectileGridHit(board, pr, grid, x(480)), true, "sweep may cross the whole grid in one tick");
    pr.x = x(495);
    assert.equal(sweptStraightProjectileGridHit(board, pr, grid, x(480)), false, "touching edge is not overlap");
  });
}

// Raw DamageTypeFlags enum registration uses bit positions, not a 32-bit mask.
test("native damage flags above bit31 round-trip without truncation", () => {
  const flags = ["fire", "heals_iceblocks", "shooter", "no_bleed_on_death", "removed_from_board"];
  const mask = parseDamageFlags(flags);
  assert.equal(mask, 2**9 + 2**32 + 2**33 + 2**39 + 2**41);
  for (const flag of flags) assert.ok(damageFlagNames(mask).includes(flag));
  assert.equal(new DamageInfo({ flags }).hasFlag(DamageFlags.NO_BLEED_ON_DEATH), true);
  assert.equal(unionDamageFlags(mask,DamageFlags.BYPASS_SHIELD), mask+4);
  assert.equal(removeDamageFlags(mask+1,DamageFlags.FATAL),mask);
});
for (const cpp of [false, true]) {
  const mode = cpp ? "cpp" : "default";
  test(`${mode}: rounding precedes damage and fire factors, positive-only thaw and new payload`, () => {
    const {board,spawn}=battle(cpp); const z=spawn("test_basic");
    z.damageScale=.5;
    board._damageZombie(z,10.001,false,[]);
    assert.ok(Math.abs(z.hp-(200-5.005))<1e-8);
    board._applyZombieCondition(z,0,5);
    board._damageZombie(z,0,false,[],true);
    assert.equal(board._r4_hasZombieConditionEnum(z,0),true);
    board._damageZombie(z,1,false,[],true,{condSpecs:[{cond:1,dur:4}]});
    assert.equal(board._r4_hasZombieConditionEnum(z,0),false);
    assert.equal(board._r4_hasZombieConditionEnum(z,1),true);
  });
  test(`${mode}: native potion priority and Snowie vulnerability multiplier; condition 48 is not a universal 1.35x factor`, () => {
    const {board,spawn}=battle(cpp); const z=spawn("test_basic");
    for (const id of [19,17,72,73,48]) board._applyZombieCondition(z,id,10);
    assert.equal(board._r4_getConditionDamageScale(z), .85*1.25*1.5);
    board._damageZombie(z,20,false,[]);
    assert.ok(Math.abs(z.hp-(200-20*.85*1.25*1.5))<1e-8);
  });
  test(`${mode}: encased condition 31 rejects direct damage and legacy state`, () => {
    const {board,spawn}=battle(cpp); const z=spawn("test_basic");
    board._applyZombieCondition(z,31,5);
    board._damageZombie(z,20,false,[]);
    assert.equal(z.hp,200);
    const z2=spawn("test_basic"); z2._cppFlags170=0x1000;
    board._damageZombie(z2,20,false,[]);
    assert.equal(z2.hp,200);
  });
  test(`${mode}: ordered group takes first active condition and later group precedence`,()=>{
    const {board,spawn}=battle(cpp);const z=spawn("test_basic");
    board.catalog.solsticeRules={zombieSpeedConditionsMap:{groups:[[{Condition:"chilled",Value:.75},{Condition:"stalled",Value:.25}],[{Condition:"sapped",Value:.5}]]}};
    board._applyZombieCondition(z,0,5);board._applyZombieCondition(z,35,5);
    assert.equal(board._getZombieConditionSpeedFactor(z),.75);
    board._applyZombieCondition(z,32,5);
    assert.equal(board._getZombieConditionSpeedFactor(z),.5);
  });
}

for (const cpp of [false,true]) {
  test(`${cpp ? "cpp" : "default"}: Roman per-armor v114 checks catapult bit22, not lobbed bit10 or generic top-shield heuristic`, async()=>{
    const {ZombieRomanShield}=await import("../static/engine/zombies/ZombieRomanShield.mjs");
    const {board,spawn}=battle(cpp); const z=spawn("test_basic");
    z.classChain=["ZombieRomanShield","ZombieCamel","Zombie"];
    z.onArmorDamaged=ZombieRomanShield.prototype.onArmorDamaged;
    const top={type:"RomanShieldTop",hp:100,maxHp:100,shield:true,flags:[],layers:[],layerHealth:[]};
    const main={type:"RomanShieldMain",hp:100,maxHp:100,shield:true,flags:[],layers:[],layerHealth:[]};
    z.armors=[top,main]; z.armorHp=200;
    board._damageZombie(z,20,false,[],false,{damageFlags:["lobbed"]});
    assert.equal(top.hp,100); assert.equal(main.hp,80); assert.equal(z.hp,200);
    board._damageZombie(z,20,false,[],false,{damageFlags:["catapult"]});
    assert.equal(top.hp,80); assert.equal(main.hp,80); assert.equal(z.hp,200);
    board._damageZombie(z,20,false,[],false,{damageFlags:["catapult","bypass_shield"]});
    assert.equal(top.hp,80); assert.equal(main.hp,80); assert.equal(z.hp,180);
  });
}

for(const cpp of [false,true]) {
  const name=cpp?"cpp":"default";
  test(`${name}: native DOT uses one priority, explicit zero and 46 is not damage`,()=>{
    const {board,spawn}=battle(cpp);
    const z=spawn("test_basic"); board._applyZombieCondition(z,45,10,{additionalDataValue:20});board._applyZombieCondition(z,47,10,{additionalDataValue:50});
    board.time=.5;tickZombieConditions(board,z,.5);assert.equal(z.hp,190,"45 takes precedence over 47");
    const b=spawn("test_basic");board._applyZombieCondition(b,4,10);board._applyZombieCondition(b,45,10,{additionalDataValue:100});
    board.time=1;tickZombieConditions(board,b,.5);assert.ok(Math.abs(b.hp-193)<1e-8,`bleeding flag4 takes precedence over poison; hp=${b.hp}, flag4=${board._r4_hasZombieConditionEnum(b,4)}`);
    const c=spawn("test_basic");board._applyZombieCondition(c,46,10);board.time=1.5;tickZombieConditions(board,c,.5);assert.equal(c.hp,200);
    const d=spawn("test_basic");board._applyZombieCondition(d,45,10,{additionalDataValue:0});board._applyZombieCondition(d,47,10,{additionalDataValue:100});
    board.time=2;tickZombieConditions(board,d,.5);assert.equal(d.hp,200,"active zero-damage 45 is not a fallback 30 or decay");
    const e=spawn("test_basic");board._applyZombieCondition(e,47,10,{additionalDataValue:20});board._applyZombieCondition(e,47,2,{additionalDataValue:10});
    board.time=2.5;tickZombieConditions(board,e,.5);assert.equal(e.poisonDps,30);assert.equal(e.hp,184.99,"decay stacks, then ARM float rate*dt*maxHP rounds 15.00000095 up to 15.01");
  });
  test(`${name}: contagion copies original poison duration/data only to overlapping enemy`,()=>{
    const {board,spawn}=battle(cpp);const src=spawn("test_basic"),dst=spawn("test_basic"),other=spawn("test_basic");other.x=board._boardToScreenX(700);
    board._applyZombieCondition(src,45,4,{additionalDataValue:12,contagionFx:true});
    board.time=.5;tickZombieConditions(board,src,.5);
    assert.equal(board._r4_hasZombieConditionEnum(dst,45),true);assert.equal(dst.poisonDps,12);assert.equal(board._r4_hasZombieConditionEnum(dst,46),false);
    assert.equal(board._r4_hasZombieConditionEnum(other,45),false);
    const rec=dst.activeConditions instanceof Map?dst.activeConditions.get("poisoned"):dst.activeConditions.poisoned;
    assert.equal(typeof rec==="number"?rec:rec?.timer,4);
  });
}

test("matching reflected high flag names use raw registered index0; internal bit47 remains numeric",()=>{
  for(const name of ["blown_off_board","flicked_off_board","shrunk_to_death","ice_block","bypass_concealmintbonus"]) {
    assert.equal(parseDamageFlags([name]),1);
    assert.ok(damageFlagNames([name]).includes("fatal"));
  }
  assert.equal(unionDamageFlags(2**47,DamageFlags.FIRE),2**47+DamageFlags.FIRE);
});

// Supplied normal Pea/Chicken/BeachImp geometry. The full-tide imp gate is
// an existing compatibility rule, not proof of exact native partial-depth collision.
const propsChicken={Hitpoints:5,Speed:2,SpeedVariance:0,HitRect:{mX:0,mY:4,mWidth:20,mHeight:26},AttackRect:{mX:5,mY:0,mWidth:5,mHeight:7}};
const propsImp={Hitpoints:190,Speed:.18,HitRect:{mX:3,mY:4,mWidth:30,mHeight:50},AttackRect:{mX:0,mY:0,mWidth:10,mHeight:40}};
const pea={BaseDamage:20,DamageFlags:["shooter"],CollisionFlags:["griditems","ground_zombies","off_ground_zombies"],InitialVelocity:[{Min:320,Max:320},{Min:0,Max:0},{Min:0,Max:0}],CollisionRect:{mX:-15,mY:-15,mWidth:30,mHeight:30}};
function setup(cpp,id,water,bypass=false){
 window.PvZ2Apk.cppCoresOn=cpp;
 const entries=[["chicken","ZombieChicken",propsChicken],["beach_imp","ZombieImp",propsImp]];
 const zombies=entries.map(([name,c,props])=>({id:name,typeName:name,zombieClass:c,classChain:[c,"Zombie","BoardEntity"],propsClass:c==="ZombieChicken"?"ZombieChickenProps":"ZombiePropertySheet",animRigClass:"ZombieAnimRig_Tutorial",hp:props.Hitpoints,speed:props.Speed,obb:{type:{objdata:{TypeName:name,ZombieClass:c,AnimRigClass:"ZombieAnimRig_Tutorial"}},props:{objdata:props}}}));
 const act={Type:"projectile",Projectile:"RTID(PeaDefault@ProjectileTypes)",InitialMinCooldownTime:0,CooldownTimeMin:1.35,CooldownTimeMax:1.45,SpawnOffset:{x:35,y:-32}};
 const plant={id:"peashooter",typeName:"peashooter",name:"peashooter",plantFramework:"PlantPeashooter",frameworkChain:["PlantPeashooter","PlantFramework"],typeClassChain:["PlantType"],propsClass:"PeashooterProps",hp:300,cost:100,tiers:[{tier:1,hp:300,cost:100,cooldown:3}],actions:[act],obb:{type:{objdata:{TypeName:"peashooter",PlantFramework:"PlantPeashooter"}},props:{objdata:{Hitpoints:300,Cost:100,PacketCooldown:3,Actions:[act]}}}};
 const board=new Board(element(),{plants:[plant],zombies,classDefaults:{ZombiePropertySheet:{CanTriggerZombieWin:true}}});
 board.mode="battle";board.battlePhase="playing";board.godSandbox=false;board._playSfx=noop;board._getPam=()=>null;
 const row=2,z=board.spawnZombie(id,row,board._boardToScreenX(500),false);
 if(water)board._tideSeaEdgeX=board._boardToScreenX(425);
 else board._tideSeaEdgeX=undefined;
 assert.equal(board.spawnPlant("peashooter",2,row,1,false,false,false,true),true);
 const p=board.plants.find(p=>p.id==="peashooter");
 assert.ok(p);
 // Raw normal spawn offset and resolved tier1 ActionXVelocity/ActionDamageNormal
 // from provided PLANTPROPERTIES and PLANTLEVELS. Source stays on dry ground.
 const plantX=board._boardToScreenX(200+64*p.col+32);
 const x=plantX+(board._boardToScreenX(act.SpawnOffset.x)-board._boardToScreenX(0));
 if(water)assert.ok(plantX<board._tideSeaEdgeX&&x<board._tideSeaEdgeX&&z.x>board._tideSeaEdgeX);
 const gy=board._boardToScreenY(212+row*76),py=board._boardToScreenY(212+row*76+act.SpawnOffset.y);
 const vx=board._boardToScreenX(300)-board._boardToScreenX(0);
 board.projectiles.push({_h4Hydrated:true,projClassName:"Projectile",projAlias:"PeaDefault",projFields:pea,
   x,y:py,groundY:gy,row,vx,vy:0,age:0,dmg:24,ownerPlant:p,damageFlags:bypass?[...pea.DamageFlags,"hits_submerged"]:pea.DamageFlags,collisionFlags:pea.CollisionFlags,collisionRect:pea.CollisionRect,hitSet:new Set()});
 return {board,z};
}
for(const cpp of [false,true]){
 for(const id of ["chicken","beach_imp"])for(const water of [false,true]){
  test(`${cpp?"cpp":"default"}: normal Pea ${id} ${water?"full tide":"dry ground"}`,()=>{
    const {board,z}=setup(cpp,id,water); assert.ok(z);const before=z.hp;
    if(water)assert.equal(board._h5_zombieTideSubmersion(z,false).depthFrac,1);
    for(let i=0;i<50;i++)stepProjectiles(board,1/60,ensureUpdateCaches(board));
    if(id==="beach_imp"&&!water)assert.equal(z.hp,before-24);
    else assert.equal(z.hp,before);
  });
 }
}

for(const cpp of [false,true])test(`${cpp?"cpp":"default"}: explicit hits_submerged flag bypasses compatibility gate (test-only non-stock shot)`,()=>{
 const {board,z}=setup(cpp,"beach_imp",true,true);const before=z.hp;
 for(let i=0;i<50;i++)stepProjectiles(board,1/60,ensureUpdateCaches(board));
 assert.equal(z.hp,before-24);
});
