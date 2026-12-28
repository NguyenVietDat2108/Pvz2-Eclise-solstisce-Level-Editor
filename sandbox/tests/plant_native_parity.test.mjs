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
const { stepBoard } = await import("../static/engine/board/BoardStep.mjs");
const { plantRelativeBoardRect, plantTargetingXThreshold } = await import("../static/engine/plants/PlantCombatQueries.mjs");
const { isGridBackedPlant } = await import("../static/engine/plants/PlantGridBacking.mjs");
const { throwPlantsOut } = await import("../static/engine/gridItems/PortalSystem.mjs");

const rectangularAction = { Type: "projectile", TriggerType: "rect", RectTriggerRange: { mX: 0, mY: -70, mWidth: 10, mHeight: 20 }, InitialMinCooldownTime: 1, CooldownTimeMin: 2, CooldownTimeMax: 3, Damage: 100 };
const plantRecords = [
  { id: "test_pad_proxy", framework: "PlantLilyPad", props: { PlantGridType: "ground", Height: "ground" }, actions: [] },
  { id: "test_grid_packet", framework: "PlantPlaceableGridItem", type: { GridItemType: "test_sun_grave" }, props: {}, actions: [] },
  { id: "test_flower_packet", framework: "PlantFlowerPot", props: { Hitpoints: 300 }, actions: [] },
  { id: "test_olive", framework: "PlantOlivePit", props:{OilItemName:"test_oil",OilSpitRecharge:3,OilDuration:2,OilCondition:"speeddown2",OilSpitRange:{mX:1,mY:-1,mWidth:1,mHeight:3}}, actions:[
    {Type:"special",TriggerType:"rect",RectTriggerRange:{mX:-10,mY:-25,mWidth:13,mHeight:100}},
    {Type:"special",TriggerType:"rect",RectTriggerRange:{mX:-96,mY:-10,mWidth:192,mHeight:20}},
    {Type:"special",TriggerType:"rect_grid",RectTriggerRange:{mX:-1,mY:-1,mWidth:3,mHeight:3}},
  ] },
  { id: "test_pea", framework: "PlantPeashooter", props: {}, actions: [rectangularAction] },
  { id: "test_snap", framework: "PlantSnapdragon", props: { IsHotPlant: true }, actions: [{ ...rectangularAction, TriggerType: "row" }] },
  { id: "test_cabbage", framework: "PlantCabbagepult", props: {}, actions: [{ ...rectangularAction, TriggerType: "row" }] },
  { id:"test_blueberry",framework:"PlantElectricBlueberry",props:{},actions:[{Type:"projectile",TriggerType:"board",InitialMinCooldownTime:10,CooldownTimeMin:12,CooldownTimeMax:12}] },
  { id:"test_cauli",framework:"PlantCaulipower",props:{},actions:[{Type:"projectile",InitialMinCooldownTime:10,CooldownTimeMin:12,CooldownTimeMax:12}] },
  { id: "test_laser", framework: "PlantLaserBean", props: {}, actions: [{ ...rectangularAction, TriggerType: "row" }] },
  { id: "test_fume", framework: "PlantFumeshroom", props: {}, actions: [{ ...rectangularAction, TriggerType: "rect", RectTriggerRange: { mX: 0,mY:-50,mWidth:700,mHeight:60 } }] },
  { id: "test_bonk", framework: "PlantBonkchoy", props: {}, actions: [{ ...rectangularAction, Type: "special", RectTriggerRange: { mX:-130,mY:-60,mWidth:260,mHeight:70 } }] },
  { id: "test_kiwi", framework: "PlantKiwiBeast", props: { GrowthStageOneDamageRadius: { RadiusInGridSquareWidths: 2, DamageProps: { BaseDamage:20 } } }, actions: [{ Type:"special", CooldownTimeMin:4,CooldownTimeMax:4 }] },
  { id: "test_spike", framework: "PlantSpikeweed", props: { PFSpikeDamage: 20, PFSpikeCooldown: 0.2, PlantFoodDurationSeconds: 4 }, actions: [{ Type: "special", Damage: 15, CooldownTimeMin: 0.75, CooldownTimeMax: 0.75 }] },
];
const zombieProps = { Hitpoints: 1000, Speed: 0, SpeedVariance: 0, HitRect: { mX: 0, mY: 0, mWidth: 50, mHeight: 125 }, AttackRect: { mX: 0, mY: 0, mWidth: 10, mHeight: 25 }, CanTriggerZombieWin: true };
function makeBoard(cpp) {
  globalThis.PvZ2Apk.cppCoresOn = cpp;
  const board = new Board(element(), {
    plants: plantRecords.map(r => ({
      id: r.id, typeName: r.id, name: r.id, plantFramework: r.framework, frameworkChain: [r.framework,"PlantFramework"], typeClassChain: ["PlantType"],
      propsClass: r.framework + "Props", hp: 300, cost: 0, tiers: [{ tier: 1, hp: 300, cost: 0, cooldown: 1 }], actions: r.actions,
      obb: { type: { objdata: { TypeName:r.id, ...r.type } }, props: { objdata: { Hitpoints: 300, Actions: r.actions, ...r.props } } },
    })),
    zombies: [{ id: "test_zombie", typeName: "test_zombie", zombieClass: "ZombieBasic", propsClass: "ZombiePropertySheet", classChain: ["ZombieBasic","Zombie","BoardEntity"], animRigClass: "ZombieAnimRig_Tutorial", hp: 1000, speed: 0, obb: { type: { objdata: { TypeName: "test_zombie", ZombieClass: "ZombieBasic" } }, props: { objdata: zombieProps } } }],
    gridItems: [{
      id: "test_sun_grave", name: "test_sun_grave", gridClass: "GridItemGravestoneSunOnDestruction",
      classChain: ["GridItemGravestoneSunOnDestruction","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity"],
      propsClass: "GridItemGravestoneSunOnDestructionPropertySheet", hp: 10,
      obb: { type: { objdata: { TypeName: "test_sun_grave", GridItemClass: "GridItemGravestoneSunOnDestruction" } }, props: { objdata: { Hitpoints: 10, AmountToSpawn: 100, HitRectOffsetX: 15, HitRectOffsetWidth: -30, GridItemsOverride:{ListType:"excludelist",List:["test_sun_grave"]} } } }
    }, {
      id: "flowerpot", name: "flowerpot", gridClass: "GridItemFlowerPot",
      classChain: ["GridItemFlowerPot","GridItemLilyPad","GridItemAnimation","GridItem","BoardEntity"],
      propsClass: "GridItemFlowerPotProps", hp: 100,
      obb: { type: { objdata: { TypeName: "flowerpot", GridItemClass: "GridItemFlowerPot" } }, props: { objdata: { Hitpoints: 100 } } }
    }, {
      id:"test_oil",name:"test_oil",gridClass:"GridItemOil",classChain:["GridItemOil","GridItemAnimation","GridItem","BoardEntity"],propsClass:"GridItemOilProps",hp:100,
      obb:{type:{objdata:{TypeName:"test_oil",GridItemClass:"GridItemOil"}},props:{objdata:{Lifetime:2,OilTime:0.2}}},
    }],
    collectableTypes: ["sun","sun_small"].map((id,i) => ({ id, objclass: "CollectableSunType", obb: { objdata: { TypeName: id, SunValue: i ? 25 : 50 } } })),
    propertySheets: [{ id: "DefaultBoardProps", obb: { objdata: { PlantTargetingXThreshold: 450 } } }],
    classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } },
  });
  board.mode = "battle"; board.battlePhase = "playing"; board.godSandbox = false;
  board.mowers.length = 0; board._playSfx = noop; board._getPam = () => null;
  board.currentWaveIdx = -1; board.waveCountdown = 100; board.runtimeWaves = [{ actions: [] }, { actions: [] }];
  return board;
}
function spawnPlant(board, id, col = 2, row = 2) {
  assert.equal(board.spawnPlant(id,col,row,1),true);
  const p = board.plants.find(p => p.id === id);
  assert.ok(p?.m_framework);
  return p;
}
function spawnZombie(board,x,row=2) {
  return board.spawnZombie("test_zombie",row,board._boardToScreenX(x),false);
}

for (const cpp of [false,true]) {
  const mode = cpp ? "cpp" : "default";
  test(mode + ": Olive Pit oil event range, tide and Last Stand guard, PF point geometry", () => {
    const b=makeBoard(cpp), p=spawnPlant(b,"test_olive",3,2), fw=p.m_framework;
    const props=b._h4_getPlantTierProps(p);
    b.battlePhase="last_stand_setup";
    fw.syncPlantAnimRigClips("drill",b,props);
    assert.equal(b.gridItems.length,0);
    assert.equal(fw.m_oilSpitCooldownRem,3);
    b.battlePhase="playing"; b.tideCol=4;
    fw.syncPlantAnimRigClips("drill",b,props);
    assert.equal(b.gridItems.length,0);
    b.tideCol=99;
    // Drill completion and use_action are one cell; chewing_end use_special
    // is the reflected OilSpitRange, with native column-major traversal.
    fw.syncPlantAnimRigClips("drill",b,props);
    assert.deepEqual(b.gridItems.map(g=>[g.col,g.row]),[[4,2]]);
    fw.m_state=13;fw.m_chewEnding=true;fw.m_chewEndElapsed=0;fw.m_chewSpecialAt=0.01;fw.m_chewEndDur=5;fw.m_actionEventFired=false;
    fw.updatePlantAbility(b,0.1,props);
    assert.deepEqual(b.gridItems.map(g=>[g.col,g.row]).sort(),[[4,1],[4,2],[4,3]]);
    const center=232+64*3, inside=spawnZombie(b,center,2), outside=spawnZombie(b,center,1), edge=spawnZombie(b,center+96,2);
    fw.activatePlantFood(b,null,props);
    assert.ok(fw.m_pulledZombies.some(e=>e.zombie===inside));
    assert.equal(fw.m_pulledZombies.some(e=>e.zombie===outside || e.zombie===edge),false);
  });
  test(mode + ": Olive Pit normal capture uses collision rect and leftmost score before eligibility", () => {
    const b=makeBoard(cpp), p=spawnPlant(b,"test_olive",3,2), fw=p.m_framework;
    const props=b._h4_getPlantTierProps(p), center=232+64*3;
    const farther=spawnZombie(b,center+2,2), leftmost=spawnZombie(b,center-30,2);
    // The leftmost actor's center misses the old +/-12 screen-space margin,
    // but the actual HitRect overlaps the same narrow Action 0 rectangle.
    const r=plantRelativeBoardRect(b,p,props.Actions[0].RectTriggerRange);
    assert.equal(b._rectsOverlapStrictBoard(r,b._getZombieCollisionRectBoard(leftmost)),true);
    fw.syncPlantAnimRigClips("drill",b,props);
    fw.updatePlantAbility(b,0.1,props);
    assert.equal(fw.m_fallingZombie,leftmost);
    assert.equal(Boolean(farther._oliveBeingSwallowed),false);
  });
  test(mode + ": Snowie placeable plant converts to configured GridItem and consumes proxy", () => {
    const board = makeBoard(cpp);
    assert.equal(board.spawnPlant("test_grid_packet",3,2,1),true);
    assert.equal(board.plants.some(p=>p.id==="test_grid_packet"),false);
    assert.ok(board.gridItems.some(g=>g.id==="test_sun_grave" && g.col===3 && g.row===2));
    assert.equal(board.gridItems.some(g=>g.id==="test_grid_packet"),false);
    const n = board.gridItems.length;
    assert.equal(board.spawnPlant("test_grid_packet",3,2,1),true);
    assert.equal(board.plants.some(p=>p.id==="test_grid_packet"),false);
    assert.equal(board.gridItems.length,n);
    assert.equal(board.spawnPlant("test_flower_packet",4,2,1),true);
    const pot = board.gridItems.find(g=>g.id==="flowerpot" && g.col===4 && g.row===2);
    assert.ok(pot);
    assert.equal(pot.hp,300);
    assert.equal(board.plants.some(p=>p.id==="test_flower_packet"),false);
  });
  test(mode + ": native PlantGroup displacement leaves GridItemLilyPad backing in place", () => {
    const board = makeBoard(cpp);
    const pad = spawnPlant(board, "test_pad_proxy", 3, 2);
    const pea = spawnPlant(board, "test_pea", 3, 2);
    assert.equal(isGridBackedPlant(pad), true);
    assert.equal(isGridBackedPlant(pea), false);
    // Native Ground plants are still Plant actors even on the same layer.
    assert.equal(isGridBackedPlant({isPad:true,frameworkChain:["PlantOlivePit"],_linkedGridPad:pad._linkedGridPad}),false);
    assert.equal(isGridBackedPlant({frameworkChain:["PlantLilyPad"]}),false);
    // No landing cell: only the actual PlantGroup member is damaged.
    const damaged = [];
    board.canPlacePlant = () => false;
    board._damagePlantFromEat = (_attacker, target) => damaged.push(target);
    throwPlantsOut(board,3,2);
    assert.deepEqual(damaged,[pea]);
    assert.equal(pad._relocation,undefined);
    assert.equal(pad.hp,300);
    assert.equal(pad._linkedGridPad.col,3);
    // A backing grid at the destination is not a PlantGroup occupant.
    assert.equal(board.spawnPlant("test_pad_proxy",2,2,1),true);
    const destination = board.plants.find(p => p.id === "test_pad_proxy" && p.col === 2 && p.row === 2);
    assert.ok(isGridBackedPlant(destination));
    board.canPlacePlant = (_id,c,r) => c===2 && r===2;
    throwPlantsOut(board,3,2);
    assert.equal(pea.col,2);
    assert.equal(pea.row,2);
    assert.ok(pea._relocation);
    assert.equal(destination.col,2);
    assert.equal(destination._relocation,undefined);
    assert.equal(pad.col,3);
  });
  test(mode + ": rect action uses native hitbox, vertical offset, degenerate dimensions and board threshold", () => {
    const board = makeBoard(cpp), p = spawnPlant(board,"test_pea");
    const act = p.actions[0], plantX = 232 + 64 * 2;
    const z = spawnZombie(board, plantX + 30);
    const rectangle = plantRelativeBoardRect(board,p,act.RectTriggerRange);
    assert.deepEqual(rectangle,{mX:plantX,mY:304,mWidth:10,mHeight:20});
    assert.equal(board._rectsOverlapStrictBoard(rectangle,board._getZombieCollisionRectBoard(z)),true);
    const query = action => board._h2_actionMatchesTriggerRange(p,action,board._boardToScreenX(plantX),() => true);
    // The zombie's center is far outside the thin rect, but the actual hitbox intersects it.
    assert.equal(query(act),true);
    assert.equal(query({ ...act, RectTriggerRange: { ...act.RectTriggerRange, mY: 80 } }),false);
    assert.equal(query({ ...act, RectTriggerRange: { ...act.RectTriggerRange, mWidth: 0 } }),false);
    assert.equal(plantTargetingXThreshold(board),450);
  });

  test(mode + ": initial automatic projectile cooldown samples native action range", () => {
    const board = makeBoard(cpp);
    const random = Math.random;
    let p;
    try { Math.random = () => 0.75; p = spawnPlant(board,"test_cabbage"); }
    finally { Math.random = random; }
    assert.equal(p.actions[0].InitialMinCooldownTime,1);
    assert.equal(p.actions[0].CooldownTimeMax,3);
    assert.equal(p.fireTimer,2.5);
  });
  test(mode + ": preplaced casters initialize real cooldown rather than shortened countdown", () => {
    const b=makeBoard(cpp), random=Math.random;
    try {
      Math.random=()=>0.75;
      assert.equal(b.spawnPlant("test_blueberry",2,2,1,false,false,false,true),true);
      assert.equal(b.spawnPlant("test_cauli",3,2,1,false,false,false,true),true);
      assert.equal(b.spawnPlant("test_cabbage",4,2,1,false,false,false,true),true);
    } finally {Math.random=random;}
    assert.equal(b.plants.find(p=>p.id==="test_blueberry").fireTimer,11.5);
    assert.equal(b.plants.find(p=>p.id==="test_cauli").fireTimer,11.5);
    assert.equal(b.plants.find(p=>p.id==="test_cabbage").fireTimer,2.5);
  });

  test(mode + ": Snapdragon queries and hits exactly the same board rectangle", () => {
    const board = makeBoard(cpp), p = spawnPlant(board,"test_snap");
    const plantX = 232 + 64 * 2;
    const target = spawnZombie(board,plantX+30);
    const other = spawnZombie(board,plantX+30,0);
    const fw = p.m_framework;
    const lb = {
      BoardAreaForDamage: { mX:0,mY:-70,mWidth:10,mHeight:20 },
      GridAreaForAnimation: { mX:0,mY:0,mWidth:1,mHeight:1 },
      InitialDelay: 0, TimeBetweenGridHits: 0, DamageProps: { BaseDamage:20, DamageFlags:[], Conditions:[] }
    };
    assert.ok(fw.m_breathBurst);
    fw.m_breathBurst.linearBurstProps = { ...lb, BoardAreaForDamage: { ...lb.BoardAreaForDamage, mY:80 } };
    assert.equal(fw.updatePlantExpiration(board,{p}),0);
    fw.m_breathBurst.linearBurstProps = lb;
    assert.equal(fw.updatePlantExpiration(board,{p}),1);
    assert.equal(fw.onPlantAnimEvent(board,"use_action"),1);
    assert.equal(target.hp,980);
    assert.equal(other.hp,1000);
  });

  for (const type of ["test_laser","test_spike","test_snap","test_fume","test_bonk","test_kiwi"]) test(mode + ": " + type + " uses grid damage/destruction callback for reward graves", () => {
    const board = makeBoard(cpp), p = spawnPlant(board,type);
    const g = board.spawnGridItem("test_sun_grave",3,2);
    assert.ok(g?.destructible);
    const before = Number(board.destroyedGridByType.test_sun_grave || 0);
    const fw = p.m_framework;
    if (type === "test_laser") {
      p.dmg = 20;
      assert.equal(fw.onPlantDying(board),true);
    } else if (type === "test_spike") {
      assert.equal(fw.activatePlantFood(board,{p}),true);
      fw.updatePlantAbility(board,1/60,{PFSpikeDamage:20,PFSpikeCooldown:0.2});
    } else if (type === "test_fume") {
      assert.equal(fw.onPlantDying(board),1);
    } else if (type === "test_bonk") {
      assert.equal(fw.setupPlantAnimRig(board),true);
    } else if (type === "test_kiwi") {
      assert.equal(fw.onPlantAnimEvent("use_action",board),true);
    } else {
      assert.ok(fw.m_breathBurst);
      fw.m_breathBurst.linearBurstProps = {
        BoardAreaForDamage: { mX:0,mY:-125,mWidth:165,mHeight:220 },
        GridAreaForAnimation: { mX:0,mY:0,mWidth:1,mHeight:1 },
        InitialDelay: 1/60, TimeBetweenGridHits: 0, DamageProps: { BaseDamage:20, DamageFlags:[], Conditions:[] }
      };
      assert.equal(fw.onPlantAnimEvent(board,"use_action"),1);
      stepBoard(board,1/60);
    }
    assert.ok(!board.gridItems.includes(g),"reward grave must be removed by the shared grid hit path");
    assert.equal(Number(board.destroyedGridByType.test_sun_grave),before+1,"one destruction notification");
    const value = board.suns.reduce((sum,s)=>sum+Number(s.val || 0),0);
    assert.equal(value,100,"reward grave must drop its sun");
  });
}
