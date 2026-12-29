/** Native ComponentWarmingRadius v13 77c79c / ComponentRadiusBurst
 * v14 1124f08, v20 1125828, v23 11258b0. One absolute propagation
 * deadline; apply and visual deadlines are based on its old value.
 * v22 77cd20 tests whether a frost target exists; v21 77c808 queries
 * again at application time, hostile warmable grids first, allied
 * PlantGroups second. DamageProps is decoded by 769eb8 (null source).
 */
import { WARMABLE_GRID_ITEMS } from "./WarmableGridItems.mjs";
import { damageGridItem } from "./GridItemSystem.mjs";
import { PlantGroup } from "../boardEntities/PlantGroup.mjs";
import { isGridBackedPlant } from "../plants/PlantGridBacking.mjs";
import { parseDamageFlags } from "../core/CombatTypes.mjs";
import { nativePamStopSpan } from "./GridTriggerTileRuntime.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
import { plantConditionTracker } from "../plants/PlantConditionTracker.mjs";

const f=Math.fround;
const coord=(board,owner)=>({
  col:Math.floor((Number(owner.posX??owner.boardX??(typeof owner.worldX==="number"?board._screenToBoardX(owner.worldX):232+64*owner.col))-200)/64),
  row:Math.floor((Number(owner.posY??owner.boardY??222+76*(owner.cartRef?.rowPos??owner.row))-160)/76),
});
function intersectsCircle(rect,c,r,rad) {
  if(!rect||!(rect.mWidth>0)||!(rect.mHeight>0))return false;
  // 1124c20..68: cell rect center 232,198 and radius * 64
  const x=232+64*c,y=198+76*r;
  const dx=x-Math.max(rect.mX,Math.min(x,rect.mX+rect.mWidth));
  const dy=y-Math.max(rect.mY,Math.min(y,rect.mY+rect.mHeight));
  return f(f(dx*dx)+f(dy*dy))<=f(rad*rad);
}
function collectWarmTargets(board,owner,spec) {
  const {col,row}=coord(board,owner),r=f(Number(spec.RadiusInGridSquareWidths??0)*64);
  const groups=[],grids=[];
  const cells=new Set();
  for(const p of board.plants||[]) {
    if(!p||p.hp<=0||p.removed||isGridBackedPlant(p))continue;
    const key=p.col+":"+p.row;
    if(cells.has(key))continue;cells.add(key);
    const group=PlantGroup.atCell(board,p.col,p.row);
    const members=group?.plantsSortedByLayer().filter(q=>!isGridBackedPlant(q))??[];
    // PlantGroup slot20 13394d0 returns the last member rect; the
    // first weak member answers frost flags 6/7/8 via 133a0c0.
    if(!members.length||!(Number(members[0].teamFlags??1)&1))continue;
    const rect=board._getPlantCollisionRectBoard?.(members.at(-1));
    if(!intersectsCircle(rect,col,row,r))continue;
    groups.push({group,first:members[0]});
  }
  for(const g of board.gridItems||[]) {
    if(!g||g._dying||!(Number(g.teamFlags??2)&2)||!WARMABLE_GRID_ITEMS.has(String(g.id??"").toLowerCase()))continue;
    if(intersectsCircle(g.getCollisionRect?.(board),col,row,r))grids.push(g);
  }
  return {groups,grids,col,row};
}
function hasFrostTarget(targets,board) {
  return targets.grids.length>0||targets.groups.some(({first:p})=>{
    const tracker=plantConditionTracker(board,p);
    return Number(p.frostStage??0)>0||[6,7,8].some(id=>tracker?.has(id));
  });
}
function applyWarmPulse(board,owner,spec) {
  const candidates=collectWarmTargets(board,owner,spec);
  const gd=spec.GridItemDamageProps??{},pd=spec.PlantDamageProps??{};
  for(const g of candidates.grids)damageGridItem(board,g,Number(gd.BaseDamage??0),
    {damageFlags:parseDamageFlags(gd.DamageFlags),fromWarmThaw:true});
  // Native 77caf0 re-queries PlantGroups after the ice-block hits.
  for(const {group} of collectWarmTargets(board,owner,spec).groups)
    group.takeDamage({amount:Number(pd.BaseDamage??0),flags:parseDamageFlags(pd.DamageFlags),attacker:null});
}
function spawnWarmVisual(board,state,spec) {
  const name=String(spec.PopAnimEffectName??"");
  if(!name||!state.origin)return;
  const pam=board._getPam?.("popanim",name);
  const known=name.toUpperCase()==="POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT";
  const duration=nativePamStopSpan(pam,"animation",known?49:0);
  if(!known&&!(duration>0))return;
  const {LAWN_X,LAWN_Y,CELL_W,CELL_H,PAM_SCALE}=syncSharedViewport(),off=spec.PopAnimOffset??{};
  const sx=Number(spec.PopAnimScaleX??1),sy=Number(spec.PopAnimScaleY??1);
  board.splats?.push({pam:name,clip:"animation",
    x:LAWN_X+(state.origin.col+.5)*CELL_W+Number(off.x??off.mX??0)*CELL_W/64,
    y:LAWN_Y+(state.origin.row+.5)*CELL_H+Number(off.y??off.mY??0)*CELL_H/76,
    scale:sy*(CELL_H/152)/PAM_SCALE,flipX:sy!==0?(sx/sy)*(CELL_W/64)/(CELL_H/76):0,
    ground:!spec.RenderAtEffectLayer,elapsed:0,dur:duration,_fixedDuration:true});
}
export function stepNativeWarmingRadius(board,owner,spec) {
  if(!owner||!spec||board.m_plantsCanAttack===false||board.plantsCanAttack===false)return;
  const now=f(Number(board.time??0));
  let state=owner._nativeWarming;
  if(!state) {
    const born=f(Number(owner._hazardCreatedAt??owner._snowieBornTime??now));
    state=owner._nativeWarming={nextPropagate:f(born+f(Number(spec.PulseInitialDelay??0))),nextApply:Infinity,nextAnimation:Infinity,repeats:0,origin:null};
  }
  if(now>=state.nextPropagate) {
    const candidates=collectWarmTargets(board,owner,spec);
    if(hasFrostTarget(candidates,board)) {
      state.origin={col:candidates.col,row:candidates.row};
      state.nextApply=f(state.nextPropagate+f(Number(spec.PulsePropagationTime??0)));
      state.nextAnimation=f(state.nextPropagate+f(Number(spec.PopAnimEffectStartDelay??0)));
      state.repeats=Math.max(0,(Number(spec.PulseRepeatTimes??0)|0)-1);
    } else {
      state.nextPropagate=f(now+Math.max(0,f(Number(spec.PulseCooldown??0))));
      return;
    }
    state.nextPropagate=f(now+Math.max(0,f(Number(spec.PulseCooldown??0))));
  }
  if(now>=state.nextAnimation){state.nextAnimation=Infinity;spawnWarmVisual(board,state,spec);}
  if(now>=state.nextApply) {
    applyWarmPulse(board,owner,spec);
    if(--state.repeats>=0)state.nextApply=f(state.nextApply+f(Number(spec.PulseRepeatDelay??0)));
    else state.nextApply=Infinity;
  }
}
