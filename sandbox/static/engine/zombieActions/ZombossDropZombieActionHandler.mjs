import { transferNativeZombossLoot } from "../levelModules/LootTable.mjs";
/**
 * ZombossDropZombieActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDropZombieActionHandler.
 * RTTI Inheritance: ZombossDropZombieActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240abf8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { nativeIntRange, NativeMt19937 } from "../core/NativeRandom.mjs";
import { nativeLibcRandModulo } from "../core/NativeLibcRandom.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { evalEasingCurve, EASING_CURVE } from "../core/EasingCurves.mjs";
export { advanceNativeLostCityFall } from "../zombies/NativeLostCityFall.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossDropZombieActionDefinition } from "./ZombossDropZombieActionDefinition.mjs";

const f=Math.fround;
const field=(def,k)=>def?.getField?.(k)??def?.fields?.[k]??def?.obb?.objdata?.[k]??def?.[k];
const clamp=(v,a,b)=>Math.min(b,Math.max(a,v));

// 0xbb47f0..0xbb4854: stage health loss interpolates authored point range
// on curve1 (linear), with signed integer truncation, and no random budget draw.
export function nativeDropZombieBudget(z,def) {
  const range=field(def,"SpawnZombieWavePointRange")??{};
  const min=f(Number(range.Min??0)),max=f(Number(range.Max??0));
  const cpp=Boolean(globalThis.PvZ2Apk?.cppCoresOn);
  const hp=f(Number(cpp?z.m_stageHp??z.hp:z.hp)),cap=f(Number(cpp?z.m_stageMaxHp??z.maxHp:z.maxHp));
  if(Math.abs(cap)<f(.001))return Math.trunc(max);
  const u=clamp(f(f(cap-hp)/cap),0,1);
  return Math.trunc(f(min+f(u*f(max-min))));
}

// 0xbb4858: independently seed native legacy MT from time(NULL), then
// 0xbb4a24 admits affordable reflected types and 0x8d6a0c spends points
// using their native Weight and WavePointCost (same selector as wave build).
function nativeDropQueue(b,z,def) {
  const budget=nativeDropZombieBudget(z,def);
  const seconds=typeof b.hooks?.nativeZombossDropUnixSeconds==="function"?b.hooks.nativeZombossDropUnixSeconds():Math.floor(Date.now()/1000);
  const rng=new NativeMt19937(seconds|0,{legacy:true}),types=[];
  for(const entry of field(def,"SpawnZombieTypes")??[]){
    const ref=typeof entry==="string"?entry:entry?.Type;
    const spec=ref&&b._h3_resolveZombieSpec(ref);
    if(!spec||types.some(t=>t.id===spec.id))continue;
    const prop=(k,d)=>spec.getProp?.(k)??d;
    const cost=Number(prop("WavePointCost",100))|0,weight=Number(prop("Weight",4000))|0;
    if(cost<=0||cost>budget||weight<=0)continue;
    types.push({id:spec.id,cost,weight,canPf:Boolean(prop("CanSpawnPlantFood",false))});
  }
  // Native 0x70adb4/0x8d6a0c iterate an ordered RtWeakPtr tree.
  // 0x70af38/0x70af7c compare the encoded unsigned 64-bit handle returned
  // by 0x14d9170 (type/registration slot/generation, NOT a heap address).
  // Replay may supply the observed native handle order; alphabetical IDs
  // or catalog order do not establish the native registration identities.
  const observed=b.hooks?.nativeZombossDropPointerOrder?.(types.map(t=>t.id));
  if(Array.isArray(observed)&&types.every(t=>observed.includes(t.id))){
    const rank=new Map(observed.map((id,i)=>[id,i]));
    types.sort((a,c)=>rank.get(a.id)-rank.get(c.id));
  }
  const picks=[];
  // Native weak-handle tree order cannot be reproduced in JS without the
  // original registration identities; preserve the catalog-order compatibility
  // selector when a recorded order is unavailable.
  b._h3_spendEscalationPoints(budget,types,picks,rng);
  return picks;
}

// The boss counts its summoning waves (+0x528) and the wave that owes plant food (+0x52c, -1 = not drawn yet) across all
// of its spawning actions: DropZombie 0xbb40f0, Spawn 0x7002f4, Summon 0x7032dc.
const pfWaveInterval=(b,def)=>{
  const r=field(def,"SpawnWavesBetweenPlantFood")??{};
  return nativeIntRange(b,Math.floor(Number(r.Min??0)),Math.floor(Number(r.Max??0)));
};
export function beginNativeBossWave(b,z,def){
  const queue=nativeDropQueue(b,z,def);
  z._nativeLostCityDropWave??=0;z._nativeLostCityNextPfWave??=-1;
  if(z._nativeLostCityNextPfWave===-1)z._nativeLostCityNextPfWave=pfWaveInterval(b,def)-1;
  if(!queue.some(t=>t.canPf))z._nativeLostCityNextPfWave++;
  return queue;
}
// bb5200..bb53b0: when this is the scheduled PF wave, select at most one eligible type; if an eligible remainder exists,
// roll uniform 0..n-1 and award the current zombie only on 0. The last zombie takes the boss's carried loot.
export function awardNativeBossWaveChild(b,z,def,queue,entry,child){
  if(z._nativeLostCityNextPfWave===z._nativeLostCityDropWave && entry.canPf){
    const n=queue.length+1;
    if(!queue.some(t=>t.canPf)||nativeIntRange(b,0,n-1)===0){
      b._applyZombieCondition?.(child,27,3.4028235e38);
      child.hasPf=true;
      z._nativeLostCityNextPfWave+=pfWaveInterval(b,def);
    }
  }
  if(!queue.length)transferNativeZombossLoot(z,child);
}
// v18 @0xbb5804: an unfulfilled PF wave schedules the next interval, then the wave count advances once.
export function endNativeBossWave(b,z,def){
  if(z._nativeLostCityNextPfWave===z._nativeLostCityDropWave)z._nativeLostCityNextPfWave+=pfWaveInterval(b,def);
  z._nativeLostCityDropWave++;
}

// 0xbb56b0: modulo draw even for one row; avoid previous *raw* row before
// clamping to 0..4. The native saved previous cell is the clamped result.
export function nativeDropZombieCell(board,z,def,lastRow=-1){
  const pt=zombieGroundPoint(board,z),row=Math.floor((pt.y-160)/76),col=Math.floor((pt.x-200)/64);
  const n=Number(field(def,"NumberOfRowsToSpawnDown"))|0;
  let raw;
  do{raw=row+nativeLibcRandModulo(board,Math.max(n,1));}while(n>=2&&raw===lastRow);
  return {col:clamp(col,0,8),row:clamp(raw,0,4)};
}

export class ZombossDropZombieActionHandler extends ZombieActionHandler {
  static binaryMetadata=Object.freeze({sourceBinary:"libPVZ2.so",vtableAddress:"0x240abf8",virtualSlotCount:19,
    rttiChain:["ZombossDropZombieActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    referencedClipsAndEvents:["zombie_drop","zombie_drop_loop","zombie_drop_end","onSpawnAnimationEnd"]});
  constructor(actionSpec){
    super(actionSpec,"ZombossDropZombieActionHandler");
    this.m_definition=actionSpec;
  }

  // bb40f0: libc rand x then y (both draws even width1/height1),
  // planar distance/time, authored movement curve; build the zombie budget
  // and initialize the persistent owner PF wave threshold after these draws.
  startAction(board,zombie,actionState){
    const z=zombie??this.cppZombie(),b=board?.zombies?board:z?.m_board;
    if(!b||!z){this.cppFinish();return false;}
    this.m_zombie=z;this.board=b;this.m_definition=actionState?.def??this.m_definition;
    const def=this.m_definition,r=field(def,"ValidSpawningRegion")??{};
    const w=Number(r.mWidth)|0,h=Number(r.mHeight)|0,speed=Number(field(def,"MovementSpeed"));
    if(w<=0||h<=0||speed<=0){this.cppFinish();return false;}
    const c=(Number(r.mX)|0)+nativeLibcRandModulo(b,w),row=(Number(r.mY)|0)+nativeLibcRandModulo(b,h);
    this.from=zombieGroundPoint(b,z);this.to={x:232+c*64,y:222+row*76,z:this.from.z};
    const dx=f(this.to.x-this.from.x),dy=f(this.to.y-this.from.y);
    this.moveDuration=f(f(Math.sqrt(f(f(dx*dx)+f(dy*dy))))/speed);
    this.curve=field(def,"MovementCurveType");this.m_phase=1;this.elapsed=0;this.clock=0;this.nextDropAt=0;this.lastRow=-1;
    this.m_done=false;this.queue=beginNativeBossWave(b,z,def);
    z.m_zombossState=z.m_cppState=17;z.m_lostCityJumpPhase="";
    z.cppSetAuthoritativeClip?.(b,"idle","loop");
    return true;
  }

  startClip(name,frames){
    const b=this.board,z=this.cppZombie(),pam=b._getPam?.("zombie",z.assetId||z.id),api=globalThis.SolsticeAnimRig;
    this.clip=name;this.clipElapsed=0;this.pam=pam;
    // Original LostCity root PAM 30fps: start575 STOP647,
    // loop648 STOP678, end679 STOP723 (loaded variants supersede).
    this.clipDuration=api?.hasClip?.(pam,name)?api.getClipDuration(pam,name,0,{oneShot:true}):frames/30;
    z.cppSetAuthoritativeClip?.(b,name,"once");
  }

  // 0xbb4fd0 drops one zombie on a deadline, not one per generic animation
  // event. 0xbb54e0 spawns from the BACK of the native budget vector.
  spawnOne(){
    if(!this.queue.length)return;
    const b=this.board,z=this.cppZombie(),entry=this.queue.pop();
    const cell=nativeDropZombieCell(b,z,this.m_definition,this.lastRow);
    this.lastRow=cell.row;
    const x=216+cell.col*64,y=222+cell.row*76,owner=zombieGroundPoint(b,z);
    // Native 0xaae9f0 uses an unplaced row sentinel -5, then 0x628058 sets
    // the spawn point; Board's combined factory accepts the final lane/X.
    const child=b.spawnZombie(entry.id,cell.row,b._boardToScreenX(x),false);
    if(!child)return;
    const pt=zombieGroundPoint(b,child);
    const height=Math.trunc(f(f(pt.y-pt.z)-(146+76*Math.floor((owner.y-160)/76))));
    const dz=f(Number(field(this.m_definition,"ZombieDropSpeed")));
    child.boardY=y;child.visualRow=cell.row;
    child.boardZ=child.zHeightBoard=child.f32_20=f(pt.z+height);
    child._nativeLostCityFall={baseZ:pt.z,height,duration:f(height/dz),elapsed:0};
    awardNativeBossWaveChild(b,z,this.m_definition,this.queue,entry,child);
    return child;
  }

  // bb4c9c states1/3 update; bb5940 onSpawnAnimationEnd states2/3/4.
  updateAction(dt){
    if(this.m_done)return;
    const z=this.cppZombie(),b=this.board,step=Math.max(0,Number(dt)||0);
    this.clock=f(this.clock+step);
    if(this.m_phase===1){
      this.elapsed=f(this.elapsed+step);
      const u=this.moveDuration>0?clamp(this.elapsed/this.moveDuration,0,1):1;
      const t=evalEasingCurve(this.curve==="ease_in_out"?EASING_CURVE.DOUBLE_SMOOTH:EASING_CURVE.LINEAR,u);
      const x=f(this.from.x+(this.to.x-this.from.x)*t),y=f(this.from.y+(this.to.y-this.from.y)*t);
      z.boardX=x;z.boardY=y;z.x=b._boardToScreenX(x);z.row=Math.floor((y-160)/76);z.visualRow=(y-222)/76;
      if(u>=1){this.m_phase=2;this.startClip("zombie_drop",72);}
      return;
    }
    if(this.m_phase===3&&this.clock>=this.nextDropAt){
      this.spawnOne();
      this.nextDropAt=f(this.clock+Number(field(this.m_definition,"SpawnCooldownTime")));
    }
    this.clipElapsed=f(this.clipElapsed+step);
    if(this.pam)b._h5_stepPamPlaySampleEvents?.(z,this.pam,this.clip,this.clipElapsed,z.x);
    if(this.clipElapsed<this.clipDuration)return;
    if(this.m_phase===2){this.m_phase=3;this.startClip("zombie_drop_loop",30);}
    else if(this.m_phase===3){
      if(this.queue.length)this.startClip("zombie_drop_loop",30);
      else {this.m_phase=4;this.startClip("zombie_drop_end",44);}
    }else if(this.m_phase===4)this.cppFinish();
  }

  endAction(){
    const z=this.cppZombie();if(!z||this.ended)return;this.ended=true;
    endNativeBossWave(this.board,z,this.m_definition);
    if(z.m_zombossState===17){z.m_zombossState=z.m_cppState=21;z.cppSetAuthoritativeClip?.(this.board,"idle","loop");}
  }
}

globalThis.__pvz2InstallZombossDropZombieCore = function installZombossDropZombieCore(reg) {
  if (!reg) return;
  installCppCores(reg, [
    {
      name: "ZombossDropZombieActionDefinition",
      parent: "ZombieActionDefinition",
      ctor: ZombossDropZombieActionDefinition,
    },
    {
      name: "ZombossDropZombieActionHandler",
      parent: "ZombieActionHandler",
      ctor: ZombossDropZombieActionHandler,
    },
  ]);
};
