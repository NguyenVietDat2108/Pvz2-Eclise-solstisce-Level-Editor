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
import { nativeSlotInfo, describeNativeSlotBinding, NATIVE_SLOT_COUNTS } from "../static/engine/core/NativeSlotDispatch.mjs";
import { NATIVE_SLOT_OWNERSHIP } from "../static/engine/core/generated/native_slot_ownership.mjs";
import { gridItemCellOk } from "../static/engine/gridItems/GridItemSystem.mjs";

test("primary ownership table covers every verified gameplay slot, resolves inheritance and Snowie hooks",()=>{
  assert.equal(NATIVE_SLOT_COUNTS.classes,1030);
  assert.equal(NATIVE_SLOT_COUNTS.slots,85482);
  assert.equal(NATIVE_SLOT_COUNTS.rawMatches,NATIVE_SLOT_COUNTS.slots);
  let n=0;
  for (const [name,[,_count]] of Object.entries(NATIVE_SLOT_OWNERSHIP)) {
    for(let slot=0;slot<_count;slot++){assert.ok(nativeSlotInfo(name,slot),`${name}/${slot}`);n++;}
  }
  assert.equal(n,NATIVE_SLOT_COUNTS.slots);
  assert.deepEqual(nativeSlotInfo("ZombieBasic",35),{className:"ZombieBasic",slot:35,owner:"Zombie",address:0xc43b90,kind:"code",value:undefined,inherited:true});
  assert.equal(nativeSlotInfo("GridItemGravestoneSunOnDestruction",42).owner,"GridItemGravestone");
  assert.equal(nativeSlotInfo("GridItemGravestoneSunOnDestruction",42).value,1);
  assert.equal(nativeSlotInfo("Zombie",172).kind,"inline-hook");
  assert.equal(nativeSlotInfo("Zombie",172).value,0x9b5bc);
  assert.equal(nativeSlotInfo("PlantFlowerPot",40),null,"dynamic copied Snowie vtable is not a static raw table");
});
for(const cpp of [false,true]) {
 const mode=cpp?"cpp":"default";
 test(`${mode}: Board promotion installs distinct missing constant query instead of inherited approximation`,()=>{
   globalThis.PvZ2Apk.cppCoresOn=cpp;
   const b=new Board(element(),{}); b.mode="battle";b._getPam=()=>null;b._playSfx=noop;
   const g={id:"test_native_shield",gridClass:"GridItemPlantShield",classChain:["GridItemPlantShield","GridItemBreakableTarget","GridItem","BoardEntity"],row:2,col:2,hp:100};
   b.gridItems.push(g);
   assert.equal(Number(g.vfunc_21()),1);
   const desc=describeNativeSlotBinding(g,21);
   assert.equal(desc.native.address,0xce7bbc); assert.equal(desc.native.owner,"GridItemPlantShield");
   assert.equal(desc.status,"address-match");
   const pr={projClassName:"BouncingAndRollingProjectile",x:100,y:100,row:1};
   b.projectiles.push(pr);
   assert.equal(Number(pr.vfunc_18()),1);
   assert.equal(describeNativeSlotBinding(pr,18).native.address,0xca892c);
 });
 test(`${mode}: raw PF type queries and SolarTomato untargetable slot live on Board`,()=>{
   globalThis.PvZ2Apk.cppCoresOn=cpp;
   const b=new Board(element(),{});b.mode="battle";b._getPam=()=>null;b._playSfx=noop;
   const mk=(name,col)=>{const p={id:name.toLowerCase(),plantClass:name,frameworkChain:[name,"PlantFramework","Sexy::RtObject"],row:2,col,hp:100,pfTimer:0};b.plants.push(p);return p;};
   const tomato=mk("PlantSolarTomato",1);
   assert.equal(Number(tomato.m_framework.vfunc_87()),1);
   assert.equal(gridItemCellOk(b,1,2,true),false,"native v87 denies grid placement even with allowPlants");
   for(const [name,col] of [["PlantSolarSage",2],["PlantStrawburst",3],["PlantToadstool",4]]) {
     const p=mk(name,col);assert.equal(Number(p.m_framework.vfunc_40()),1);assert.equal(Number(p.m_framework.isInstantOrSingleUsePlant()),1);
   }
   const gold=mk("PlantGoldbloom",5);
   assert.equal(Number(gold.m_framework.vfunc_40()),0);
 });
}
