/** Native PlantConditionTracker records: libPVZ2 0x1279328/0x12741e4/
 * 0x129bff4; libSnowie 0x98600,0x97ba8,0x42090. */
export const PLANT_CONDITION_MAX_TIME = Math.fround(3.4028234663852886e38);
const MAX=PLANT_CONDITION_MAX_TIME, f=Math.fround;
const NAMES=Object.freeze({rapidfire:0,squidified:1,sheeped:2,damageflash:3,plantfoodflash:4,highlighted:5,
 icecubed:6,froststage1:7,froststage2:8,notfiring:9,stunnedbyzombielove:10,shadowboosted:11,
 supershadowboosted:12,swapping:13,lifted_off:14,pvineboosted1:17,pvineboosted2:18,pvineboosted3:19,
 chill:26,flashing:27,shrunken:28,shrinking:29});
const SUSPEND=[1,6,2,14,21,20,22,15,23,16,24];
export function nativePlantConditionId(id) {
 if(typeof id==='string'&&Object.hasOwn(NAMES,id))return NAMES[id];
 if(typeof id==='number'&&Number.isInteger(id)&&id>=0&&id<46)return id;
 return -1;
}
export class PlantConditionTracker {
 constructor(owner=null) {
  this.owner=owner; this.now=0;
  this.flags=new Uint8Array(46);
  this.records=Array.from({length:46},()=>({startTime:MAX,endTime:MAX,eventTime:MAX,additionalValue:0}));
  this.mirrored=new Set(); this.dirty=true;
 }
 has(id){id=nativePlantConditionId(id);return id>=0&&!!this.flags[id];}
 hasCondition(id){return this.has(id);}
 setCondition(id,duration,eventDelay=0,data=0){return this.apply(id,duration,eventDelay,data);}
 apply(id,duration,eventDelay=0,data=0) {
  id=nativePlantConditionId(id);if(id<0)return false;
  const r=this.records[id],d=f(duration),now=f(this.now);
  // Plant wrapper 0x1271688 updates nonzero data before duration comparison.
  if(f(data)!==0&&Number.isFinite(data)){r.additionalValue=f(data);this.dirty=true;}
  if(!(d>0))return false;
  const end=d===MAX||d===Infinity?MAX:f(now+d);
  if(this.flags[id]&&r.endTime>=end)return false;
  r.startTime=now;r.endTime=end;
  if(f(eventDelay)!==0)r.eventTime=f(now+f(eventDelay));
  this.flags[id]=1;this.mirrored.delete(id);this.dirty=true;
  return true;
 }
 clearCondition(id){return this.clear(id);}
 clear(id) {
  id=nativePlantConditionId(id);if(id<0||!this.flags[id])return false;
  this.flags[id]=0;
  this.records[id].startTime=this.records[id].endTime=MAX;
  this.mirrored.delete(id);this.dirty=true;return true;
 }
 // Source-owned legacy fields remain source-owned. Never guess a missing duration.
 mirror(id,active,end=MAX) {
  if(active) {
   if(!this.flags[id]||this.mirrored.has(id)) {
    if(!this.flags[id]){this.records[id].startTime=f(this.now);this.dirty=true;}
    this.records[id].endTime=f(end);this.flags[id]=1;this.mirrored.add(id);
   }
  } else if(this.mirrored.has(id))this.clear(id);
 }
 tick(now) {
  this.now=f(now);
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
 get scaleFactor(){if(this.has(28))return f(.7);if(this.has(29)){
   const r=this.records[29];return f(1-f(.3*f(f(this.now-r.startTime)/f(r.endTime-r.startTime))));
  }return 1;}
}
const trackers=new WeakMap();
export function plantConditionTracker(board,p) {
 if(!p)return null;
 let t=trackers.get(p);if(!t){t=new PlantConditionTracker(p);trackers.set(p,t);}
 t.now=f(board?.time??t.now);
 // Maintain actual simulation state without overwriting explicit condition records.
 const stage=Number(p.frostStage)||0;
 t.mirror(6,stage===3);t.mirror(7,stage===1);t.mirror(8,stage===2);
 // Group ice flag (20) lasts with the source-owned frozen cell.
 if(t.mirrored.has(20))t.mirror(20,stage===3||!!board?.plants?.some(q=>q&&q.hp>0&&q.col===p.col&&q.row===p.row&&q.frostStage===3));
 t.mirror(2,!!p.sheepedBy||!!p.isWizardSheep,p._sheepUntil??MAX);
 t.mirror(3,Number(p.biteFlashTimer)>0||Number(p.eatFlashTimer)>0,f(t.now+Math.max(p.biteFlashTimer||0,p.eatFlashTimer||0)));
 t.mirror(1,!!p.squidTarget || !!board?.gridItems?.some(g=>g?._wrappedPlant===p && String(g.id).toLowerCase()==="planttarget_squid" && g.hp>0));
 t.mirror(10,Number(p._boomboxStunTimer)>0,f(t.now+Number(p._boomboxStunTimer||0)));
 return t;
}
export function hasNativePlantCondition(board,p,id){return !!plantConditionTracker(board,p)?.has(id);}
export function nativePlantDamageMultiplier(board,p){return plantConditionTracker(board,p)?.damageFactor??1;}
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
export function applySnowieProjectilePlantConditions(board,projectile,groupMembers,random=Math.random){
 const first=groupMembers?.[0];
 const entries=projectile?.projFields?.PlantConditions;
 if(!first||!Array.isArray(entries))return 0;
 const t=plantConditionTracker(board,first);
 let applied=0;
 for(const c of entries){
  const id=nativePlantConditionId(c?.Condition);
  if(id<0)continue;
  const range=c.Duration;
  const lo=f(typeof range==="number"?range:Number(range?.Min??0));
  const hi=f(typeof range==="number"?range:Number(range?.Max??lo));
  if(!Number.isFinite(lo)||!Number.isFinite(hi))continue;
  const delta=f(hi-lo),lower=Math.min(0,delta),upper=Math.max(0,delta);
  // Game MT state is not simulated; consume one unit draw per native entry.
  const fraction=f(random());
  const duration=f(lo+f(lower+f(f(upper-lower)*fraction)));
  if(t.apply(id,duration))applied++;
 }
 return applied;
}
