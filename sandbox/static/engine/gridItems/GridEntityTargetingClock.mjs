import {nativeGridRegistryOrder} from "./NativeGridRegistry.mjs";
import {gridTargetTeamMatches,gridTargetInArea} from "./GridItemEffects.mjs";
import {nativeLinearFloatRange} from "../core/NativeRandom.mjs";
import {syncSharedViewport} from "../core/ViewportState.mjs";
import {PlantGroup} from "../boardEntities/PlantGroup.mjs";
import {isGridBackedPlant} from "../plants/PlantGridBacking.mjs";

const TEAM={none:0,plants:1,zombies:2,everything:3};
const ENTITY={plant:1,zombie:2,griditem:4,other:16,everything:63};
function mask(values,table) {
  let bits=0;
  if(Array.isArray(values))for(const v of values)bits|=typeof v==="number"?v:(table[String(v).toLowerCase()]??0);
  return bits;
}
export function applyGridTargetingOwnTeam(item) {
  // a1a428..a1a4c0 ORs property-sheet Teams then RealObject 10b013c
  // updates its own team bits. Empty vector preserves prior team.
  const own=mask(item.props?.Teams,TEAM);
  if(own&3)item.teamFlags=((Number(item.teamFlags||0)&~3)|(own&3));
}

// v74 a1b970 + bdd6c4: entity mask selects object-manager handles
// (86dc1c: mask1 plants,2 zombies,4 grids,32 PlantGroups), no board
// clipping of grid objects; explicit TeamsToAffect mask0 accepts all.
export function nativeGridActionTargets(board,item,meta,action) {
  const ents=mask(action.EntitiesToAffect,ENTITY)||0x3f; // a1b9a8: zero mask expands to all six actor types
  const teamMask=mask(action.TeamsToAffect,TEAM);
  const teams=new Set([(teamMask&1)?"plants":null,(teamMask&2)?"zombies":null].filter(Boolean));
  const area=typeof action.TargetArea==="number"?["circle","rect","lane","board"][action.TargetArea]||"circle":String(action.TargetArea??"circle").toLowerCase(),range=Number(action.RangeInGridSquares??1);
  const out=new Map();
  const wants=kind=>Boolean(ents&ENTITY[kind]);
  const eligible=(e,kind)=>e&&e!==item&&e.hp>0&&!e._dying&&gridTargetTeamMatches(teams,e,kind)&&gridTargetInArea(board,item,e,kind,area,range);
  // 86dc1c enumerates zombie, grid, plant, PlantGroup in that order.
  if(wants("zombie"))for(const z of board.zombies||[]) {
    if(!eligible(z,"zombie")||z.bleedingOut||z.mowedDown||z.isDead||[31,34,60].some(id=>board._r4_hasZombieConditionEnum?.(z,id)))continue;
    if(meta.isHealerStaff) {
      const x=Number(z.posX??z.boardX??board._screenToBoardX?.(z.x));
      const sx=Number(item.posX??item.boardX??(232+64*item.col));
      if(!(z.hp<z.maxHp)||x>sx||x<200||x>=776||z.isZombossMech||
        z.classChain?.some(c=>c==="ZombieZombossMech"||c==="ZombieGeneralBase")||
        (item.props?.UnhealableZombies&&!board._h2_evalGridRestriction?.(item.props.UnhealableZombies,z.id,z.classChain)))continue;
    }
    out.set(z,"zombie");
  }
  if(!meta.isHealerStaff&&wants("griditem")) {
    const all=nativeGridRegistryOrder(board);
    for(const g of all)if(eligible(g,"griditem")&&(g.hasHitpoints?.()??g.destructible))out.set(g,"griditem");
  }
  if(!meta.isHealerStaff&&wants("plant"))for(const p of board.plants||[]) {
    if(eligible(p,"plant")&&!isGridBackedPlant(p))out.set(p,"plant");
  }
  // Numeric bit32 is the separately registered PlantGroup actor.
  // No named reflected BoardEntityTypeFlag for it in supplied schema.
  if(!meta.isHealerStaff&&(ents&32)) {
    const cells=new Set();
    for(const p of board.plants||[]) {
      const key=p.col+":"+p.row;
      if(cells.has(key)||p.hp<=0||isGridBackedPlant(p))continue;
      cells.add(key);
      const group=PlantGroup.atCell(board,p.col,p.row);
      // PlantGroup slot20 13394d0 overwrites the rect from each weak
      // member in stored layer order; final member's rect is returned.
      const last=group?.plantsSortedByLayer().filter(q=>!isGridBackedPlant(q)).at(-1);
      if(group&&last&&eligible(last,"plant"))out.set(group,"plantgroup");
    }
  }
  // Native query 86e414 manager category 0x44 (Creature), then 86e5e8
  // manager category 0x42 (other). Neither category requires HP to be
  // present. Creature and RayEntity use base slot35 5b0674 (no-op);
  // slot38 628a54 sends negative damage through the same slot35.
  const eligibleActor=(e,kind)=>e&&!e._dnDestroyed&&!e._removed&&!e.m_dead&&
    (!teams.size||Boolean((Number(e.teamFlags??0)&teamMask)))&&gridTargetInArea(board,item,e,kind,area,range);
  if(!meta.isHealerStaff&&(ents&8))for(const d of board.activeDinos||[]) {
    if(eligibleActor(d,"creature"))out.set(d,"creature");
  }
  // Only explicitly registered category42 objects, not arbitrary VFX,
  // projectiles, collectables or mowers merely reporting another mask.
  if(!meta.isHealerStaff&&wants("other"))for(const e of board.splats||[]) {
    if(e._nativeBoardCategory!==0x42||!e.nativeBoardPosition||e.elapsed>=e.dur)continue;
    if(eligibleActor(e,"other"))out.set(e,"other");
  }
  return out;
}

// a18548: one DamageInfo for the entire activation, source actor at +0,
// amount at +8, flags zero. Sample all three vectors (0xf8,0x110,0x128)
// using raw inlined MT f32, including degenerate ranges and entries.
export function sampleGridActionPayload(board,action) {
  function sample(entries) {
    if(!Array.isArray(entries))return [];
    return entries.map(entry=>{
      const v=entry?.Duration;
      const lo=Number(typeof v==="number"?v:v?.Min??0);
      const hi=Number(typeof v==="number"?v:v?.Max??lo);
      const duration=nativeLinearFloatRange(board,lo,hi);
      return {cond:entry?.Condition,duration,min:duration,max:duration,dur:duration,additionalDataValue:0,value:0};
    });
  }
  return {amount:Number(action.Damage??0),flags:0,z:sample(action.ZConditions),p:sample(action.PConditions),g:sample(action.GConditions)};
}

// a180e0..a182c8 creates one EffectPopAnim per candidate before applying
// damage/healing. Position = real target position + authored XY offset,
// unchanged target Z. Native builds start once, loop for configured time,
// end once. Verified supplied healer effect 30fps start0..STOP17,
// idle18..STOP74 and end75..STOP90.
export function spawnNativeGridActionHitEffect(board,action,target) {
  const name=String(action.HitPopAnim||"");
  if(!name)return null;
  const pam=board._getPam?.("popanim",name);
  const known=name.toUpperCase()==="POPANIM_EFFECTS_ZOMBIE_ROMAN_HEALER_EFFECT";
  function once(clip) {
    const start=pam?.labels?.find(([,n])=>n===clip)?.[0],stop=pam?.stopFrames?.find(f=>f>=start),fps=Number(pam?.mainSpriteFps??pam?.fps);
    if(Number.isInteger(start)&&Number.isInteger(stop)&&fps>0)return (stop-start)/fps;
    if(known&&clip==="start")return 17/30;
    if(known&&clip==="end")return 15/30;
    return null;
  }
  const seq=[];
  const start=String(action.HitAnimStartName||""),loop=String(action.HitAnimLoopName||""),end=String(action.HitAnimEndName||"");
  if(start){const d=once(start);if(d===null)return null;seq.push({clip:start,dur:d});}
  if(loop&&Number(action.HitAnimLoopTime||0)>0)seq.push({clip:loop,dur:Number(action.HitAnimLoopTime),loop:true});
  if(end){const d=once(end);if(d===null)return null;seq.push({clip:end,dur:d});}
  if(!seq.length)return null;
  const {LAWN_X,LAWN_Y,BOARD_TO_PX,CELL_H}=syncSharedViewport(),scaleY=CELL_H/76;
  const offset=action.HitAffectOffset||{};
  const bx=Number(target.nativeBoardPosition?.x??target.posX??(target.cppX?board._screenToBoardX?.(target.x):null)??target.boardX??(typeof target.x==="number"?board._screenToBoardX?.(target.x):232+64*target.col))+Number(offset.mX??0);
  const by=Number(target.nativeBoardPosition?.y??target.posY??target.boardY??target.cppGroundY?.()??(222+76*target.row))+Number(offset.mY??0);
  const bz=Number(target.nativeBoardPosition?.z??target.posZ??target.boardZ??target._dnZ??target.zHeightBoard??0);
  const x=LAWN_X+(bx-200)*BOARD_TO_PX,y=LAWN_Y+(by-bz-160)*scaleY;
  const effect={pam:name,clip:seq[0].clip,clipSeq:seq,x,y,scale:1,elapsed:0,dur:seq.reduce((n,c)=>n+c.dur,0),_fixedDuration:true};
  board.splats?.push(effect);
  if(known&&start==="start")board._playSfx?.("Play_Zombie_Roman_Healer_Heal_Start");
  if(known&&end==="end")effect._nativeGridHealEndAt=effect.dur-(15/30);
  return effect;
}

export function stepNativeGridHitEffectSounds(board,dt) {
  for(const fx of board.splats||[]) {
    const due=fx._nativeGridHealEndAt;
    if(Number.isFinite(due)&&fx.elapsed+dt>=due) {
      delete fx._nativeGridHealEndAt;
      board._playSfx?.("Play_Zombie_Roman_Healer_Heal_End");
    }
  }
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
function delay(a) {return Math.max(0,Number(a?.SecondsBetweenEffects??1));}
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
      result={action,payload:sampleGridActionPayload(board,action),targets:nativeGridActionTargets(board,item,meta,action)};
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
    const payload=sampleGridActionPayload(board,action);
    const targets=nativeGridActionTargets(board,item,meta,action);
    if(!targets.size)continue;
    item._nativeGridLastAction=index;deadlines[index]=age+delay(action);
    const clip=String(action.ActionAnimationName||"");
    if(!clip)return {action,payload,targets};
    item._nativeEntityActionAnim=clip;item._nativeEntityActionStart=age;item._nativeEntityActionFired=false;
    const span=animSpan(board,item,clip);
    item._staffHealTimer=span.duration;
    if(clip==="heal"&&String(item.popAnim||"").toUpperCase()==="POPANIM_ZOMBIE_ZOMBIE_ROMAN_HEALER_STAFF")
      board._playSfx?.("Play_Zombie_Roman_Healer_Staff_Heal");
    if(span.event===0) {
      item._nativeEntityActionFired=true;
      if(span.duration===0){item._nativeEntityActionAnim=null;item._staffHealTimer=0;}
      return {action,payload:sampleGridActionPayload(board,action),targets:nativeGridActionTargets(board,item,meta,action)};
    }
    return null;
  }
  return null;
}
