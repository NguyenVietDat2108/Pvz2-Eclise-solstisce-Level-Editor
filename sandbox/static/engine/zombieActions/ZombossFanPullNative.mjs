import {noteNativePlantGroupBirth} from "../plants/NativePlantGroupRegistry.mjs";
import { nativeIntRange,nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";
/** Native Fan pull scan/relocation, libPVZ2 0xad96f8, 0xad9f1c,
 * 0xada658, 0xadb1b4, 0xadaa0c. Coordinates are native BU. */
import { plantDrawBoardY } from "../core/BoardCoordinates.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { zombieConditions } from "../zombies/ZombieConditionTracker.mjs";
import { PlantGroup, isLilyPadPlant } from "../boardEntities/PlantGroup.mjs";
import { removePlantDirect } from "../plants/NativePlantRemoval.mjs";
import { hasNativePlantCondition } from "../plants/PlantConditionTracker.mjs";
import { canNativePlantBeDamagedByZombie } from "../plants/NativePlantTargeting.mjs";

const f32=Math.fround;
const MAX_FLOAT=3.4028234663852886e38;
const FLAGS_PULL=0x800400, CONTACT_FLAGS=0x100102;
const field=(d,k,def)=>Number(d?.getField?.(k)??d?.[k]??def);
const has=(board,z,id)=>board._r4_hasZombieConditionEnum?.(z,id) || z.m_conditions?.has?.(id);
const state=z=>Number(z.cppState?.()??z.m_cppState??0);
const flags=z=>Number(z._cppFlags170||0);
function clearCondition(board,z,id) {
  z.m_conditions?.delete?.(id);
  const tracker=zombieConditions(board,z);
  if(tracker) tracker.remove(id);
  else {
    const key=board._h3_ensureZombieEngineIndex?.()?.condValueToName?.get(id);
    if(key) {
      board._h3_writeActiveCondValue?.(z.activeConditions,key,0);
      board._h3_writeActiveCondValue?.(z.speedCondTimers,key,0);
    }
    if(id===2) z.stunTimer=0;
    if(id===40) z._cppFlags170=flags(z)&~0x1000;
  }
}
function denominator(def,d) {
  const f=f32(d);
  return f32(f32(field(def,"BasePullTimePerGridSquare",.05))+
    f32(f32(f32(field(def,"AdditionalPullTimePerLinearDistanceFromFan",0))*f)+
        f32(f32(field(def,"AdditionalPullTimePerSquaredDistanceFromFan",.015))*f32(f*f))));
}
function bounds(board,z) {
  const p=zombieGroundPoint(board,z);
  return {col:Math.floor((p.x-200)/64),row:Math.floor((p.y-160)/76)};
}
function isDead(z) {
  const s=state(z);
  return z.hp<=0||z.isDead||z.isDying||z.bleedingOut||z.mowedDown||
    ((s>=3&&s<15&&((0x83f>>(s-3))&1)));
}
function isSurfer(z) {return z.zombieClass==="ZombieBeachSurfer"||z.classChain?.includes("ZombieBeachSurfer");}
function canEnroll(z) {
  return !isDead(z)&&!(flags(z)&0x1400)&&!z.isZombossMech&&z.zombieClass!=="ZombieZombossMech";
}
function eligiblePlant(board,p,boss) {
  // 0x13388a8: every member passes 0x9e84dc / 0x1274888 / v62
  // before the group can move; team bits must oppose. Native lily pads
  // are grid items and are not members of the queried PlantGroup.
  if(!p||p.hp<=0||p.removed||p.isDead||p._relocation||p.relocating||
    p.isInPlantFoodState||p.pfActive||Number(p.pfTimer||0)>0||p.invulnerable||
    hasNativePlantCondition(board,p,13)||boss.hypnotized) return false;
  const fw=p.m_framework||p.framework;
  if(fw?.isPlantUntargetableLow?.()) return false;
  if(!canNativePlantBeDamagedByZombie(board,p))return false;
  if(typeof fw?.canBeCrushedOrPushed==="function"&&!fw.canBeCrushedOrPushed(boss,board)) return false;
  return true;
}
export function spawnNativeFanPulledEffect(board,p) {
  // 0xadad70..0xadae54 rolls the native global f32 [0,1]; actual
  // effect source uses animation2 when <.5, else animation3.
  const asset="POPANIM_EFFECTS_ZOMBOSS_PLANT_PULLED";
  const clip=nativeLinearFloatRange(board,0,1)<.5?"animation2":"animation3";
  board._getPam?.("popanim",asset);
  // Actual supplied PAM (30fps) root labels 8 and 33, STOP32 and57.
  // Queue even before async resource load; the native object exists now.
  const {CELL_H,PAM_SCALE}=syncSharedViewport();
  const bx=Number(p.posX??p.boardX??(p.worldX!=null?board._screenToBoardX(p.worldX):232+p.col*64));
  const by=Number(p.posY??p.boardY??plantDrawBoardY(p._relocRowPos??p.cartRef?.rowPos??p.row));
  const bz=Number(p.posZ??p.boardZ??((p._relocLiftPx||0)/(CELL_H/76)));
  // 0xadad1c..60: actual owner's XYZ plus (-40,+8,+40), render order minus1.
  const effect={pam:asset,clip,x:board._boardToScreenX(bx-40),
    y:board._boardToScreenY(by+8-(bz+40)),dur:24/30,elapsed:0,
    _fixedDuration:true,scale:(CELL_H/152)/PAM_SCALE,
    renderOrder:Number(p.getRenderOrder?.()??p.renderOrder??0)-1};
  board.splats?.push(effect);
  return effect;
}
function relocateGroup(board,plants,col,row,dur,boss) {
  // 1271b1c mode4 uses duration as supplied, height0. 9ba23c updates
  // grid coordinates immediately with reservation bypass, and mode4
  // completion does not run generic type2/3 fling/water handling.
  for(const p of plants) {
    const src=Number(p.col),fromRow=Number(p.row);
    const startX=p.worldX??board._boardToScreenX(232+src*64);
    if(p.sheepedBy&&p._sheepCast&&!p._sheepByGridItem)p._sheepLeftCell=true;
    p.col=col;p.row=row;noteNativePlantGroupBirth(board,p);p.cartRef=null;p.relocating=true;p.worldX=startX;
    p._relocRowPos=fromRow;p._relocLiftPx=0;p._relocRot=0;
    p.pendingShotTimer=-1;p.attackAnimTimer=0;
    p._relocation={nativeFan:true,startX,endX:board._boardToScreenX(232+col*64),
      startRow:fromRow,endRow:row,dur,elapsed:0,apexPx:0,spinRad:0,instigator:boss};
  }
}
function pullPlantGroup(h,group,col,row) {
  const b=h.board,boss=h.m_zombie;
  const members=group.livePlants().filter(p=>!isLilyPadPlant(b,p));
  for(const p of members) {
    if(p.col===col+1) {
      spawnNativeFanPulledEffect(b,p);
      // Plant v36 copies amount=current HP and OR bit0; the common v35
      // (including PF/framework gates) still owns the hit.
      new PlantGroup(b,p.col,p.row,[p]).takeSplashDamage({amount:0,flags:CONTACT_FLAGS,attacker:boss});
    } else if(p.col===col && String(p.typeName??p.id).toLowerCase()==="tanglekelp") {
      // 0xada354 -> 8aeb28 direct removal (not a fatal damage hit).
      removePlantDirect(b,p,{countLoss:false,graveyard:false});
      h.endAction();h.cppFinish();
      if(boss.m_currentAction?.nativeHandler===h) boss.m_currentAction=null;
      b._h3_cancelCurrentZombieAction?.(boss);
      boss.cppEnterState?.(26);boss.m_zombossState=26;boss.m_cppState=26;
      return;
    }
  }
  const living=members.filter(p=>p.hp>0&&!p.isDead&&!p.removed);
  if(!living.length||!living.every(p=>eligiblePlant(b,p,boss))) return;
  const nextCol=group.col+1;
  // 86f2ec mask1: actual plant objects only, not grids or generic placement
  // rules. Rows/columns are native, no invented terrain/obstacle restriction.
  if(b.plants.some(p=>p&&p.hp>0&&!p.removed&&!isLilyPadPlant(b,p)&&
    p.col===nextCol&&p.row===group.row))return;
  const speed=Number(b._getZombieConditionSpeedFactor(boss));
  if(!(speed>0))return;
  const dur=f32(denominator(h.m_definition,col+1-group.col)/f32(speed));
  if(dur>=0)relocateGroup(b,living,nextCol,group.row,dur,boss);
}
// 0xadb3ec dispatches Surfer helper 0xad26b4 before arm/head drop.
export function stripNativeFanSurfboard(board,z) {
  const isBoard=ar=>["surfboard","surfboardsurfing"].includes(String(ar?.type||"").toLowerCase());
  const carried=(z.armors||[]).some(ar=>String(ar?.type||"").toLowerCase()==="surfboard"&&!ar.broken&&ar.hp>0);
  if(!carried&&Number(z._cppShieldType??z.shieldType??0)!==10)return false;
  // 0xc3faec removes both named armors (does not invoke armor drop,
  // which would incorrectly create a surfboard grid item).
  z.armors=(z.armors||[]).filter(ar=>!isBoard(ar));
  z._cppShieldType=0;z.shieldType=0;
  z.droppedSurfboard=true;z.hasBoard=false;z.surfboardLost=true;
  z._surferDropBoardOnDie=false;z._surferRemainingBoardHp=0;
  z._isSurfingWater=false;z.cppSyncSurfboardDamageLayers?.();
  // 0xad27d0..0xad2a80 weighted animations animation:9, animation2:10,
  // animation3:5 of POPANIM_EFFECTS_SURF_BOARD_PARTICLES.
  const pick=nativeIntRange(board,0,23),clip=pick<9?"animation":pick<19?"animation2":"animation3";
  const asset="POPANIM_EFFECTS_SURF_BOARD_PARTICLES";
  board._getPam?.("popanim",asset);
  // 0xad2978 uses BoardEntity grid cell, then clamps col-1 >=0.
  // 0xad22a8..0xad22e4 sets (232+64c,222+76r-30,0).
  // Effect_PopAnim centered flag1 at 0xad220c, shrunken multiplier
  // from real property sheet +0x22c only when condition44 at 0xad2218.
  const pos=zombieGroundPoint(board,z),col=Math.max(0,Math.floor((pos.x-200)/64)-1),row=Math.floor((pos.y-160)/76);
  const {CELL_W,CELL_H,PAM_SCALE}=syncSharedViewport();
  const shrink=has(board,z,44)?Number(z.shrunkenScale??z.cppProp?.("ShrunkenScale",.5)??.5):1;
  // Original user-supplied SURF_BOARD_PARTICLES.PAM clips STOP45/45/59
  // at 30fps. Queue even before async asset load; do not lose the effect.
  board.splats?.push({pam:asset,clip,x:board._boardToScreenX(232+64*col),
    y:board._boardToScreenY(222+76*row-30),elapsed:0,
    dur:(clip==="animation3"?59:45)/30,_fixedDuration:true,
    scale:(CELL_H/152)/PAM_SCALE*shrink,flipX:(CELL_W/64)/(CELL_H/76)});
  return true;
}
function suckZombie(h,z,col,row,dt) {
  const b=h.board,boss=h.m_zombie;
  if(!h.pulledZombies.has(z)) {
    if(!canEnroll(z)) return;
    // 0xc4bbb4 / 0xc4c8c0
    clearCondition(b,z,40);
    z._cppFlags170=flags(z)|FLAGS_PULL;
    h.pulledZombies.add(z);z._nativeFanPullOwner=h;
  }
  // 0xada7a4/0xadb0e4: transition surfing to walking, but no new
  // stun when already in stun56/2 or surfer state16/18.
  if(isSurfer(z)&&state(z)===16)z.cppSetState?.(18);
  if(!has(b,z,2)&&!has(b,z,56)&&!(isSurfer(z)&&[16,18].includes(state(z))))
    b._applyZombieCondition?.(z,2,MAX_FLOAT);
  const p=zombieGroundPoint(b,z),target=232+(col+1)*64;
  const d=f32(f32(f32(target)-f32(p.x))*.015625);
  const den=denominator(h.m_definition,d);
  const velocity=den>0?f32(64/den):0;
  const x=Math.min(target,f32(f32(p.x)+f32(velocity*f32(dt))));
  z.cppSetBoardPosition?.({x,y:p.y,z:p.z});
  z.boardX=x;z.x=b._boardToScreenX(x);
  // 0xada808 rect starts at bossCol+1,row-1 with width1 height2.
  const rectX=200+(col+1)*64,rectY=160+(row-1)*76;
  if(Math.trunc(x)>=rectX&&Math.trunc(x)<rectX+64&&Math.trunc(p.y)>=rectY&&Math.trunc(p.y)<rectY+152) {
    // adb3ec strips Surfer board, then drops available body parts before v36.
    if(isSurfer(z))stripNativeFanSurfboard(b,z);
    if(z.canDropArm?.())z.cppDropArm?.();
    if(z.canEnterHeadDropState?.())z.cppDropHead?.(0x800000000);
    // c46b90 copies incoming flags and ORs FATAL, amount=current HP.
    b._damageZombie(z,z.hp,false,[],false,{damageFlags:CONTACT_FLAGS|1,attacker:boss});
  }
}
export function stepNativeFanPull(handler,dt) {
  const b=handler.board,boss=handler.m_zombie;
  handler.pulledZombies ||= new Set();
  const {col,row}=bounds(b,boss);
  // 0xad96f8 query rect {-2,row-1,col+4,2}, mask34;
  // 0xc172e0 sorts descending Y then descending X.
  const actors=[],groups=new Map();
  const inRect=(c,r)=>c>=-2&&c<col+2&&r>=row-1&&r<=row;
  for(const z of b.zombies) if(z!==boss&&z.hp>0) {
    const p=zombieGroundPoint(b,z);
    if(inRect(Math.floor((p.x-200)/64),Math.floor((p.y-160)/76)))
      actors.push({z,x:p.x,y:p.y});
  }
  for(const p of b.plants) if(p.hp>0&&!p.removed&&!isLilyPadPlant(b,p)&&inRect(p.col,p.row)) {
    const key=p.col+":"+p.row;
    if(!groups.has(key)) {
      const group=new PlantGroup(b,p.col,p.row,[]);
      groups.set(key,group);actors.push({group,x:232+p.col*64,y:212+p.row*76});
    }
    groups.get(key).plants.push(p);
  }
  actors.sort((a,c)=>c.y-a.y||c.x-a.x);
  for(const a of actors) {
    if(!handler.m_suctionActive)break;
    if(a.z)suckZombie(handler,a.z,col,row,dt);
    else pullPlantGroup(handler,a.group,col,row);
  }
}
export function releaseNativeFanPull(handler) {
  // 0xadaa0c iterates weak refs and clears cond2 + controlled/pull bits.
  for(const z of handler.pulledZombies||[]) {
    if(z._nativeFanPullOwner!==handler)continue;
    clearCondition(handler.board,z,2);
    z._cppFlags170=flags(z)&~FLAGS_PULL;
    z._nativeFanPullOwner=null;
  }
  handler.pulledZombies?.clear();
}
