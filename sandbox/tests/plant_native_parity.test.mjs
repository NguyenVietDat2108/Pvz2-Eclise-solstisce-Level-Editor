import {nativeRigPlayback} from "../static/engine/anim/NativeRigSamples.mjs";
import {stepNativeWeightedIdleRigs} from "../static/engine/anim/NativeWeightedRigIdle.mjs";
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
const {beginNativeMissileToeFiring}=await import("../static/engine/plants/PlantMissileToe.mjs");
const {stepBlueberryClouds}=await import("../static/engine/anim/EffectsSystem.mjs");
const {nativeAppleMortarTriggerRect}=await import("../static/engine/plants/PlantAppleMortar.mjs");
const { Board } = globalThis.PvZ2ApkShared;
const { stepDeferredActions }=await import("../static/engine/board/DeferredActions.mjs");
const { stepBoard } = await import("../static/engine/board/BoardStep.mjs");
const { plantRelativeBoardRect, plantTargetingXThreshold } = await import("../static/engine/plants/PlantCombatQueries.mjs");
const { isGridBackedPlant } = await import("../static/engine/plants/PlantGridBacking.mjs");
const { throwPlantsOut } = await import("../static/engine/gridItems/PortalSystem.mjs");
const { planPlantDuplicates } = await import("../static/engine/plants/PlantDuplication.mjs");
const { SapflingProjectile } = await import("../static/engine/projectiles/SapflingProjectile.mjs");
const { removePlantDirect }=await import("../static/engine/plants/NativePlantRemoval.mjs");
const { stepPlantSnowiePamEvents }=await import("../static/engine/plants/PlantSnowiePamEvents.mjs");
const { applySplashDamage, execSnowieActorAction }=await import("../static/engine/projectiles/ProjectilePipeline.mjs");
const { stepPlantLosses }=await import("../static/engine/levelModules/ChallengeSystem.mjs");
const { redStingerAttackFallbackEvents }=await import("../static/engine/plants/PlantRedStinger.mjs");
const { applyPlantDamageInfo,flushNativePlantDamageDeaths }=await import("../static/engine/boardEntities/PlantGroup.mjs");
const { squishPlant } = await import("../static/engine/plants/PlantAbilitiesSystem.mjs");
const { armStickybombEffect,stepChiliBeanFlatulence,nativeStickybombVisualPose } = await import("../static/engine/zombies/ConditionsSystem.mjs");
const { stepSunBeanSubsystem } = await import("../static/engine/plants/PlantSunBean.mjs");
const { plantConditionTracker } = await import("../static/engine/plants/PlantConditionTracker.mjs");
const { nativePeaShotsDue } = await import("../static/engine/plants/NativePeaPlantfood.mjs");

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
  { id:"test_snowpea",framework:"PlantSnowPea",props:{PlantFoodDurationSeconds:1,PlantFoodProjectileCount:3,PercentChanceOfFreezingPea:100},actions:[{Type:"projectile"},{Type:"special",ChillDuration:7},{Type:"projectile",SecondaryAction:true},{Type:"projectile",SecondaryAction:true}] },
  { id:"test_splitpea",framework:"PlantSplitpea",props:{PlantFoodDurationSeconds:2,PlantFoodForwardProjectileCount:4,PlantFoodBackwardProjectileCount:2},actions:[] },
  { id:"sporeshroom",framework:"PlantSporeshroom",props:{DuplicatableZombies:{ListType:"excludelist",List:["beghouled_armor1"]}},actions:[] },
  { id:"test_puffshroom",framework:"PlantPuffshroom",props:{PlantFoodDurationSeconds:2,PlantFoodProjectileCount:4,ExpirationDuration:100},actions:[] },
  { id:"test_pvine",framework:"PlantPvine",props:{PlantFoodDurationSeconds:2,PlantFoodProjectileCount:4},actions:[] },
  { id:"test_xshot",framework:"PlantXShot",props:{PlantFoodDurationSeconds:2,PlantFoodProjectileCount:2,PlantFoodAngleVarianceInDegrees:5,FireHeight:32},actions:[] },
  { id:"test_missiletoe",framework:"PlantMissileToe",props:{NumPlantfoodRockets:4,PlantfoodFireTime:.5,TargetOffset:{x:12,y:-20},ChillDuration:7,FreezeDuration:4},actions:[] },
  { id:"test_thistle",framework:"PlantHomingThistle",props:{ThistleAimedOffsetStart:-4,ThistleUnaimedOffsetStart:-8,ThistleUnaimedSlotDegrees:15,ThistlePlantfoodMinTargets:20},actions:[] },
  { id:"test_rice",framework:"PlantStickybombRice",props:{ProjectileCount:1,ProjectileLobHeight:500,ProjectileTimeOfFlight:1.2,CreatedBombTimer:1.25,CreatedBombExplodeRadius:1.5,CreatedBombBaseDamage:40,CreatedBombPropagationMultiplier:.15,PlantfoodCreatedBombTimer:3,PlantfoodCreatedBombExplodeRadius:2.5,PlantfoodCreatedBombBaseDamage:120,PlantfoodCreatedBombPropagationMultiplier:.25},actions:[] },
  { id:"test_apple",framework:"PlantAppleMortar",props:{ProjectileLobHeight:500,ProjectileTimeOfFlight:1.5},actions:[] },
  { id:"test_kernel",framework:"PlantKernelpult",props:{ProjectileLobHeight:500,ProjectileTimeOfFlight:1.2,ButterDuration:4,AdditionalButterStormMissiles:5,ButterStormDuration:3,ButterStormDelay:1},actions:[] },
  { id:"test_default_cd",framework:"PlantPeashooter",props:{},actions:[{Type:"projectile",TriggerType:"row"}] },
  { id:"test_primal_cd",framework:"PlantPrimalPeashooter",props:{},actions:[{Type:"projectile",TriggerType:"row",CooldownTimeMin:3.5,CooldownTimeMax:4}] },
  { id:"test_chili_dup",framework:"PlantChilibean",props:{},actions:[] },
  { id:"test_mine_dup",framework:"PlantPotatomine",props:{},actions:[] },
  { id:"test_sapfling",framework:"PlantSapfling",props:{PlantfoodPineconeCount:20,PlantfoodLaunchProps:{LobHeight:500,TimeOfFlight:1.5}},actions:[] },
  { id:"redstinger",framework:"PlantRedStinger",props:{},actions:[] },
  { id:"test_pumpkin",framework:"PlantPumpkin",props:{Powers:{List:[{Type:"Shield",Props:"TestShield"}]}},actions:[] },
  { id:"test_murk",framework:"PlantMurkadamia",props:{Powers:{List:[{Type:"Shield",Props:"TestShield"}]},MurkArmorMax:200,MurkArmorInitial:100,MurkReflectionDamage:0.5},actions:[] },
  { id:"test_wallnut",framework:"PlantWallnut",props:{Powers:{List:[{Type:"Shield",Props:"TestShield"}]}},actions:[] },
  { id:"test_endurian",framework:"PlantEndurian",props:{},actions:[] },
  { id:"test_holonut",framework:"PlantHolonut",props:{},actions:[] },
  { id:"test_sage",framework:"PlantSolarSage",props:{},actions:[] },
  { id:"test_hypno",framework:"PlantHypnoShroom",props:{HealsOnHypnosis:true,HypnotismHealPercentage:0,CannotBeHypnotized:[]},actions:[] },
  { id:"test_shadowshroom",framework:"PlantShadowShroom",props:{PoisonDPS:30,PoisonDuration:30,CannotBePoisoned:[]},actions:[] },
  { id:"test_sunbean",framework:"PlantSunBean",props:{SunPerHitpoint:.2,MaxSunPerZombie:300},actions:[] },
  { id:"test_currant",framework:"PlantElectricCurrant",props:{},actions:[] },
  { id:"egg_raps_spawner",framework:"PlantTumbleweed",type:{PopAnim:"POPANIM_ZOMBIE_ZOMBIE_DUMMY_TUMBLEWEED"},props:{Hitpoints:1,IsConsumable:true,IsInstant:true,PlantGridType:"ground"},actions:[{Type:"projectile",Projectile:"RTID(DummyProjectile@ProjectileTypes)",InitialMinCooldownTime:0}] },
  { id:"test_guac",framework:"PlantGuacodile",props:{},actions:[] },
  { id:"test_parsnip",framework:"PlantParsnip",props:{},actions:[] },
  { id:"test_strawburst",framework:"PlantStrawburst",props:{NormalLaunchProps:{LobHeight:400,LobHeightVariance:.1,TimeOfFlight:1.2,TimeOfFlightVariance:.1}},actions:[] },
  { id:"escaperoot",framework:"PlantEscapeRoot",type:{PopAnim:"POPANIM_PLANT_ESCAPEROOT"},props:{SwapCooldownTime:4,TimeUntilArmed:.1},actions:[] },
  { id:"test_explodenut",framework:"PlantExplodeONut",props:{Powers:{List:[{Type:"Shield",Props:"TestShield"}]}},actions:[] },
  { id: "test_snap", framework: "PlantSnapdragon", props: { IsHotPlant: true }, actions: [{ ...rectangularAction, TriggerType: "row" }] },
  { id:"test_powerlily",framework:"PlantPowerLily",props:{},actions:[{Type:"sun",CooldownTimeMin:0,CooldownTimeMax:0},{Type:"special"}]},
  { id:"test_goldbloom",framework:"PlantGoldbloom",props:{IsInstant:true},actions:[{Type:"sun",CooldownTimeMin:0,CooldownTimeMax:0}]},
  { id: "test_cabbage", framework: "PlantCabbagepult", props: {PlantFoodShineTime:1.25}, actions: [{ ...rectangularAction, TriggerType: "row" }] },
  { id:"jackolantern",framework:"PlantCoconutCannon",type:{PopAnim:"POPANIM_PLANT_JACKOLANTERN"},props:{},actions:[{Type:"projectile",TriggerType:"manual",CooldownTimeMax:15}] },
  { id:"coconutcannon",framework:"PlantCoconutCannon",props:{},actions:[{Type:"projectile",TriggerType:"manual",CooldownTimeMin:1,CooldownTimeMax:2.5}] },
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
      id: r.id, typeName: r.id, name: r.id, plantFramework: r.framework, frameworkChain: [r.framework,...(r.framework==="PlantExplodeONut"?["PlantWallnut"]:[]),"PlantFramework"], typeClassChain: ["PlantType"],
      propsClass: r.framework + "Props", hp: 300, cost: 0, tiers: [{ tier: 1, hp: 300, cost: 0, cooldown: 1 }], actions: r.actions,
      obb: { type: { objdata: { TypeName:r.id, ...r.type } }, props: { objdata: { Hitpoints: 300, Actions: r.actions, ...r.props } } },
    })),
    zombies: ["test_zombie","beghouled_armor1"].map(id=>({ id, typeName:id, zombieClass:"ZombieBasic",propsClass:"ZombiePropertySheet",classChain:["ZombieBasic","Zombie","BoardEntity"],animRigClass:"ZombieAnimRig_Tutorial",hp:1000,speed:0,obb:{type:{objdata:{TypeName:id,ZombieClass:"ZombieBasic"}},props:{objdata:zombieProps}} })),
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
    }, {
      id:"test_sap",name:"test_sap",gridClass:"GridItemSap",classChain:["GridItemSap","GridItemAnimation","GridItem","BoardEntity"],propsClass:"GridItemSapProps",hp:100,
      obb:{type:{objdata:{TypeName:"test_sap",GridItemClass:"GridItemSap"}},props:{objdata:{Lifetime:2}}},
    }, ...[["planttarget_squid","GridItemPlantConditionTarget"],["planttarget_sauce","Sauced_GridItemPlantConditionTarget"]].map(([id,cls])=>({
      id,name:id,gridClass:cls,classChain:[cls,"GridItemPlantConditionTarget","GridItemBoardEntityConditionTarget","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity"],
      propsClass:"GridItemBreakableTargetProps",hp:100,obb:{type:{objdata:{TypeName:id,GridItemClass:cls}},props:{objdata:{Hitpoints:100}}}
    }))],
    collectableTypes: ["sun","sun_small"].map((id,i) => ({ id, objclass: "CollectableSunType", obb: { objdata: { TypeName: id, SunValue: i ? 25 : 50 } } })),
    propertySheets: [{ id: "DefaultBoardProps", obb: { objdata: { PlantTargetingXThreshold: 450 } } }],
    powers: {TestShield:{objclass:"PowerPropsShield",obb:{objdata:{Health:800}}}},
    classDefaults: { ZombiePropertySheet: { CanTriggerZombieWin: true } },
  });
  board.mode = "battle"; board.battlePhase = "playing"; board.godSandbox = false;
  board.mowers.length = 0; board._playSfx = noop; board._getPam = () => null;
  board.currentWaveIdx = -1; board.waveCountdown = 100; board.runtimeWaves = [{ actions: [] }, { actions: [] }];
  return board;
}
function spawnPlant(board, id, col = 2, row = 2) {
  assert.equal(board.spawnPlant(id,col,row,1),true);
  const p = board.plants.find(p => p.id === id&&p.col===col&&p.row===row);
  assert.ok(p?.m_framework);
  return p;
}
function spawnZombie(board,x,row=2) {
  return board.spawnZombie("test_zombie",row,board._boardToScreenX(x),false);
}

for (const cpp of [false,true]) {
  const mode = cpp ? "cpp" : "default";
  test(mode+": native PlantGroup v41 stops at disabled outer unless +129 pass-through",async()=>{
    const b=makeBoard(cpp),outer=spawnPlant(b,"test_wallnut",1,0),inner=spawnPlant(b,"test_pea",2,0);
    outer.isVine=true;inner.col=outer.col;
    const {PlantGroup}=await import("../static/engine/boardEntities/PlantGroup.mjs");
    const {parseCollisionMask}=await import("../static/engine/core/Collision2D.mjs");
    const group=PlantGroup.atCell(b,1,0),mask=parseCollisionMask(b,["plants"],true);
    assert.equal(group.canBeHitByProjectile(null,mask),true);
    outer.pfTimer=1;assert.equal(group.canBeHitByProjectile(null,mask),false);
    const {setNativePlantCollisionPassThrough}=await import("../static/engine/plants/NativePlantCollisionByte.mjs");
    outer.m_isHooked=true; // unrelated legacy marker alone isn't the native byte
    assert.equal(group.canBeHitByProjectile(null,mask),false);
    setNativePlantCollisionPassThrough(outer,true);assert.equal(group.canBeHitByProjectile(null,mask),true);
    setNativePlantCollisionPassThrough(outer,false);outer.m_isHooked=false;outer.pfTimer=0;
    const t=plantConditionTracker(b,outer);
    t.apply(20,5);assert.equal(group.canBeHitByProjectile(null,mask),false);
    t.clear(20);t.apply(1,5);assert.equal(group.canBeHitByProjectile(null,mask),true);
    assert.equal(group.canBeSelectedByZombieAbility(),false);
  });
  test(mode+": native plant height mask normal and tall are distinct; v61 IsVisible only on hook",async()=>{
    const {parseCollisionMask}=await import("../static/engine/core/Collision2D.mjs");
    const {nativePlantHeightEnum,nativePlantMatchesCollisionMask,nativePlantAbilityEligible,canNativePlantBeDamagedByZombie}=await import("../static/engine/plants/NativePlantTargeting.mjs");
    const normal=parseCollisionMask(null,["normal_plants"],true),low=parseCollisionMask(null,["low_plants"],true),any=parseCollisionMask(null,["plants"],true);
    assert.equal(nativePlantMatchesCollisionMask(null,{Height:"normal"},normal),true);
    assert.equal(nativePlantMatchesCollisionMask(null,{Height:"tall"},normal),false);
    assert.equal(nativePlantMatchesCollisionMask(null,{Height:"ground"},low),false);
    assert.equal(nativePlantMatchesCollisionMask(null,{Height:"ground"},any),true);
    const dynamic={frameworkChain:["PlantCactus"],m_framework:{getFrameworkHeight:()=>0}};
    assert.equal(nativePlantHeightEnum(null,dynamic),0);
    const p={hp:100,extraProps:{IsVisible:false},m_framework:{canBeDamagedByZombies:()=>true,canPlantSwallowZombie:()=>true}};
    assert.equal(canNativePlantBeDamagedByZombie(null,p),false);
    assert.equal(nativePlantAbilityEligible(null,p),true);
    p.extraProps.IsVisible=true;plantConditionTracker(null,p).apply(14,4);
    assert.equal(canNativePlantBeDamagedByZombie(null,p),false);
    assert.equal(nativePlantAbilityEligible(null,p),false);
  });
  test(mode+": Boombox pulses explicit condition10 with immunity and native expiry",async()=>{
    const {ZombieEightiesBoombox}=await import("../static/engine/zombies/ZombieEightiesBoombox.mjs");
    const {tickNativePlantConditions}=await import("../static/engine/plants/PlantConditionTracker.mjs");
    const b=makeBoard(cpp),p=spawnPlant(b,"test_pea",2,1),q=spawnPlant(b,"test_wallnut",3,1);
    p.extraProps={ConditionImmunities:[{Condition:"stunnedbyzombielove",Percent:.5}]};
    q.extraProps={ConditionImmunities:[{Condition:10,Percent:0}]};
    const z=Object.create(ZombieEightiesBoombox.prototype);
    z.m_board=b;z.m_boomTimeEnd=4;z.m_plantsToBoom=[p,q];z.cppResolveBoomboxProps=()=>({});
    b.time=2;p.stunTimer=.125;
    assert.equal(z.cppPulseBoomboxPlantStun(),.5);
    assert.equal(z.m_nextBoomTime,Math.fround(2+Math.fround(1/6)));
    const t=plantConditionTracker(b,p);
    assert.equal(t.records[10].endTime,2.25);
    assert.equal(p.stunTimer,.125,"native love stun does not overwrite unrelated timer");
    assert.equal(plantConditionTracker(b,q).has(10),false);
    z.hp=0;b.time=2.25;assert.equal(tickNativePlantConditions(b,p).has(10),true);
    b.time=2.251;assert.equal(tickNativePlantConditions(b,p).has(10),false);
    p.pfTimer=1;z.cppPulseBoomboxPlantStun();assert.equal(t.has(10),false);
  });
  test(mode+": Roman net native first/group condition15/23 respects member veto",async()=>{
    const {applyNativeRomanNet}=await import("../static/engine/boardEntities/PlantGroup.mjs");
    const {tickNativePlantConditions}=await import("../static/engine/plants/PlantConditionTracker.mjs");
    const b=makeBoard(cpp),outer=spawnPlant(b,"test_wallnut",1,0),inner=spawnPlant(b,"test_pea",2,0);
    outer.isVine=true;inner.col=outer.col;b.time=5;
    inner.pfTimer=1;assert.equal(applyNativeRomanNet(b,1,0,2),false);inner.pfTimer=0;
    inner.m_framework.canPlantSwapWithTarget=()=>false;
    assert.equal(applyNativeRomanNet(b,1,0,2),false);
    inner.m_framework.canPlantSwapWithTarget=()=>true;
    assert.equal(applyNativeRomanNet(b,1,0,2),true);
    const first=plantConditionTracker(b,outer),rest=plantConditionTracker(b,inner);
    assert.ok(first.has(15)&&rest.has(23)&&first.suspended&&rest.suspended);
    assert.ok(!first.has(23)&&!rest.has(15));
    assert.equal(first.records[15].endTime,7);
    assert.equal(rest.records[23].endTime,7);
    assert.ok(!(outer.stunTimer>0)&&!(inner.stunTimer>0));
    b.time=7;assert.ok(tickNativePlantConditions(b,outer).has(15));
    b.time=7.001;assert.ok(!tickNativePlantConditions(b,outer).has(15)&&!tickNativePlantConditions(b,inner).has(23));
  });
  test(mode+": native ranged target uses groups, forced weak target and historical row weight",()=>{
    const b=makeBoard(cpp),z=spawnZombie(b,650,1),outer=spawnPlant(b,"test_wallnut",4,1),inner=spawnPlant(b,"test_pea",3,1),other=spawnPlant(b,"test_pea",2,2);
    outer.isVine=true;inner.col=outer.col;
    assert.equal(z.cppFindPlantTarget(),outer);
    assert.equal(z.cppFindPlantTarget([inner]),other);
    z.m_forcedTarget=inner;assert.equal(z.cppFindPlantTarget([inner]),outer);
    z.m_forcedTarget=null;
    inner.pfTimer=1;assert.equal(z.cppFindPlantTarget(),other);
    z._cppLiveEatTarget=outer;assert.equal(z.cppFindPlantTarget(),outer);
  });
  test(mode+": net condition effect plays real START IDLE END and love preserves start across pulses",async()=>{
    const {nativePlantConditionEffectPose,tickNativePlantConditions}=await import("../static/engine/plants/PlantConditionTracker.mjs");
    const b=makeBoard(cpp),p=spawnPlant(b,"test_pea",2,1),t=plantConditionTracker(b,p);
    const net={clips:{START:{},IDLE:{},END:{}}},love={clips:{animation:{}}};
    const duration=(_pam,k)=>k==="START"?.42:k==="END"?.64:1;
    b.time=1;t.now=1;t.apply(10,.5);t.apply(15,2);
    assert.deepEqual(nativePlantConditionEffectPose(t,15,net,duration),{clip:"START",t:0,loop:false});
    b.time=1.2;plantConditionTracker(b,p).apply(10,.5);
    assert.ok(Math.abs(nativePlantConditionEffectPose(t,10,love,duration).t-.2)<1e-6);
    b.time=1.5;tickNativePlantConditions(b,p);
    const idle=nativePlantConditionEffectPose(t,15,net,duration);
    assert.equal(idle.clip,"IDLE");assert.ok(Math.abs(idle.t-.08)<1e-6);
    b.time=2.9;tickNativePlantConditions(b,p);assert.equal(nativePlantConditionEffectPose(t,15,net,duration).clip,"IDLE");
    b.time=3.01;tickNativePlantConditions(b,p);
    assert.ok(!t.has(15));assert.deepEqual(nativePlantConditionEffectPose(t,15,net,duration),{clip:"END",t:0,loop:false});
    b.time=3.66;tickNativePlantConditions(b,p);assert.equal(nativePlantConditionEffectPose(t,15,net,duration),null);
    assert.equal(nativePlantConditionEffectPose(t,10,love,duration),null);
  });
  test(mode+": Explode-o-nut blink only final native body phase and clears on healing",async()=>{
    const {syncNativePlantDamagePhase}=await import("../static/engine/anim/NativePlantDamagePhase.mjs");
    const b=makeBoard(cpp),p=spawnPlant(b,"test_explodenut",1,0),fw=p.m_framework;
    p.animRigClass="PlantAnimRig_ExplodeONut";
    const pam={clips:{damage:{},damage2:{},damage3:{},animation:{}}},audio=[];
    b._playSfx=(event)=>audio.push(event);p.maxHp=3000;b.time=2;
    p.hp=1000;syncNativePlantDamagePhase(b,p,pam);
    fw.updatePlantAbility(b,1/60);assert.equal(fw.m_blinkStep,0);
    assert.equal(p._nativeDamageStage,2);assert.equal(p._eonBlinkAttachmentStart,undefined);
    p.hp=749;syncNativePlantDamagePhase(b,p,pam);
    assert.equal(p._nativeDamageStage,3);assert.equal(p._eonBlinkAttachmentStart,2);
    assert.equal(audio.filter(x=>x==="Play_Plant_ExplodeONut_Blink_Reset").length,1);
    fw.updatePlantAbility(b,1/60);assert.equal(fw.m_blinkStep,1);
    fw.updatePlantAbility(b,1/60);assert.equal(fw.m_blinkStep,2);
    syncNativePlantDamagePhase(b,p,pam);
    assert.equal(audio.filter(x=>x==="Play_Plant_ExplodeONut_Blink_Reset").length,1);
    p.hp=3000;syncNativePlantDamagePhase(b,p,pam);
    assert.equal(p._eonBlinkAttachmentStart,undefined);assert.equal(p._nativeDamageStage,0);
    fw.updatePlantAbility(b,1/60);assert.equal(fw.m_blinkStep,2);
  });
  test(mode+": squid and sauce native primary/group condition clear on captured grid removal",async()=>{
    const {applyNativePlantWrap}=await import("../static/engine/boardEntities/PlantGroup.mjs");
    const {PLANT_CONDITION_MAX_TIME}=await import("../static/engine/plants/PlantConditionTracker.mjs");
    const b=makeBoard(cpp),outer=spawnPlant(b,"test_wallnut",1,0),inner=spawnPlant(b,"test_pea",2,0);
    outer.isVine=true;inner.col=outer.col;b.time=5;
    for(const [sauce,id,secondary] of [[false,1,21],[true,16,24]]){
      const g=applyNativePlantWrap(b,1,0,sauce);
      assert.ok(g,"group primary creates actual grid");assert.equal(g._wrappedPlant,outer);
      assert.equal(g.conditionId,id);
      const first=plantConditionTracker(b,outer),rest=plantConditionTracker(b,inner);
      assert.ok(first.has(id)&&rest.has(secondary));
      assert.equal(first.records[id].endTime,PLANT_CONDITION_MAX_TIME);
      assert.equal(first.records[id].eventTime,5.5);
      assert.equal(rest.records[secondary].eventTime,5.5);
      b._destroyGridItemAt(b.gridItems.indexOf(g),{deathAnimDone:true});
      assert.ok(!first.has(id)&&!rest.has(secondary));assert.ok(!b.gridItems.includes(g));
    }
  });
  test(mode+": native condition framework v94/v95 release active PyreVine and suspend WitchHazel readiness",async()=>{
    const {PlantPyreVine}=await import("../static/engine/plants/PlantPyreVine.mjs");
    const {PlantWitchHazel}=await import("../static/engine/plants/PlantWitchHazel.mjs");
    const b=makeBoard(cpp),p=spawnPlant(b,"test_pea",2,1),w=spawnPlant(b,"test_wallnut",3,1);
    p.m_framework=new PlantPyreVine(p);w.m_framework=new PlantWitchHazel(w);
    const fl={clip:"idle2",elapsed:2,loop:true,dur:3};p._pyreFlames=[fl];b.splats.push(fl);
    const sounds=[];b._playSfx=(s)=>sounds.push(s);b.time=2;
    b._getPam=()=>({clips:{idle3:{start:0,end:9,frameCount:10,fps:30}}});
    const t=plantConditionTracker(b,p);
    assert.equal(t.apply(10,.5),true);assert.equal(p._pyreFlames,null);
    assert.equal(fl.clip,"idle3");assert.equal(fl.loop,false);
    assert.ok(Math.abs(fl.dur-.3)<1e-6);
    b.time=2.1;plantConditionTracker(b,p).apply(10,.5);
    assert.equal(sounds.filter(x=>x==="Play_Plant_PyreVine_Attack_End").length,1);
    const wt=plantConditionTracker(b,w);wt.apply(15,2);assert.equal(w.m_framework.u8_18,0);
    wt.clear(15);assert.equal(w.m_framework.u8_18,1);
  });
  test(mode+": Escape Root weighted morph uses native integer draws and replaces duplicate weights",async()=>{
    const {nativeEscapeRootMorph}=await import("../static/engine/plants/PlantEscapeRoot.mjs");
    const b=makeBoard(cpp);let count=0;b._nativeRandomUint32=()=>{count++;return 3;};
    assert.equal(nativeEscapeRootMorph(b,{ExplodingPlantWeights:[{PlantTypeName:"potatomine",Weight:1}]}),"potatomine");
    assert.equal(count,0);
    assert.equal(nativeEscapeRootMorph(b,{ExplodingPlantWeights:[{PlantTypeName:"potatomine",Weight:100},
      {PlantTypeName:"grapeshot",Weight:2},{PlantTypeName:"potatomine",Weight:2}]}),"grapeshot");
    assert.equal(count,1);
  });
  test(mode+": EscapeRoot PF chooses highest surviving radius population and reselects per unwrap STOP",async()=>{
    const {selectNativeEscapeRootPfCell}=await import("../static/engine/plants/PlantEscapeRoot.mjs");
    const b=makeBoard(cpp),p=spawnPlant(b,"escaperoot",0,0);
    p.armed=true;p.m_state=11;
    const spec={RadiusInGridSquareWidths:1,DamageProps:{BaseDamage:100}};
    b.plantMap.get(p.id).tiers=[{tier:1,powerStats:{EscapeRoot_PotatoMineDamage:{obb:{objdata:{DamageRadius:spec}}}}}];
    b.canPlacePlant=(_id,c,r)=>r===1&&(c===2||c===5);
    b._getZombieCollisionRectBoard=z=>({mX:z.posX,mY:z.posY,mWidth:1,mHeight:1});
    const z=(c)=>({hp:100,row:1,posX:232+64*c,posY:198+76});
    b.zombies=[z(2),z(5),z(5)];
    assert.deepEqual(selectNativeEscapeRootPfCell(b,p,1),{col:5,row:1});
    const blasts=[];b._detonatePotatoMine=q=>{blasts.push([q.col,q.row]);b.zombies=b.zombies.filter(z=>Math.abs(z.posX-(232+64*q.col))>64);};
    const fw=p.m_framework;
    assert.ok(fw.cppBeginNativeEscapePf(b,{PlantfoodAttackCount:3},"pf_burrow"));
    fw.cppStepPlantFood(b,1/30);
    assert.equal(fw.m_pfSpawnedCount,1);assert.equal(blasts.length,0);
    assert.equal(p.pfAnimClip,"burrow_idle");
    assert.equal(b.splats.at(-1).clip,"recover");
    fw.cppStepPlantFood(b,34/30);
    assert.deepEqual(blasts,[[5,1]]);assert.equal(fw.m_pfSpawnedCount,2);
    fw.cppStepPlantFood(b,34/30);
    assert.deepEqual(blasts,[[5,1],[2,1]]);assert.equal(fw.m_pfSpawnedCount,3);
    assert.equal(p.pfAnimClip,"recover");
    fw.cppStepPlantFood(b,34/30);
    assert.deepEqual(blasts,[[5,1],[2,1],[0,0]]);
    assert.equal(p.pfTimer,0);assert.equal(p._nativeEscapePF,undefined);assert.equal(p.m_state,10);
    fw.updatePlantAbility(b,34/30);assert.equal(p.m_state,11);
  });
  test(mode+": EscapeRoot PF activates through board and retains source through repeated native STOPs",()=>{
    const b=makeBoard(cpp);
    const cat=b.plantMap.get("escaperoot"),spec={RadiusInGridSquareWidths:1,DamageProps:{BaseDamage:100}};
    cat.obb.props.objdata.PlantfoodAttackCount=2;
    cat.tiers=[{tier:1,powerStats:{EscapeRoot_PotatoMineDamage:{obb:{objdata:{DamageRadius:spec}}}}}];
    const p=spawnPlant(b,"escaperoot",0,0);p.armed=true;p.m_state=11;
    b.canPlacePlant=()=>false;
    let blasts=0;b._detonatePotatoMine=()=>blasts++;
    b._activateSinglePlantPF(p);
    assert.ok(p._nativeEscapePF);assert.equal(p._nativeEscapePF.count,2);
    for(let i=0;i<220;i++)stepBoard(b,1/60);
    assert.equal(blasts,2);assert.ok(b.plants.includes(p));assert.equal(p.pfTimer,0);
    assert.equal(p._nativeEscapePF,undefined);
  });
  test(mode+": Escape Root native condition13 locks both through burrow/unwrap then root recovery",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"escaperoot",1,0),q=spawnPlant(b,"test_pea",3,1);
    p.armed=true;p.m_state=11;b.time=10;
    b.plantCostumes={escaperoot:218,escaperoot_sos:219};
    assert.ok(b._trySwapEscapeRootWith(p,3,1));
    const a=plantConditionTracker(b,p),c=plantConditionTracker(b,q);
    assert.ok(a.has(13)&&c.has(13));assert.equal(p.swapCooldownUntil,14);
    assert.deepEqual([p.col,p.row,q.col,q.row],[1,0,3,1]);
    p.m_framework.cppStepNativeSwap(b,1/30);
    assert.equal(p._nativeEscapeSwap.phase,"target-wrap");assert.equal(q._nativeEscapeOverlay.clip,"wrap");assert.equal(q._nativeEscapeOverlay.costumeTag,"custom_01");assert.ok(c.has(13));
    b.plantCostumes.escaperoot=219;
    assert.deepEqual([p.col,p.row,q.col,q.row],[1,0,3,1]);
    p.m_framework.cppStepNativeSwap(b,1/30);
    assert.equal(p._nativeEscapeSwap.phase,"target-burrow");assert.ok(q._nativeEscapeHoudini);
    assert.equal(q._nativeEscapeOverlay.costumeTag,"custom_01");
    p.m_framework.cppStepNativeSwap(b,1/30);
    assert.equal(p._nativeEscapeSwap.phase,"unwrap");
    p.m_framework.cppStepNativeSwap(b,1/30);
    assert.deepEqual([p.col,p.row,q.col,q.row],[3,1,1,0]);
    assert.ok(a.has(13)&&!c.has(13));assert.equal(p.m_state,10);
    assert.equal(q._nativeEscapeOverlay.clip,"unwrap_quick2");assert.equal(q._nativeEscapeOverlay.costumeTag,"custom_02");
    p.m_framework.cppStepNativeSwap(b,1/30);assert.ok(!q._nativeEscapeHoudini&&!q._nativeEscapeOverlay);
    p.m_framework.cppStepNativeSwap(b,32/30);assert.ok(a.has(13));
    p.m_framework.cppStepNativeSwap(b,1/30+.000001);assert.ok(!a.has(13));assert.equal(p.m_state,11);
  });
  test(mode+": a plant moved by a second Escape Root while the first still recovers keeps the second effect",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"escaperoot",1,0),r=spawnPlant(b,"escaperoot",0,2),q=spawnPlant(b,"test_pea",3,1);
    for(const e of [p,r]){e.armed=true;e.m_state=11;}b.time=10;
    assert.ok(b._trySwapEscapeRootWith(p,3,1));
    for(let i=0;i<4;i++)p.m_framework.cppStepNativeSwap(b,1/30);
    assert.equal(p._nativeEscapeSwap.phase,"recover");
    assert.ok(b._trySwapEscapeRootWith(r,1,0));
    // both roots step in one frame, the finished one last
    const both=()=>{r.m_framework.cppStepNativeSwap(b,1/30);p.m_framework.cppStepNativeSwap(b,1/30);};
    both();assert.equal(r._nativeEscapeSwap.phase,"target-wrap");assert.equal(q._nativeEscapeOverlay?.owner,r);
    both();assert.equal(r._nativeEscapeSwap.phase,"target-burrow");assert.equal(q._nativeEscapeOverlay?.clip,"burrow");assert.ok(q._nativeEscapeHoudini);
    for(let i=0;i<2;i++)both();
    assert.deepEqual([q.col,q.row,r.col,r.row],[0,2,1,0]);
    both();assert.ok(!q._nativeEscapeHoudini&&!q._nativeEscapeOverlay);
  });
  test(mode+": Escape Root swap target deletion and native encasement veto clear condition13",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"escaperoot",1,0),q=spawnPlant(b,"test_pea",3,1);
    p.armed=true;p.m_state=11;b.time=10;
    assert.ok(b._trySwapEscapeRootWith(p,3,1));
    p.m_framework.cppStepNativeSwap(b,1/30);
    plantConditionTracker(b,q).apply(2,10);
    for(let i=0;i<3;i++)p.m_framework.cppStepNativeSwap(b,1/30);
    assert.deepEqual([p.col,p.row,q.col,q.row],[1,0,3,1]);
    assert.ok(!plantConditionTracker(b,p).has(13)&&!plantConditionTracker(b,q).has(13));
    plantConditionTracker(b,q).clear(2);b.time=15;
    assert.ok(b._trySwapEscapeRootWith(p,3,1));
    removePlantDirect(b,q);
    assert.ok(!plantConditionTracker(b,p).has(13)&&!p._nativeEscapeSwap);
  });
  test(mode+": nonbite native v77 shields and downed body transforms do not double-absorb",()=>{
    const b=makeBoard(cpp),w=spawnPlant(b,"test_wallnut",1,1),e=spawnPlant(b,"test_endurian",2,1),h=spawnPlant(b,"test_holonut",3,1);
    w.pfArmorHp=100;w.pfArmor=true;
    assert.equal(applyPlantDamageInfo(b,w,{amount:25,flags:["shooter"]}),0);
    assert.equal(w.pfArmorHp,75);assert.equal(w.hp,300);
    assert.equal(applyPlantDamageInfo(b,w,{amount:100,flags:["shooter"]}),25);assert.equal(w.hp,275);
    e.m_framework.initPlantFramework(b,null,{});e.m_framework.m_shieldHealth=100;
    assert.equal(applyPlantDamageInfo(b,e,{amount:25,flags:["shooter"]}),0);
    assert.equal(e.m_framework.m_shieldHealth,75);assert.equal(e.hp,300);
    assert.equal(applyPlantDamageInfo(b,e,{amount:100,flags:["shooter"]}),25);assert.equal(e.hp,275);
    h.m_framework.initPlantFramework(b,null,{});
    assert.equal(applyPlantDamageInfo(b,h,{amount:400,flags:["shooter"]}),0);
    assert.equal(h.hp,1);assert.equal(h.downed,true);assert.ok(b.plants.includes(h));
    flushNativePlantDamageDeaths(b);assert.ok(b.plants.includes(h));
  });
  test(mode+": native Guacodile and Parsnip differentiate damage flag bytes, Kiwi accumulates incoming",()=>{
    const b=makeBoard(cpp),g=spawnPlant(b,"test_guac",1,1),g2=spawnPlant(b,"test_guac",2,1),p=spawnPlant(b,"test_parsnip",3,1),p2=spawnPlant(b,"test_parsnip",4,1),k=spawnPlant(b,"test_kiwi",5,1);
    const v=n=>({Min:n,Max:n});
    const gs={projAlias:"GuacTest",className:"GuacodileProjectile",baseDamage:0,initVelSpec:[v(200),v(0),v(0)],scale:1,_nativePropertySheet:true,chompsPerSecond:5,damagePerChomp:150,pam:"GUAC_TEST",clip:"special2_projectile"};
    b._h2_buildProjectileSpec=id=>id==="GuacTest"?gs:null;
    g.actions=[{}, {_projAlias:"GuacTest",SpawnOffset:{x:0,y:-35}}];
    assert.equal(applyPlantDamageInfo(b,g,{amount:20,flags:["shooter"]}),0);assert.ok(!b.plants.includes(g));assert.ok(b.projectiles[0]._nativeGuacRush);
    assert.equal(applyPlantDamageInfo(b,g2,{amount:20,flags:["no_death_spawns"]}),20);assert.equal(g2.hp,280);assert.ok(!g2._guacRushState);
    assert.equal(applyPlantDamageInfo(b,p,{amount:400,flags:["shooter"]}),0);assert.ok(p._parsnipRushState);assert.equal(p.hp,300);
    assert.equal(applyPlantDamageInfo(b,p2,{amount:400,flags:["fatal"]}),400);assert.ok(!p2._parsnipRushState);
    k.m_framework.initPlantFramework(b,null,{});const before=k.m_framework.m_damageTaken||0;
    assert.equal(applyPlantDamageInfo(b,k,{amount:40,flags:["shooter"]}),40);assert.equal(k.m_framework.m_damageTaken,before+40);
  });
  test(mode+": verified native v77 bite bridge preserves real damage, flags and HP without legacy double absorption",()=>{
    const b=makeBoard(cpp),z=spawnZombie(b,400,1),wall=spawnPlant(b,"test_wallnut",1,1),parsnip=spawnPlant(b,"test_parsnip",2,1),guac=spawnPlant(b,"test_guac",3,1);
    wall.pfArmorHp=30;wall.pfArmor=true;
    b._damagePlantFromEat(z,wall,50);assert.equal(wall.hp,280);assert.equal(wall.pfArmorHp,0);assert.equal(wall.lastDamageFlags,2**16);
    b._damagePlantFromEat(z,parsnip,999);assert.equal(parsnip.hp,300);assert.equal(parsnip.rushedOnce,true);
    b._damagePlantFromEat(z,guac,20,{damageFlags:["eating","no_death_spawns"]});assert.equal(guac.hp,280);assert.equal(Boolean(guac.rushing),false);
  });
  test(mode+": native specialty v77 uses pre-HP and exact EATING/MECH flags (SunBean strict overkill, SolarSage queue)",()=>{
    const b=makeBoard(cpp),sage=spawnPlant(b,"test_sage",1,1),hypno=spawnPlant(b,"test_hypno",2,1),shadow=spawnPlant(b,"test_shadowshroom",3,1),bean=spawnPlant(b,"test_sunbean",4,1),bean2=spawnPlant(b,"test_sunbean",5,1);
    const z=spawnZombie(b,400,1),z2=spawnZombie(b,410,1),z3=spawnZombie(b,420,1),z4=spawnZombie(b,430,1);
    z.typeName="explorer";
    assert.equal(applyPlantDamageInfo(b,sage,{amount:20,attacker:z,flags:["shooter"]}),20);
    assert.equal(applyPlantDamageInfo(b,sage,{amount:999,attacker:z,flags:["eating"]}),0);assert.equal(sage.hp,280);
    assert.equal(applyPlantDamageInfo(b,sage,{amount:20,attacker:z,flags:["eating"]}),20);assert.equal(sage.hp,260);
    let hypnotized=0;b._hypnotizeZombie=target=>{assert.equal(target,z2);hypnotized++;};
    applyPlantDamageInfo(b,hypno,{amount:10,attacker:z2,flags:["eating"]});assert.equal(hypnotized,0);
    applyPlantDamageInfo(b,hypno,{amount:290,attacker:z2,flags:["mech"]});assert.equal(hypnotized,1);assert.equal(hypno.hp,0);
    const effects=[];b._applyZombieCondition=(target,cond,dur)=>effects.push({target,cond,dur});
    applyPlantDamageInfo(b,shadow,{amount:300,attacker:z3,flags:["mech"]});assert.ok(effects.some(e=>e.target===z3&&Number(e.dur)===30));
    applyPlantDamageInfo(b,bean,{amount:300,attacker:z4,flags:["eating"]});assert.equal(effects.some(e=>e.target===z4),false);
    applyPlantDamageInfo(b,bean2,{amount:301,attacker:z4,flags:["eating"]});assert.equal(effects.some(e=>e.target===z4),true);
  });
  test(mode+": pea PF native frame-due stream consumes constructor RNG then wave and velocity sample",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_pea",2,2);
    const v=(n)=>({Min:n,Max:n});
    const spec={projAlias:"PeaTest",className:"Projectile",baseDamage:12,speed:300,
      initVelSpec:[v(300),v(0),v(0)],initAccSpec:[v(0),v(0),v(0)],scale:1,
      collisionFlags:["ground"],_nativePropertySheet:true};
    p.actions=[{Type:"projectile"},{Type:"projectile",SpawnOffset:{x:10,y:-32},Damage:53,SplashDamage:9,projSpec:spec}];
    let draws=0;b._nativeRandomUint32=()=>{draws++;return 0x80000000;};
    p.m_framework.activatePlantFood(b,{tierProps:{PlantFoodProjectileCount:3,PlantFoodDurationSeconds:1}});
    assert.equal(draws,0);assert.equal(b.pendingAmbushActions.length,0);
    b.time=.25;p.m_framework.cppStepPlantFood(b,0);assert.equal(b.projectiles.length,0);
    b.time=.34;p.m_framework.cppStepPlantFood(b,0);assert.equal(b.projectiles.length,1);assert.equal(draws,17);
    const first=b.projectiles[0],vp=globalThis.PvZ2ApkShared,sy=vp.CELL_H/76;
    assert.equal(first.dmg,53);assert.equal(first.splash,9);
    assert.ok(first.damageFlags.includes("plantfood_effect"));
    assert.ok(Math.abs(first.vx/vp.BOARD_TO_PX-300)<1e-3);
    assert.ok(Math.abs(first.velScaleX-1.35)<1e-5);
    assert.ok(Math.abs(first.zHeight/sy-32)<1e-4);
    b.time=.9;p.m_framework.cppStepPlantFood(b,0);assert.equal(b.projectiles.length,2);
    const second=b.projectiles[1],s=Math.fround(Math.sin(10));
    assert.ok(Math.abs((second.groundY-first.groundY)/sy-5*s)<1e-3);
    assert.ok(Math.abs((second.zHeight-first.zHeight)/sy+10*s)<1e-3);
    b.time=1;p.m_framework.cppStepPlantFood(b,0);assert.equal(b.projectiles.length,3);
    assert.equal(nativePeaShotsDue(.34,0,0,3,3,0),1);
    const snow=spawnPlant(b,"test_snowpea",3,2);snow.actions[2].projSpec=spec;snow.actions[3].projSpec=spec;
    // Native integer distribution is inclusive [0,100] and strictly less-than chance.
    b._nativeRandomUint32=()=>100;
    assert.equal(snow.m_framework.onPlantDying(b,{PercentChanceOfFreezingPea:100}),null);
    b._nativeRandomUint32=()=>99;
    assert.equal(snow.m_framework.onPlantDying(b,{PercentChanceOfFreezingPea:100}),spec);
    // The live SnowPea PF applies chill once to the grid lane, not every
    // frame; later entrants are unaffected. The single native stream
    // owns actual allocations instead of a second visual-only queue.
    const sb=makeBoard(cpp),sp=spawnPlant(sb,"test_snowpea",2,2);
    sp.actions[3].projSpec=spec;
    const target=spawnZombie(sb,420,2),behind=spawnZombie(sb,290,2);
    const fired=[];const make=sb._makeProjectileFromPlant.bind(sb);
    sb._makeProjectileFromPlant=(...args)=>{const pr=make(...args);if(pr?.isPfShot)fired.push(pr);return pr;};
    sb._activateSinglePlantPFNativeBody(sp);
    assert.ok(target.chillTimer>0);assert.equal(behind.chillTimer||0,0);
    const late=spawnZombie(sb,700,2);
    for(let i=0;i<145;i++)stepBoard(sb,1/60);
    assert.equal(fired.length,3);assert.equal(late.chillTimer||0,0);
  });
  test(mode+": native SplitPea/Puffshroom/Pvine use exact indexed PF streams and absolute clock",()=>{
    const v=n=>({Min:n,Max:n}), spec={projAlias:"TestPea",className:"Projectile",baseDamage:12,speed:300,initVelSpec:[v(300),v(0),v(0)],initAccSpec:[v(0),v(0),v(0)],scale:1,_nativePropertySheet:true};
    const action=(damage,x=10)=>({Type:"projectile",Damage:damage,SpawnOffset:{x,y:-32},projSpec:spec});
    const b=makeBoard(cpp),p=spawnPlant(b,"test_splitpea",3,2),fw=p.m_framework;
    p.actions=[action(1),action(2),action(99,-25),action(33),action(44,-35)];
    b.time=10;b._nativeRandomUint32=()=>0x80000000;
    fw.activatePlantFood(b,{p,tierProps:{PlantFoodDurationSeconds:2,PlantFoodForwardProjectileCount:4,PlantFoodBackwardProjectileCount:2}});
    b.time=10.49;fw.updatePlantFood(b,.49);assert.equal(b.projectiles.length,0);
    b.time=11;fw.updatePlantFood(b,.51);
    assert.deepEqual(b.projectiles.map(pr=>pr.dmg),[33,33,44]);assert.ok(b.projectiles[2].velScaleX<0);assert.ok(b.projectiles[2].vx>0);
    b.time=12;fw.updatePlantFood(b,1);assert.deepEqual(b.projectiles.map(pr=>pr.dmg),[33,33,44,33,33,44]);
    fw.onPlantAnimEvent(b,"use_action2");
    const giant=b.projectiles.at(-1);assert.equal(giant.dmg,12);assert.ok(giant.velScaleX<0);assert.equal(b.projectiles.length,7);
    const pb=makeBoard(cpp),puff=spawnPlant(pb,"test_puffshroom",2,2);
    puff.actions=[action(9),action(27)];pb.time=20;
    puff.m_framework.activatePlantFood(pb,{p:puff,tierProps:{PlantFoodDurationSeconds:2,PlantFoodProjectileCount:4,ExpirationDuration:100}});
    pb.time=20.49;puff.m_framework.fireAttack(pb);assert.equal(pb.projectiles.length,0);
    pb.time=20.5;puff.m_framework.fireAttack(pb);assert.equal(pb.projectiles.length,1);assert.equal(pb.projectiles[0].dmg,27);
    pb.time=22;puff.m_framework.fireAttack(pb);assert.equal(pb.projectiles.length,4);
    const vb=makeBoard(cpp),vine=spawnPlant(vb,"test_pvine",2,2);vine.actions=[action(9),action(37)];vb.time=30;
    vine.m_framework.activatePlantFood(vb,null,{PlantFoodDurationSeconds:2,PlantFoodProjectileCount:4});
    vb.time=30.6;vine.m_framework.cppStepPlantFood(vb,.6);assert.equal(vb.projectiles.length,0);
    vb.time=30.65;vine.m_framework.cppStepPlantFood(vb,.05);assert.equal(vb.projectiles.length,1);assert.equal(vb.projectiles[0].dmg,37);
  });
  test(mode+": XShot PF uses activation clock, quadrant offsets and all independent velocity scales",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_xshot",2,2),fw=p.m_framework;
    const v=n=>({Min:n,Max:n}),spec={projAlias:"TestGiant",className:"Projectile",baseDamage:80,speed:300,initVelSpec:[v(300),v(0),v(0)],initVelScaleSpec:[v(2),v(3),v(4)],scale:1,_nativePropertySheet:true};
    // Retain reflected raw init fields for non-unit XYZ scale values.
    spec.nativeInitFields={InitialVelocity:spec.initVelSpec,InitialVelocityScale:spec.initVelScaleSpec};
    p.actions=[{SpawnOffset:{x:15,y:-3}},{SpawnOffset:{x:15,y:27}},{SpawnOffset:{x:-15,y:27}},{SpawnOffset:{x:-15,y:-3}},{SpawnOffset:{x:0,y:-10},Damage:53,projSpec:spec}];
    b.time=10;b._nativeRandomUint32=()=>0x80000000;
    fw.activatePlantFood(b,null,{PlantFoodDurationSeconds:2,PlantFoodProjectileCount:2,PlantFoodAngleVarianceInDegrees:5,FireHeight:32});
    b.time=10.99;fw.cppStepPlantFood(b,.99);assert.equal(b.projectiles.length,0);
    b.time=11;fw.onPlantAnimEvent("use_special",b);fw.cppStepPlantFood(b,.01);
    assert.equal(b.projectiles.length,4);assert.ok(b.projectiles[0].x>b.projectiles[2].x);
    assert.ok(b.projectiles[1].groundY>b.projectiles[0].groundY);
    const pr=b.projectiles[0];
    assert.equal(pr.dmg,53);assert.ok(Math.abs(pr.velScaleX-2.7)<1e-5);assert.ok(Math.abs(pr.velScaleY-4.05)<1e-5);assert.ok(Math.abs(pr.velScaleZ-5.4)<1e-5);
    b.time=12;fw.cppStepPlantFood(b,1);assert.equal(b.projectiles.length,8);
  });
  test(mode+": HomingThistle native PF angle advances independently of weak target wrapping",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_thistle",2,2),fw=p.m_framework;
    const v=n=>({Min:n,Max:n}),spec={projAlias:"TestThistle",className:"HomingThistleLeaf",baseDamage:12,speed:300,scale:1,initVelSpec:[v(300),v(0),v(0)],_nativePropertySheet:true};
    p.actions=[{projSpec:spec},{projSpec:spec,Damage:30,SpawnOffset:{x:10,y:-30}}];
    const z1=spawnZombie(b,400,1),z2=spawnZombie(b,420,2);
    b._nativeShuffleUint32=()=>1;
    fw.activatePlantFood(b,null,{ThistlePlantfoodMinTargets:20});
    assert.deepEqual(fw.m_pfTargets,[z2,z1]);
    b.zombies.splice(b.zombies.indexOf(z2),1);
    for(let i=0;i<10;i++)fw.onPlantDying(b,null,1,{isPlantfood:true,tierProps:{ThistleAimedOffsetStart:-4,ThistleUnaimedSlotDegrees:15}});
    assert.equal(b.projectiles.length,10);
    assert.equal(b.projectiles[0].m_overrideTarget,null);assert.equal(b.projectiles[1].m_overrideTarget,z1);
    assert.equal(fw.i32_24,10);assert.equal(fw.i32_20,2);
    assert.ok(Math.abs(b.projectiles[8].f32_d8-Math.PI/3)<1e-6);
    assert.ok(b.projectiles[8].vy<0);assert.ok(b.projectiles[0].vy>0);
    assert.equal(b.projectiles[0].dmg,30);
  });
  test(mode+": HomingThistle normal indexed action allocates even with invalid weak target",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_thistle",2,2),fw=p.m_framework;
    const v=n=>({Min:n,Max:n}),spec={projAlias:"TestThistle",className:"HomingThistleLeaf",baseDamage:450,lifetime:2,speed:180,scale:1,initVelSpec:[v(180),v(12),v(3)],_nativePropertySheet:true};
    p.actions=[{projSpec:spec,SpawnOffset:{x:35,y:-25}}];
    const z=spawnZombie(b,400,1),other=spawnZombie(b,420,2);
    fw.onPlantDying(b,z,0,{spec});assert.equal(b.projectiles.length,1);
    const first=b.projectiles[0];assert.equal(first.dmg,450);assert.equal(first.maxLifetime,2);assert.equal(first.m_overrideTarget,z);
    assert.ok(first.vy>0&&first.vz>0); // no PF angle rotation in action0
    b.zombies.splice(b.zombies.indexOf(z),1);fw.onPlantDying(b,other,0,{spec});
    assert.equal(b.projectiles.length,2);assert.equal(b.projectiles[1].m_overrideTarget,null);
    fw.onPlantStateReset();fw.onPlantDying(b,other,0,{spec});assert.equal(b.projectiles[2].m_overrideTarget,other);
    fw.onPlantStateReset();b.zombies.length=0;fw.onPlantDying(b,null,0,{spec});assert.equal(b.projectiles.length,4);assert.equal(b.projectiles[3].m_overrideTarget,null);
  });
  test(mode+": native HomingThistleLeaf loses weak target without re-acquisition or snapping",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_thistle",2,2),fw=p.m_framework;
    const v=n=>({Min:n,Max:n}),spec={projAlias:"TestThistle",className:"HomingThistleLeaf",baseDamage:1600,lifetime:60,maxRotRps:20,speed:500,scale:1,initVelSpec:[v(500),v(0),v(0)],_nativePropertySheet:true};
    p.actions=[{projSpec:spec},{projSpec:spec,SpawnOffset:{x:35,y:-25}}];
    fw.m_pfTargets=[];fw.i32_20=0;
    fw.onPlantDying(b,null,1,{isPlantfood:true,tierProps:{ThistleUnaimedOffsetStart:0,ThistleUnaimedSlotDegrees:15}});
    const pr=b.projectiles[0],z=spawnZombie(b,600,0);
    assert.equal(pr.dmg,1600);assert.equal(pr.maxLifetime,60);
    const before=pr.vx;let calls=0;b._findThistleTarget=()=>{calls++;return z;};
    pr.updateAngularRotation(b,1/60);
    assert.equal(calls,0);assert.equal(pr.homingTarget,null);assert.equal(pr.vx,before);
    assert.equal(pr._homingSnapTo,null);assert.equal(pr._nativeBaseMotion,true);
    pr.m_overrideTarget=pr.homingTarget=z;
    const h=pr.zHeight;pr.updateAngularRotation(b,1/60);
    assert.ok(pr.vy<0);assert.equal(pr.zHeight,h);assert.equal(pr._homingSnapTo,null);
    z.bleedingOut=true;pr.updateAngularRotation(b,1/60);assert.equal(pr.m_overrideTarget,null);
    pr.updateAngularRotation(b,1/60);assert.equal(calls,0);
  });
  test(mode+": Coconut native manual attack waits STOP then uses cooldown max and strict recover2",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"coconutcannon",2,2),fw=p.m_framework;
    const v=n=>({Min:n,Max:n}),spec={projAlias:"TestCoconut",className:"Projectile",baseDamage:50,speed:300,scale:1,initVelSpec:[v(300),v(0),v(0)],_nativePropertySheet:true};
    p.actions=[{Type:"projectile",TriggerType:"manual",CooldownTimeMin:1,CooldownTimeMax:2.5,projSpec:spec}];p.projectileSpec=spec;
    let draws=0;b._nativeRandomUint32=()=>{draws++;return 0;};
    b._fireCoconutCannon(p,false);assert.equal(p._nativeCoconutState,10);assert.equal(p.reloadTimer,0);assert.equal(p.attackAnimTimer,39/30);
    b.time=10;fw.updatePlantAbility(b,0);assert.equal(p._nativeCoconutState,10);
    p.attackAnimTimer=0;fw.updatePlantAbility(b,0);assert.equal(p._nativeCoconutState,11);assert.equal(p.reloadTimer,2.5);assert.equal(fw.m_reloadEndTime,12.5);assert.equal(draws,0);
    b.time=12.5;fw.updatePlantAbility(b,0);assert.equal(p._nativeCoconutState,11);
    b._fireCoconutCannon(p,false);assert.equal(p._nativeCoconutState,11);
    b.time=12.51;fw.updatePlantAbility(b,0);assert.equal(p._nativeCoconutState,12);assert.equal(p.reloadTimer,29/30);
    fw.updatePlantAbility(b,.5);assert.equal(p._nativeCoconutState,12);
    fw.updatePlantAbility(b,.5);assert.equal(p._nativeCoconutState,1);
    b.time=14;fw.activatePlantFood(b);fw.onPlantFoodEnded(b);assert.equal(fw.m_reloadEndTime,16.5);
    p.actions[0].CooldownTimeMax=1.25;fw.resetAttackAndReloadState(b);assert.equal(fw.m_reloadEndTime,15.25);assert.equal(draws,0);
  });
  test(mode+": Coconut native state transition runs on the actual board tick",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"coconutcannon",2,2);b._fireCoconutCannon(p,false);
    b.pendingAmbushActions.length=0;p.attackAnimTimer=.01;
    stepBoard(b,.02);assert.equal(p._nativeCoconutState,11);assert.equal(p.reloadTimer,2.5);
    assert.equal(p.m_framework.m_reloadEndTime,Math.fround(Math.fround(b.time)+2.5));
  });
  test(mode+": Blueberry native fire allocates independently of target, cloud owns target RNG",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_blueberry",2,2),fw=p.m_framework;
    let draws=0;b._nativeRandomUint32=()=>{draws++;return 0;};
    fw.onPlantDying(b,null,false);assert.equal(b.blueberryClouds.length,1);
    const cloud=b.blueberryClouds[0];assert.equal(cloud.target,null);assert.equal(draws,0);
    const z=spawnZombie(b,400,2);draws=0;
    assert.equal(fw.updatePlantExpiration(b,{}),1);assert.equal(draws,0);
    stepBlueberryClouds(b,.4);assert.equal(cloud.target,null);assert.equal(draws,0);
    stepBlueberryClouds(b,.6);assert.equal(cloud.target,z);assert.equal(cloud.phase,"idle");assert.equal(cloud.targetsRem,0);
  });
  test(mode+": Blueberry stock timer re-arms before trigger; cloud fire clip does not add cooldown",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_blueberry",2,2),fw=p.m_framework;
    b._nativeRandomUint32=()=>0x80000000;
    p.fireTimer=0;stepBoard(b,.02);assert.equal(p.fireTimer,1);
    const g=b.spawnGridItem("test_sun_grave",4,2);g.classChain=["GridItemZombieConditionTarget","GridItem"];g.id="zombietarget_iceblock";g.typeName="zombietarget_iceblock";
    assert.equal(fw.updatePlantExpiration(b,{}),1); // raw trigger does not need weak target
    b.gridItems.length=0;spawnZombie(b,400,2);p.fireTimer=0;stepBoard(b,.02);
    assert.equal(p.fireTimer,12);assert.ok(p.attackAnimTimer>1);
  });
  test(mode+": Blueberry physical native XYZ, attack stop and active post-attack death",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_blueberry",2,2),fw=p.m_framework;
    p.posZ=6;p.actions=[{SpawnOffset:{x:300,y:-400}}];
    fw.onPlantDying(b,null,false);const c=b.blueberryClouds[0];
    assert.deepEqual([c.boardX,c.boardY,c.boardZ],[Math.fround(p.posX),Math.fround(p.posY),6]);
    const z=spawnZombie(b,400,3);z.posZ=26;b._nativeRandomUint32=()=>0;
    b.time=1;stepBlueberryClouds(b,.9);assert.equal(c.target,z);assert.equal(c.active,true);
    const before=[c.boardX,c.boardY,c.boardZ],t=[z.posX,z.posY,z.posZ];const dist=Math.hypot(...t.map((q,i)=>q-before[i]));
    b.time=1.02;c.speedBu=50;stepBlueberryClouds(b,.02);
    for(const [i,q] of [c.boardX,c.boardY,c.boardZ].entries())assert.ok(Math.abs(q-(before[i]+(t[i]-before[i])/dist))<1e-4);
    Object.assign(c,{boardX:t[0]-6,boardY:t[1]-8,boardZ:t[2],attackCd:5,nextAttackTime:2});
    const strikes=[];b._damageZombie=(...args)=>strikes.push(args);z.lightningResistant=true;
    b.time=1.99;stepBlueberryClouds(b,.02);assert.equal(strikes.length,0);
    b.time=2;stepBlueberryClouds(b,.02);assert.equal(strikes.length,1);assert.equal(strikes[0][1],c.boltDmg);assert.equal(strikes[0][5].attacker,c);assert.deepEqual(strikes[0][5].damageFlags,["lightning","plantfood_effect"]);
    assert.equal(c.boardX,t[0]-6);assert.equal(c.boardY,t[1]-8);assert.equal(c.active,false);assert.equal(c.phase,"attack");assert.equal(c.nextAttackTime,7);
    b.time=3;stepBlueberryClouds(b,1);assert.equal(c.phase,"attack");assert.equal(c.active,false);
    b.time=3.31;stepBlueberryClouds(b,.31);assert.equal(c.phase,"postAttackDeath");assert.equal(c.active,true);assert.equal(strikes.length,1);
    b.time=4.7;stepBlueberryClouds(b,1.31);assert.ok(!b.blueberryClouds.includes(c));
  });
  test(mode+": Blueberry encased target vector and unlimited target budget",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_blueberry",2,2),z=spawnZombie(b,400,2),fw=p.m_framework;
    fw.onPlantDying(b,null,false);const c=b.blueberryClouds[0];c.targetsRem=-1;
    const g=b.spawnGridItem("test_sun_grave",4,2);g.id="zombietarget_iceblock";g.typeName="zombietarget_iceblock";g.classChain=["GridItemZombieConditionTarget","GridItem"];g.capturedEntity=z;
    const orig=z.cppHasCondition.bind(z);z.cppHasCondition=id=>id===31||orig(id);
    b._nativeRandomUint32=()=>0;b.time=1;stepBlueberryClouds(b,.9);
    assert.equal(c.target,z);assert.equal(c.targetsRem,-1);assert.ok(z._cppFlags170&0x2000000);
    c.boardX=z.posX;c.boardY=z.posY;c.boardZ=z.posZ;
    const removed=[];b._removeZombieConditionEnum=(_z,id)=>removed.push(id);b._damageZombie=()=>{};
    b.time=2;stepBlueberryClouds(b,.02);assert.deepEqual(removed,[31,34,60]);
  });
  test(mode+": MissileToe PF predicts cells and randomizes untargeted shots at launch",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_missiletoe",2,2),fw=p.m_framework;
    const z=spawnZombie(b,400,1);const times=[];
    z.getPointAhead=t=>{times.push(t);return {x:232,y:222,z:0};};
    b.spawnGridItem("test_sun_grave",3,2); // query kind 2 excludes this grid.
    let draws=0;b._nativeRandomUint32=()=>{draws++;return 0;};
    const fired=[];b._launchArtilleryStrike=(_p,x,y,row,pf)=>fired.push({x,y,row,pf});
    fw.activatePlantFood(b,null,{NumPlantfoodRockets:4,PlantfoodFireTime:.5});
    assert.deepEqual(times,[.5]);assert.equal(draws,0);
    const queue=b.pendingAmbushActions.slice(-4);
    assert.deepEqual(queue.map(a=>a.rem),[.5,1,1.5,2]);
    queue[0].fn();assert.equal(draws,0);
    queue[1].fn();assert.equal(draws,2);
    queue[2].fn();queue[3].fn();assert.equal(draws,6);
    assert.equal(fired.length,4);assert.ok(fired.every(q=>q.row===0&&q.x===fired[0].x&&q.pf));
  });
  test(mode+": MissileToe native strict deadlines, authored cooldown maximum and PF preservation",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_missiletoe",2,2),fw=p.m_framework;
    const props={Actions:[{CooldownTimeMax:.25}]};
    b.time=10;beginNativeMissileToeFiring(p,b,1);p.attackAnimTimer=0;
    b.time=11;fw.updatePlantAbility(b,0,props);assert.equal(p._mtState,11);
    b.time=11.125;fw.updatePlantAbility(b,0,props);assert.equal(p._mtState,13);assert.equal(fw.m_reloadFinishTime,11.375);
    p.reloadTimer=0;b.time=11.375;fw.updatePlantAbility(b,0,props);assert.equal(p._mtState,13);
    b.time=11.5;fw.updatePlantAbility(b,0,props);assert.equal(p._mtState,14);assert.ok(p.reloadTimer>2);
    fw.m_reloadFinishTime=17;b.time=12;fw.activatePlantFood(b,null,{NumPlantfoodRockets:0});
    assert.equal(fw.m_reloadFinishTime,17);assert.equal(p._mtState,12);
    b.time=fw.m_specialFinishTime;fw.updatePlantAbility(b,0,props);assert.equal(p._mtState,12);
    b.time+=.01;fw.updatePlantAbility(b,0,props);assert.equal(p._mtState,13);assert.equal(fw.m_reloadFinishTime,17);
  });
  test(mode+": MissileToe launcher uses raw sheet and native ground impact conditions",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_missiletoe",2,2);
    const v=n=>({Min:n,Max:n}),spec={projAlias:"TestMissile",className:"Projectile",baseDamage:0,splashDamage:1200,splashRadius:2.1,splashCutoff:1,collisionFlags:["ground"],damageFlags:["lobbed"],collisionRect:{mX:-15,mY:-15,mWidth:30,mHeight:30},initVelSpec:[v(0),v(0),v(-500)],initAccSpec:[v(0),v(0),v(-50)],conditionSpecs:[{cond:"chill",min:1,max:1},{cond:"freeze",min:0,max:0}],scale:1,_nativePropertySheet:true};
    p.actions=[{Type:"projectile",TriggerType:"manual",projSpec:spec,SpawnOffset:{x:7,y:-100},Damage:11,SplashDamage:200}];p.projectileSpec=spec;
    // The actual runtime launch is used, not an isolated constructor.
    const z=spawnZombie(b,360,2);
    b._launchArtilleryStrike(p,b._boardToScreenX(360),b._boardToScreenY(374),2,true);
    assert.equal(b.projectiles.length,1);const pr=b.projectiles[0];
    assert.equal(pr._nativeRawLaunch,true);assert.equal(pr.skyStrike||false,false);
    assert.equal(pr.dmg,11);assert.equal(pr.splash,200);assert.equal(pr.m_teamFlags,1);
    assert.ok(Math.abs(b._screenToBoardX(pr.x)-379)<1e-4);
    assert.ok(pr.vz<0&&pr.az<0);
    assert.deepEqual(pr.condSpecs.map(cs=>[cs.cond,cs.min,cs.max]),[["chill",7,7],["freeze",4,4]]);
    // Native launcher retains only authored conditions; test impact
    // after the raw falling projectile reaches its ground rectangle.
    for(let i=0;i<25;i++)stepBoard(b,1/60);
    assert.equal(b.projectiles.includes(pr),false);assert.ok(z.hp<1000);
  });
  test(mode+": Stickybomb normal native comparator uses tile proximity and query kind 2",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_rice",2,2),fw=p.m_framework;
    const v=n=>({Min:n,Max:n}),spec={projAlias:"TestRice",className:"StickybombRiceProjectile",baseDamage:0,speed:300,scale:1,initVelSpec:[v(300),v(0),v(500)],_nativePropertySheet:true};
    p.actions=[{projSpec:spec,SpawnOffset:{x:15,y:-95}}];
    const farHouse=spawnZombie(b,232,2),backGap=spawnZombie(b,296,2),near=spawnZombie(b,424,2);
    b._nativeRandomUint32=()=>0x80000000;
    assert.equal(fw.onPlantDying(b,0),true);assert.equal(b.projectiles[0].lobTargetZ,near);
    b.zombies.splice(b.zombies.indexOf(near),1);b.zombies.splice(b.zombies.indexOf(farHouse),1);
    b.spawnGridItem("test_sun_grave",3,2);
    assert.equal(fw.onPlantDying(b,0),false); // back rect width=col-1, not col, and grids excluded
    assert.ok(b.zombies.includes(backGap));
  });
  test(mode+": StickybombRice native launch snapshots bomb payload before PF or owner changes",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_rice",2,2),fw=p.m_framework;
    const v=n=>({Min:n,Max:n}),spec={projAlias:"TestRice",className:"StickybombRiceProjectile",baseDamage:0,speed:300,scale:1,initVelSpec:[v(300),v(0),v(500)],_nativePropertySheet:true};
    p.actions=[{projSpec:spec,SpawnOffset:{x:15,y:-95}},{projSpec:spec,SpawnOffset:{x:0,y:-40}}];
    const z=spawnZombie(b,400,2);z.getPointAhead=()=>({x:390,y:374,z:0});
    b._nativeRandomUint32=()=>0x80000000;
    assert.equal(fw.onPlantDying(b,0),true);const regular=b.projectiles[0];
    assert.ok(regular._nativeRawLaunch&&regular._true3DLob);assert.ok(Math.abs(regular.flightTime-1.26)<1e-5);
    const backGrid=b.spawnGridItem("test_sun_grave",1,0);assert.equal(fw.setupPlantAnimRig(b),2);
    const pf=b.projectiles.find(q=>q.isPfShot&&q.lobTargetZ===z);assert.ok(pf);
    assert.equal(pf.nativeStickybombPayload.damage,120);assert.equal(pf.nativeStickybombPayload.timer,3);
    assert.ok(Math.abs(pf.flightTime-1.29)<1e-5);assert.ok(b.projectiles.some(q=>q.isPfShot&&q.lobTargetZ===backGrid));
    assert.ok(Math.abs(b._screenToBoardX(pf.lobEndX)-400)<1e-4);
    p.pfTimer=20;p._mintDmgMult=5; // impact no longer reads these changes
    armStickybombEffect(b,regular,z,z.x,z.row);const bomb=z._stickyBombs[0];
    assert.equal(bomb.totalDmg,40);assert.equal(bomb.pendingObj.rem,1.25);
  });
  test(mode+": Stickybomb raw constructor defaults and no fallback ground actor",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_rice",2,2),z=spawnZombie(b,400,2);
    p.pfTimer=20;p._mintDmgMult=9;
    const pr={ownerPlant:p,sourceTags:["family_a"],resistancePiercing:.5,projClassName:"StickybombRiceProjectile"};
    const n=b.pendingAmbushActions.length;
    armStickybombEffect(b,pr,null,z.x,z.row);assert.equal(b.pendingAmbushActions.length,n);
    armStickybombEffect(b,pr,z,z.x,z.row);const bomb=z._stickyBombs[0];
    assert.equal(bomb.totalDmg,100);assert.equal(bomb.rad,1);assert.equal(bomb.pendingObj.rem,5);assert.equal(bomb.propMult,Math.fround(.1));
    pr.sourceTags[0]="family_b";pr.resistancePiercing=1;assert.deepEqual(bomb.sourceTags,["family_a"]);assert.equal(bomb.resistancePiercing,.5);
    b.zombies.splice(b.zombies.indexOf(z),1);stepDeferredActions(b,.01);assert.ok(bomb.detonated);assert.ok(!b.pendingAmbushActions.includes(bomb.pendingObj));
  });
  test(mode+": StickybombBomb native one actor stacks and delayed chain deadline",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_rice",2,2),z1=spawnZombie(b,400,2),z2=spawnZombie(b,420,2),far=spawnZombie(b,650,2);
    const shot=(damage,timer,radius,propagation)=>({ownerPlant:p,projClassName:"StickybombRiceProjectile",nativeStickybombPayload:{damage,timer,radius,propagation}});
    b.time=10;const earlier=b.pendingAmbushActions.length;
    armStickybombEffect(b,shot(40,1.25,1.5,.15),null,z1.x,z1.row);assert.equal(b.pendingAmbushActions.length,earlier);
    armStickybombEffect(b,shot(40,1.25,1.5,.15),z1,z1.x,z1.row);
    armStickybombEffect(b,shot(120,3,2.5,.25),z1,z1.x,z1.row);
    armStickybombEffect(b,shot(5,10,5,.9),z1,z1.x,z1.row);
    armStickybombEffect(b,shot(500,10,5,.9),z1,z1.x,z1.row);
    const first=z1._stickyBombs[0];assert.equal(z1._stickyBombs.length,1);assert.equal(first.stacks,3);assert.equal(first.totalDmg,165);
    assert.equal(first.rad,1.5);assert.equal(first.pendingObj.nativeDeadline,11.25);
    armStickybombEffect(b,shot(80,3,1.5,.25),z2,z2.x,z2.row);const second=z2._stickyBombs[0];
    const hits=[];const damage=b._damageZombie.bind(b);b._damageZombie=(z,n,...rest)=>{hits.push([z,n,rest[rest.length-1]?.damageFlags]);return damage(z,n,...rest);};
    b._nativeRandomUint32=()=>0x80000000;
    b.time=11.25;stepDeferredActions(b,.1);assert.equal(first.detonated,false);
    b.time=11.26;stepDeferredActions(b,.01);assert.equal(first.detonated,true);assert.equal(second.detonated,false);
    assert.equal(second.propagationStage,1);assert.ok(Math.abs(second.pendingObj.nativeDeadline-11.46)<1e-5);
    assert.ok(hits.some(([z,n,flags])=>z===z2&&n===165&&flags.includes("ash_death")));assert.ok(!hits.some(([z])=>z===far));
    b.time=second.pendingObj.nativeDeadline;stepDeferredActions(b,.1);assert.equal(second.detonated,false);
    b.time+=.01;stepDeferredActions(b,.01);assert.equal(second.detonated,true);
    assert.ok(hits.some(([z,n])=>z===z2&&n===100));
  });
  test(mode+": AppleMortar native v49 stun applies to splash zombies, not mech",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_apple",2,2),z=spawnZombie(b,400,2),mech=spawnZombie(b,405,2);
    mech.isZombossMech=true;const applied=[];const cond=b._applyZombieCondition.bind(b);b._applyZombieCondition=(target,key,duration,...rest)=>{applied.push([target,key,duration]);return cond(target,key,duration,...rest);};
    const pr={ownerPlant:p,projClassName:"AppleMortarProjectile",x:z.x,row:2,splash:40,splashRadius:2.1,nativeAppleStunDuration:.5,damageFlags:["lobbed"],collisionFlags:["ground_zombies","off_ground_zombies","ground"],_hasExplicitCFlags:true,hitSet:new Set()};
    applySplashDamage(b,pr,2,null,pr.damageFlags);
    assert.ok(applied.some(([target,_key,d])=>target===z&&d===.5));assert.ok(!applied.some(([target])=>target===mech));
  });
  test(mode+": AppleMortar native score uses hit rect X, grid selector accepts same cell",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_apple",2,2),fw=p.m_framework;
    const v=n=>({Min:n,Max:n}),spec={projAlias:"TestApple",className:"AppleMortarProjectile",baseDamage:80,speed:300,scale:1,initVelSpec:[v(300),v(0),v(500)],_nativePropertySheet:true};
    p.actions=[{projSpec:spec,SpawnOffset:{x:15,y:-95}}];
    const one=spawnZombie(b,400,2),two=spawnZombie(b,420,2),orig=b._getZombieCollisionRectBoard.bind(b);
    b._getZombieCollisionRectBoard=z=>z===two?{mX:365,mY:300,mWidth:80,mHeight:100}:orig(z);
    const g=b.spawnGridItem("test_sun_grave",2,3);b._nativeRandomUint32=()=>0x80000000;
    assert.equal(fw.onPlantDying(b,0),1);
    assert.ok(b.projectiles.some(q=>q.lobTargetZ===two));assert.ok(!b.projectiles.some(q=>q.lobTargetZ===one));assert.ok(b.projectiles.some(q=>q.lobTargetZ===g));
  });
  test(mode+": AppleMortar native rows and multi-cell occupancy discriminate physical actor lanes",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_apple",2,2),fw=p.m_framework;
    const v=n=>({Min:n,Max:n}),spec={projAlias:"TestApple",className:"AppleMortarProjectile",baseDamage:80,speed:300,scale:1,initVelSpec:[v(300),v(0),v(500)],_nativePropertySheet:true};
    p.actions=[{projSpec:spec,SpawnOffset:{x:15,y:-95}}];
    const z=spawnZombie(b,400,4);z.getGridExtents=()=>({mX:1,mY:3});b._getZombieCollisionRectBoard=()=>({mX:380,mY:330,mWidth:100,mHeight:180});
    b.nativeRowFlags=[0,0,1,0,0];b._nativeRandomUint32=()=>0x80000000;
    assert.equal(fw.onPlantDying(b,0),1);assert.equal(b.projectiles.length,1);assert.equal(b.projectiles[0].lobTargetZ,z);
    b.projectiles.length=0;b.nativeRowFlags[2]=0;assert.equal(fw.onPlantDying(b,0),0);
    delete b.nativeRowFlags;b.nativeGroundTypes=Array.from({length:9},()=>[1,2,2,2,1]);
    assert.equal(fw.onPlantDying(b,0),0);
  });
  test(mode+": AppleMortar alternate authored trigger rects follow raw grid and board switch tables",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_apple",2,2),fw=p.m_framework;
    const v=n=>({Min:n,Max:n}),spec={projAlias:"TestApple",className:"AppleMortarProjectile",baseDamage:80,speed:300,scale:1,initVelSpec:[v(300),v(0),v(500)],_nativePropertySheet:true};
    p.actions=[{projSpec:spec,TriggerType:"rect_grid",RectTriggerRange:{mX:1,mY:0,mWidth:1,mHeight:1},SpawnOffset:{x:15,y:-95}}];
    assert.deepEqual(nativeAppleMortarTriggerRect(b,p),{mX:424,mY:234,mWidth:64,mHeight:228});
    const g=b.spawnGridItem("test_sun_grave",3,3);g.getGridExtents=()=>({mX:1,mY:2});b._nativeRandomUint32=()=>0x80000000;
    fw.onPlantDying(b,0);assert.ok(b.projectiles.some(q=>q.lobTargetZ===g));
    p.actions[0].TriggerType="row";assert.deepEqual(nativeAppleMortarTriggerRect(b,p),{mX:0,mY:28348,mWidth:800,mHeight:228});
    p.actions[0].TriggerType="rect";p.actions[0].RectTriggerRange={mX:7,mY:-20,mWidth:31,mHeight:12};
    assert.deepEqual(nativeAppleMortarTriggerRect(b,p),{mX:367,mY:278,mWidth:31,mHeight:228});
  });
  test(mode+": AppleMortar native PF raw indexed lobs at current actor XYZ and normal forecasts",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_apple",2,2),fw=p.m_framework;
    const v=n=>({Min:n,Max:n}),spec={projAlias:"TestApple",className:"AppleMortarProjectile",baseDamage:80,splashDamage:40,speed:300,scale:1,initVelSpec:[v(300),v(0),v(500)],_nativePropertySheet:true};
    p.actions=[{projSpec:spec,SpawnOffset:{x:15,y:-95}}, {projSpec:{...spec,baseDamage:240,splashDamage:120},SpawnOffset:{x:0,y:-40},StunDuration:.5}];
    const z=spawnZombie(b,400,1),outside=spawnZombie(b,600,4);const front=b.spawnGridItem("test_sun_grave",4,3),back=b.spawnGridItem("test_sun_grave",1,0);
    let forecastCalls=0;z.getPointAhead=t=>{forecastCalls++;return {x:390,y:298,z:0};};b._nativeRandomUint32=()=>0x80000000;
    assert.equal(fw.setupPlantAnimRig(b,null,{ProjectileLobHeight:500,ProjectileTimeOfFlight:1.5}),2);
    assert.equal(forecastCalls,0);assert.equal(b.projectiles.length,2);
    assert.ok(b.projectiles.every(q=>q.isPfShot&&q.damageFlags.includes("plantfood_effect")&&q.dmg===240&&q.stunDur===.5));
    const pf=b.projectiles.find(q=>q.lobTargetZ===z);assert.ok(pf);assert.ok(Math.abs(b._screenToBoardX(pf.lobEndX)-400)<1e-4);
    assert.ok(Math.abs(pf.flightTime-1.6125)<1e-5);assert.equal(p._nativeActionIndex,-1);assert.ok(b.projectiles.some(q=>q.lobTargetZ===front));
    b.projectiles.length=0;fw.onPlantDying(b,0);
    assert.ok(forecastCalls>0);assert.ok(b.projectiles.some(q=>q.lobTargetZ===z));
    assert.ok(b.projectiles.every(q=>q._nativeRawLaunch&&q._true3DLob&&Math.abs(q.flightTime-1.575)<1e-5&&q.dmg===80));
  });
  test(mode+": Kernelpult native PF allocates one authored lob per current target at PAM event",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_kernel",2,2),fw=p.m_framework;
    const v=n=>({Min:n,Max:n}),spec={projAlias:"ButterTest",className:"Projectile",baseDamage:55,speed:300,initVelSpec:[v(300),v(0),v(0)],scale:1,_nativePropertySheet:true,
      conditionSpecs:[{cond:"butter",min:1,max:1,dur:1}]};
    p.actions=[{},{},{projSpec:spec}];
    const z=spawnZombie(b,400,1),outside=spawnZombie(b,500,1);
    z.getPointAhead=()=>({x:390,y:298,z:0});outside.getPointAhead=()=>({x:480,y:298,z:0});
    const g=b.spawnGridItem("test_sun_grave",3,2);
    b._nativeRandomUint32=()=>0x80000000;
    const props={ProjectileLobHeight:500,ProjectileTimeOfFlight:1.2,ButterDuration:4,AdditionalButterStormMissiles:5};
    assert.equal(fw.setupPlantAnimRig(b,{p,tierProps:props}),2);assert.equal(b.projectiles.length,2);
    const shot=b.projectiles.find(pr=>pr.lobTargetZ===z);
    assert.ok(shot&&shot._true3DLob);assert.equal(shot.boardZ,40);assert.ok(Math.abs(shot.flightTime-1.2)<1e-5);
    assert.ok(Math.abs(shot.peakH/(globalThis.PvZ2ApkShared.CELL_H/76)-750)<1e-3);
    assert.equal(shot.condSpecs[0].dur,4);assert.ok(shot.damageFlags.includes("plantfood_effect"));
    assert.ok(b.projectiles.some(pr=>pr.lobTargetZ===g));
  });
  test(mode+": ShadowShroom native poison source, PF remaining condition45 and zero burst flags",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_shadowshroom",1,1),z=spawnZombie(b,440,1);
    p.families=["Instant"];z.familyResistances=[{FamilyType:"Instant",ConditionResistance:.5,DamageResistance:1}];
    // Both effects use the plant as source; the contagion record has no DPS.
    plantConditionTracker(b,p).apply(11,100);
    applyPlantDamageInfo(b,p,{attacker:z,flags:["eating"],amount:300});
    assert.ok(b._r4_hasZombieConditionEnum(z,45));assert.ok(b._r4_hasZombieConditionEnum(z,46));
    assert.equal(z.poisonTimer,15);
    const p2=spawnPlant(b,"test_shadowshroom",2,1),other=spawnZombie(b,460,1);
    // Poisoned PF detonates only 45; decay or contagion alone are not 45.
    b._applyZombieCondition(other,47,10,{additionalDataValue:4});
    p2.m_framework.m_plantState=5;
    const hits=[];b._damageZombie=(target,damage,shield,conds,fire,opts)=>hits.push({target,damage,shield,opts});
    p2.m_framework.onPlantAnimEvent(b,"use_action");
    assert.equal(hits.length,1);assert.equal(hits[0].target,z);assert.equal(hits[0].damage,450);
    assert.equal(hits[0].shield,false);assert.deepEqual(hits[0].opts.damageFlags,[]);
    assert.ok(!b._r4_hasZombieConditionEnum(z,45));assert.ok(!b._r4_hasZombieConditionEnum(z,46));
    assert.ok(b._r4_hasZombieConditionEnum(other,45));assert.ok(b._r4_hasZombieConditionEnum(other,47));
  });
  test(mode+": SunBean native HP snapshot payout, actual denominations, nonstacking condition24 and two PF phases",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_sunbean",1,1),z=spawnZombie(b,440,1);
    const drops=[];b._spawnSunOrb=(_x,_y,v)=>drops.push(v);
    b._h2_ensureCollectableIndex().byId.get("sun_small").sunValue=5;
    applyPlantDamageInfo(b,p,{attacker:z,flags:["eating"],amount:301});
    assert.ok(b._r4_hasZombieConditionEnum(z,24));assert.ok(z._nativeSunBeanTracked);
    z.hp=980;stepSunBeanSubsystem(b);assert.deepEqual(drops,[]);
    z.hp=975;stepSunBeanSubsystem(b);assert.deepEqual(drops,[5]);
    z.hp=990;stepSunBeanSubsystem(b);assert.deepEqual(drops,[5]);
    z.hp=949;stepSunBeanSubsystem(b);assert.deepEqual(drops,[5,5]);
    const p2=spawnPlant(b,"test_sunbean",2,1);
    applyPlantDamageInfo(b,p2,{attacker:z,flags:["eating"],amount:301});
    assert.equal(b._sunBeanSubsystem.spewingTrackers.length,1);
    const p3=spawnPlant(b,"test_sunbean",3,2),z2=spawnZombie(b,440,2);
    p3.sunBeanPfCharged=true;b.time=10;
    applyPlantDamageInfo(b,p3,{attacker:z2,flags:["eating"],amount:301});
    assert.equal(z2._cppFlags170&0x81000,0x81000);
    const damage=[];b._damageZombie=(target,amount,_ignore,_conds,_fire,opts)=>damage.push({target,amount,opts});
    b.time=10.999;stepSunBeanSubsystem(b);assert.equal(b._sunBeanSubsystem.supernovas[0].phase,0);
    b.time=11;stepSunBeanSubsystem(b);assert.equal(b._sunBeanSubsystem.supernovas[0].phase,1);
    b.time=11.999;stepSunBeanSubsystem(b);assert.equal(damage.length,0);
    b.time=12;stepSunBeanSubsystem(b);assert.equal(damage[0].target,z2);
    assert.deepEqual(damage[0].opts.damageFlags,["fatal"]);assert.equal(z2._cppFlags170&0x1000,0);
    assert.equal(b._sunBeanSubsystem.supernovas.length,0);
    assert.deepEqual(drops.slice(2),Array(8).fill(50));
  });
  test(mode+ ": ExplodeONut native shield transition triggers one burst, direct removal does not invoke v77",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_explodenut",1,1);p.pfArmorHp=100;p.pfArmor=true;
    let bursts=0;b._executeInstantPlant=()=>bursts++;
    assert.equal(applyPlantDamageInfo(b,p,{amount:20,flags:["shooter"]}),0);assert.equal(bursts,0);
    assert.equal(applyPlantDamageInfo(b,p,{amount:100,flags:["shooter"]}),20);assert.equal(p.hp,280);assert.equal(bursts,1);
    removePlantDirect(b,p,{flags:2**38});assert.equal(p.hp,0);assert.equal(bursts,1);
  });
  test(mode+": Strawburst FATAL calls actual stage-offset projectile ground impact without entering detonation state",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_strawburst",2,2),fw=p.m_framework;
    const normal=[1,2,3].map(n=>({projSpec:{baseDamage:0,impactPam:"POPANIM_EFFECTS_STRAWBURST_PROJECTILES",impactClips:[`impact${n}`]}}));
    const destruct=[200,400,900].map((d,i)=>({projSpec:{baseDamage:0,splashDamage:d,splashRadius:i?2.1:1.1,damageFlags:[],collisionFlags:["griditems","ground_zombies","off_ground_zombies","ground"]}}));
    p.actions=[...normal,...destruct];fw.m_stage=1;fw.m_state=1;
    const z=spawnZombie(b,360,2),before=z.hp,other=spawnZombie(b,360,0);
    let created=null,source=null;const make=b._makeProjectileFromPlant.bind(b),damage=b._damageZombie.bind(b);
    b._makeProjectileFromPlant=(...args)=>{created=make(...args);return created;};
    b._damageZombie=(...args)=>{source=args[5];return damage(...args);};
    assert.equal(applyPlantDamageInfo(b,p,{amount:999,flags:["fatal"]}),0);
    assert.equal(fw.m_state,1);assert.equal(p.hp,300);assert.equal(created.ownerPlant,p);assert.equal(created.zHeight,0);assert.equal(created.splash,400);assert.deepEqual(created.damageFlags,[]);
    assert.equal(z.hp,before-400);assert.equal(source.attacker,p);assert.deepEqual(source.damageFlags,[]);
    assert.equal(b.projectiles.includes(created),false);assert.equal(b.splats.some(s=>s.clip==="impact2"&&s.dur===35/30),true);
    assert.equal(applyPlantDamageInfo(b,p,{amount:20,flags:["shooter"]}),0);assert.equal(fw.m_state,13);
    fw.syncPlantAnimRigClips("stage2_explode",b);assert.equal(b.plants.includes(p),false);assert.equal(p._nativePlantRemoval.flags,2**35);
  });
  test(mode+": Strawburst normal timed launch uses actual raw stage projectile and 15/35 BU offset/600 fallback",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_strawburst",2,2),fw=p.m_framework;
    p.actions=[{projSpec:{baseDamage:200,damageFlags:["lobbed","catapult"],collisionFlags:["griditems","ground_zombies","off_ground_zombies","ground"]}},{projSpec:{baseDamage:0,splashDamage:400,splashRadius:2.1,collisionFlags:["ground"]}},{projSpec:{baseDamage:0,splashDamage:900,splashRadius:2.1,collisionFlags:["ground"]}}];
    const rand=Math.random;Math.random=()=>.5;
    try{
      fw.m_stage=1;fw.m_state=1;p.baseScale=1;
      fw.onPlantAnimEvent("tap_fire",b);assert.equal(b.projectiles.length,0);
      fw.updatePlantAbility(b,12/30);assert.equal(b.projectiles.length,0);
      fw.updatePlantAbility(b,1/30+.001);assert.equal(b.projectiles.length,1);
      const pr=b.projectiles[0],t=pr.flightTime;
      assert.equal(pr.boardX,375);assert.equal(pr.boardZ,35);assert.equal(pr.splash,400);assert.equal(pr._nativeRawLaunch,true);
      assert.ok(Math.abs(t-1.26)<1e-5);assert.ok(Math.abs(pr.vxBoard*t+pr.boardX-960)<1e-5);
      const expectedAz=-(420-35)/(t*.5-t*t*.125);assert.ok(Math.abs(pr.azBoard-expectedAz)<1e-3);
      assert.ok(Math.abs(pr.boardZ+pr.vzBoard*t+.5*pr.azBoard*t*t)<1e-5);
      assert.equal(pr.ownerPlant,p);
    }finally{Math.random=rand;}
  });
  test(mode+": RedStinger callbacks fire once per actual command and laser open does not damage",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"redstinger",3,2),fw=p.m_framework;
    const spec={speed:300,baseDamage:10};
    const prof={locationData:[{RightmostColumn:-1,Hitpoints:300},{RightmostColumn:8,Hitpoints:300}],actions:[{projSpec:spec},{projSpec:spec,Damage:10,CooldownTimeMin:2,CooldownTimeMax:2},{Damage:20}],tierProps:{}};
    assert.deepEqual(redStingerAttackFallbackEvents(p,"attack2"),[{cmd:"use_attack",timeSec:26/30},{cmd:"use_attack",timeSec:35/30}]);
    assert.deepEqual(redStingerAttackFallbackEvents({id:"draftodil"},"attack2"),[{cmd:"use_action",timeSec:22/30},{cmd:"use_attack",timeSec:22/30}]);
    assert.equal(fw.onPlantAnimEvent(b,"use_attack",prof),1);
    assert.equal(b.projectiles.length,1);
    assert.equal(p.pendingBurstQueue?.length||0,0);
    assert.equal(fw.onPlantAnimEvent(b,"use_attack",prof),1);assert.equal(b.projectiles.length,2);
    const z=spawnZombie(b,440,2);let pulses=0;
    b._damageZombie=()=>{pulses++;};
    p.redStingerPfState={elapsed:0,isLaserMode:true,startDur:68/30,fireLaserAt:50/30,loopClipDur:18/30,beamDur:24,endDur:1,endClip:"end_plantfood2",pulseDmg:20,beamStarted:false};
    p.pfTimer=26;
    b.time=2;fw.updatePlantAbility(b,50/30+.01,null,1,prof);
    assert.equal(p.redStingerPfState.beamStarted,true);assert.equal(pulses,0);
    b.time=3;fw.updatePlantAbility(b,18/30,null,1,prof);assert.equal(pulses,1);
    b.time=4;fw.updatePlantAbility(b,18/30,null,1,prof);assert.equal(pulses,2);
    const st=p.redStingerPfState,deadline=st.startDur+st.beamDur;
    b.time=30;fw.updatePlantAbility(b,deadline-st.elapsed+0.1,null,1,prof);
    assert.equal(pulses,40);assert.equal(p.pfTimer,0);assert.equal(p.redStingerPfState,null);assert.equal(fw.m_plantfoodEffect,null);
    assert.equal(p._spawnCustomClip.clip,"end_plantfood2");
  });
  test(mode+": RedStinger native first-action cooldown uses PLANTLEVELS subtype0 overwrite, not the filler or fixed .8",()=>{
    const b=makeBoard(cpp),cat=b.plantMap.get("redstinger");
    const actions=[{Type:"projectile",Projectile:"RTID(StingerDefault@ProjectileTypes)",InitialMinCooldownTime:0,CooldownTimeMin:999999,CooldownTimeMax:999999},{Type:"projectile",Projectile:"RTID(StingerDefault@ProjectileTypes)",InitialMinCooldownTime:0,CooldownTimeMin:2.65,CooldownTimeMax:2.75},{Type:"special",SecondaryAction:true,Damage:120}];
    cat.obb.props.objdata.Actions=actions;cat.actions=actions;
    cat.levels={float:[{stat:{Name:"ActionCooldownMin",SubType:"0"},byTier:{1:2.6500001}},{stat:{Name:"ActionCooldownMax",SubType:"0"},byTier:{1:2.75}}]};
    const rand=Math.random;Math.random=()=>.5;
    try{
      const p=spawnPlant(b,"redstinger",3,2);
      assert.equal(p.actions[0].CooldownTimeMin,2.6500001);assert.equal(p.actions[0].CooldownTimeMax,2.75);
      assert.equal(p.fireTimer,1.375);assert.equal(p.fireIntervalMin,2.6500001);assert.equal(p.fireIntervalMax,2.75);
      const t=p.fireTimer;p.col=1;p.m_framework.updatePlantAbility(b,0);assert.equal(p.fireTimer,t);assert.equal(p.fireIntervalMax,2.75);
    }finally{Math.random=rand;}
  });
  test(mode+": RedStinger PF grid rectangle and DamageInfo flags use native action2, not bypass shield or center margin",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"redstinger",3,2),fw=p.m_framework;
    p.pfTimer=24;const prof={locationData:[{RightmostColumn:-1,Hitpoints:300},{RightmostColumn:8,Hitpoints:300}],actions:[{}, {}, {Damage:20}],tierProps:{PlantFoodDurationSeconds:24}};
    const atLeftEdge=spawnZombie(b,393,2),behind=spawnZombie(b,391,2),ally=spawnZombie(b,430,2),otherRow=spawnZombie(b,430,1),atRightOutside=spawnZombie(b,200+18*64,2);
    ally.hypnotized=true;ally.m_teamFlags=1;
    const hit=[];b._damageZombie=(z,amount,bypass,_conditions,fire,opts)=>hit.push({z,amount,bypass,fire,flags:opts.damageFlags,attacker:opts.attacker});
    b.spawnGridItem("test_sun_grave",4,2);const grave=b.gridItems[0];grave.hasDirectHitRect=false;
    fw.onPlantAnimEvent(b,"use_special",prof);
    assert.deepEqual(hit,[{z:atLeftEdge,amount:20,bypass:false,fire:false,flags:[],attacker:p}]);assert.equal(b.gridItems.includes(grave),false);
    prof.actions[2].Burns=true;hit.length=0;fw.onPlantAnimEvent(b,"use_special",prof);
    assert.deepEqual(hit[0].flags,["hits_shield_and_body","fire","ash_death"]);
  });
  test(mode+": native removal notifies once even for actor spawned and removed between snapshots",()=>{
    const b=makeBoard(cpp);stepPlantLosses(b);
    const p=spawnPlant(b,"test_pea",2,2);let hook=0;
    assert.equal(removePlantDirect(b,p,{flags:0,onDeath:()=>hook++}),true);
    assert.equal(removePlantDirect(b,p,{onDeath:()=>hook++}),false);
    assert.equal(p.hp,0);assert.equal(b.plants.includes(p),false);assert.equal(hook,1);
    assert.equal(b.canPlacePlant(p.id,2,2,1),true);
    stepPlantLosses(b);assert.equal(b.plantsLostCount,1);
    const q=spawnPlant(b,"test_pea",2,2);stepPlantLosses(b);
    removePlantDirect(b,q,{flags:2**35});stepPlantLosses(b);
    assert.equal(b.plantsLostCount,2);stepPlantLosses(b);assert.equal(b.plantsLostCount,2);
    const r=spawnPlant(b,"test_pea",2,2);removePlantDirect(b,r,{countLoss:false});stepPlantLosses(b);
    assert.equal(b.plantsLostCount,2);
  });
  test(mode+": native death dispatches class v31 once, with shovel and invalidate-only distinctions",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_sage",1,1);
    let emitted=0;b._spawnSunOrb=(_x,_y,amount)=>emitted+=amount;
    removePlantDirect(b,p);assert.equal(emitted,25);
    removePlantDirect(b,p);assert.equal(emitted,25);
    const q=spawnPlant(b,"test_sage",1,1);removePlantDirect(b,q,{flags:2**38});assert.equal(emitted,25);
    const r=spawnPlant(b,"test_sage",1,1);removePlantDirect(b,r,{countLoss:false,graveyard:false});assert.equal(emitted,25);
    const h=spawnPlant(b,"test_holonut",2,2),foreign={id:"holoshield",col:2,row:3},owned={id:"holoshield",col:2,row:1,_shieldOwnerPlant:h};
    b.gridItems.push(foreign,owned);removePlantDirect(b,h);assert.equal(b.gridItems.includes(foreign),true);assert.equal(b.gridItems.includes(owned),false);
    const c=spawnPlant(b,"test_currant",3,2);let called=0;c.m_framework.stopPlantLoopingAudio=board=>{assert.equal(board,b);called++};
    removePlantDirect(b,c);assert.equal(called,1);
  });
  test(mode+": configured dummy tumbleweed attack frame zero transforms exactly once, before instant expiry",()=>{
    for(const loaded of [false,true]){
      const b=makeBoard(cpp),p=spawnPlant(b,"egg_raps_spawner",3,2);
      p.instantFuse=.62;p.instantElapsed=0;p.attackClipKey="attack";
      if(loaded)b._getPam=(kind,id)=>kind==="plant"&&id===p.id?{fps:30,clips:{attack:{start:4,end:6,stopFrame:6,fps:30,events:[[0,0,"use_action",""],[0,0,"transform","TransformArgs[Zombie, beghouled_armor1], Team:Zombie, Include[egg_raps_spawner]"]]}}}:null;
      stepBoard(b,1/60);assert.equal(b.plants.includes(p),false);assert.equal(b.zombies.filter(z=>z.id==="beghouled_armor1").length,1);
      stepBoard(b,1/60);assert.equal(b.zombies.filter(z=>z.id==="beghouled_armor1").length,1);
      assert.equal(b.plantsLostCount||0,0);
    }
  });
  test(mode+": actual idle frame zero spawn/destroy commands dispatch once for loaded animation",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_pea",3,2);
    b._getPam=(kind,id)=>kind==="plant"&&id===p.id?{fps:30,clips:{idle:{start:0,end:1,stopFrame:1,fps:30,events:[[0,0,"spawn_zombie","Type:beghouled_armor1, Team:Zombie"],[0,0,"destroy",""]]}}}:null;
    stepBoard(b,1/60);assert.equal(b.plants.includes(p),false);assert.equal(b.zombies.filter(z=>z.id==="beghouled_armor1").length,1);
    stepBoard(b,1/60);assert.equal(b.zombies.filter(z=>z.id==="beghouled_armor1").length,1);assert.equal(b.plantsLostCount||0,0);
  });
  test(mode+": plant Snowie scripted playback caps one-shot and wraps loop event cursor",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_pea",3,2);
    const events=[[0,0,"add_state","Type:ready"],[1,1/30,"remove_state","Type:ready"]];
    b._getPam=()=>({fps:30,clips:{script:{start:0,end:2,stopFrame:2,fps:30,events}}});
    execSnowieActorAction(b,p,"plant","play_anim","Type:script");
    stepPlantSnowiePamEvents(b,p,0);assert.equal(b._snowieActionEventSubsystem.entities.get(p).has("ready"),true);
    stepPlantSnowiePamEvents(b,p,1);assert.equal(b._snowieActionEventSubsystem.entities.get(p).has("ready"),false);assert.equal(p._snowiePlantPamPlayback.time,2/30);
    execSnowieActorAction(b,p,"plant","loop_anim","Type:script");
    stepPlantSnowiePamEvents(b,p,1/30);assert.equal(b._snowieActionEventSubsystem.entities.get(p).has("ready"),false);
    stepPlantSnowiePamEvents(b,p,1/30);assert.equal(b._snowieActionEventSubsystem.entities.get(p).has("ready"),true);assert.equal(p._snowiePlantPamPlayback.time,0);
  });
  test(mode+": native Pumpkin shield is separate and initializes empty; PF, bite and smash use correct state",()=>{
    const b=makeBoard(cpp), p=spawnPlant(b,"test_pumpkin",2,2), fw=p.m_framework;
    assert.equal(p.hp,300);
    assert.deepEqual(fw.cppGetShieldHealth(),[0,800]);
    assert.equal(Boolean(fw.isInstantOrSingleUsePlant()),true);
    fw.activatePlantFood(b);
    assert.deepEqual(fw.cppGetShieldHealth(),[800,800]);
    assert.equal(Boolean(fw.isInstantOrSingleUsePlant()),false);
    b._plantFoodUnlocked=()=>true; b.plantFood=1;
    assert.equal(b.triggerPlantFoodAt(2,2),false);
    assert.equal(b.plantFood,1);
    const z=spawnZombie(b,350,2);
    b._damagePlantFromEat(z,p,25,{damageFlags:["eating"]});
    assert.deepEqual(fw.cppGetShieldHealth(),[775,800]);
    assert.equal(p.hp,300);
    assert.equal(squishPlant(b,p,z,99999),false);
    assert.deepEqual(fw.cppGetShieldHealth(),[0,800]);
    assert.equal(p.hp,300);
    assert.equal(squishPlant(b,p,z,1),true);
    assert.equal(b.plants.includes(p),false);
  });
  test(mode+": Murk reflects only native eating/mech flags and smash ignores regenerating shield",()=>{
    const b=makeBoard(cpp), p=spawnPlant(b,"test_murk",2,2), fw=p.m_framework;
    p.shadowPowered=true; fw.cppUpdateMurkArmor(b,0);
    assert.equal(fw.m_murkShield.hp,100);
    const z=spawnZombie(b,350,2), initial=z.hp;
    b._damagePlantFromEat(z,p,10,{damageFlags:["shooter"]});
    assert.equal(z.hp,initial);
    b._damagePlantFromEat(z,p,10,{damageFlags:["eating"]});
    assert.equal(z.hp,initial-5);
    b._damagePlantFromEat(z,p,10,{damageFlags:["mech"]});
    assert.equal(z.hp,initial-10);
    assert.equal(p.hp,300);
    fw.activatePlantFood(b);
    assert.equal(squishPlant(b,p,z,99999),false);
    assert.equal(fw.m_plantfoodShield.hp,0);
    assert.ok(fw.m_murkShield.hp>0);
    assert.equal(squishPlant(b,p,z,1),true);
    assert.equal(b.plants.includes(p),false);
  });
  test(mode+": Sapfling PF exhausts distinct legal cells, landing uses saved destination",()=>{
    const b=makeBoard(cpp), p=spawnPlant(b,"test_sapfling",1,2);
    b.nativeGroundTypes=Array.from({length:9},()=>Array(5).fill(3));
    b.nativeGroundTypes[2][0]=1; b.nativeGroundTypes[3][1]=1; b.nativeGroundTypes[4][2]=5;
    b.tideCol=3.9;
    const x=232+2*64+11.5;
    spawnZombie(b,x,0);
    const n=p.m_framework.setupPlantAnimRig(b,{p,pfSpecLob:{className:"SapflingProjectile",sapItemName:"test_sap",_forceLob:true}});
    assert.equal(n,2);
    assert.equal(b.projectiles.length,2);
    assert.ok(Math.abs(b.projectiles[0].sapTargetBoardX-x)<1e-6);
    assert.deepEqual(b.projectiles.map(q=>q.sapTargetBoardY),[222,298]);
    // Flight-completion checks the saved target, not the visual projectile row
    // or terrain filter used by the initial Plant Food candidate search.
    const pr=b.projectiles[0];
    pr.sapTargetBoardX=232+5*64; pr.sapTargetBoardY=222+2*76;
    SapflingProjectile.prototype.onFlightComplete.call(pr,b,0);
    assert.deepEqual(b.gridItems.map(g=>[g.col,g.row]),[[5,2]]);
    pr.sapTargetBoardX=1000;
    SapflingProjectile.prototype.onFlightComplete.call(pr,b,0);
    assert.equal(b.gridItems.length,1);
  });
  test(mode+": Sapfling normal uses native rect-left rank, native saved 3D target and vanished-target fallback",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_sapfling",2,2),fw=p.m_framework;
    const z1=spawnZombie(b,400,2),z2=spawnZombie(b,440,2);
    b.spawnGridItem("test_sap",3,2);
    assert.equal(fw.cppPickSapTarget(b),z1);
    const spec={className:"SapflingProjectile",sapItemName:"test_sap",_forceLob:true};
    const rect=b._getZombieCollisionRectBoard(z1),ahead=z1.getPointAhead?.(1.2);
    const deltaX=Number.isFinite(ahead?.x)&&Number.isFinite(z1.boardX)?ahead.x-z1.boardX:0;
    const shot=fw.onPlantDying(b,0,{p,spec});
    assert.ok(shot);
    assert.ok(Math.abs(shot.sapTargetBoardX-(Math.trunc(rect.mX+deltaX)+Math.trunc(rect.mWidth/2)-.33*64))<1e-5);
    assert.ok(shot.sapTargetBoardZ>0);
    const T=shot.flightTime;
    // ca2d50 uses reciprocal and individual float32 operations (not
    // double precision trajectory endpoint equality).
    const f=Math.fround,tf=f(T),inv=f(1/tf),startZ=f(shot.boardZ),endZ=f(shot.sapTargetBoardZ);
    assert.equal(shot.vxBoard,f(f(f(shot.sapTargetBoardX)-f(shot.boardX))*inv));
    assert.equal(shot.vyBoard,f(f(f(shot.sapTargetBoardY)-f(shot.boardY))*inv));
    const az=f(-Math.min(f(500-startZ),f(500-endZ))/f(f(tf*.5)+f(f(tf*tf)*-.125)));
    assert.equal(shot.azBoard,az);
    assert.equal(shot.vzBoard,f(f(inv*f(endZ-startZ))-f(f(az*tf)*.5)));
    b.zombies.length=0;
    const dropped=fw.onPlantDying(b,0,{p,spec});
    assert.ok(dropped);
    assert.equal(dropped.sapTargetBoardX,232+2*64+600);
    assert.equal(dropped.sapTargetBoardY,212+2*76);
    assert.equal(dropped.sapTargetBoardZ,0);
  });
  test(mode + ": HypnoShroom native v99 eligibility and heal floor", ()=>{
    const b=makeBoard(cpp), p=spawnPlant(b,"test_hypno",3,2),z=spawnZombie(b,440,2);
    p.healPct=.5;z.hp=400;z.isGarg=true;
    z.canBeHypnotized=()=>true;
    b._hypnotizeZombie=(actor,heal)=>{assert.equal(heal,0);actor.hypnotized=true;};
    applyPlantDamageInfo(b,p,{attacker:z,flags:["eating"],amount:300});
    assert.equal(z.hypnotized,true);assert.equal(z.hp,500);
    const p2=spawnPlant(b,"test_hypno",4,2),z2=spawnZombie(b,440,2);
    p2.healPct=.5;z2.hp=750;
    applyPlantDamageInfo(b,p2,{attacker:z2,flags:["eating"],amount:300});
    assert.equal(z2.hp,750);
    const p3=spawnPlant(b,"test_hypno",5,2),z3=spawnZombie(b,440,2);
    z3.canBeHypnotized=()=>false;
    applyPlantDamageInfo(b,p3,{attacker:z3,flags:["eating"],amount:300});
    assert.ok(!z3.hypnotized);
  });
  test(mode + ": ChiliBean native flatulence deadlines, lane query and resistance payload", ()=>{
    const b=makeBoard(cpp), p=spawnPlant(b,"test_chili_dup",3,2),z=spawnZombie(b,440,2);
    p.families=["Enforcemint"];p.actions=[{Damage:8000,StunDuration:7}];
    const behind=spawnZombie(b,780,2),front=spawnZombie(b,300,2),other=spawnZombie(b,780,1);
    behind.flying=true;
    const applied=[],damage=[];
    b._applyZombieCondition=(actor,id,dur,opts)=>applied.push({actor,id,dur,opts});
    b._damageZombie=(actor,amount,ignore,conds,fire,opts)=>damage.push({actor,amount,opts});
    b.time=0;b._damagePlantFromEat(z,p,301);
    assert.equal(z._chiliFlatulence.state,0);assert.equal(applied[0].dur,2);
    b.time=2;stepChiliBeanFlatulence(b,z);assert.equal(applied.length,1);
    b.time=2.01;stepChiliBeanFlatulence(b,z);
    assert.deepEqual(applied.slice(1).map(a=>a.actor),[behind]);
    assert.equal(applied[1].dur,7);
    b.time=2.5;stepChiliBeanFlatulence(b,z);assert.equal(damage.length,0);
    b.time=2.51;stepChiliBeanFlatulence(b,z);
    assert.equal(damage[0].amount,z.hp);assert.deepEqual(damage[0].opts.damageFlags,["fatal"]);
    assert.equal(z._chiliFlatulence,null);
    const p2=spawnPlant(b,"test_chili_dup",4,3),z2=spawnZombie(b,440,3);
    p2.families=["Enforcemint"]; p2.masteryResistancePiercing=.25;
    z2.familyResistances=[{FamilyType:"Enforcemint",DamageResistance:.5,ConditionResistance:1}];
    b.time=3;b._damagePlantFromEat(z2,p2,301);
    b.time=5.01;stepChiliBeanFlatulence(b,z2);
    b.time=5.51;stepChiliBeanFlatulence(b,z2);
    assert.equal(damage[1].amount,.25);assert.deepEqual(damage[1].opts.damageFlags,[]);
  });
  test(mode + ": native duplicator chooses first nonempty range per shuffled row, never outside ranges", ()=>{
    const b=makeBoard(cpp), chili=spawnPlant(b,"test_chili_dup",3,2);
    spawnPlant(b,"test_pea",6,2);
    const ranges=[{leftColumn:6,rightColumn:6},{leftColumn:1,rightColumn:1}];
    const props={NumberOfDuplicates:5,PlantingRanges:ranges};
    const original=Math.random;
    try {
      Math.random=()=>0.75;
      assert.deepEqual(planPlantDuplicates(b,chili,chili.id,5,[{leftColumn:6,rightColumn:6}]).map(c=>c[1]).sort(),[0,1,3,4]);
      const p=chili.m_framework.onPlantAnimEvent("use_action",b,{prof:{duplicatorProps:props}});
      assert.equal(p.openCells.length,5);
      assert.equal(new Set(p.openCells.map(c=>c[1])).size,5);
      for(const [c,r] of p.openCells) assert.equal(c,r===2?1:6);
      const beans=chili.m_framework.m_PFSpawnedBeans;
      assert.equal(beans.length,5);
      for(const clone of beans) {assert.ok(b.plants.includes(clone));assert.equal(clone.relocating,true);assert.equal(b.canPlacePlant(chili.id,clone.col,clone.row,1),false);}
      b.plants.splice(b.plants.indexOf(chili),1);
      for(let i=0;i<30;i++)stepBoard(b,1/60);
      assert.ok(beans.every(clone=>clone._relocLiftPx>0&&clone.relocating));
      for(let i=0;i<32;i++)stepBoard(b,1/60);
      assert.ok(beans.every(clone=>b.plants.includes(clone)&&!clone.relocating&&clone._pfCloneLanded));
      const b2=makeBoard(cpp), mine=spawnPlant(b2,"test_mine_dup",3,3);
      spawnPlant(b2,"test_pea",6,2);
      const q=mine.m_framework.onPlantAnimEvent("use_action",b2,{prof:{duplicatorProps:props}});
      assert.equal(q.openCells.length,5);
      for(const [c,r] of q.openCells) assert.equal(c,r===2?1:6);
      const mines=mine.m_framework.m_PFSpawnedMines;
      assert.equal(mines.length,5);
      assert.ok(mines.every(clone=>clone.relocating&&clone.m_framework.m_state===13));
      for(let i=0;i<62;i++)stepBoard(b2,1/60);
      assert.ok(mines.every(clone=>b2.plants.includes(clone)&&!clone.relocating&&clone.armed));
    } finally {Math.random=original;}
  });
  test(mode+": absent PlantAction cooldown fields take native constructor defaults",()=>{
    const b=makeBoard(cpp), original=Math.random;
    try {
      Math.random=()=>0.75;
      const p=spawnPlant(b,"test_default_cd",2,2), q=spawnPlant(b,"test_primal_cd",3,2);
      assert.equal(p.fireTimer,0.75);
      assert.equal(p.fireIntervalMin,0.85);
      assert.equal(p.fireIntervalMax,1);
      assert.equal(q.fireTimer,3);
    } finally {Math.random=original;}
  });
  test(mode + ": Olive Pit oil event range, tide and Last Stand guard, PF point geometry", () => {
    const b=makeBoard(cpp), p=spawnPlant(b,"test_olive",3,2), fw=p.m_framework;
    const props=b._h4_getPlantTierProps(p);
    b.battlePhase="last_stand_setup";
    fw.syncPlantAnimRigClips("drill",b,props);
    assert.equal(b.gridItems.length,0);
    assert.equal(fw.m_oilSpitCooldownRem,3);
    b.battlePhase="playing"; b.tideCol=4.45;
    fw.syncPlantAnimRigClips("drill",b,props);
    assert.equal(b.gridItems.length,0);
    b.tideCol=99;
    b.nativeGroundTypes=Array.from({length:9},()=>Array(5).fill(1));
    b.nativeGroundTypes[4][2]=3;
    fw.syncPlantAnimRigClips("drill",b,props);
    assert.equal(b.gridItems.length,0);
    b.nativeGroundTypes[4][2]=1;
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
    let pea = spawnPlant(board, "test_pea", 3, 2);
    assert.equal(isGridBackedPlant(pad), true);
    assert.equal(isGridBackedPlant(pea), false);
    // Native Ground plants are still Plant actors even on the same layer.
    assert.equal(isGridBackedPlant({isPad:true,frameworkChain:["PlantOlivePit"],_linkedGridPad:pad._linkedGridPad}),false);
    assert.equal(isGridBackedPlant({frameworkChain:["PlantLilyPad"]}),false);
    // No landing cell: direct Plant::Die only for the actual PlantGroup member.
    const damaged = [];
    board.canPlacePlant = () => false;
    board._damagePlantFromEat = (_attacker, target) => damaged.push(target);
    throwPlantsOut(board,3,2);
    assert.deepEqual(damaged,[]);
    assert.equal(board.plants.includes(pea),false);
    assert.equal(pea._nativePlantRemoval.flags,2**39);
    assert.equal(pad._relocation,undefined);
    assert.equal(pad.hp,300);
    assert.equal(pad._linkedGridPad.col,3);
    // A backing grid at the destination is not a PlantGroup occupant.
    pea=spawnPlant(board,"test_pea",3,2);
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
  test(mode + ": present ExtraPlantProps uses native constructor defaults only when omitted",()=>{
    const b=makeBoard(cpp);
    for(const normalize of [b._h1_normalizePlantExtraProps.bind(b),b._h2_normalizeExtraProps.bind(b)]){
      assert.equal(normalize(null),null);
      const defaults=normalize({Type:"custom"});
      assert.equal(defaults.CanSink,false);assert.equal(defaults.canSink,false);
      assert.equal(defaults.CanBob,true);assert.equal(defaults.canBob,true);
      assert.equal(defaults.CountsToPlantLoss,false);assert.equal(defaults.countsToPlantLoss,false);
      const explicit=normalize({CanSink:true,CanBob:false,CountsToPlantLoss:true});
      assert.equal(explicit.CanSink,true);assert.equal(explicit.CanBob,false);assert.equal(explicit.CountsToPlantLoss,true);
    }
  });
  test(mode + ": WaterProps bob uses native TimeMgr plus battle-start stamp, sine, and LilyPad RTTI",async()=>{
    const {nativePlantWaterBobBU,nativeLilyPadWaterBobBU}=await import("../static/engine/plants/NativePlantWater.mjs");
    const b=makeBoard(cpp),p=spawnPlant(b,"test_wallnut",0,0);
    b.tideCol=0;b.animTime=.125;b._nativeBattleStartTime=.125;
    const lily={id:"lilypad",col:0,row:0,hp:100},grave={id:"test_sun_grave",col:0,row:0,hp:100};
    assert.equal(nativePlantWaterBobBU(b,p),0);
    const authored={BobbingEnabled:true,BobbingAmplitude:4,BobbingSpeed:1};
    b.catalog.propertySheets.push({id:"WaterProps",obb:{objclass:"WaterProperties",objdata:authored}});
    assert.equal(nativePlantWaterBobBU(b,p),4);
    assert.equal(nativeLilyPadWaterBobBU(b,lily),4);
    assert.equal(nativeLilyPadWaterBobBU(b,grave),0);
    p.extraProps={CanBob:false};assert.equal(nativePlantWaterBobBU(b,p),0);
    p.extraProps={CanBob:true};b.animTime=.625;assert.equal(nativePlantWaterBobBU(b,p),-4);
    b.tideCol=1;assert.equal(nativePlantWaterBobBU(b,p),0);assert.equal(nativeLilyPadWaterBobBU(b,lily),0);
    b.tideCol=0;authored.BobbingEnabled=false;assert.equal(nativePlantWaterBobBU(b,p),0);
  });
  test(mode + ": extra CanSink lowers into tide by collision height and skips Lily Pad",async()=>{
    const {nativeExtraPlantTideLowering}=await import("../static/engine/plants/NativePlantWater.mjs");
    const b=makeBoard(cpp),p=spawnPlant(b,"test_wallnut");
    p.extraProps={CanSink:true,SinkDistance:.2};b._tideSeaEdgeX=100;
    b.catalog.propertySheets.find(x=>x.id==="DefaultBoardProps").obb.objdata.MaxTideDropoffDistance=40;
    const h=b._getPlantCollisionRectBoard(p).mHeight;
    assert.equal(nativeExtraPlantTideLowering(b,p,120,1),Math.fround(.5*Math.fround(Math.fround(.2)*h)));
    assert.equal(nativeExtraPlantTideLowering(b,p,140,1),Math.fround(Math.fround(.2)*h));
    b.gridItems.push({id:"lilypad",col:p.col,row:p.row,hp:100});
    assert.equal(nativeExtraPlantTideLowering(b,p,140,1),0);
    b.gridItems.pop();p.extraProps.CanSink=false;
    assert.equal(nativeExtraPlantTideLowering(b,p,140,1),0);
  });
  test(mode + ": PowerLily and Goldbloom copy regular pair and resample at strict deadline",async()=>{
    const b=makeBoard(cpp);let draws=0;b._nativeRandomUint32=()=>{draws++;return 0x80000000;};
    const lily=spawnPlant(b,"test_powerlily",0,0);
    const before=draws;
    assert.equal(lily.m_nextActionTime,0);
    lily.m_framework.updatePlantAbility(b,0);assert.equal(draws,before);
    b.time=.01;lily.m_framework.updatePlantAbility(b,.01);
    assert.equal(draws,before+1);assert.equal(lily.m_framework.m_spawningPlantFood,1);
    const gold=spawnPlant(b,"test_goldbloom",1,0);
    const atSpawn=draws;
    const {stepDeferredActions}=await import("../static/engine/board/DeferredActions.mjs");
    stepDeferredActions(b,0);assert.equal(gold.m_framework.i32_10,10);assert.equal(draws,atSpawn);
    stepDeferredActions(b,.01);assert.equal(gold.m_framework.i32_10,11);assert.equal(draws,atSpawn+1);
  });
  test(mode + ": native PF end re-arms the initial projectile pair and writes sheet shine",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_cabbage");
    p.extraProps={ConditionImmunities:[{Condition:4,Percent:0}]};
    b._activateSinglePlantPF(p);
    const t=plantConditionTracker(b,p);
    assert.ok(t.has(4));assert.equal(t.records[4].endTime,Math.fround(b.time+.75));
    p.pfTimer=.001;p.fireTimer=100;b.time=10;
    let draws=0;b._nativeRandomUint32=()=>{draws++;return 0x80000000;};
    stepBoard(b,1/60);
    assert.equal(p.pfTimer,0);assert.equal(p.fireTimer,2);assert.equal(draws,1);
    assert.equal(t.records[4].endTime,Math.fround(Math.fround(b.time)+1.25));
  });
  test(mode + ": stock projectile re-arms native cooldown before no-target query",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_cabbage");
    const t=plantConditionTracker(b,p);t.apply(26,10);
    p.fireTimer=-.01;let draws=0;b._nativeRandomUint32=()=>{draws++;return 0x80000000;};
    stepBoard(b,1/60);
    assert.equal(p.fireTimer,5);
    assert.equal(p._lastFireRechargeDur,5);
    assert.equal(draws,1);
    assert.equal(b.projectiles.length,0);
  });
  test(mode+": Caulipower native weighted bucket and ground-plane raw projectile hypnosis",()=>{
    const b=makeBoard(cpp),p=spawnPlant(b,"test_cauli",2,2),fw=p.m_framework;
    const a=spawnZombie(b,430,0),other=spawnZombie(b,440,4);a.isBasicZombie=true;
    const v=n=>({Min:n,Max:n}),spec={projAlias:"TestCauli",className:"CaulipowerProjectile",baseDamage:0,speed:250,scale:1,collisionFlags:["ground_zombies","off_ground_zombies"],collisionRect:{mX:-20,mY:-80,mWidth:40,mHeight:100},initVelSpec:[v(250),v(0),v(0)],initialPositionOffset:{x:0,y:"-60"},_nativePropertySheet:true};
    p.actions=[{projSpec:spec}];p.fireTimer=100;b._nativeRandomUint32=()=>0;
    const props={WeightTargetNormalZombie:1,WeightTargetGargantuarZombie:0,WeightTargetOtherZombie:0,CannotBeHypnotized:{ListType:"excludelist",List:[]},HealsOnHypnosis:true,HypnotismHealPercentage:0};
    assert.equal(fw.findWeaponTargets(b,null,props),a);
    assert.equal(fw.findWeaponTargets(b,null,{...props,WeightTargetNormalZombie:0}),null);
    a.hp=300;const pr=fw.onPlantDying(b,a,0,{tierProps:props});assert.ok(pr._nativeRawLaunch);
    assert.ok(Math.abs(b._screenToBoardY(pr.groundY)-(374-60))<1e-4);assert.equal(Math.abs(pr.zHeight),0);assert.equal(pr.f32_174,0);
    const x=pr.x;pr.updateAngularRotation(b,1/60);assert.ok(pr.vy<0);assert.equal(pr.x,x);
    assert.equal(pr.onGroundOrTargetImpact(b,other),0);assert.equal(other.hypnotized,false);
    for(let i=0;i<120&&b.projectiles.includes(pr);i++)stepBoard(b,1/60);
    assert.equal(a.hypnotized,true);assert.equal(a.hp,300);assert.equal(other.hypnotized,false);assert.equal(b.projectiles.includes(pr),false);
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


test("Stickybomb named component has its own native initial and stack-replacement clock",()=>{
  const p={fps:30,clips:{animation:{start:0,end:9,stopFrame:9},animation2:{start:10,end:20},animation3:{start:21,end:31},animation4:{start:32,end:42}}};
  const b={nativeBomb:true,createdAt:8,stacks:1};
  assert.deepEqual(nativeStickybombVisualPose(b,p,8),{clip:"animation",t:0,forceOneShot:true});
  const one=nativeStickybombVisualPose(b,p,8.5);
  assert.equal(one.clip,"animation2");assert.ok(Math.abs(one.t-.2)<1e-9);
  b.stacks=2;b.visualChangedAt=8.75;
  assert.deepEqual(nativeStickybombVisualPose(b,p,9),{clip:"animation3",t:.25,forceLoop:true});
  b.stacks=3;b.visualChangedAt=9;
  assert.deepEqual(nativeStickybombVisualPose(b,p,9),{clip:"animation4",t:0,forceLoop:true});
});

const {nativeStickybombPositions,nativeStickybombResisted}=await import("../static/engine/zombies/ConditionsSystem.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Stickybomb native resistance event rejects partial resistance and exact attachment follows XYZ without zombie scale",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"test_rice",2,2),z=spawnZombie(b,400,2),near=spawnZombie(b,450,2);
  z.zHeightBoard=30;z.hypnotized=true;z.artScale=3;z.shrunk=true;
  const raw=nativeStickybombPositions(b,z);
  assert.deepEqual(raw,{owner:{x:400,y:z.posY,z:30},actor:{x:390,y:z.posY,z:50},component:{x:410,y:z.posY-60},explosion:{x:310,y:z.posY-150}});
  z.hypnotized=false;
  z.cppMatchingFamilyResistances=tags=>tags.includes("rice")?[{DamageResistance:.75,ConditionResistance:.8}]:[];
  const pr={ownerPlant:p,sourceTags:["rice"],resistancePiercing:.1,nativeStickybombPayload:{timer:1,radius:1,damage:10,propagation:0}};
  assert.ok(nativeStickybombResisted(b,z,pr.sourceTags,.1));
  armStickybombEffect(b,pr,z,z.x,z.row);assert.ok(!z._stickyBombs?.length);
  pr.resistancePiercing=.25;armStickybombEffect(b,pr,z,z.x,z.row);
  const bomb=z._stickyBombs[0];assert.equal(bomb.nativeAttachmentKey,"stickybomb");assert.equal(bomb.nativeComponentName,"bomb");
  // fcc548 circle center follows the weak zombie's raw XY, not
  // the displaced visible component or explosion sprite origin.
  b._getZombieCollisionRectBoard=o=>({mX:o.posX,mY:o.posY-10,mWidth:10,mHeight:20});
  b._getPam=()=>({clips:{animation5:{start:20,end:48,fps:30}},mainSpriteFps:30});
  const hits=[];b._damageZombie=(o,n,_a,_b,_c,opts)=>hits.push({o,n,opts});
  z.x=b._boardToScreenX(405); // live owner moved before deadline
  b.time=bomb.pendingObj.nativeDeadline+.01;stepDeferredActions(b,.01);
  assert.ok(hits.some(e=>e.o===near));
  assert.ok(hits.every(e=>e.n===10&&e.opts.attacker===null&&e.opts.explosion===true));
  assert.ok(!z._stickyBombs.length);
  const splat=b.splats.at(-1);
  assert.equal(splat.pam,"POPANIM_EFFECTS_STICKYBOMB_EXPLOSION");
  assert.ok(Math.abs(b._screenToBoardX(splat.x)-315)<1e-6);
  assert.ok(Math.abs(b._screenToBoardY(splat.y)-(z.posY-150))<1e-6);
  assert.deepEqual(splat.pamAnchor,[0,0]);assert.equal(splat.dur,28/30);
 });
}

const {stepNativeJackCoconut}=await import("../static/engine/plants/NativeCoconutManual.mjs");
for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": actual Jack Coconut uses native PAM marker and native indexed normal/PF projectiles",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"jackolantern",2,2);
  const v=n=>({Min:n,Max:n}),normal={projAlias:"JackNormal",className:"GuacodileProjectile",baseDamage:140,speed:105,initVelSpec:[v(105),v(0),v(0)],scale:1.4,_nativePropertySheet:true};
  const pf={projAlias:"JackPF",className:"CoconutCannonProjectile",baseDamage:900,splashDamage:900,splashRadius:14,initVelSpec:[v(.001),v(0),v(-4.5)],scale:2.5,_nativePropertySheet:true};
  b._nativeRandomUint32=()=>0;
  b._h2_buildProjectileSpec=alias=>alias==="JackNormal"?normal:pf;
  p.actions=[{Type:"projectile",_projAlias:"JackNormal",SpawnOffset:{x:0,y:-35},CooldownTimeMax:15},{Type:"projectile",_projAlias:"JackPF",SpawnOffset:{x:0,y:-35}}];
  b._fireCoconutCannon(p,false);
  assert.equal(p._nativeCoconutState,10);assert.equal(b.projectiles.length,0);
  stepNativeJackCoconut(b,p,.6);assert.equal(b.projectiles.length,0);
  stepNativeJackCoconut(b,p,.08);assert.equal(b.projectiles.length,1);
  const q=b.projectiles[0],vp=globalThis.PvZ2ApkShared;
  assert.equal(q.dmg,140);assert.ok(Math.abs(q.vx/vp.BOARD_TO_PX-105)<1e-3);
  assert.ok(Math.abs(q.zHeight/(vp.CELL_H/76)-35)<1e-4);
  stepNativeJackCoconut(b,p,2);assert.equal(b.projectiles.length,1);assert.equal(p._nativeJackCoconutShot,undefined);
  b._fireCoconutCannon(p,true);assert.equal(b.projectiles.length,1);
  stepNativeJackCoconut(b,p,.85);assert.equal(b.projectiles.length,1);
  stepNativeJackCoconut(b,p,.06);assert.equal(b.projectiles.length,2);
  assert.equal(b.projectiles[1].dmg,900);assert.equal(b.projectiles[1].splash,900);
 });
}

for(const cpp of [false,true])test((cpp?"cpp":"default")+": native Snowie explicit plant Play dispatches initial and nested commands and exact STOP",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"test_pea",3,2);
  const pam={fps:10,main:{frameCount:5,workArea:[0,4]},stopFrames:[4],frames:[[],[],[],[],[]],clips:{
    script:{fps:10,start:0,end:1,frameCount:2},other:{fps:10,start:2,end:4,frameCount:3}
  },nativeRootBlend:{poses:[[1,0,0,1,0,0,255,255,255,255]],imageMatrices:[],roots:[]},nativeSpritePlayback:{
    version:1,root:1,snapshots:[[],[[9,0,1,0,null,0,0]]],
    defs:[{frames:[0,0,0],stops:[],workArea:[0,2],commands:{"1":[["add_state","Type:nested"]]}},
      {frames:[1,1,1,1,1],stops:[4],workArea:[0,4],commands:{"0":[["add_state","Type:ready"]],"2":[["remove_state","Type:ready"]],"4":[["remove_state","Type:nested"]]}}]
  }};
  b._getPam=()=>pam;
  const has=name=>b._snowieActionEventSubsystem.entities.get(p)?.has(name)||false;
  execSnowieActorAction(b,p,"plant","play_anim","Type:script");
  assert.equal(has("ready"),true,"initial script command occurs in Play");
  stepPlantSnowiePamEvents(b,p,.2);assert.equal(has("ready"),false);assert.equal(has("nested"),true);
  p.animRigClass="PlantAnimRig";p._nativeConfiguredIdle={active:true,clip:"script",start:0};
  stepNativeWeightedIdleRigs(b);
  assert.equal(p._nativeConfiguredIdle.active,false);
  assert.equal(nativeRigPlayback(p,pam,"script")?.absoluteFrame,2);
  stepPlantSnowiePamEvents(b,p,.2);assert.equal(has("nested"),false);assert.equal(p._snowiePlantPamPlayback.done,true);
  const sel=globalThis.SolsticeAnimRig.selectPlantClipAndTime(b,p,pam);
  assert.equal(sel.t,.4);assert.equal(sel.nativeWorkArea,true);
});

for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": EscapeRoot buried touch selects native buried clip and completes recovery",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"escaperoot",1,0),q=spawnPlant(b,"test_pea",3,1);
  p.armed=false;p.m_state=0;p._erArmState={phase:"buried",elapsed:0,armDur:5};
  b.time=10;
  assert.equal(b._findEscapeRootAt(1,0),p);
  p.swapCooldownUntil=15;assert.equal(p.m_framework.canPlantSwapWithTarget(null,b),1);
  p.swapCooldownUntil=0;
  plantConditionTracker(b,p).apply(10,10);assert.equal(b._findEscapeRootAt(1,0),null);
  plantConditionTracker(b,p).clear(10);
  assert.ok(b._trySwapEscapeRootWith(p,3,1));
  assert.equal(p._nativeEscapeSwap.clip,"plant_active_burrow");
  p.m_framework.cppStepNativeSwap(b,1/30);assert.equal(p._nativeEscapeSwap.phase,"burrow");
  for(let i=0;i<4;i++)p.m_framework.cppStepNativeSwap(b,1/30);assert.equal(p._nativeEscapeSwap.phase,"recover");
  assert.deepEqual([p.col,p.row,q.col,q.row],[3,1,1,0]);
  p.m_framework.cppStepNativeSwap(b,34/30);
  assert.equal(p.armed,true);assert.equal(p._erArmState,null);assert.equal(p.m_state,11);
 });
}

const {nativeStickyCandidateSort}=await import("../static/engine/plants/PlantStickybombRice.mjs");
test("Sticky native pointer sort stable short ties, large raw median partition deterministic",()=>{
 const short=Array.from({length:30},(_,i)=>({i,key:i%2}));
 nativeStickyCandidateSort(short,(a,b)=>a.key<b.key);
 assert.deepEqual(short.map(x=>x.i),[...Array.from({length:15},(_,i)=>i*2),...Array.from({length:15},(_,i)=>i*2+1)]);
 const allEqual=Array.from({length:32},(_,i)=>({i,key:1}));
 nativeStickyCandidateSort(allEqual,(a,b)=>a.key<b.key);
 assert.deepEqual(allEqual.map(x=>x.i),Array.from({length:32},(_,i)=>i));
 // 872b58 special minimum-pivot path swaps odd prefix entries
 // with the last equal-minimum entries from the end.
 const mixed=Array.from({length:32},(_,i)=>({i,key:i%2}));
 nativeStickyCandidateSort(mixed,(a,b)=>a.key<b.key);
 assert.deepEqual(mixed.map(x=>x.i),[0,30,2,28,4,26,6,24,8,22,10,20,12,18,14,16,15,17,13,19,11,21,9,23,7,25,5,27,3,29,1,31]);
});
for(const cpp of [false,true])test((cpp?"cpp":"default")+": Stickybomb native front rectangle always precedes independently sorted back rectangle",()=>{
 const b=makeBoard(cpp),p=spawnPlant(b,"test_rice",4,2),fw=p.m_framework;
 const v=n=>({Min:n,Max:n}),spec={projAlias:"TestRice",className:"StickybombRiceProjectile",baseDamage:0,speed:300,scale:1,initVelSpec:[v(300),v(0),v(500)],_nativePropertySheet:true};
 p.actions=[{projSpec:spec,SpawnOffset:{x:15,y:-95}}];
 const back=spawnZombie(b,360,2),front=spawnZombie(b,744,2);
 b._nativeRandomUint32=()=>0x80000000;
 assert.equal(fw.onPlantDying(b,0),true);
 assert.equal(b.projectiles[0].lobTargetZ,front);
 assert.ok(b.zombies.includes(back));
});

const {launchNativeCoconutManual}=await import("../static/engine/plants/NativeCoconutManual.mjs");
const {armNativeMissileToe,cancelNativeMissileToeAim,canAimNativeMissileToe,cppGetMissileToeClipDuration,nativeMissileToeSourceHit}=await import("../static/engine/plants/PlantMissileToe.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": Coconut rig callback ignores authored offset/splash/stun, samples sheet, overrides exact damage and remaining frame time",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"coconutcannon",2,2);
  const v=n=>({Min:n,Max:n}),spec={projAlias:"TestCocoNormal",className:"Projectile",baseDamage:900,splashDamage:400,initVelSpec:[v(3),v(4),v(0)],initAccSpec:[v(0),v(0),v(0)],damageFlags:["lobbed","shooter"],collisionFlags:["ground_zombies"],scale:1,_nativePropertySheet:true};
  b._h2_buildProjectileSpec=()=>spec;
  p.actions=[{_projAlias:spec.projAlias,Damage:83,SplashDamage:901,StunDuration:123,SpawnOffset:{x:71,y:-19},XVelocityOverride:10}];
  p.baseScale=1.25;const x=232+64*p.col;
  const snd=[];b._playSfx=name=>snd.push(name);
  b._fireCoconutCannon(p,false);assert.equal(snd.length,0);
  stepNativeJackCoconut(b,p,.39);assert.equal(b.projectiles.length,0);
  stepNativeJackCoconut(b,p,.02);const q=b.projectiles[0],vp=globalThis.PvZ2ApkShared;
  assert.equal(q.dmg,83);assert.equal(q.splash,400);assert.ok(Math.abs(b._screenToBoardX(q.x)-(x+18.75))<1e-4,JSON.stringify({expected:x+18.75,actual:b._screenToBoardX(q.x)}));
  assert.ok(Math.abs(q.zHeight/(vp.CELL_H/76)-43.75)<1e-4);
  assert.ok(Math.abs(q.vx/vp.BOARD_TO_PX-6)<1e-4);assert.ok(Math.abs(q.vy/(vp.CELL_H/76)-8)<1e-4);
  assert.ok(Math.abs(q._nativeStepOverride-.01)<1e-5);assert.deepEqual(snd,["Play_Coconut_Cannon_Fire"]);
 });
 test(mode+": Coconut PF class live weak push vector, f32 speed scale, threshold explosion and STOP cleanup",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"coconutcannon",1,2);
  const v=n=>({Min:n,Max:n}),spec={projAlias:"TestCoconutPF",pam:"POPANIM_EFFECTS_T_COCONUT_PROJECTILE_EXPLOSION",className:"CoconutCannonProjectile",baseDamage:1200,splashDamage:1200,splashRadius:2.1,initVelSpec:[v(200),v(0),v(0)],initAccSpec:[v(0),v(0),v(0)],damageFlags:["lobbed"],collisionFlags:["ground_zombies","griditems"],collisionRect:{mX:-15,mY:-15,mWidth:30,mHeight:30},diesOnImpact:false,scale:1,_nativePropertySheet:true};
  b._h2_buildProjectileSpec=()=>spec;
  b._h4_getPlantTierProps=()=>({ExplodeAtXPosition:500,MinimumSpeedScaleWhilePushing:.3,NumPushedZombiesForMinSpeed:4});
  p.actions=[{}, {_projAlias:spec.projAlias}];
  const q=launchNativeCoconutManual(b,p,1);assert.ok(q.damageFlags.includes("plantfood_effect"));assert.equal(q._nativeCoconutExplosionX,500);
  const z=spawnZombie(b,330,2);z.hp=z.maxHp=3000;
  let i=0;for(;i<80&&!q._nativeCoconutPushed?.has(z);i++)stepBoard(b,1/60);
  assert.ok(q._nativeCoconutPushed?.has(z),"actual Board collision enrolls zombie");assert.equal(z._cppFlags170&0x400,0x400);assert.ok(Math.abs(q.velScaleX-.825)<1e-6);
  const before=b._screenToBoardX(z.x),beforeQ=b._screenToBoardX(q.x);
  stepBoard(b,1/60);assert.ok(Math.abs((b._screenToBoardX(z.x)-before)-(b._screenToBoardX(q.x)-beforeQ))<1e-3,JSON.stringify({zBefore:before,zAfter:b._screenToBoardX(z.x),qBefore:beforeQ,qAfter:b._screenToBoardX(q.x),posX:z.posX,flags:z._cppFlags170}));
  for(i=0;i<120&&!q._nativeCoconutExplosion;i++)stepBoard(b,1/60);
  assert.ok(q._nativeCoconutExplosion);assert.equal(z._cppFlags170&0x400,0);assert.ok(z.hp<3000,"native splash includes already held target");
  assert.equal(b.projectiles.includes(q),true,"explosion rig owns actor until STOP");
  for(i=0;i<140&&b.projectiles.includes(q);i++)stepBoard(b,1/60);
  assert.equal(b.projectiles.includes(q),false);
 });
 test(mode+": MissileToe actual Board tick reloads and native state14 can be interrupted by reticle",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"test_missiletoe",2,2),fw=p.m_framework;
  const orig=b._h4_getPlantTierProps;b._h4_getPlantTierProps=pl=>pl===p?{Actions:[{CooldownTimeMax:2}]}:orig.call(b,pl);
  p.actions=[{CooldownTimeMax:2}];
  assert.equal(cppGetMissileToeClipDuration(b,p,"special"),35/30);
  assert.equal(cppGetMissileToeClipDuration(b,p,"reload"),38/30);
  assert.equal(cppGetMissileToeClipDuration(b,p,"reload_end"),78/30);
  assert.equal(cppGetMissileToeClipDuration(b,p,"plantfood"),98/30);
  assert.equal(armNativeMissileToe(b,p),true);assert.equal(p._mtState,10);assert.equal(b.aimingArtilleryPlant,p);
  const rect=b._getPlantCollisionRectBoard(p);assert.ok(nativeMissileToeSourceHit(b,p,b._boardToScreenX(rect.mX+rect.mWidth/2),b._boardToScreenY(rect.mY+rect.mHeight/2)));
  beginNativeMissileToeFiring(p,b,.2);
  for(let i=0;i<20&&p._mtState!==13;i++)stepBoard(b,1/60);
  assert.equal(p._mtState,13,"normal firing must progress in live tick");assert.ok(!canAimNativeMissileToe(b,p));
  for(let i=0;i<80&&!p._mtReloadLooping;i++)stepBoard(b,1/60);
  assert.equal(p._mtReloadLooping,true);
  for(let i=0;i<130&&p._mtState!==14;i++)stepBoard(b,1/60);
  assert.equal(p._mtState,14);assert.ok(canAimNativeMissileToe(b,p));
  assert.ok(armNativeMissileToe(b,p));assert.equal(p.reloadTimer,0);assert.ok(cancelNativeMissileToeAim(b,p));assert.equal(p._mtState,1);assert.equal(b.aimingArtilleryPlant,null);
 });
}

test("native ranged sort preserves raw median partition tie swaps, not JS stable ordering",async()=>{
 const {nativeRangedSort}=await import("../static/engine/core/NativeRangedSort.mjs");
 const candidates=Array.from({length:31},(_,i)=>({i,rank:[10,20].includes(i)?0:1}));
 nativeRangedSort(candidates,(a,b)=>a.rank<b.rank);
 // c59620 backward guard finds idx20 first, then c59678 moves idx10.
 assert.deepEqual(candidates.slice(0,2).map(q=>q.i),[20,10]);
 const ties=Array.from({length:31},(_,i)=>({i,rank:0}));
 nativeRangedSort(ties,(a,b)=>a.rank<b.rank);
 assert.deepEqual(ties.map(q=>q.i),Array.from({length:31},(_,i)=>i));
});
for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": ranged equal priority group query uses bucket47 newest live group, not plant render array",()=>{
  const b=makeBoard(cpp),z=spawnZombie(b,650,2);
  const a=spawnPlant(b,"test_pea",2,1),c=spawnPlant(b,"test_pea",2,3);
  b.plants.reverse();
  assert.equal(z.cppFindPlantTarget(),c);
  removePlantDirect(b,a);stepBoard(b,1/60);
  const later=spawnPlant(b,"test_pea",2,1);
  assert.equal(z.cppFindPlantTarget(),later);
 });
}

for(const cpp of [false,true])test((cpp?"cpp":"default")+": queued MissileToe rocket preserves property and weak owner after plant removal",()=>{
 const b=makeBoard(cpp),p=spawnPlant(b,"test_missiletoe",2,2),v=n=>({Min:n,Max:n});
 const spec={projAlias:"QueuedMissile",className:"Projectile",baseDamage:0,splashDamage:121,splashRadius:2.1,collisionFlags:["ground"],initVelSpec:[v(0),v(0),v(-500)],initAccSpec:[v(0),v(0),v(0)],scale:1,_nativePropertySheet:true};
 p.actions=[{Type:"projectile",projSpec:spec,SpawnOffset:{x:7,y:-100},ProjectileLaunchSound:"test_fire",SplashDamage:200}];p.projectileSpec=spec;
 const calls=[];b._playSfx=name=>calls.push(name);
 p.m_framework.activatePlantFood(b,null,{NumPlantfoodRockets:1,PlantfoodFireTime:.5,TargetOffset:{x:12,y:-20}});
 const queue=b.pendingAmbushActions.at(-1);
 p.actions=[];p.projectileSpec=null;removePlantDirect(b,p);
 queue.fn();const q=b.projectiles.at(-1);
 assert.ok(q);assert.equal(q.splash,200);assert.equal(q.instigator,null);assert.equal(q.m_teamFlags,1);assert.ok(!calls.includes("test_fire"));
});

for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": native relocation destination group birth order follows move events",async()=>{
  const {startPlantRelocation}=await import("../static/engine/plants/PlantAbilitiesSystem.mjs");
  const b=makeBoard(cpp),z=spawnZombie(b,650,2);
  const a=spawnPlant(b,"test_pea",1,1),c=spawnPlant(b,"test_pea",1,3);
  assert.ok(startPlantRelocation(b,c,2,3));assert.ok(startPlantRelocation(b,a,2,1));
  // At destination arrival the registry order has already been fixed;
  // actual target is suppressed while each Plant is relocating.
  assert.equal(z.cppFindPlantTarget(),null);
  a._relocation=null;a.relocating=false;c._relocation=null;c.relocating=false;
  assert.equal(z.cppFindPlantTarget(),a);
 });
}

const {spawnNativeProjectileFromSheet}=await import("../static/engine/projectiles/NativeProjectileSpawn.mjs");
const {nativeGiantPlasmaImpact}=await import("../static/engine/projectiles/GiantPlasmaProjectile.mjs");
const {spawnNativeAppeasemintChildren}=await import("../static/engine/projectiles/AppeasemintProjectile.mjs");
const {nativeAppeasemintChildIgnores}=await import("../static/engine/projectiles/AppeasemintChildProjectile.mjs");
const {DartichokeLeaf}=await import("../static/engine/projectiles/DartichokeLeaf.mjs");
const {nativeHeathTargets,HeathSeekerProjectile,nativeHeathPrepareHit}=await import("../static/engine/projectiles/HeathSeekerProjectile.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 const v=n=>({Min:n,Max:n});
 const spec=(name,cls,extra={})=>({projAlias:name,className:cls,baseDamage:190,initVelSpec:[v(300),v(0),v(0)],initAccSpec:[v(0),v(0),v(0)],damageFlags:["shooter"],collisionFlags:["ground_zombies","griditems","off_ground_zombies"],collisionRect:{mX:-15,mY:-15,mWidth:30,mHeight:30},scale:1,_nativePropertySheet:true,...extra});
 test(mode+": GiantPlasma toss uses native X=850 line intersection and condition5 duration, not fake 100HP shock",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"test_pea"),z=spawnZombie(b,380,2),g=b.spawnGridItem("test_sun_grave",4,2);
  const s=spec("GiantPlasmaBall","GiantPlasmaProjectile",{baseDamage:2500});
  const q=spawnNativeProjectileFromSheet(b,s.projAlias,{x:338,y:374,z:35},p,{spec:s});
  const calls=[],old=b._applyZombieCondition;b._applyZombieCondition=(a,c,d,o)=>{calls.push([a,c,d]);return old.call(b,a,c,d,o);};
  const hp=z.hp;
  assert.equal(nativeGiantPlasmaImpact(b,q,z,{pFields:{MinTossAngle:45,MaxTossAngle:45,TossSpeed:500,TossSpinRadiansPerSecond:0}}),false);
  assert.equal(z.hp,hp);assert.equal(z._flick.x1,850);assert.ok(Math.abs(z._flick.z1-470)<1e-3);
  assert.ok(Math.abs(z._flick.dur-Math.sqrt(2)*470/500)<1e-5);assert.ok(calls.some(c=>c[0]===z&&c[1]===5&&c[2]===100));
  const garg=spawnZombie(b,400,2);garg.isGarg=true;garg.hp=garg.maxHp=4000;
  assert.ok(nativeGiantPlasmaImpact(b,q,garg,{pFields:{}}));assert.equal(garg.hp,1500);assert.equal(garg._flick,undefined);
  const ghi=b.gridItems.find(g=>g.col===4&&g.row===2);if(ghi){const ghiHP=ghi.hp;assert.equal(nativeGiantPlasmaImpact(b,q,ghi,{}),false);assert.equal(ghi.hp,ghiHP);}
 });
 test(mode+": Appeasemint native child origin uses parent hit rect center and actual velocity, excludes original entity",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"test_pea"),target=spawnZombie(b,380,2);
  b._nativeRandomUint32=()=>0;
  const main=spec("App","AppeasemintProjectile",{initVelSpec:[v(300),v(400),v(0)],collisionRect:{mX:-9,mY:-7,mWidth:10,mHeight:12}}),
       child=spec("AppChild","AppeasemintChildProjectile",{baseDamage:100,initVelSpec:[v(320),v(0),v(0)]});
  b._h2_buildProjectileSpec=()=>child;
  const q=spawnNativeProjectileFromSheet(b,main.projAlias,{x:356,y:374,z:30},p,{spec:main});
  q._appeaseChildSpec=child;q._appeaseChildCount=2;
  const out=spawnNativeAppeasemintChildren(b,q,target),vp=globalThis.PvZ2ApkShared;
  assert.equal(out.length,2);assert.ok(out.every(c=>nativeAppeasemintChildIgnores(c,target)));
  assert.ok(out.every(c=>Math.abs(b._screenToBoardX(c.x)-352)<1e-4&&Math.abs(b._screenToBoardY(c.groundY)-343)<1e-4&&c.zHeight===0));
  assert.ok(Math.abs(out[0].vx/vp.BOARD_TO_PX-500)<1e-3);assert.ok(Math.abs(out[1].vx/vp.BOARD_TO_PX+500)<1e-3);
 });
 test(mode+": Dartichoke raw steering uses delta without teleport and deflected strict lifetime",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"test_pea"),t=spawnZombie(b,400,1);
  const s=spec("Dart","DartichokeLeaf",{maxRotRps:.1,lifetime:5});
  const q=spawnNativeProjectileFromSheet(b,s.projAlias,{x:360,y:374,z:32},p,{spec:s});q.m_lockedTarget=t;q.homingTarget=t;
  const x=q.x,y=q.y;DartichokeLeaf.prototype.updateAngularRotation.call(q,b,.01);
  assert.equal(q.x,x);assert.equal(q.y,y);assert.equal(q._homingSnapTo,null);assert.ok(q.vy<0);assert.equal(q.u8_180,0);
  DartichokeLeaf.prototype.onSpawnedFromWeapon.call(q);b.time=5;DartichokeLeaf.prototype.updateAngularRotation.call(q,b,0);assert.ok(!q._expired);
  b.time=5.001;DartichokeLeaf.prototype.updateAngularRotation.call(q,b,0);assert.equal(q._expired,true);
 });
 test(mode+": HeathSeeker every live collision retargets and last remaining target receives final damage",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"test_pea"),a=spawnZombie(b,350,2),c=spawnZombie(b,445,2);
  const s=spec("Heath","HeathSeekerProjectile",{baseDamage:190,diesOnImpact:false,lifetime:5,maxRotRps:2.75,initVelSpec:[v(700),v(0),v(0)]});
  const q=spawnNativeProjectileFromSheet(b,s.projAlias,{x:320,y:374,z:35},p,{spec:s});
  q.m_homingTarget=q.homingTarget=a;q.maxPierceHits=3;q.finalHitDamage=560;q.pierce=true;
  assert.deepEqual(nativeHeathTargets(b,q),[a,c]);
  for(let i=0;i<25&&q.m_numberOfTargetsHit!==1;i++)stepBoard(b,1/60);
  assert.equal(q.m_numberOfTargetsHit,1);assert.equal(a.hp,810);assert.equal(q.homingTarget,c);
  assert.ok(b.projectiles.includes(q));
  // One remaining queried actor upgrades current impact immediately, not
  // only when the old hitSet count reaches an arbitrary cap.
  b.zombies.splice(b.zombies.indexOf(a),1);
  assert.equal(nativeHeathPrepareHit(q,b,c),true);assert.equal(q.dmg,560);assert.equal(q.m_numberOfTargetsHit,2);
 });
}

const {stepNativeGuacodileRush}=await import("../static/engine/projectiles/GuacodileProjectile.mjs");
for(const cpp of [false,true])test((cpp?"cpp":"default")+": Guacodile allocates rush immediately, raw start_motion resamples twelve fields; PF offset and toss",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"test_guac",2,2),v=n=>({Min:n,Max:n});
  const spec={projAlias:"GuacTest",className:"GuacodileProjectile",baseDamage:0,initVelSpec:[v(200),v(0),v(0)],scale:1,_nativePropertySheet:true,chompsPerSecond:5,damagePerChomp:150,pam:"GUAC_TEST",clip:"special2_projectile"};
  p.actions=[{}, {_projAlias:"GuacTest",SpawnOffset:{x:0,y:-35},RectTriggerRange:{mX:-40,mY:-50,mWidth:120,mHeight:60}}];
  b._h2_buildProjectileSpec=id=>id==="GuacTest"?spec:null;
  const pam={fps:30,clips:{special2:{start:0,end:25},special2_projectile:{start:26,end:37}},
    nativeRootBlend:{poses:[[1,0,0,1,0,0,255,255,255,255]]},nativeSpritePlayback:{version:1,root:0,snapshots:[[]],defs:[{fps:30,frames:Array(38).fill(0),workArea:[0,37],stops:[25,37],commands:{"9":[["start_motion",""]]}}]}};
  b._getPam=()=>pam;
  const x=b._screenToBoardX(p.worldX??b._boardToScreenX(360));let draws=0;b._nativeRandomUint32=()=>{draws++;return 0;};
  assert.equal(p.m_framework.getWeaponSpawnOffset(b,0),1);
  assert.equal(b.plants.includes(p),false);assert.equal(b.projectiles.length,1);
  const pr=b.projectiles[0];assert.equal(b._screenToBoardX(pr.x),x-15);assert.equal(pr.vx,0);
  const initial=draws;
  stepNativeGuacodileRush(b,pr,.25);assert.equal(pr.vx,0);assert.equal(draws,initial);
  stepNativeGuacodileRush(b,pr,.06);
  assert.ok(Math.abs(pr.vx/globalThis.PvZ2ApkShared.BOARD_TO_PX-200)<1e-5);assert.equal(draws,initial+12);
  stepNativeGuacodileRush(b,pr,.6);stepNativeGuacodileRush(b,pr,1/60);assert.equal(pr.clipName,"special2_projectile");
  const q=spawnPlant(b,"test_guac",4,2);q.actions=p.actions;
  const pf=q.m_framework.onPlantDying(b,0,1);
  assert.ok(pf);assert.ok(pf.damageFlags.includes("plantfood"));
  assert.ok(Math.abs(b._screenToBoardX(pf.x)-(232+64*4+60))<1e-5);
  const z=spawnZombie(b,232+64*4+50,2);
  b._getZombieCollisionRectBoard=()=>({mX:232+64*4+40,mY:222+2*76-40,mWidth:20,mHeight:20});
  q.m_framework.activatePlantFood(b,{PlantFoodPlayCount:4},{pam:null,pfActG:q.actions[1]});
  assert.equal(z.launchArc?.dur,1);assert.equal(z.launchArc?.target.x,232+64*4+128);
});

const {PlantDartichoke}=await import("../static/engine/plants/PlantDartichoke.mjs");
const {launchNativeHeathDart,stepNativeHeathSeeker}=await import("../static/engine/plants/PlantHeathSeeker.mjs");
const {cppFireAppeasemintGiantPea}=await import("../static/engine/plants/PlantAppeasemint.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 const v=n=>({Min:n,Max:n});
 const source=(b,p,cls,velocity,amount=190)=>{
  const name="NativeLaunchFixture",s={projAlias:name,className:cls,baseDamage:amount,initVelSpec:velocity.map(v),initAccSpec:[v(0),v(0),v(0)],collisionRect:{mX:-10,mY:-10,mWidth:20,mHeight:20},scale:1,_nativePropertySheet:true};
  const old=b._h2_buildProjectileSpec.bind(b);
  b._h2_buildProjectileSpec=a=>a===name?s:old(a);
  const action={_projAlias:name,projSpec:s,SpawnOffset:{x:0,y:0}};
  p.actions=[action,action,action];return action;
 };
 test(mode+": Dartichoke launch preserves sheet XYZ and action origin (no double append)",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"test_pea"),z=spawnZombie(b,600,p.row);
  source(b,p,"DartichokeLeaf",[300,40,120],40);
  const fw=new PlantDartichoke(p);fw._verifiedTickInit=true;fw.u8_10=1;fw.m_lockedTarget=z;
  const pr=fw.onPlantDying(b,z,0,{tierProps:{DartichokeNormalBoostChance:0,DartichokeMaxAmmo:6}});
  const {BOARD_TO_PX,CELL_H}=globalThis.PvZ2ApkShared;
  assert.ok(pr);assert.equal(b.projectiles.length,1);assert.equal(pr.homingTarget,z);
  assert.ok(Math.abs(pr.vx/BOARD_TO_PX-300)<1e-5);assert.ok(Math.abs(pr.vy/(CELL_H/76)-40)<1e-5);assert.ok(Math.abs(pr.vz/(CELL_H/76)-120)<1e-5);
 });
 test(mode+": Appeasemint direct action0 launch has no fabricated offset and inherits sheet velocity",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"test_pea"),action=source(b,p,"AppeasemintProjectile",[300,40,120],40);
  assert.equal(cppFireAppeasemintGiantPea({},b,p,null,{},[action]),1);
  const pr=b.projectiles[0],{BOARD_TO_PX,CELL_H}=globalThis.PvZ2ApkShared;
  assert.ok(Math.abs(b._screenToBoardX(pr.x)-(232+64*p.col))<1e-4);assert.equal(Math.abs(pr.zHeight),0);
  assert.ok(Math.abs(pr.vx/BOARD_TO_PX-300)<1e-5);assert.ok(Math.abs(pr.vy/(CELL_H/76)-40)<1e-5);assert.ok(Math.abs(pr.vz/(CELL_H/76)-120)<1e-5);
 });
 test(mode+": HeathSeeker launch starts on STOP, one dart per due update, sheet magnitude and authored damage",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"test_pea"),z=spawnZombie(b,600,p.row);
  source(b,p,"HeathSeekerProjectile",[300,400,0]);
  const props={DartStartOffset:40,DartSlotDegree:25,DartCount:2,DartsDiffTime:.01,PiercingDamage:190,FinalDamage:560,MaxTargets:3};
  stepNativeHeathSeeker(b,p,props,0);
  assert.equal(b.projectiles.length,0);assert.equal(p._nativeHeathState,10);
  b.time=.7;stepNativeHeathSeeker(b,p,props,.7);
  assert.equal(b.projectiles.length,1);assert.equal(p._nativeHeathState,11);
  const pr=b.projectiles[0],{BOARD_TO_PX,CELL_H}=globalThis.PvZ2ApkShared;
  assert.ok(Math.abs(Math.hypot(pr.vx/BOARD_TO_PX,pr.vy/(CELL_H/76))-500)<1e-3);
  assert.equal(pr.homingTarget,z);assert.equal(pr.dmg,190);assert.equal(pr.m_finalDamage,560);
  b.time=2;stepNativeHeathSeeker(b,p,props,1.3);
  assert.equal(b.projectiles.length,2);assert.equal(p._nativeHeathState,12);assert.ok(b.plants.includes(p));
  b.time=3;stepNativeHeathSeeker(b,p,props,1);assert.ok(!b.plants.includes(p));
 });
}

for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": Snapdragon native Plant command plays authored play_sound on simulation frame, not deal_damage",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"test_snap"),sounds=[];
  const pam={fps:30,main:{workArea:[0,8],frameCount:9},frames:Array.from({length:9},()=>[]),
    clips:{plantfood:{start:0,end:8,frameCount:9,hasStop:true,stopFrame:8,fps:30,
      events:[[0,0,"play_sound","start"],[2,2/30,"play_sound","flap"],[4,4/30,"use_action",""],[4,4/30,"play_sound","fire"],[7,7/30,"deal_damage",""]]}},stopFrames:[8],
    frameCommands:{0:[["play_sound","start"]],2:[["play_sound","flap"]],4:[["use_action",""],["play_sound","fire"]],7:[["deal_damage",""]]}};
  b._getPam=()=>pam;b._playSfx=s=>sounds.push(s);
  let damage=0;const original=p.m_framework.onPlantAnimEvent.bind(p.m_framework);
  p.m_framework.onPlantAnimEvent=(...a)=>{if(a[1]==="use_action")damage++;return original(...a);};
  p.m_framework.activatePlantFood(b,{p,pam,rigApi:globalThis.SolsticeAnimRig});
  assert.ok(sounds.includes("start"));assert.equal(p.m_framework.onPlantAnimEvent(b,"deal_damage",{}),0);
  stepBoard(b,5/30);
  stepBoard(b,3/30);
  assert.deepEqual(sounds.filter(s=>["start","flap","fire"].includes(s)),["start","flap","fire"]);
  assert.equal(damage,1);
 });
}

for(const cpp of [false,true])test((cpp?"cpp":"default")+": Guacodile PF repeats real PAM STOP and launches exclusively on use_action",()=>{
  const b=makeBoard(cpp),p=spawnPlant(b,"test_guac",2,2),v=n=>({Min:n,Max:n});
  const spec={projAlias:"GuacTest",className:"GuacodileProjectile",baseDamage:0,initVelSpec:[v(200),v(0),v(0)],scale:1,_nativePropertySheet:true,chompsPerSecond:5,damagePerChomp:150};
  p.actions=[{}, {_projAlias:"GuacTest",SpawnOffset:{x:0,y:-35},RectTriggerRange:{mX:-40,mY:-50,mWidth:120,mHeight:60}}];
  b._h2_buildProjectileSpec=id=>id==="GuacTest"?spec:null;
  b._nativeRandomUint32=()=>0;
  const pam={fps:30,main:{frameCount:4,workArea:[0,3]},stopFrames:[3],clips:{plantfood:{start:0,end:3,frameCount:4,stopFrame:3,events:[[1,1/30,"use_action",""]]}},
    nativeRootBlend:{poses:[[1,0,0,1,0,0,255,255,255,255]]},nativeSpritePlayback:{version:1,root:0,snapshots:[[]],defs:[{fps:30,frames:Array(4).fill(0),workArea:[0,3],stops:[3],commands:{"1":[["use_action",""]]}}]}};
  b._getPam=()=>pam;
  const pending=b.pendingAmbushActions.length;
  p.m_framework.activatePlantFood(b,{PlantFoodPlayCount:2},{pam});
  assert.equal(b.projectiles.length,0);assert.equal(b.pendingAmbushActions.length,pending);assert.ok(p._nativeGuacPf);
  p.m_framework.cppStepPlantFood(b,1/30);assert.equal(b.projectiles.length,1);
  p.m_framework.cppStepPlantFood(b,2/30);assert.equal(b.projectiles.length,1);assert.equal(p._nativeGuacPf.remaining,1);
  p.m_framework.cppStepPlantFood(b,1/30);assert.equal(b.projectiles.length,2);
  p.m_framework.cppStepPlantFood(b,2/30);assert.equal(b.projectiles.length,2);assert.equal(p.pfTimer,0);assert.ok(!p._nativeGuacPf);
  // Same path must be exercised by the live Board step, not just direct JS calls.
  let launched=0;const make=b._makeProjectileFromPlant.bind(b);
  b._makeProjectileFromPlant=(...args)=>{launched++;return make(...args);};
  p.m_framework.activatePlantFood(b,{PlantFoodPlayCount:2},{pam});
  for(let i=0;i<14;i++)stepBoard(b,1/60);
  assert.equal(launched,2);assert.equal(p.pfTimer,0);
});

const {PowerDrinkProjectile}=await import("../static/engine/projectiles/PowerDrinkProjectile.mjs");
const {nativeMedusaConvert}=await import("../static/engine/projectiles/SnapPeaMedusaProjectile.mjs");
const {nativePennyShockwaveImpact}=await import("../static/engine/projectiles/PennyPerkShockwaveProjectile.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": PowerDrink applies reflected permanent condition to zombie-team GeneralBase as well",()=>{
  const b=makeBoard(cpp),z=spawnZombie(b,350,2);
  z.classChain.push("ZombieGeneralBase");
  PowerDrinkProjectile.prototype.onTargetImpact.call({},b,z,{ConditionToApply:"potionsuper1"});
  assert.ok(b._r4_hasZombieConditionEnum(z,20));
 });
 test(mode+": Medusa conversion tests projected hit rect and scales maximum HP only on statue",()=>{
  const b=makeBoard(cpp),z=spawnZombie(b,340,2),far=spawnZombie(b,430,2),immune=spawnZombie(b,365,2);
  z.hp=20;z.maxHp=100;b._applyZombieCondition(immune,3,10);
  const spawn=b.spawnZombie.bind(b),created=[];
  b.spawnZombie=(...args)=>{const next=spawn(...args);next.classChain.push("ZombieStatue");created.push(next);return next;};
  const pr={projFields:{PetrifiedZombieType:"test_zombie",PetrificationArea:{mX:0,mY:-10,mWidth:10,mHeight:30},PetrifiedHealthMultiplier:2}};
  assert.equal(nativeMedusaConvert(b,{...pr,diesOnImpact:false},z),0);
  assert.equal(nativeMedusaConvert(b,pr,z),1);
  assert.equal(created[0].hp,200);assert.equal(created[0].maxHp,200);
  assert.ok(b.zombies.includes(far));assert.ok(b.zombies.includes(immune));
 });
 test(mode+": Penny shockwave actor distance zero does not teleport; nonzero uses native one-second toss",()=>{
  const b=makeBoard(cpp),z=spawnZombie(b,350,2),old=z.x;
  nativePennyShockwaveImpact(b,{},z);assert.equal(z.x,old);assert.equal(z.launchArc??null,null);
  nativePennyShockwaveImpact(b,{knockbackDistance:50},z);
  assert.ok(z.launchArc?.nativeProjectileToss);assert.equal(z.launchArc.dur,1);
  assert.equal(z.launchArc.target.x,400);assert.equal(z.x,old);
 });
}

for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": Sporeshroom v35 canonical restriction, marker clear and actual Plantify bit40 only",async()=>{
  const {prepareNativeSporeshroomHit,finishNativeSporeshroomHit,nativeSporeshroomPlantifySpec}=await import("../static/engine/projectiles/NativeSporeshroom.mjs");
  const {parseDamageFlags}=await import("../static/engine/core/CombatTypes.mjs");
  const b=makeBoard(cpp),owner=spawnPlant(b,"test_pea",0,0),z=spawnZombie(b,360,2),target=spawnZombie(b,420,3);
  target._cppFlags170=0x2000004;target._sporePfTargeted=true;
  const pr={projClassName:"SporeshroomProjectile",ownerPlant:owner,lobTargetZ:target,
    damageFlags:["death_spawn_sporeshroom"],_sporeshroomSpawnId:"test_pea",_sporeshroomSpawnTier:3,
    _sporeshroomDuplicatable:{ListType:"includelist",List:[]}};
  const eligible=prepareNativeSporeshroomHit(b,pr,z);assert.equal(eligible,true);
  z.hp=0;z._lastDamageFlags=pr.damageFlags;
  assert.equal(finishNativeSporeshroomHit(pr,z,eligible),true);
  assert.equal(target._cppFlags170,4);assert.equal(target._sporePfTargeted,false);
  assert.ok(z._nativeSporeMarkedForPlantify);
  assert.equal(parseDamageFlags(["death_spawn_sporeshroom"]),0);
  assert.equal(nativeSporeshroomPlantifySpec(b,z),null);
  z._lastDamageFlags=["plantify_on_death"];
  assert.deepEqual(nativeSporeshroomPlantifySpec(b,z),{spawnId:"sporeshroom",dur:.5});
  const barred=b.spawnZombie("beghouled_armor1",1,b._boardToScreenX(400),false);
  assert.equal(prepareNativeSporeshroomHit(b,pr,barred),false);
  barred.hp=0;barred._lastDamageFlags=["plantify_on_death"];
  assert.equal(finishNativeSporeshroomHit(pr,barred,false),false);
  assert.deepEqual(nativeSporeshroomPlantifySpec(b,barred),{spawnId:null,dur:.5});
 });
}

for(const cpp of [false,true]){
 test((cpp?"cpp":"default")+": Sporeshroom live death listener grows canonical plant only after real Plantify completion",async()=>{
  const {prepareNativeSporeshroomHit,finishNativeSporeshroomHit}=await import("../static/engine/projectiles/NativeSporeshroom.mjs");
  const b=makeBoard(cpp),pr={projClassName:"SporeshroomProjectile"};
  const legacy=spawnZombie(b,360,1),native=spawnZombie(b,360,3);
  for(const [z,flags] of [[legacy,["death_spawn_sporeshroom"]],[native,["plantify_on_death"]]]){
    const ok=prepareNativeSporeshroomHit(b,pr,z);
    b._damageZombie(z,5000,true,[],false,{damageFlags:flags});
    assert.equal(z.hp,0);assert.ok(finishNativeSporeshroomHit(pr,z,ok));
  }
  stepBoard(b,1/60);
  assert.ok(b.dyingZombies.some(z=>z.sporeShrinkDeath&&z.row===3));
  assert.ok(!b.dyingZombies.some(z=>z.sporeShrinkDeath&&z.row===1));
  for(let i=0;i<35;i++)stepBoard(b,1/60);
  assert.ok(b.plants.some(p=>p.id==="sporeshroom"&&p.row===3));
  assert.ok(!b.plants.some(p=>p.id==="sporeshroom"&&p.row===1));
 });
}

const {PennyPerkShockwave,attachNativePennyShockwave,detachNativePennyShockwave}=await import("../static/engine/levelModules/PennyPerkShockwave.mjs");
for(const cpp of [false,true]){
 const mode=cpp?"cpp":"default";
 test(mode+": explicit selected Penny shockwave tier re-arms native clock, emits five authored shots on strict deadline",()=>{
  const b=makeBoard(cpp),alias="ShockwavePerkProjectileDefault",v=n=>({Min:n,Max:n});
  const old=b._h2_buildProjectileSpec.bind(b);
  b._h2_buildProjectileSpec=a=>a===alias?{projAlias:a,className:"PennyPerkShockwaveProjectile",baseDamage:0,initVelSpec:[v(300),v(0),v(0)],initAccSpec:[v(0),v(0),v(0)],collisionFlags:["ground_zombies"],collisionRect:{mX:-10,mY:0,mWidth:20,mHeight:20},scale:1,_nativePropertySheet:true}:old(a);
  const props={TimesBetweenApplications:[30,28,26],PushBackDistance:[50,60,70]};
  assert.throws(()=>new PennyPerkShockwave(undefined,props),/Explicit/);
  const perk=attachNativePennyShockwave(b,new PennyPerkShockwave(2,props));
  perk.activate();b.time=100;assert.equal(perk.step(b).length,0);
  perk.onClockEvent18(b);assert.equal(perk.m_nextUpdateTime,126);
  b.time=126;assert.equal(perk.step(b).length,0);
  b.time=126.25;const out=perk.step(b);assert.equal(out.length,5);
  assert.equal(perk.m_nextUpdateTime,152.25);
  for(let i=0;i<5;i++){
   const q=out[i];assert.equal(q.m_teamFlags,1);assert.equal(q.mirrored,true);assert.equal(q.m_knockbackDistance,70);
   assert.ok(Math.abs(b._screenToBoardX(q.x)-200)<1e-4);
   assert.ok(Math.abs(b._screenToBoardY(q.groundY)-(198+i*76))<1e-4);
  }
  b.time=200;assert.equal(perk.step(b).length,5);assert.equal(perk.m_nextUpdateTime,226);
  perk.onClockEvent19(b);assert.equal(perk.m_nextUpdateTime,226);
  perk.deactivate();b.time=999;assert.equal(perk.step(b).length,0);detachNativePennyShockwave(b);
 });
}

// Slot 55 of each grid item class decides whether a plant may stand on its cell (user-reported 2026-12-30: plants on sliders)
test("grid items refuse plants the way their own slot 55 does", () => {
  const refuses = (cls, pid, props = {}, flags = {}) => Board.prototype._gridItemRefusesPlant.call(Board.prototype, { id: "x" }, { classChain: [cls, "GridItem"], props, ...flags }, pid, []);
  for (const cls of ["GridItemSliderTile", "GridItemSpeaker", "GridItemZombiePotion", "GridItemLava", "GridItemWhackPuddle"]) assert.equal(refuses(cls, "peashooter"), true, cls);
  assert.equal(refuses("GridItemGravestone", "peashooter", {}, { isGravestone: true }), true);
  for (const cls of ["GridItemGoldTile", "GridItemPowerTile", "GridItemScoreTile", "GridItemRailcart"]) assert.equal(refuses(cls, "peashooter"), false, cls);
  assert.equal(refuses("GridItemRailcart", "banana"), true);
  // sub_13656c0: an empty include list lets nobody in, an empty exclude list everybody, even on a crater
  const list = (ListType, ...List) => ({ PlantingRestrictions: { ListType, List } });
  assert.equal(refuses("GridItem_HealerStaff", "peashooter", list("includelist")), true);
  assert.equal(refuses("GridItemCrater", "peashooter", list("excludelist"), { isCrater: true }), false);
  assert.equal(refuses("GridItemCrater", "ghostpepper", list("includelist", "ghostpepper"), { isCrater: true }), false);
  assert.equal(refuses("GridItemCrater", "peashooter", list("includelist", "ghostpepper"), { isCrater: true }), true);
});

for(const cpp of [false,true]){
  test((cpp?"cpp":"default")+": Escape Root v24 checks moving Protector cell, state11→12→STOP detonation",async()=>{
    const {nativeEscapeRootContactGeometry}=await import("../static/engine/plants/PlantEscapeRoot.mjs");
    const {createProtectorShield,openProtectorShield,moveProtectorShield,stepProtectorShields,SHIELD_STATE}=await import("../static/engine/gridItems/ProtectorShieldSystem.mjs");
    const {nativeProtectorShieldSegmentRect}=await import("../static/engine/gridItems/GridItemProtectorShieldSegment.mjs");
    const b=makeBoard(cpp);
    const cat=b.plantMap.get("escaperoot");
    const action={Type:"special",TriggerType:"rect",RectTriggerRange:{mX:99999999,mY:99999999,mWidth:0,mHeight:0}};
    cat.actions=[action];cat.obb.props.objdata.Actions=[action];
    cat.obb.props.objdata.ExplodingPlantWeights=[{PlantTypeName:"potatomine",Weight:1}];
    const spec={RadiusInGridSquareWidths:1,DamageProps:{BaseDamage:900},
      TargetProps:{IgnoreZombiesFlagged:["dying","does_not_collide_with_plant","same_team","not_in_row"],IgnoreGridItemsFlagged:["standard_plants_ignore"]}};
    cat.tiers=[{tier:1,powerStats:{EscapeRoot_PotatoMineDamage:{obb:{objdata:{DamageRadius:spec}}}}}];
    b.gridMap.set("protectorshieldsegment",{id:"protectorshieldsegment",gridClass:"GridItemProtectorShieldSegment",
      classChain:["GridItemProtectorShieldSegment","GridItem","BoardEntity"],hp:1000,obb:{type:{objdata:{TypeName:"protectorshieldsegment",GridItemClass:"GridItemProtectorShieldSegment"}},props:{objdata:{Hitpoints:1000}}}});
    const p=spawnPlant(b,"escaperoot",4,2);p.armed=true;p.m_state=11;p._erArmState=null;
    p.actions=[action];
    const z=spawnZombie(b,488,2);
    assert.equal(nativeEscapeRootContactGeometry(b,p),null,"stock disabled zombie rect");
    const sh=createProtectorShield(b,{owner:z,x:520,y:374,sizeX:3,sizeY:3,hp:900});
    openProtectorShield(b,sh);b.time=.5;stepProtectorShields(b);
    assert.equal(sh.m_shieldState,SHIELD_STATE.OPEN);
    const central=sh.m_segments.find(g=>g.row===2);
    assert.ok(central);
    moveProtectorShield(b,sh,519,374);
    assert.equal(central.col,3);assert.equal(nativeEscapeRootContactGeometry(b,p),null,"one board unit before cell boundary");
    moveProtectorShield(b,sh,520,374);
    assert.equal(central.col,4);assert.equal(nativeEscapeRootContactGeometry(b,p)?.grid,central,"exact cell boundary");
    moveProtectorShield(b,sh,521,374);
    assert.equal(central.col,4);assert.equal(nativeEscapeRootContactGeometry(b,p)?.grid,central,"one unit inside cell");
    assert.deepEqual(nativeProtectorShieldSegmentRect(central),{mX:425,mY:159,mWidth:32,mHeight:380});
    plantConditionTracker(b,p).apply(13,5);
    p.m_framework.updatePlantAbility(b,1/60,null,1,b.plants.indexOf(p));
    assert.equal(p.m_state,11);assert.equal(sh.m_shieldHp,900);
    plantConditionTracker(b,p).clear(13);
    p.m_framework.updatePlantAbility(b,1/60,null,1,b.plants.indexOf(p));
    assert.equal(p.m_state,12);assert.ok(p._nativeEscapeRootMorph);
    assert.equal(sh.m_shieldHp,900);assert.ok(b.plants.includes(p));
    assert.ok(!p._detonatedOnSmash);
    p.m_framework.updatePlantAbility(b,1/60,null,1,b.plants.indexOf(p));
    assert.ok(!b.plants.includes(p));assert.equal(sh.m_shieldState,SHIELD_STATE.CLOSING);
  });
}
