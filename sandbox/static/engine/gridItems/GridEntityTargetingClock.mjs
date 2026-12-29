import {gridTargetTeamMatches,gridTargetInArea} from "./GridItemEffects.mjs";
import {isGridBackedPlant} from "../plants/PlantGridBacking.mjs";

// v74 a1b970 + HealerStaff override bdd6c4, native mask/area query.
export function nativeGridActionTargets(board,item,meta,action) {
  const ents=new Set((action.EntitiesToAffect||["zombie"]).map(x=>String(x).toLowerCase()));
  const teams=new Set((action.TeamsToAffect||item.props?.Teams||["everything"]).map(x=>String(x).toLowerCase()));
  const area=String(action.TargetArea||"rect").toLowerCase(),range=Number(action.RangeInGridSquares??1.5);
  const out=new Map();
  const wants=kind=>ents.has("everything")||ents.has(kind);
  const eligible=(e,kind)=>e&&e!==item&&e.hp>0&&!e._dying&&gridTargetTeamMatches(teams,e,kind)&&gridTargetInArea(board,item,e,kind,area,range);
  if(wants("zombie"))for(const z of board.zombies||[]) {
    if(!eligible(z,"zombie")||z.bleedingOut||z.mowedDown||z.isDead||[31,34,60].some(id=>board._r4_hasZombieConditionEnum?.(z,id)))continue;
    if(meta.isHealerStaff) {
      // bdd6c4 calls base slot74, then checks wounded HP and bdd810.
      const x=Number(z.posX??z.boardX??board._screenToBoardX?.(z.x));
      const sx=Number(item.posX??item.boardX??(232+64*item.col));
      if(!(z.hp<z.maxHp)||x>sx||x<200||x>=776||z.isZombossMech||
        z.classChain?.some(c=>c==="ZombieZombossMech"||c==="ZombieGeneralBase")||
        (item.props?.UnhealableZombies&&!board._h2_evalGridRestriction?.(item.props.UnhealableZombies,z.id,z.classChain)))continue;
    }
    out.set(z,"zombie");
  }
  if(!meta.isHealerStaff&&wants("plant"))for(const p of board.plants||[]) {
    if(eligible(p,"plant")&&!isGridBackedPlant(p))out.set(p,"plant");
  }
  if(!meta.isHealerStaff&&wants("griditem"))for(const g of board.gridItems||[]) {
    if(eligible(g,"griditem")&&(g.hasHitpoints?.()??g.destructible))out.set(g,"griditem");
  }
  return out;
}

// Supplied assets (not artwork): actual Roman staff root heal57..STOP101,
// use_action71; Egypt IZ grave heal2..STOP2, use_action2.
// Native slot76 (a1c1b8) plays ActionAnimationName, use_action re-queries
// slot75 (a1bcac), onAnimationComplete a1c1b0 clears in-progress flag.
function animSpan(board,item,clip) {
  const pam=item.popAnim&&board._getPam?.("popanim",item.popAnim);
  const start=pam?.labels?.find(([,n])=>n===clip)?.[0],stop=pam?.stopFrames?.find(f=>f>=start);
  const fps=Number(pam?.mainSpriteFps??pam?.fps);
  if(Number.isInteger(start)&&Number.isInteger(stop)&&fps>0) {
    const use=Object.entries(pam.frameCommands||{}).find(([f,cmds])=>+f>=start&&+f<=stop&&cmds.some(c=>c[0]==="use_action"));
    return {duration:(stop-start)/fps,event:use?(Number(use[0])-start)/fps:Infinity};
  }
  const key=String(item.popAnim||"").toUpperCase();
  if(key==="POPANIM_ZOMBIE_ZOMBIE_ROMAN_HEALER_STAFF") {
    if(clip==="heal")return {duration:44/30,event:14/30};
    if(clip==="drop")return {duration:49/30,event:Infinity};
  }
  if(key==="POPANIM_GRAVESTONES_EGYPT_HIEROGLYPH_IZ"&&(clip==="heal"||clip==="drop"))return {duration:0,event:clip==="heal"?0:Infinity};
  return {duration:Infinity,event:Infinity};
}
function delay(a) {return Math.max(0,Number(a?.SecondsBetweenEffects??2));}
export function entityTargetingPose(item) {
  return item._nativeEntityActionAnim?{clip:item._nativeEntityActionAnim,time:Math.max(0,Number(item.timer||0)-item._nativeEntityActionStart),oneShot:true}:null;
}

// Native a1a82c: scan cyclically after lastUsedAction (ctor0), skip
// unavailable/undue actions, run one accepted action and advance only
// that deadline (a1abd0). Never consume empty-target deadlines.
export function stepNativeGridActionClock(board,item,meta,actions) {
  if(!actions.length)return null;
  const age=Math.max(Number(item.timer||0),Number(board.time||0)-Number(item._hazardCreatedAt??board.time??0));
  if(!item._nativeGridActionDeadlines||item._nativeGridActionDeadlines.length!==actions.length) {
    const ready=meta.isHealerStaff?animSpan(board,item,"drop").duration:0;
    item._nativeGridActionDeadlines=actions.map(a=>ready+delay(a));
    item._nativeGridLastAction=0;
  }
  const deadlines=item._nativeGridActionDeadlines;
  if(item._nativeEntityActionAnim) {
    const index=item._nativeGridLastAction,action=actions[index];
    const span=animSpan(board,item,item._nativeEntityActionAnim),elapsed=age-item._nativeEntityActionStart;
    let result=null;
    if(!item._nativeEntityActionFired&&elapsed>=span.event&&Number.isFinite(span.event)) {
      item._nativeEntityActionFired=true;
      result={action,targets:nativeGridActionTargets(board,item,meta,action)};
    }
    item._staffHealTimer=Math.max(0,span.duration-elapsed);
    if(elapsed>=span.duration&&Number.isFinite(span.duration)) {
      item._nativeEntityActionAnim=null;
      item._staffHealTimer=0;
    }
    return result; // callback update never starts another action.
  }
  for(let i=1;i<=actions.length;i++) {
    const index=(item._nativeGridLastAction+i)%actions.length,action=actions[index];
    if(!action||age<deadlines[index])continue;
    const targets=nativeGridActionTargets(board,item,meta,action);
    if(!targets.size)continue;
    item._nativeGridLastAction=index;deadlines[index]=age+delay(action);
    const clip=String(action.ActionAnimationName||"");
    if(!clip)return {action,targets};
    item._nativeEntityActionAnim=clip;item._nativeEntityActionStart=age;item._nativeEntityActionFired=false;
    const span=animSpan(board,item,clip);
    item._staffHealTimer=span.duration;
    if(span.event===0) {
      item._nativeEntityActionFired=true;
      if(span.duration===0){item._nativeEntityActionAnim=null;item._staffHealTimer=0;}
      return {action,targets:nativeGridActionTargets(board,item,meta,action)};
    }
    return null;
  }
  return null;
}
