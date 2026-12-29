/** ZombieConditionTracker visual multiplier +0x90, read by sub_67a3dc.
 * The separate movement multiplier is NOT this field. Native v3
 * 0x679194, potion blend 0x679994, warp 0x679d7c/0x679e98,
 * shrink 0x67a040. Keep the same float32 evaluation order.
 */
import { zombieConditions } from "./ZombieConditionTracker.mjs";
const f=Math.fround,FOREVER=f(3.4028234663852886e38);
const relevant=new Set([13,14,15,16,17,18,19,20,21,22,25,41,43,44]);
const clamp01=x=>Math.max(0,Math.min(1,x));
const ease3=u=>f(f(u+u)-f(u*u));
const ease8=u=>f(1-Math.abs(f(1-f(u+u))));
const lerp=(a,b,u)=>f(a+f(f(b-a)*u));

/** Legacy engine uses countdown fields. Preserve native absolute start
 * and end for visual consumers too, only after acceptance and extension. */
export function recordNativeVisualCondition(b,z,id,duration,data) {
 if(!relevant.has(id)||!(duration>0))return;
 const now=f(Number(b.time??0)),end=duration>=FOREVER?FOREVER:f(now+f(duration));
 const records=z._nativeVisualCondRecords??=Object.create(null);
 const old=records[id];
 if(old&&b._r4_hasZombieConditionEnum?.(z,id)&&old.endTime>=end)return;
 records[id]={startTime:now,endTime:end,additionalDataValue:f(Number(data??0))};
}
export function nativeZombieVisualScale(board,z) {
 const tracker=zombieConditions(board,z);
 const now=f(Number(board.time??tracker?.now??0));
 const has=id=>tracker?tracker.has(id):Boolean(board._r4_hasZombieConditionEnum?.(z,id)??z.cppHasCondition?.(id));
 const get=id=>tracker?.conditions?.[id]??z._nativeVisualCondRecords?.[id];
 const elapsed=id=>{const r=get(id);return r?f(now-f(r.startTime)):Infinity;};
 const span=id=>{const r=get(id);return r?f(f(r.endTime)-f(r.startTime)):0;};
 let scale=1,count=0,last=0;
 for(const base of [14,17,20])for(let tier=0;tier<3;tier++)if(has(base+tier)){count+=tier+1;last=base+tier;break;}
 if(count>0){
  // 679994: last selected kind's start, .6 sec quadratic pulse + triangular overshoot.
  const step=f(.1),old=f(1+f(f(count-1)*step)),next=f(1+f(count*step));
  const u=f(elapsed(last)/f(.6));
  let potion=next;
  if(u<=0)potion=old;
  else if(u<1){const v=ease3(u);potion=f(lerp(old,next,v)+f(ease8(v)*step));}
  scale=f(scale*potion);
 }
 if(has(44))scale=f(scale*.5);
 if(has(25)){
  const t=elapsed(25);
  if(t<=.5){
   const u=clamp01(f(t+t)),v=ease3(u);
   scale=f(scale*f(f(.5+f(v*.5))+f(ease8(v)*f(.4))));
  }
 }
 if(has(13)){
  const duration=span(13),t=elapsed(13),end=f(duration*.45);
  if(Number.isFinite(duration)&&t<=end) {
   const u=end<.001?1:ease3(clamp01(f(t/end)));
   scale=f(scale*f(u+ease8(u)));
  }
 }
 if(has(41)){
  const duration=span(41),t=elapsed(41),start=f(duration*.55),tail=f(duration-start);
  if(Number.isFinite(duration)&&t>start){
   const u=tail<.001?1:clamp01(f(f(t-start)/tail));
   scale=f(scale*f(1-ease3(u)));
  }
 }
 if(has(43)){
  const record=get(43);
  if(record){
   const duration=span(43),value=f(Number(record.additionalDataValue??0));
   const u=duration<.001?1:Number.isFinite(duration)?clamp01(f(elapsed(43)/duration)):0;
   scale=f(scale*lerp(1,value,ease3(u)));
  }
 }
 return scale;
}
