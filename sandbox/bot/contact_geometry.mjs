// Read-only native-board geometry; no simulated hits, hidden future, RNG or
// mutation of gameplay. Unknown class branches have explicit known masks.
// Board-space positions are normalized numeric descriptors, predicate axes
// mean only a geometric condition (not a successful attack/target decision).
import {playerVisibleActor} from "./rules.mjs";
import {normalStraightCompatibility} from "./deck_semantics.mjs";
const contactEngineRoot=import.meta.url.startsWith("file:")?"../static/engine/":"/engine/";
const {protectorSegmentGridCell}=await import(contactEngineRoot+"gridItems/ProtectorShieldSystem.mjs");
const {nativeProtectorShieldSegmentRect}=await import(contactEngineRoot+"gridItems/GridItemProtectorShieldSegment.mjs");
import {NATIVE_ZOMBIE_BASE_HIT,NATIVE_ZOMBIE_BASE_ATTACK,NATIVE_GRID_BASE_HIT} from "./contact_native_slots.mjs";
export const CONTACT_ACTOR_WIDTH=32,CONTACT_REL_WIDTH=32;
export const CONTACT_ACTOR_AXES=Object.freeze(["hitKnown","hitX","hitY","hitW","hitH","attackKnown","attackX","attackY","attackW","attackH","row","col","zHeight","flying","imp","tideDepth","terrain","tide","maskKnown","maskGroundZombie","maskFlyingZombie","maskGrid","maskPlant","preview","nativeState","chardLeaves","chardHeightCategory","protectorSegment","protectorActive","protectorHp","armed","hostile"]);
export const CONTACT_REL_AXES=Object.freeze(["originKnown","dx","dy","deltaRow","deltaCol","hurtboxOverlap","targetAttackOverlap","declaredTriggerOverlap","radialOverlap","normalStraightVertical","projectileCategory","sandboxImpDepthGate","sourceTerrain","sourceTide","targetTerrain","targetTide","forwardSameRow","horizontalSeparation","verticalSeparation","footprintW","footprintH","sourceX","sourceY","targetHitKnown","chardBodyOverlap","chardLowHeight","mechPushHeightEligible","sameCell","protectorObstacle","mineArmed","targetHostile","targetAttackReady"]);
const F=Number.isFinite,U=-1,n=(x,d=1)=>F(x)?Math.max(-10,Math.min(10,x/d)):U;
const b=x=>x==null?U:+Boolean(x), t=Math.trunc;
const R=(x,y,w,h)=>[x,y,w,h].every(F)?{mX:x,mY:y,mWidth:w,mHeight:h}:null;
const valid=r=>!!r&&[r.mX,r.mY,r.mWidth,r.mHeight].every(F),positive=r=>valid(r)&&r.mWidth>0&&r.mHeight>0;
const bx=c=>232+c*64,by=r=>222+r*76,clamp=(x,a,c)=>Math.max(a,Math.min(c,x));
const nx=(s,x)=>F(x)&&typeof s._screenToBoardX==="function"?s._screenToBoardX(x):null;
const ny=(s,y)=>F(y)&&typeof s._screenToBoardY==="function"?s._screenToBoardY(y):null;
const id=p=>String(p?.imitaterOf||p?.id||p?.type||"").toLowerCase();
const knownZombie=NATIVE_ZOMBIE_BASE_HIT;
const simpleRowZombie=new Set(["Zombie","ZombieBasic","ZombieChicken","ZombieImp","ZombieMechFootball"]);
const gravestoneBase=new Set(["GridItemGravestone","GridItemGravestonePlantOnDestruction","GridItemGravestonePlantfoodOnDestruction","GridItemGravestoneShortcut","GridItemGravestoneSunOnDestruction","GridItemGravestoneZombieOnDestruction","GridItemGravestoneZombieTimeSpawner"]);
function baseMethod(actor,cls,...names){
  // The board dispatches the named method first. Missing method uses its
  // base fallback. A real overriding function is not certified by the ELF
  // class set alone: require the exact installed base method or alias.
  const method=names.map(n=>actor?.[n]).find(f=>typeof f==="function");
  if(!method)return true;
  const reg=globalThis.window?.PvZ2Apk?.RtClassRegistry;
  const proto=reg?.getClass?.(cls)?.ctor?.prototype;
  return names.some(n=>method===proto?.[n]);
}
const noTerrain=()=>({kind:null,tide:null});
function pack(vector,known){if(vector.length!==32||known.length!==32||!vector.every(F))throw Error("contact geometry ABI");return {vector,known:known.map(Boolean).map(Number)};}
export function strictOverlap(a,c){
 if(!valid(a)||!valid(c))return U;
 return +(positive(a)&&positive(c)&&a.mX+a.mWidth>c.mX&&a.mX<c.mX+c.mWidth&&a.mY+a.mHeight>c.mY&&a.mY<c.mY+c.mHeight);
}
export function circleOverlap(cx,cy,rad,r){
 if(![cx,cy,rad].every(F)||rad<0||!valid(r))return U;
 const x=cx-clamp(cx,r.mX,r.mX+Math.max(0,r.mWidth)),y=cy-clamp(cy,r.mY,r.mY+Math.max(0,r.mHeight));
 return +(x*x+y*y<=rad*rad);
}
// Explicit Collision2D enum-style mask (empty/none -> no category). No
// assumption about absent masks because implicit engine defaults depend on path.
function maskFlags(flags){
 if(!Array.isArray(flags))return null;
 const f=new Set(flags.map(x=>String(x).toLowerCase()));
 if(f.has("none")||!f.size)return {ground:false,flying:false,grid:false,plant:false,low:false,normal:false,tall:false};
 const all=f.has("everything"),z=all||f.has("all_zombies"),p=all||f.has("plants");
 return {ground:z||f.has("ground_zombies"),flying:z||f.has("off_ground_zombies")||f.has("flying_zombies"),grid:all||f.has("griditems"),plant:p||["low_plants","normal_plants","tall_plants"].some(x=>f.has(x)),low:p||f.has("low_plants"),normal:p||f.has("normal_plants"),tall:p||f.has("tall_plants")};
}
function rowCol(s,p){
 return {row:F(p?.row)?p.row:F(p?.rowPos)?p.rowPos:null,col:F(p?.col)?p.col:F(p?.x)&&F(s.LAWN_X)&&F(s.CELL_W)&&s.CELL_W>0?(p.x-s.LAWN_X)/s.CELL_W:null};
}
// BoardTerrain: native enum map separate from tide region. Native explicit
// matrix wins. No inference of walkability from unknown native enum.
function terrain(s,row,col){
 if(!F(row)||!F(col))return noTerrain();
 const r=Math.floor(row),c=Math.floor(col),cols=s.COLS??9,rows=s.ROWS??5;
 if(r<0||r>=rows||c<0||c>=cols)return noTerrain();
 const exact=s.nativeGroundTypes?.[c]?.[r];
 const pirate=Boolean(s.stageInfo?.isPirateStage||Array.isArray(s.state?.lawn?.plankRows)||s.catalog?.levelModules?.[s.stageId]?.classChain?.includes("PirateStageProperties"));
 const kind=Number.isInteger(exact)?exact:s.railMask?.[c]?.[r]?5:pirate&&c>=5?(Array.isArray(s.plankRows)?(s.plankRows.includes(r)?1:3):null):1;
 let tide=null;
 if(F(s.tideCol)){
  if(s.tideCol<0||s.tideCol>cols)tide=false;
  else {const level=Math.fround(cols-s.tideCol),edge=t(Math.fround(200+cols*64+Math.fround(-64*level)));tide=bx(c)>=edge&&bx(c)<edge+cols*64+400;}
 }
 return {kind,tide};
}
// _h5_zombieTideSubmersion depth formula only (no renderer callback, which
// invokes mutable Snorkel updateSubmergedDepthOffset). Sandbox Imp branch
// based on this depth is NOT independently certified native parity.
function depth(s,z,meta){
 if(z.flying||z.isSpawnedFlying||z.isSurfer&&z._isSurfingWater&&!z.droppedSurfboard||z.mowedDown||z.airDropTimer>0||z.launchArc||z._pteroGrabbedBy||z.swingState||z.parachutePhase||z.zHeightBoard>.5)return null;
 if(s.tideCol===99)return 0;
 if(!F(z.x)||!F(s._tideSeaEdgeX)||!F(s.CELL_W)||s.CELL_W<=0)return null;
 const props=z.obb?.props?.objdata??meta?.obb?.props?.objdata;
 if(!props||props.IgnoreWaterLine===true)return null;
 const x=clamp((z.x-s._tideSeaEdgeX)/(40*s.CELL_W/64),0,1);return x*x*(3-2*x);
}
// Plant::vfunc_20 0x1276dac: same as Board._getPlantCollisionRectBoard,
// including actual tier HitRectAdjust, footprint and BaseScale.
function plantBox(p,x,row){
 if(!p||!F(x)||!F(row))return null;
 const a=p.hitRectAdjust||{},dx=t(Number(a.mX||0)),dy=t(Number(a.mY||0));
 const w=51+t(Number(a.mWidth||0))+Math.max(0,t(Number(p.gridWidth||1))-1)*64;
 const h=64+t(Number(a.mHeight||0))+Math.max(0,t(Number(p.gridHeight||1))-1)*76;
 const scale=Number(p.baseScale??1),y=by(row);
 if(!F(scale)||scale<=0)return null;
 return Math.abs(scale-1)>1e-4?R(t(x+(-25+dx)*scale),t(y+(-54+dy)*scale),Math.max(0,t(w*scale)),Math.max(0,t(h*scale))):R(t(x-25+dx),t(y-54+dy),Math.max(0,w),Math.max(0,h));
}
// Zombie base vfunc_20/88: exact rectangular branch for the audited simple
// native classes. Other subclass overrides and airborne invulnerable Imp
// remain unknown instead of calling possibly stateful native virtual methods.
function zombieBox(z,raw,x,row,attack=false,preview=false){
 if(!raw||![raw.mX,raw.mY,raw.mWidth,raw.mHeight].every(F))return null;
 const cls=z.classChain?.[0]??z.zombieClass;
 const set=attack?NATIVE_ZOMBIE_BASE_ATTACK:NATIVE_ZOMBIE_BASE_HIT;
 // Grounded Imp override is equivalent only in the verified existing
 // branch; dynamic native overrides remain unknown.
 if(!set.has(cls)&&!(cls==="ZombieImp"&&!attack&&!z.flying&&!z.isSpawnedFlying&&!z.launchArc&&!z.m_invincibleWhileInAir))return null;
 if(!preview&&!(cls==="ZombieImp"&&!attack)&&!baseMethod(z,"Zombie",...(attack?["getAttackRect","vfunc_88_GetAttackRect"]:["vfunc_20_GetCollisionRect","getCollisionRect"])))return null;
 if(!preview&&cls==="ZombieImp"&&(z.flying||z.isSpawnedFlying||z.launchArc||z.m_invincibleWhileInAir))return null;
 if(!F(x)||!F(row))return null;
 const w=t(raw.mWidth),h=t(raw.mHeight),ox=raw.mX,oy=raw.mY,yy=(preview?0:by(row))-(F(z.zHeightBoard)&&!preview?z.zHeightBoard:0);
 if(w<=0||h<0||attack&&(h<=0||Math.abs(ox)>=50000))return R(t(x+ox),t(yy+oy),0,0);
 const scale=!attack&&!preview&&(z.shrunk||z.shrunken)?clamp(Number(z.shrunkenScale??.5),.25,1):1,dh=h-scale*h;
 return R(t(x-Math.floor(w/2)+(z.walkingRight?-1:1)*ox),t(dh+t(yy-h+oy)),w,Math.max(0,t(h-dh)));
}
// Base GridItem v20 0x806550 and Gravestone v20 0x1267c24 formulas.
// Engine getters write collision caches. Do not call them while observing.
const shieldSegment=g=>g?.classChain?.[0]==="GridItemProtectorShieldSegment"||g?.gridClass==="GridItemProtectorShieldSegment";
const plantFramework=p=>p?.m_framework?.constructor?.name??p?.profile?.fwChain?.[0]??p?.fwChain?.[0];
function plantExtra(p,cls=plantFramework(p)){
 const ch=cls==="PlantChardGuard",mine=cls==="PlantPotatomine"||cls==="PlantEscapeRoot";
 const state=Number.isInteger(p?.m_state)?p.m_state:null;
 const leaves=ch&&F(p?.m_framework?.m_currentLeafCount)?p.m_framework.m_currentLeafCount:ch&&F(p?.leaves)?p.leaves:null;
 const height=ch&&F(leaves)?leaves===0?2:F(state)?state===12?1:3:null:null;
 const armed=mine&&typeof p?.armed==="boolean"?cls==="PlantPotatomine"?Number.isInteger(p?.m_framework?.m_state)?p.m_framework.m_state===11&&p.armed:null:p.armed:null;
 return {state,leaves,height,armed};
}
function gridBox(g){
 if(shieldSegment(g))return nativeProtectorShieldSegmentRect(g);

 const cls=g.classChain?.[0]??g.gridClass??g.catalogRecord?.gridClass;
 const props=g.m_props??g.props??g.rawProps??g.obb?.props?.objdata??g.catalogRecord?.obb?.props?.objdata;if(!props)return null;
 // Potion override updates m_props from instance props before base query.
 const p=cls==="GridItemZombiePotion"&&g.props?g.props:props;
 const c=F(g.col)?t(g.col):F(g.gridCol)?t(g.gridCol):null,r=F(g.row)?t(g.row):F(g.gridRow)?t(g.gridRow):null;
 if(!F(c)||!F(r))return null;
 if(NATIVE_GRID_BASE_HIT.has(cls)&&(cls==="GridItemZombiePotion"||baseMethod(g,"GridItem","getCollisionRect","vfunc_20_GetCollisionRect")))return R(c*64+200+t(Number(p.HitRectOffsetX??0)),r*76+159,64+t(Number(p.HitRectOffsetWidth??0)),76);
 if(gravestoneBase.has(cls)&&baseMethod(g,"GridItemGravestone","getCollisionRect","vfunc_20_GetCollisionRect")){
  const e=p.GridExtents??p.gridExtents??{},w=Math.max(1,Number(e.mX??e.x??1)),h=Math.max(1,Number(e.mY??e.y??1));
  const gc=F(g.m_gridCol)?g.m_gridCol:c,gr=F(g.m_gridRow)?g.m_gridRow:r;
  const dx=t(Number(p.HitRectOffsetX??p.CollisionRectOffsetX??p.offX??0)),dw=t(Number(p.HitRectOffsetWidth??p.CollisionRectWidthBonus??p.w??0));
  return R(t((w*.5-.5)*64+gc*64+232)-w*32+dx,gr*76-h*38+197,dw+w*64,h*76);
 }
 return null;
}
// Projectile nativeProjectilePosition projected plane + current integer rect;
// no speculative future motion, sweep, target lock, or collision effect.
function projectileBox(p,s){
 const r=p.collisionRect??p.collisionRectBoard;if(!valid(r))return null;let x,y;
 if(p.lob&&p._true3DLob&&[p.boardX,p.boardY,p.boardZ].every(F)){x=p.boardX;y=p.boardY-p.boardZ;}
 else if([p.x,p.y,p.groundY].every(F)){x=nx(s,p.x);y=ny(s,p.y-(p.lob?(p.zHeight||0):0));}
 if(!F(x)||!F(y))return null;
 return R(t(x+r.mX),t(y+r.mY),t(r.mWidth),t(r.mHeight));
}
const boxVector=r=>valid(r)?[1,n(r.mX,1024),n(r.mY,768),n(r.mWidth,300),n(r.mHeight,300)]:[0,U,U,U,U];
const boxKnown=r=>[1,valid(r),valid(r),valid(r),valid(r)];
export function contactActor(s,actor,kind,{preview=false}={}){
 const empty={kind,preview,hitBox:null,attackBox:null,row:null,col:null,terrain:noTerrain(),mask:null,depth:null,actor:null};
 if(!actor||!playerVisibleActor(actor))return {...empty,...pack([...boxVector(null),...boxVector(null),...Array(8).fill(U),0,U,U,U,U,+preview,...Array(8).fill(U)],[...boxKnown(null),...boxKnown(null),...Array(8).fill(0),1,0,0,0,0,1,...Array(8).fill(0)])};
 const p=actor,meta=kind===2?s.zombieMap?.get(id(p)):null,z=preview?meta??p:p;
 const {row,col}=preview?{row:null,col:null}:kind===3&&shieldSegment(p)?protectorSegmentGridCell(p)??{row:null,col:null}:rowCol(s,p);
 const segment=kind===3?shieldSegment(p):null;
 const pe=kind===1&&!preview?plantExtra(p):{};
 const parent=segment?p.m_parentShield:null;
 const active=parent&&F(parent.m_shieldState)?parent.m_shieldState!==0:null;
 const shieldHp=parent&&F(parent.m_shieldHp)?parent.m_shieldHp:null;
 const hostile=kind===2&&!preview&&typeof z.hypnotized==="boolean"?!(z.hypnotized||z.isPlantTeam):null;
 const nativeState=!preview&&Number.isInteger(p.m_state)?p.m_state:null;
 const extras=[n(nativeState,100),n(pe.leaves,3),n(pe.height,3),b(segment),b(active),n(shieldHp,10000),b(pe.armed),b(hostile)];
 const extraKnown=[F(nativeState),F(pe.leaves),F(pe.height),segment!=null,active!=null,F(shieldHp),pe.armed!=null,hostile!=null];
 const flying=kind===2&&!preview?Boolean(z.flying||z.isSpawnedFlying):null;
 const imp=kind===2&&(z.classChain||meta?.classChain||typeof z.isImp==="boolean")?Boolean(z.isImp||z.classChain?.includes("ZombieImp")||meta?.isImp):null;
 const ter=preview?noTerrain():terrain(s,row,col);
 let hitBox=null,attackBox=null,mask=null,d=null;
 if(kind===1&&!preview){
  const rr=F(p.cartRef?.rowPos)?p.cartRef.rowPos:row,x=F(p.worldX)?nx(s,p.worldX):F(col)?bx(col):null;
  hitBox=plantBox(p,x,rr);
 } else if(kind===2){
  const hit=z.hitRect??meta?.hitRect??z.obb?.props?.objdata?.HitRect,attack=z.attackRect??meta?.attackRect??z.obb?.props?.objdata?.AttackRect;
  // Preview box is local about baseline, never an actual hidden position.
  const x=preview?0:nx(s,z.x),rr=preview?0:F(z.visualRow)?z.visualRow:row;
  hitBox=zombieBox(z,hit,x,rr,false,preview);attackBox=zombieBox(z,attack,x,rr,true,preview);if(!preview)d=depth(s,z,meta);
 }else if(kind===3&&!preview)hitBox=gridBox(p);
 else if(kind===8&&!preview){hitBox=projectileBox(p,s);mask=maskFlags(p.collisionFlags);}
 const height=preview?null:F(p.zHeightBoard)?p.zHeightBoard:kind===8&&p._true3DLob?p.boardZ:null;
 return {kind,preview,hitBox,attackBox,row,col,terrain:ter,mask,depth:d,actor:z,segment,active,shieldHp,hostile,plantExtra:pe,nativeState,...pack(
  [...boxVector(hitBox),...boxVector(attackBox),n(row,5),n(col,9),n(height,200),b(flying),b(imp),n(d),n(ter.kind,5),b(ter.tide),+!!mask,b(mask?.ground),b(mask?.flying),b(mask?.grid),b(mask?.plant),+preview,...extras],
  [...boxKnown(hitBox),...boxKnown(attackBox),F(row),F(col),F(height),flying!=null,imp!=null,F(d),F(ter.kind),ter.tide!=null,1,!!mask,!!mask,!!mask,!!mask,1,...extraKnown])};
}
const GEOMETRIC=new Set(["deck","plant","upgrade","fire","aim","escapeSwap","shovel","pf","cart","vase","match"]);
export function contactSource(s,a,{profile,resolvedProfile}={}){
 let p=null,key=null,tier=1,origin=null,box=null,prof=null,w=null,h=null,kind=a?.type,livePlant=null;
 const applicable=GEOMETRIC.has(kind);
 const cell=()=>F(a?.row)&&F(a?.col)?{x:bx(a.col),y:by(a.row),row:a.row,col:a.col}:null;
 if(kind==="plant"||kind==="upgrade"){p=s.seedPackets?.[a.slot];key=id(p)||a.id;tier=p?.tier??1;origin=cell();}
 else if(kind==="deck"){key=a.id;tier=a.tier??1;}
 else if(kind==="fire"||kind==="aim"||kind==="escapeSwap"){
  p=s.plants?.[a.source];if(!playerVisibleActor(p))p=null;
  if(p){livePlant=p;key=id(p);tier=p.tier??1;const r=F(p.cartRef?.rowPos)?p.cartRef.rowPos:p.row,c=p.col,x=F(p.worldX)?nx(s,p.worldX):F(c)?bx(c):null;if([r,c,x].every(F))origin={x,y:by(r),row:r,col:c};}
 }else if(applicable){
  origin=cell();
  if(origin&&["shovel","pf"].includes(kind)){
   const group=(s.plants||[]).filter(p=>playerVisibleActor(p)&&p.row===origin.row&&p.col===origin.col&&p.hp>0);
   if(group.length===1){p=livePlant=group[0];key=id(p);tier=p.tier??1;}
  }
 } // other target-cell actions have no attack claims
 const rec=key?s.plantMap?.get(key):null;
 if(rec)prof=resolvedProfile!==undefined?resolvedProfile:s._h2_resolvePlantTierProfile?.(rec,tier)??null;
 if(origin&&prof){
  const props=prof.tierProps??{};w=Math.max(1,Number(props.GridWidth??1));h=Math.max(1,Number(props.GridHeight??1));
  box=plantBox(kind==="plant"||kind==="upgrade"?{hitRectAdjust:props.HitRectAdjust,gridWidth:w,gridHeight:h,baseScale:Number(props.BaseScale??1)}:p,origin.x,origin.row);
 }
 return {applicable,kind,id:key,tier,origin,box,prof,livePlant,plantExtra:livePlant?plantExtra(livePlant,prof?.fwChain?.[0]??plantFramework(livePlant)):kind==="plant"&&prof?.fwChain?.[0]==="PlantChardGuard"?{state:10,leaves:3,height:3}:{},mask:maskFlags(prof?.activeProjSpec?.collisionFlags),terrain:origin?terrain(s,origin.row,origin.col):noTerrain(),footW:w,footH:h,profile};
}
// Declared primary trigger rect (not whole action's targetability).
function trigger(source,target){
 const o=source.origin,act=source.prof?.primaryAction,r=act?.RectTriggerRange,z=target.actor;
 if(source.kind!=="plant"||!o||!act||!z||target.preview)return U;
 const ty=String(act.TriggerType||"").toLowerCase();
 if(ty==="rect_grid"&&F(r?.mWidth)&&F(r?.mHeight)){
  const minR=o.row+Number(r.mY||0),maxR=minR+Number(r.mHeight||1)-1,minC=o.col+Number(r.mX||0),maxC=minC+Number(r.mWidth||1);
  if(target.kind===3){if(!F(target.row)||!F(target.col)||typeof z.destructible!=="boolean")return U;return +(z.destructible&&z.hasDirectHitRect!==false&&target.row>=minR&&target.row<=maxR&&target.col>=minC&&target.col<maxC);}
  if(target.kind!==2||!F(target.row))return U;if(target.row<minR||target.row>maxR)return 0;
  const box=R(o.x+Number(r.mX||0)*64,212+o.row*76-64+Number(r.mY||0)*76,Number(r.mWidth)*64,Number(r.mHeight)*76+64);
  if(!positive(box)||!positive(target.hitBox))return U;return strictOverlap(box,target.hitBox);
 }
 if(ty==="rect"&&target.kind===2&&F(r?.mWidth))return strictOverlap(R(t(o.x+Number(r.mX??0)),t(o.y+Number(r.mY??0)),t(Number(r.mWidth??0)),t(Number(r.mHeight??0))),target.hitBox);
 return U;
}
function radial(source,target){
 const o=source.origin,p=source.prof,act=p?.primaryAction;
 if(source.kind!=="plant"||!o||!p||act?.Type!=="explode"||!["PlantCherryBomb","PlantGrapeshot","PlantBombegranate"].includes(p.fwChain?.[0])||!F(p.explodeRadius)||p.explodeRadius<=0||target.preview||target.kind!==2)return U;
 if(String(act.ExplodeType||p.explodeType||"").toLowerCase()!=="radius")return U;
 const r=p.explodeRadius,span=r>=2.3?2:r>.6?1:0,vis=F(target.actor?.visualRow)?target.actor.visualRow:target.row;
 if(!F(vis)||!F(target.row))return U;
 if(Math.abs(vis-o.row)>span+.35&&Math.abs(target.row-o.row)>span)return 0;
 return circleOverlap(o.x,o.y-30,r>=2.3?Math.max(.5,r)*64:Math.sqrt(Math.max(.01,r))*64,target.hitBox);
}
function sep(a,c,axis){
 if(!valid(a)||!valid(c))return null;const p=axis==="x"?"mX":"mY",w=axis==="x"?"mWidth":"mHeight";
 return Math.max(a[p]-c[p]-c[w],c[p]-a[p]-a[w]); // positive gap, zero touch, negative overlap
}
export function contactRelevance(source,target){
 if(!source?.applicable||!source.origin||target?.preview)return Infinity;
 const r=target.hitBox,o=source.origin;
 return valid(r)?Math.hypot(r.mX+r.mWidth/2-o.x,r.mY+r.mHeight/2-o.y):F(target.row)&&F(target.col)?Math.hypot(bx(target.col)-o.x,by(target.row)-o.y):Infinity;
}
export function contactRelation(s,a,target,{profile,source:cached}={}){
 const source=cached??contactSource(s,a,{profile});
 if(!source.applicable||!target?.actor)return pack(Array(32).fill(U),Array(32).fill(0));
 const o=source.origin,z=target.actor,t=target.terrain??{},tb=target.hitBox;
 const dx=valid(tb)&&o&&!target.preview?tb.mX+tb.mWidth/2-o.x:null,dy=valid(tb)&&o&&!target.preview?tb.mY+tb.mHeight/2-o.y:null;
 const row=F(target.row)&&o?target.row-o.row:null,col=F(target.col)&&o?target.col-o.col:null;
 let vertical=U,impGate=U,category=U;
 if(source.prof&&target.kind===2){
  const dry=target.preview?s.tideCol===99&&!s.stageInfo?.isPirateStage:target.terrain?.tide===false;
  const c=normalStraightCompatibility(source.prof,z,{dryGround:dry,standing:target.preview||!z.flying&&!z.isSpawnedFlying&&!z.launchArc,depthFrac:target.preview?null:target.depth});
  if(c.reason==="dry-fixed-height-interval")vertical=+(c.status==="compatible");
  if(c.reason==="sandbox-imp-depth-gate")impGate=0;
 }
 if(source.mask){if(target.kind===2&&!target.preview)category=+(z.flying||z.isSpawnedFlying?source.mask.flying:source.mask.ground);else if(target.kind===3&&!target.preview)category=+source.mask.grid;}
 const forward=F(dx)&&F(row)&&source.prof?.activeProjSpec?.speed>0&&!target.preview?+(dx>0&&row===0):U;
 const overlap=target.preview?U:strictOverlap(source.box,tb),attack=target.preview?U:strictOverlap(target.attackBox,source.box),trig=trigger(source,target),rad=radial(source,target);
 const sx=target.preview?null:sep(source.box,tb,"x"),sy=target.preview?null:sep(source.box,tb,"y");
 const chard=source.prof?.fwChain?.[0]==="PlantChardGuard",sourcePe=source.plantExtra??{};
 const mech=z.classChain?.[0]==="ZombieMechFootball";
 // State 12 body query uses target hurtbox, not zombie attackbox. Only
 // audited simple 1-row classes here; no claim about toss eligibility.
 let body=U;
 if(chard&&target.kind===2&&!target.preview&&valid(source.box)&&valid(tb)&&F(target.row)&&simpleRowZombie.has(z.classChain?.[0])){
   const first=Math.trunc((source.box.mY-160)/76),last=Math.trunc((source.box.mY+source.box.mHeight-160)/76);
   body=+(target.row>=first&&target.row<=last&&strictOverlap(source.box,tb)===1);
 }
 const low=chard&&F(sourcePe.height)?+(sourcePe.height===1):U;
 // Native Football v103 (b51cd8): height>1, separate from attack contact.
 const pushHeight=chard&&mech&&F(sourcePe.height)?+(sourcePe.height>1):U;
 const same=target.kind===3&&F(row)&&F(col)?+(row===0&&col===0):U;
 const mine=["PlantPotatomine","PlantEscapeRoot"].includes(source.prof?.fwChain?.[0]);
 // v52 GridItem team/HP predicate, segment inherits base. No invocation
 // of mutating getter or target query. Treat actual moving cell separately
 // from the very tall projectile-hit rectangle.
 let obstacle=U;
 if(mine&&target.segment&&same!==U&&F(z.maxHp)&&!target.preview){
   const bits=F(z.teamFlags)?z.teamFlags:2;
   obstacle=+(same===1&&z.invincible!==true&&z.destructible!==false&&z.maxHp>0&&((bits>>1)&1)===1&&!z.isDead&&!z._dying&&!z.removed&&!z._removed);
 }
 const ready=mech&&!target.preview&&F(target.nativeState)?+(target.nativeState===17):U;
 const ex=[body,low,pushHeight,same,obstacle,b(sourcePe.armed),b(target.hostile),ready];
 const exKnown=ex.map(x=>x!==U);
 return pack([+!!o,n(dx,640),n(dy,400),n(row,5),n(col,9),overlap,attack,trig,rad,vertical,category,impGate,n(source.terrain?.kind,5),b(source.terrain?.tide),n(t.kind,5),b(t.tide),forward,n(sx,300),n(sy,300),n(source.footW,9),n(source.footH,5),n(o?.x,1024),n(o?.y,768),+valid(tb),...ex],
 [1,F(dx),F(dy),F(row),F(col),overlap!==U,attack!==U,trig!==U,rad!==U,vertical!==U,category!==U,impGate!==U,F(source.terrain?.kind),source.terrain?.tide!=null,F(t.kind),t.tide!=null,forward!==U,F(sx),F(sy),F(source.footW),F(source.footH),F(o?.x),F(o?.y),1,...exKnown]);
}
