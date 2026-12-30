import { nativeFloatRange, nativeLinearFloatRange } from "../core/NativeRandom.mjs";

/** Native PlantConditionTracker records: libPVZ2 0x1279328/0x12741e4/
 * 0x129bff4; libSnowie 0x98600,0x97ba8,0x42090. */
export const PLANT_CONDITION_MAX_TIME = Math.fround(3.4028234663852886e38);
const MAX=PLANT_CONDITION_MAX_TIME, f=Math.fround;
const NAMES=Object.freeze({rapidfire:0,squidified:1,sheeped:2,damageflash:3,plantfoodflash:4,highlighted:5,
 icecubed:6,froststage1:7,froststage2:8,notfiring:9,stunnedbyzombielove:10,shadowboosted:11,
 supershadowboosted:12,swapping:13,lifted_off:14,pvineboosted1:17,pvineboosted2:18,pvineboosted3:19,
 sauced:16,groupicecubed:20,groupsquidified:21,groupsheeped:22,groupsauced:24,
 chill:26,flashing:27,shrunken:28,shrinking:29});
// Native callback dispatch 0x1c2c28c / 0x1c2c2ec.
const ATTACHMENT=Object.freeze({1:"planttarget_squid",6:"planttarget_iceblock",16:"planttarget_sauce"});
const SHRUNK_DURATION=new Float32Array(new Uint32Array([0x7f7fff8b]).buffer)[0];
const HIDE=[1,2,16,21,22,24];
const SUSPEND=[1,6,2,14,21,20,22,15,23,16,24];
// Plant::OnConditionAdded/Removed dispatch tables 0x1c2c28c/2ec.
const TRANSFORM_CONTROL=new Set([1,2,6,10,15,16,20,21,22,24]);
const GROUP_SECONDARY=Object.freeze({1:21,2:22,6:20,16:24});
export function nativePlantConditionId(id) {
 if(typeof id==='string'&&Object.hasOwn(NAMES,id))return NAMES[id];
 if(typeof id==='number'&&Number.isInteger(id)&&id>=0&&id<46)return id;
 return -1;
}
// Stock 0x76477c + Snowie reflection extension 0x9217c..0x922c0
// register only these IDs as named enums. Separator from the special
// GridItemPlantConditionTarget parser (0xc94fb8..0xc95204), whose
// group/sauce spellings are not in the reflected PlantConditions enum.
export function nativeReflectedPlantConditionId(id){
 const n=nativePlantConditionId(id);
 if(typeof id==="string"&&[16,20,21,22,24].includes(n))return -1;
 return n;
}
// Snowie 0x9cc54..0x9cd10: first matching ExtraPlantProps.ConditionImmunities
// entry (float Percent, enum Condition) scales duration, not eventDelay.
export function nativePlantConditionDurationFactor(owner,id){
 const list=owner?.extraProps?.ConditionImmunities??owner?.extraProps?.conditionImmunities;
 if(Array.isArray(list))for(const e of list){
  if(nativeReflectedPlantConditionId(e?.Condition??e?.condition)===id)return f(Number(e.Percent??e.percent??0));
 }
 return 1;
}
export class PlantConditionTracker {
 constructor(owner=null) {
  this.owner=owner; this.now=0;
  this.flags=new Uint8Array(46);
  this.records=Array.from({length:46},()=>({startTime:MAX,endTime:MAX,eventTime:MAX,additionalValue:0}));
  this.mirrored=new Set(); this.attachments=new Map(); this.conditionEffects=new Map(); this.groupConditionMembers=new Map(); this.board=null; this.dirty=true;
 }
 has(id){id=nativePlantConditionId(id);return id>=0&&!!this.flags[id];}
 hasCondition(id){return this.has(id);}
 setCondition(id,duration,eventDelay=0,data=0){return this.apply(id,duration,eventDelay,data);}
 applyBuiltin(id,duration,eventDelay=0,data=0){return this.apply(id,duration,eventDelay,data,true);}
 apply(id,duration,eventDelay=0,data=0,builtin=false) {
  id=nativePlantConditionId(id);if(id<0)return false;
  const r=this.records[id],d=builtin?f(duration):f(f(duration)*nativePlantConditionDurationFactor(this.owner,id)),now=f(this.now);
  // Plant wrapper 0x1271688 updates nonzero data before duration comparison.
  if(f(data)!==0&&Number.isFinite(data)){r.additionalValue=f(data);this.dirty=true;}
  if(!(d>0))return false;
  const end=d===MAX||d===Infinity?MAX:f(now+d);
  if(this.flags[id]&&r.endTime>=end)return false;
  r.startTime=now;r.endTime=end;
  if(f(eventDelay)!==0)r.eventTime=f(now+f(eventDelay));
  this.flags[id]=1;this.mirrored.delete(id);this.dirty=true;
  this.onApplied(id);
  return true;
 }
 clearCondition(id){return this.clear(id);}
 clear(id) {
  id=nativePlantConditionId(id);if(id<0||!this.flags[id])return false;
  const wasMirror=this.mirrored.has(id);
  this.flags[id]=0;
  this.records[id].startTime=this.records[id].endTime=MAX;
  this.mirrored.delete(id);this.dirty=true;
  if(!wasMirror)this.onCleared(id);
  else this.updateFrameworkCondition(id,false);
  return true;
 }
 // libPVZ2 127a750/127a3f0/127a608 attach owned GridItemConditionTargets.
 updateFrameworkCondition(id,active) {
  if(!TRANSFORM_CONTROL.has(id))return;
  const fw=this.owner?.m_framework??this.owner?.framework;
  if(active)fw?.releaseTrappedPlantTargets?.(this.board);
  fw?.setPlantTransformReadyFlag?.(active?0:1);
 }
 onApplied(id) {
  if(id!==10||!this.conditionEffects.has(10))this.updateFrameworkCondition(id,true);
  // Boombox 0x127a300 checks the existing attachment before creating it.
  // Roman net 0x127a51c starts START->IDLE on every accepted extension.
  if(id===10&&!this.conditionEffects.has(10))this.conditionEffects.set(10,{start:this.now,phase:"active"});
  if(id===15)this.conditionEffects.set(15,{start:this.now,phase:"active"});
  const board=this.board,p=this.owner,alias=ATTACHMENT[id];
  if(!board||!p||!alias||typeof board.spawnGridItem!=="function")return;
  const existing=this.attachments.get(id);
  if(existing&&board.gridItems?.includes(existing))return;
  const target=board.gridItems?.find(g=>g&&String(g.id).toLowerCase()===alias&&g._wrappedPlant===p);
  const item=target||board.spawnGridItem(alias,p.col,p.row);
  if(item){item._wrappedPlant=p;item.conditionId=id;this.attachments.set(id,item);}
 }
 onCleared(id) {
  this.updateFrameworkCondition(id,false);
  // Native primary removal broadcasts group clear; 0x127b644 for
  // squid21 and 0x127b560 for sauce24. Track actual weak members.
  const members=this.groupConditionMembers.get(id);
  this.groupConditionMembers.delete(id);
  if(members&&GROUP_SECONDARY[id]!==undefined)
   for(const member of members)plantConditionTracker(this.board,member)?.clear(GROUP_SECONDARY[id]);
  // 0x127b3bc removes love immediately; 0x127b404 plays net END once.
  if(id===10)this.conditionEffects.delete(10);
  if(id===15)this.conditionEffects.set(15,{start:this.now,phase:"end"});
  // libSnowie 873e8..87428: clear shrinking -> add shrunken.
  if(id===29)this.apply(28,SHRUNK_DURATION);
  const item=this.attachments.get(id);
  this.attachments.delete(id);
  const board=this.board;
  if(item&&board?.gridItems) {
   const index=board.gridItems.indexOf(item);
   if(index>=0) {
    if(typeof board._destroyGridItemAt==="function")board._destroyGridItemAt(index,{conditionReleased:true});
    else board.gridItems.splice(index,1);
   }
  }
 }
 get explicitHidden(){return HIDE.some(i=>this.has(i)&&!this.mirrored.has(i));}
 // Source-owned legacy fields remain source-owned. Never guess a missing duration.
 mirror(id,active,end=MAX) {
  if(active) {
   if(!this.flags[id]||this.mirrored.has(id)) {
    if(!this.flags[id]){this.records[id].startTime=f(this.now);this.dirty=true;this.flags[id]=1;this.mirrored.add(id);this.updateFrameworkCondition(id,true);}
    this.records[id].endTime=f(end);this.flags[id]=1;this.mirrored.add(id);
   }
  } else if(this.mirrored.has(id))this.clear(id);
 }
 tick(now) {
  this.now=f(now);
  // Native attached GridItem release notifies the owning condition (v63).
  for(const [id,item] of this.attachments)if(this.board?.gridItems&&!this.board.gridItems.includes(item))this.clear(id);
  for(let id=0;id<this.flags.length;id++)if(this.flags[id]&&!this.mirrored.has(id)){
   const r=this.records[id];
   if(this.now>r.eventTime)r.eventTime=MAX;
   if(this.now>r.endTime)this.clear(id);
  }
  return this;
 }
 get suspended(){return SUSPEND.some(i=>this.has(i));}
 get explicitSuspended(){return SUSPEND.some(i=>this.has(i)&&!this.mirrored.has(i));}
 get baseFactor(){return this.suspended?0:this.has(0)?.5:1;}
 get rateFactor(){
  let v=this.baseFactor;
  for(const [id,m] of [[30,1.25],[31,1.5],[32,1.75],[33,2],[34,.75],[35,.5],[36,.25],[37,.1]])if(this.has(id))v=f(v*f(m));
  return v;
 }
 get plantRateFactor(){return this.has(26)?f(this.rateFactor*.5):this.rateFactor;}
 get animationFactor(){return this.has(29)?0:this.has(26)?this.plantRateFactor:this.baseFactor;}
 get attackFactor(){return this.has(28)?.5:this.has(38)?f(this.rateFactor*1.25):this.rateFactor;}
 get damageFactor(){if(this.has(28))return .5;for(const id of [17,18,19])if(this.has(id))return this.records[id].additionalValue;return 1;}
 get tint(){
  // Snowie 0x97dcc..0x97e44 overrides base multiplicative color.
  if(this.has(27)){const wave=f(1-Math.abs(f(f(f(this.now%f(.8))/f(.8))*2)-1));const v=Math.trunc(f(118+f(wave*82)));return `ZCOND_${v}_${v}_${v}_0_0_0_0`;}
  return this.has(26)?"ZCOND_0_300_512_0_0_0_0":null;
 }
 get scaleFactor(){if(this.has(29)){
   const r=this.records[29];return f(1-f(.3*f(f(this.now-r.startTime)/f(r.endTime-r.startTime))));
  }return this.has(28)?f(.7):1;}
}
const trackers=new WeakMap();
export function plantConditionTracker(board,p) {
 if(!p)return null;
 let t=trackers.get(p);if(!t){t=new PlantConditionTracker(p);trackers.set(p,t);}
 t.board=board??t.board; t.now=f(board?.time??t.now);
 // Maintain actual simulation state without overwriting explicit condition records.
 const stage=Number(p.frostStage)||0;
 t.mirror(6,stage===3);t.mirror(7,stage===1);t.mirror(8,stage===2);
 // Group ice flag (20) lasts with the source-owned frozen cell.
 if(t.mirrored.has(20))t.mirror(20,stage===3||!!board?.plants?.some(q=>q&&q.hp>0&&q.col===p.col&&q.row===p.row&&q.frostStage===3));
 t.mirror(2,(!!p.sheepedBy||!!p.isWizardSheep)&&p._wizardSheepPrimary!==false,p._sheepUntil??MAX);
 t.mirror(22,!!p.sheepedBy&&p._wizardSheepPrimary===false,p._sheepUntil??MAX);
 t.mirror(3,Number(p.biteFlashTimer)>0||Number(p.eatFlashTimer)>0,f(t.now+Math.max(p.biteFlashTimer||0,p.eatFlashTimer||0)));
 const activeTrap=alias=>!!board?.gridItems?.some(g=>g?._wrappedPlant===p&&String(g.id).toLowerCase()===alias&&g.hp>0);
 t.mirror(1,!!p.squidTarget || activeTrap("planttarget_squid"));
 t.mirror(16,activeTrap("planttarget_sauce"));
 return t;
}
/** Plant::vfunc_41 (0x1274a44): no shovel during Plant Food, nor while the plant is hidden (+0x28 bit 2: octopus,
 * sheep, sauce). An ice block does not hide the plant (0x127a3f0 leaves that bit alone), so an iced plant can be dug up. */
export function nativePlantShovelable(board,p){
 if(Number(p?.pfTimer)>0)return false;
 const t=plantConditionTracker(board,p);
 return !HIDE.some(i=>t?.has(i));
}
export function nativePlantShadowPowered(board,p){const t=plantConditionTracker(board,p);return !!(t?.has(11)||t?.has(12));}
export function hasNativePlantCondition(board,p,id){return !!plantConditionTracker(board,p)?.has(id);}
export function nativePlantLaunchInterval(board,p,seconds){return f(f(seconds)/(plantConditionTracker(board,p)?.plantRateFactor??1));}
// Plant::scheduleNextAction 0x12714fc samples once, divides by +0xac,
 // then multiplies by framework v19. Only Peanut/BowlingBulb override the
 // ordinary interval factor among these verified projectile classes.
export function nativePlantResampleLaunch(board,p,secondsMin,secondsMax,frameworkFactor=1){
 return f(nativePlantLaunchInterval(board,p,nativeLinearFloatRange(board,secondsMin,secondsMax))*f(frameworkFactor));
}
// Plant ctor 0x126e104 zeros both bound pairs. 0x12706a8 populates
// only projectile/sun; explode branch 0x1270590 never writes the initial
// pair, and absent/special-only sheets keep the ctor zero bounds.
export function nativePlantRegularCooldownBounds(action){
 if(!action||!["projectile","sun"].includes(action.Type))return [0,0];
 return [Number(action.CooldownTimeMin??.85),Number(action.CooldownTimeMax??1)];
}
export function nativePlantInitialCooldownBounds(p,action){
 const chain=p?.frameworkChain??[];
 // Goldbloom 0xe57b28 and PowerLily 0xed4f58 copy regular pair to initial.
 if(chain.includes("PlantGoldbloom")||chain.includes("PlantPowerLily"))return nativePlantRegularCooldownBounds(action);
 if(!action||!["projectile","sun"].includes(action.Type))return [0,0];
 // Sunflower v9 overrides the initial pair.
 if(action.Type==="sun"&&Number.isFinite(p.initialSunCooldownMin)&&Number.isFinite(p.initialSunCooldownMax))
  return [p.initialSunCooldownMin,p.initialSunCooldownMax];
 return [Number(action.InitialMinCooldownTime??0),Number(action.CooldownTimeMax??1)];
}
// PlantFramework::PF end 0x7c8cc4 -> 0x1278634 clears Plant+0x128,
// dispatches the PF end callbacks, sets builtin shine condition4 from
// PlantPropertySheet+0x5c (0x1278800), and unconditionally re-arms initial
// action time (0x1278904 -> 0x12714fc). The shine is NOT on PF activation.
export function finishNativePlantFood(board,p,tierProps,action){
 const t=plantConditionTracker(board,p);
 t.applyBuiltin(4,Number(tierProps?.PlantFoodShineTime??.75));
 // Stock end always schedules, consuming one random word even [0,0].
 const [lo,hi]=nativePlantInitialCooldownBounds(p,action);
 const chain=p.frameworkChain??[];
 const fw=p.m_framework;
 const factor=chain.includes("PlantPeanut")||chain.includes("PlantBowlingBulb")?
  Number(fw?.getPlantReloadProgress?.(tierProps,board)??1):1;
 return nativePlantResampleLaunch(board,p,lo,hi,factor);
}
// Plant::sub_1272260 at 0x12722c4..0x12722d4 constructs a
// direct DamageInfo amount from signed integer Action.Damage * +0x1cc.
// This is distinct from projectile +0x1d8.
export function nativePlantActionDamage(board,p,amount){return f(f(Math.trunc(Number(amount)))*(plantConditionTracker(board,p)?.attackFactor??1));}
export function nativePlantDamageMultiplier(board,p){return plantConditionTracker(board,p)?.damageFactor??1;}
// Boombox 0xb2b8bc calls Plant::1271688 for condition10, not a
// generic stun timer. Gate 0x1271eac checks PF and framework v87.
export function applyNativeBoomboxStun(board,p,duration){
 if(!p||p.hp<=0||p.isDead||p.isInPlantFoodState||p.pfActive||p.pfTimer>0)return false;
 const fw=p.m_framework??p.framework;
 if(fw?.isPlantUntargetableLow?.(board))return false;
 return plantConditionTracker(board,p).apply(10,duration);
}
export function tickNativePlantConditions(board,p){
 const t=plantConditionTracker(board,p);if(!t)return null;
 // Snowie Plant update hook 0x80a7c clears chill while Plant Food is active.
 if(p.isInPlantFoodState||p.pfActive||p.pfTimer>0)t.clear(26);
 return t.tick(t.now);
}
export function copyNativePlantConditions(board,from,to){
 const src=plantConditionTracker(board,from),dst=plantConditionTracker(board,to);
 if(!src||!dst)return;
 // Snowie 0x42090: apply the ORIGINAL duration, old data is passed as
 // eventDelay, then overwrite that eventTime with the old absolute value.
 // Destination +0xc is not copied.
 for(let id=0;id<src.flags.length;id++)if(src.flags[id]){
  const r=src.records[id];
  dst.apply(id,f(r.endTime-r.startTime),r.additionalValue);
  dst.records[id].eventTime=r.eventTime;
 }
 return dst;
}

/** SnowieProjectile collision hook 0xb132c..0xb14e8: after stock
 * collision, resolve the first PlantGroup weak ref, then sample each
 * PlantConditionEntry's two-float Duration and apply directly (no PF
 * DamageInfo gate, event delay 0). Raw RNG 0x14a4210 consumes even
 * a degenerate range and supports reverse endpoints. */
export function applySnowieProjectilePlantConditions(board,projectile,groupMembers,random){
 const first=groupMembers?.[0];
 const entries=projectile?.projFields?.PlantConditions;
 if(!first||!Array.isArray(entries))return 0;
 const t=plantConditionTracker(board,first);
 let applied=0;
 for(const c of entries){
  const id=nativeReflectedPlantConditionId(c?.Condition);
  if(id<0)continue;
  const range=c.Duration;
  const lo=f(typeof range==="number"?range:Number(range?.Min??0));
  const hi=f(typeof range==="number"?range:Number(range?.Max??lo));
  if(!Number.isFinite(lo)||!Number.isFinite(hi))continue;
  const duration=nativeFloatRange(board,lo,hi,random);
  if(t.apply(id,duration))applied++;
 }
 return applied;
}


// ComponentRadiusBurst v88 0x1124bac queries PlantGroups (mask32) using
// the source's tile centre and RadiusInGridSquareWidths * 64 BU. The
// intersection callback 0x86fd90 is a circle-vs-rectangle test.
export function nativeConditionRadiusContains(source,target,radiusGridWidths){
 const radius=f(Number(radiusGridWidths)*64);
 const x=Math.max(0,Math.abs((target.col-source.col)*64)-32);
 const y=Math.max(0,Math.abs((target.row-source.row)*76)-38);
 return f(f(x*x)+f(y*y))<=f(radius*radius);
}
const boostClocks=new WeakMap();
export function stepNativePlantBoostRadius(board,owner,props,random) {
 const raw=props?.BoostRadius??props?.LibProps?.PVineEffects?.BoostRadius;
 if(!raw||!Array.isArray(raw.Conditions)||!raw.Conditions.length||!owner||owner.hp<=0)return 0;
 const radius=Number(raw.RadiusInGridSquareWidths);
 const cooldown=Number(raw.PulseCooldown);
 if(!(radius>=0)||!Number.isFinite(cooldown))return 0;
 const now=f(board.time??0);
 let state=boostClocks.get(owner);
 if(!state){state={next:f(now+Number(raw.PulseInitialDelay??0)),pulse:Infinity,repeats:0,col:owner.col,row:owner.row};boostClocks.set(owner,state);}
 if(now>=state.next){
  // 0x11258b0 schedules propagation and repeat counter from start time.
  state.col=owner.col;state.row=owner.row;
  state.pulse=f(state.next+Number(raw.PulsePropagationTime??0));
  state.repeats=Math.max(0,Math.trunc(Number(raw.PulseRepeatTimes??1))-1);
  state.next=f(now+Math.max(0,cooldown));
 }
 if(now<state.pulse)return 0;
 if(state.repeats>0){state.repeats--;state.pulse=f(state.pulse+Number(raw.PulseRepeatDelay??0));}
 else state.pulse=Infinity;
 const groups=new Map();
 for(const p of board.plants||[]){
  if(!p||p.hp<=0||p.removed||p.isPad)continue;
  // 86fd90: clamp center to rectangular tile bounds; circle boundary inclusive.
  if(!nativeConditionRadiusContains(state,p,radius))continue;
  const key=p.col+":"+p.row;
  if(!groups.has(key))groups.set(key,[]);
  groups.get(key).push(p);
 }
 const entries=raw.ConditionsAreSingleAndTiered
  ? [raw.Conditions[Math.min(raw.Conditions.length-1,Math.max(0,Math.trunc(Number(owner.tier??1))-1))]]:raw.Conditions;
 const families=Array.isArray(raw.AffectedFamilies)?new Set(raw.AffectedFamilies):null;
 let applied=0;
 // 8af9cc loops group then entries; 8afd88 samples once per group entry
 // and uses ComponentFamilyConditionRadius v25 0x1195764 to filter each member.
 for(const group of groups.values())for(const c of entries){
  const id=nativeReflectedPlantConditionId(c?.Condition);
  if(id<0)continue;
  const range=c.Duration;
  const lo=f(typeof range==="number"?range:Number(range?.Min??0));
  const hi=f(typeof range==="number"?range:Number(range?.Max??lo));
  // This source inlines unsorted min+(max-min)*unit (0x8afbac).
  const duration=nativeLinearFloatRange(board,lo,hi,random);
  for(const p of group){
   if(families&&!p.families?.some(name=>families.has(name)))continue;
   if(plantConditionTracker(board,p).apply(id,duration,0,Number(raw.AdditionalValue??0)))applied++;
  }
 }
 return applied;
}


// The attachment plays authored clip durations; no synthetic .30s
// start/end, random cell phase, or prediction of condition expiration.
export function nativePlantConditionEffectPose(tracker,id,pam,getDuration){
 const effect=tracker?.conditionEffects?.get(id);
 if(!effect||!pam?.clips)return null;
 const clips=Object.keys(pam.clips);
 const key=n=>clips.find(k=>k.toLowerCase()===n);
 const duration=k=>k?Math.max(0,Number(getDuration?.(pam,k,0)??0)):0;
 const elapsed=Math.max(0,tracker.now-effect.start);
 if(id===10){
  const clip=key("animation");return clip?{clip,t:elapsed,loop:true}:null;
 }
 if(id!==15)return null;
 if(effect.phase==="end"){
  const clip=key("end"),len=duration(clip);
  if(!clip||elapsed>=len){tracker.conditionEffects.delete(id);return null;}
  return {clip,t:elapsed,loop:false};
 }
 const start=key("start"),len=duration(start);
 if(start&&elapsed<len)return {clip:start,t:elapsed,loop:false};
 const clip=key("idle");return clip?{clip,t:elapsed-len,loop:true}:null;
}
