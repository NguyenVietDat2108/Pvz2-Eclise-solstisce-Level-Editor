import { nativeIntRange } from "../core/NativeRandom.mjs";

// Native selector 5c8bd0, null local RNG -> 14ceebc / 5ccfd0.
// e2e5bc excludes the immediately previous name, with one/two-entry fast paths.
export function pickNativeWeightedRigClip(board,entries,previous=null) {
  const candidates=entries.filter(([,w])=>Number.isInteger(w)&&w>0);
  const eligible=previous!=null&&candidates.length>1&&candidates.some(([name])=>name===previous)
    ?candidates.filter(([name])=>name!==previous):candidates;
  if(!eligible.length)return null;
  const total=eligible.reduce((sum,[,w])=>sum+w,0);
  if(eligible.length===1&&previous!=null&&candidates.some(([name])=>name===previous))return eligible[0][0];
  const n=nativeIntRange(board,0,total-1);
  let cumulative=0;
  for(const [name,w] of eligible){cumulative+=w;if(n<cumulative)return name;}
  return null;
}

export function lilyPadIdleWeights(occupied,onWater) {
  // deeb40; 0x424 m_isOccupied (defbe8), 0x425 m_isOnWater (defc5c).
  return [["idle",600],["idle2",30],["idle3",10],...(occupied?[["idle4",30]]:[]),...(onWater?[["idle5",20]]:[])];
}
const COCONUT_WEIGHTS=[["idle",10],["idle2",5],["idle3",1]]; // eb8694, raw i32 1c05b50
function clipName(pam,name){
  if(!pam?.clips)return null;
  return Object.keys(pam.clips).find(k=>k.toLowerCase()===name.toLowerCase())||null;
}
function authoredStop(pam,name){
  const clip=pam?.clips?.[clipName(pam,name)];
  if(!clip)return null;
  const fps=Number(clip.fps||pam.fps||30), count=Number(clip.frameCount??(clip.end-clip.start+1));
  if(!(fps>0&&count>0))return null;
  const frames=typeof clip.stopFrame==="number"?clip.stopFrame-Number(clip.start||0):count-1;
  return Math.max(1,frames)/fps; // single-frame STOP cannot run a recursive zero-time callback indefinitely
}
function started(board,g,clip,now,occupied,onWater){
  return g._nativeLilyIdle={clip,start:now,occupied,onWater};
}
export function initNativeLilyIdle(board,g,now=Number(board?.time||0)){
  if(!g||board?.mode!=="battle")return "idle";
  if(g._nativeLilyIdle)return g._nativeLilyIdle.clip;
  const chosen=pickNativeWeightedRigClip(board,lilyPadIdleWeights(false,false));
  started(board,g,chosen,now,false,false);
  return chosen;
}
export function stepNativeLilyIdle(board,g,pam,now,occupied,onWater){
  if(!g._nativeLilyIdle)initNativeLilyIdle(board,g,now);
  let st=g._nativeLilyIdle;
  if(!st)return;
  // defe18..defe78: false->true occupancy immediately starts idle4.
  if(occupied&&!st.occupied){
    st=started(board,g,"idle4",now,occupied,onWater);
    g._ccSkipBlendOnce=true;
  }else{
    st.occupied=occupied;st.onWater=onWater;
    const dur=authoredStop(pam,st.clip);
    if(dur!==null&&now-st.start+1e-7>=dur){
      st=started(board,g,pickNativeWeightedRigClip(board,lilyPadIdleWeights(occupied,onWater)),now,occupied,onWater);
      g._ccSkipBlendOnce=true;
    }
  }
}
export function nativeLilyPadPose(g,pam,now){
  const st=g?._nativeLilyIdle;
  const clip=st&&clipName(pam,st.clip);
  return {clip:clip||clipName(pam,"idle")||"idle",t:clip?Math.max(0,now-st.start):0,forceOneShot:true};
}

export function stepNativeCoconutIdle(board,p,pam,now,armed){
  const st=p._nativeCoconutIdle;
  if(!armed){if(st)st.active=false;return;}
  if(!pam?.clips)return;
  const duration=st&&authoredStop(pam,st.clip);
  if(!st||!st.active||now<st.start||(duration!==null&&now-st.start+1e-7>=duration)){
    const clip=pickNativeWeightedRigClip(board,COCONUT_WEIGHTS,st?.clip??null);
    p._nativeCoconutIdle={clip,start:now,active:true};
    p._ccSkipBlendOnce=true; // eb8870 direct play, not PlayBlend
  }
}
export function nativeCoconutPose(p,pam,now){
  const st=p?._nativeCoconutIdle;
  const clip=st&&clipName(pam,st.clip);
  return {clip:clip||clipName(pam,"idle")||"idle",t:clip?Math.max(0,now-st.start):0,forceOneShot:true};
}

// Simulation, not canvas draws: repeated render passes/8x presentation
// cannot consume extra gameplay RNG words. Asset loading gates duration
// observations; no invented clip duration for missing assets.
export function stepNativeWeightedIdleRigs(board){
  if(board?.mode!=="battle"||(board.battlePhase||"playing")!=="playing")return;
  for(const g of board.gridItems||[]){
    if(!g||g.hp<=0||String(g.id||"").toLowerCase()!=="lilypad")continue;
    const occupied=(board.plants||[]).some(p=>p!==g&&p.hp>0&&!p.isPad&&p.col===g.col&&p.row===g.row);
    const onWater=typeof board.isWaterCell==="function"?Boolean(board.isWaterCell(g.col,g.row)):
      Number.isFinite(board.tideCol)&&board.tideCol<Number(board.COLS??9)&&Number(g.col)+.5>=board.tideCol;
    stepNativeLilyIdle(board,g,board._getPam?.("grid",g.id),Number(board.time||0),occupied,onWater);
  }
  for(const p of board.plants||[]){
    if(!p||p.hp<=0||String(p.animRigClass||p.plantCat?.animRigClass||"")!=="PlantAnimRig_CoconutCannon")continue;
    const armed=(p.reloadTimer||0)<=0&&(p.attackAnimTimer||0)<=0&&(p.pfTimer||0)<=0&&
      (p.spawnAnimTimer||0)<=0&&(p.frostStage||0)<3&&!p.isCoolingDown&&!p.isReloading;
    stepNativeCoconutIdle(board,p,board._getPam?.("plant",p.id),Number(p.animClock??board.time??0),armed);
  }
}
