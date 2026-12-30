import test from "node:test";
import assert from "node:assert/strict";
import {
  NativeMt19937,nativeRandomStream,setNativeRandomSeed,setNativeRandomSnapshot,
  nativeRandom32,nativeRandom31,nativeFloatRange,nativeLinearFloatRange,
  nativeLegacyFloatRange,nativeIntRange,nativeLegacyModulo,
  nativeShuffle,nativeShuffleStream,setNativeShuffleSnapshot,
} from "../static/engine/core/NativeRandom.mjs";
import {parseSnowieActionArgs,snowieChancePass} from "../static/engine/core/SnowieActionEventSubsystem.mjs";
import {nativeSheetKinematics} from "../static/engine/projectiles/NativeProjectileSpawn.mjs";
import {pickNativeGridZombieType} from "../static/engine/gridItems/GridItemTent.mjs";

// Independent C++ std::mt19937 oracle: zero seed and multiple twist boundaries.
const indices=[0,1,622,623,624,625,1247,1248,1999];
const known=[
  [0,[2357136044,2546248239,631131020,3791854820,341544762,1076416385,1145454359,4192857288,3856691381]],
  [5489,[3499211612,581869302,2227348307,4020325887,4178893912,610818241,2538210759,358555951,3949147603]],
  [0xdeadbeef,[956529277,3842322136,1621112686,1355657283,3606735964,1954286275,928638353,3705265376,3109713323]],
];
for(const [seed,expected] of known)test("rolling native MT known C++ words, seed "+seed,()=>{
  const mt=new NativeMt19937(seed),values=[];
  for(let i=0;i<=indices.at(-1);i++){const v=mt.uint32();if(indices.includes(i))values.push(v);}
  assert.deepEqual(values,expected);assert.equal(mt.drawCount,2000);
});
test("legacy constructor and native mask31, separately from rolling draw",()=>{
  const m=new NativeMt19937(5489,{legacy:true});
  assert.equal(m.index,624);
  assert.deepEqual(Array.from({length:5},()=>m.legacy31()),[1351727964,581869302,1742863086,1438850937,545404204]);
  assert.equal(new NativeMt19937(0,{legacy:true}).seed,4357);
  const rolling=new NativeMt19937(0);
  assert.equal(rolling.seed,0);
  assert.equal(rolling.index,0);
  // Legacy call on global state is not the rolling twist. Zero seed's
  // untwisted initial word is zero. Both paths share the cursor.
  assert.equal(rolling.legacy31(),0);
  assert.equal(rolling.index,1);
  assert.equal(rolling.drawCount,1);
});
test("shared native snapshot replay reproduces mixed paths and wraps at the unsafe sentinel",()=>{
  const b={};const m=setNativeRandomSeed(b,0xdeadbeef);
  nativeRandom32(b);nativeRandom31(b);
  const snap=m.snapshot(), expected=[nativeRandom32(b),nativeRandom31(b),nativeRandom32(b)];
  const other={};setNativeRandomSnapshot(other,snap);
  assert.deepEqual([nativeRandom32(other),nativeRandom31(other),nativeRandom32(other)],expected);
  const cursor=new NativeMt19937(123);cursor.index=623;cursor.legacy31();
  assert.equal(cursor.index,624);
  const wrapped=NativeMt19937.fromSnapshot({...cursor.snapshot(),index:0});
  assert.equal(cursor.uint32(),wrapped.uint32());
  assert.equal(cursor.index,1);
  assert.throws(()=>NativeMt19937.fromSnapshot({words:[1],index:0}),/Invalid/);
});
test("native 0x14a4210 f32 range bits, reverse endpoints and equal draw count",()=>{
  const b={};const r=setNativeRandomSeed(b,5489);
  const rawBits=x=>new Uint32Array(new Float32Array([x]).buffer)[0];
  const values=[[2.65,2.75],[10,-10],[4,4],[.0000003,.011]].map(([lo,hi])=>rawBits(nativeFloatRange(b,lo,hi)));
  assert.deepEqual(values,[0x402ed072,0xc0e94b74,0x40800000,0x3c167d49]);
  assert.equal(r.drawCount,4);
  const max={_nativeRandomUint32:()=>0xffffffff};
  assert.equal(nativeFloatRange(max,2,4),4,"ARM ucvtf rounds largest word to 2^32");
  assert.equal(nativeLinearFloatRange(max,4,2),2,"inlined cooldown retains endpoint order");
  assert.equal(nativeLegacyFloatRange({_snowieRandom31:()=>0x7fffffff},1,2),2);
});
test("native uniform integer uses low bits, rejects out-of-range, skips singleton draw",()=>{
  const words=[0xffffffff,0x12345677],b={_nativeRandomUint32:()=>words.shift()};
  assert.equal(nativeIntRange(b,6,6),6);assert.equal(words.length,2);
  assert.equal(nativeIntRange(b,0,10),7);assert.equal(words.length,0);
  assert.equal(nativeIntRange({_nativeRandomUint32:()=>0xffffffff},-2147483648,2147483647),2147483647);
});
test("libc++ 0xb043cc shuffle is forward with separate deterministic seed, rejection and snapshot",()=>{
  const board={},game=setNativeRandomSeed(board,5489);
  assert.deepEqual(nativeShuffle(board,[0,1,2,3,4]),[4,3,0,2,1]);
  assert.equal(nativeShuffleStream(board).drawCount,4);
  assert.equal(game.drawCount,0,"shuffle never consumes gameplay MT");
  const snapshot=nativeShuffleStream(board).snapshot(),replay={};setNativeShuffleSnapshot(replay,snapshot);
  assert.deepEqual(nativeShuffle(board,[0,1,2,3]),nativeShuffle(replay,[0,1,2,3]));
  const words=[7,4,2,2,1],injected={_nativeShuffleUint32:()=>words.shift()};
  assert.deepEqual(nativeShuffle(injected,[0,1,2,3,4]),[4,3,0,2,1]);
  assert.deepEqual(words,[]);assert.deepEqual(nativeShuffle(injected,[42]),[42]);
});
test("Snowie chance uses 31-bit remainder, preserves zero draw bypass",()=>{
  const board={};const r=setNativeRandomSeed(board,0);
  assert.equal(snowieChancePass(board,parseSnowieActionArgs("Chance:0")),true);
  assert.equal(r.drawCount,0);
  assert.equal(snowieChancePass(board,parseSnowieActionArgs("Chance:3")),false);
  assert.equal(r.drawCount,1);assert.equal(r.index,1);
  assert.equal(nativeLegacyModulo({_snowieRandom31:()=>13},5),3);
});
test("live authored random property paths consume the native stream, including degenerate velocity pairs",()=>{
  const b={};const r=setNativeRandomSeed(b,5489);
  assert.deepEqual(nativeSheetKinematics({},b),{vx:0,vy:0,vz:0,ax:0,ay:0,az:0});
  assert.equal(r.drawCount,6);
  const other={_nativeRandomUint32:()=>2};
  assert.equal(pickNativeGridZombieType([
    {ZombieTypeName:"x",Weight:1},{ZombieTypeName:"y",Weight:1},{ZombieTypeName:"x",Weight:2},
  ],other),"x","native weighted vector merges duplicate names before selection");
});

test("Fan pulled-plant effect uses native RNG threshold and live XYZ, queues before art load",async()=>{
  const {spawnNativeFanPulledEffect}=await import("../static/engine/zombieActions/ZombossFanPullNative.mjs");
  const board={_nativeRandomUint32:()=>0,_boardToScreenX:x=>x,_boardToScreenY:y=>y,_getPam:()=>null,splats:[]};
  const plant={posX:500,posY:250,posZ:10,renderOrder:123,col:1,row:1};
  const a=spawnNativeFanPulledEffect(board,plant);
  assert.equal(a.clip,"animation2");
  assert.equal(a.x,460);assert.equal(a.y,208);assert.equal(a.dur,24/30);assert.equal(a.renderOrder,122);
  board._nativeRandomUint32=()=>0x80000000;
  const b=spawnNativeFanPulledEffect(board,plant);
  assert.equal(b.clip,"animation3");assert.equal(board.splats.length,2);
});

test("base native projectile constructor consumes all 16 rolls in raw order",async()=>{
 const {nativeProjectileInitSample}=await import("../static/engine/projectiles/NativeProjectileInit.mjs");
 const r={Min:0,Max:16};let n=0;
 const b={_nativeRandomUint32:()=>n++*0x10000000};
 const s=nativeProjectileInitSample(b,{InitialScale:r,InitialAngularVelocity:r,InitialRotation:r,
   InitialVelocity:[r,r,r],InitialAcceleration:[r,r,r],InitialVelocityScale:[r,r,r],InitialHeight:r});
 assert.deepEqual(s,{scale:0,setupSpin:1,setupRotation:2,vx:3,vy:4,vz:5,ax:6,ay:7,az:8,sx:9,sy:10,sz:11,
   baseRotation:12,rotation:13,spin:14,positionYOffset:15});assert.equal(n,16);
 const zero={};const stream=setNativeRandomSeed(zero,5489),defaults=nativeProjectileInitSample(zero,{});
 assert.equal(stream.drawCount,16);assert.deepEqual([defaults.vx,defaults.vy,defaults.vz,defaults.ax,defaults.ay,defaults.az],[0,0,0,0,0,0]);
 assert.deepEqual([defaults.sx,defaults.sy,defaults.sz,defaults.scale],[1,1,1,1]);
});

test("native base projectile motion velocity scale is independent of acceleration",async()=>{
 const {nativeProjectileAxisStep}=await import("../static/engine/projectiles/NativeProjectileInit.mjs");
 assert.deepEqual(nativeProjectileAxisStep(10,3,2,4,.5),{position:13.5,velocity:5});
 // Zero velocity scale suppresses the linear displacement but neither
 // the acceleration displacement nor the velocity update (v40 c9f010).
 assert.deepEqual(nativeProjectileAxisStep(10,3,0,-4,.5),{position:9.5,velocity:1});
});
