/** Verified target geometry and keyframes used by ZombieZombossMech::v219
 *  (0xb5d784), sub_addecc, sub_b5c9e0, ZombossJumpActionHandler::sub_6fe520.
 */
import { canZombieUseLane } from "../board/SpawnLanes.mjs";
import { damageGridItem } from "../gridItems/GridItemSystem.mjs";
import { isLilyPadPlant } from "../boardEntities/PlantGroup.mjs";
import { nativeIntRange } from "../core/NativeRandom.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { evalEasingCurve, EASING_CURVE } from "../core/EasingCurves.mjs";
import { NativeZombossStunRunner, createZombossStagger, stepZombossStagger } from "./NativeZombossActionBase.mjs";

export function currentNativeZombossStage(z) {
  const arr=z.zombossStages ?? z.obb?.props?.objdata?.Stages ?? [];
  const i=Math.max(0,Math.min(arr.length-1,Number(z.i32_488 ?? z.zombossStageIdx ?? 0)));
  return arr[i] ?? {};
}

export function pickNativeZombossJumpTarget(board,z,nextState,rng) {
  const cfg=board.state?.zombossConfig, cols=board.COLS ?? globalThis.PvZ2ApkShared.COLS,
    rows=board.ROWS ?? globalThis.PvZ2ApkShared.ROWS;
  // sub_114e98c -> configured death cell, not the boss's old row.
  if(Number(nextState)===24 && cfg) return { col:Number(cfg.deathCol), row:Number(cfg.deathRow) };
  const col=cfg ? cols-Number(cfg.reservedCols) : cols-1;
  const st=currentNativeZombossStage(z);
  // ZombossStage native vector constructor @0xc152xx stores int32 min=6/max=7.
  const min=Number(st.MinColumn ?? 6),max=Number(st.MaxColumn ?? 7);
  let candidates=[];
  if(col>=min && col<=max && col<cols) {
    for(let r=0;r<rows;r++) if(canZombieUseLane(board,r,z.id)) candidates.push(r);
  }
  const oldRow=Math.floor((zombieGroundPoint(board,z).y-160)/76);
  // sub_addecc removes the current row once, samples uniform remaining target
  // entries, and falls back to row 3 at the same reserved column.
  candidates=candidates.filter(r=>r!==oldRow);
  return {col,row:candidates.length?candidates[nativeIntRange(board,0,candidates.length-1,rng)]:3};
}

export function nativeZombossJumpFields(def) {
  return {
    height:Number(def?.getField?.("JumpHeight") ?? def?.JumpHeight ?? 200),
    hang:Number(def?.getField?.("JumpHangTime") ?? def?.JumpHangTime ?? 1),
    rate:Number(def?.getField?.("JumpAnimRateModifier") ?? def?.JumpAnimRateModifier ?? 1),
  };
}

export function stageRetreatJumpDefinition(board,z) {
  const ref=currentNativeZombossStage(z).RetreatAction;
  return ref ? board._h3_resolveActionDef?.(ref) : null;
}

export function createNativeZombossJump(board,z,target,fields,startDuration,landDuration) {
  return { from:zombieGroundPoint(board,z), to:{x:232+target.col*64,y:222+target.row*76,z:0}, target,
    height:fields.height, hang:Math.max(0,fields.hang), rate:fields.rate,
    startDuration, landDuration, elapsed:0 };
}

export function updateNativeZombossJump(board,z,motion,dt) {
  const m=motion;
  m.elapsed+=Math.max(0,dt);
  const t=m.hang>0 ? Math.max(0,Math.min(1,(m.elapsed-m.startDuration)/m.hang)) : (m.elapsed>=m.startDuration?1:0);
  const x=m.from.x+(m.to.x-m.from.x)*t, y=m.from.y+(m.to.y-m.from.y)*t;
  // sub_6fe520: X/Y curve id1 (linear), Z curve id3 (ease-out) for
  // first half of HangTime, then id2 (ease-in) for the second half.
  const h=t<.5 ? m.from.z+(m.height-m.from.z)*evalEasingCurve(EASING_CURVE.EASE_OUT,t*2)
    : m.height+(m.to.z-m.height)*evalEasingCurve(EASING_CURVE.EASE_IN,(t-.5)*2);
  z.boardX=x;z.boardY=y;
  z.x=board._boardToScreenX(x);
  z.visualRow=(y-222)/76;
  z.row=Math.floor((y-160)/76);
  z.zHeightBoard=z.boardZ=z.f32_20=h;
  const landStarted=m.elapsed>m.startDuration+m.hang;
  if(landStarted&&!m.crushedLanding) {
    m.crushedLanding=true;
    // 0x6fe3a4 dispatches shared footprint squash exactly once, before
    // repeated landing PF stun predicate at 0x6fe3d8.
    squashNativeZombossFootprint(board,z);
  }
  return {landStarted,done:m.elapsed>=m.startDuration+m.hang+m.landDuration};
}

// 0xb5c228: Board query mask1 for the zombie's GridExtents rectangle,
// anchored at its grid column and bottom row. 0x1271f48 is the active
// plant-food flag (also queried by PlantFramework v39 at 0x7c9e38).
export function nativeZombossExtents(z) {
  return z.getGridExtents?.() ?? {mX:Number(z.zombossColSpan ?? 1),mY:Number(z.zombossRowSpan ?? 1)};
}
function nativeZombossFootprintContains(board,z,target=null) {
  const pt=zombieGroundPoint(board,z);
  const {mX:width,mY:height}=nativeZombossExtents(z);
  const col=target?.col ?? Math.floor((pt.x-200)/64);
  const row=target?.row ?? Math.floor((pt.y-160)/76);
  return (c,r)=>c>=col&&c<col+width&&r>=row+1-height&&r<=row;
}
export function nativeZombossFootprintPlants(board,z,target=null) {
  const inside=nativeZombossFootprintContains(board,z,target);
  return board.plants.filter(p=>p&&p.hp>0&&!p.removed&&!isLilyPadPlant(board,p)&&inside(p.col,p.row));
}
// 0xad7b24: raw ZombieZombossMechProps +0x23d SquashZombies and
// +0x23e SquashGridItems gate mask 2/4. Plants call 0x12796dc (v81),
// nonplants call v36 amount0 flags 0x100000; v36 copies current HP and
// ORs FATAL bit0 (Zombie 0xc46b90, GridItem 0x806b0c).
export function squashNativeZombossFootprint(board,z) {
  const inside=nativeZombossFootprintContains(board,z);
  const props=z.obb?.props?.objdata||z.props||{};
  const prop=name=>z.cppProp?.(name,props[name]??false)??props[name]??false;
  const plants=nativeZombossFootprintPlants(board,z);
  const zombies=prop("SquashZombies")?board.zombies.filter(other=>{
    if(!other||other===z||other.hp<=0||other.isDead||other.isDying||other.bleedingOut)return false;
    const pt=zombieGroundPoint(board,other);
    return inside(Math.floor((pt.x-200)/64),Math.floor((pt.y-160)/76));
  }):[];
  const grids=prop("SquashGridItems")?board.gridItems.filter(g=>g&&g.hp>0&&!g._dying&&!g.isDead&&inside(g.col,g.row)):[];
  for(const p of plants)board._squishPlant?.(p,z,Infinity);
  for(const other of zombies)if(other.hp>0&&board.zombies.includes(other))
    board._damageZombie(other,other.hp,false,[],false,{damageFlags:0x100001,attacker:z});
  for(const g of grids)if(g.hp>0&&board.gridItems.includes(g))
    damageGridItem(board,g,g.hp,{flags:0x100001,attacker:z});
}
export function nativeZombossLandingStunGate(board,z) {
  return nativeZombossFootprintPlants(board,z).some(p=>p.isInPlantFoodState || p.pfActive || Number(p.pfTimer||0)>0);
}

// 0xad96e8 clears the custom stun duration and enters state22 (0xb5dee4). Pirate and LostCity step it with their own clip
// clock (updateNativeZombossLandingStun), IceAge and Eighties in their class; the other bosses get a runner.
export function startNativeZombossLandingStun(board,z) {
  z.m_customStunDuration=0;
  board._h3_cancelCurrentZombieAction?.(z);
  if(z.m_currentAction?.nativeHandler) {
    z.m_currentAction.nativeHandler.endAction?.();
    z.m_currentAction=null;
  }
  z.cppEnterState?.(22);
  z.m_zombossState=22;
  z.m_cppState=22;
  z._zombossIdleLeft=null; // idle draws its wait again (0xb5d2e4)
  if(!z.cppSetAuthoritativeClip) {
    if(z._cppMechSpawned) { // the runner replaces the base machine's own stun clips
      z.m_stunEnding=true;
      z.m_animClip="";
    }
    const runner=new NativeZombossStunRunner();
    if(runner.startAction(board,z)) z._b06ActiveHandler=runner;
    return;
  }
  z._nativeStunDamageScale=Number(currentNativeZombossStage(z).StunDamageScale ?? 1);
  // 0xb5e240 compares the state's age with ZombossStage.StunTime (+0x28)
  z.m_activeStunDuration=Number(currentNativeZombossStage(z).StunTime ?? z.m_activeStunDuration);
  z._nativeLandingStunElapsed=0;
  z._nativeLandingStunEnding=false;
  z._nativeStunStagger=createZombossStagger(board,z);
  z.cppSetAuthoritativeClip(board,"stun_start","once");
}

// State 23 ZombossStageChange (0xb3bcf0, update 0xb5fad4): the stun clips for 4 s, then the retreat. Pirate, LostCity,
// IceAge and Eighties run it in their class, Beach on its base machine; the others play it here.
export function startNativeZombossStageChange(board,z) {
  if(z.cppSetAuthoritativeClip || z._cppMechSpawned) {
    z.stunTimer=Math.max(z.stunTimer||0,1.5);
    return;
  }
  z.m_zombossState=23;
  z.m_cppState=23;
  const runner=new NativeZombossStunRunner(true);
  if(runner.startAction(board,z)) z._b06ActiveHandler=runner;
}

// Use the same stage stun entry/update callbacks as the base mech, with the
// specialized Pirate/LostCity authored clip clocks instead of a second rig.
export function updateNativeZombossLandingStun(board,z,dt,clip,clipDone) {
  z._nativeLandingStunElapsed+=dt;
  stepZombossStagger(board,z,z._nativeStunStagger,dt);
  if(clip==="stun_start" && clipDone) z.cppSetAuthoritativeClip(board,"stun_loop","loop");
  if(!z._nativeLandingStunEnding && z._nativeLandingStunElapsed>=z.m_activeStunDuration) {
    z._nativeLandingStunEnding=true;
    z._nativeStunDamageScale=1;
    z.m_conditions?.delete?.(29);
    z.cppSetAuthoritativeClip(board,"stun_end","once");
  } else if(clip==="stun_end" && clipDone) {
    z.cppEnterState?.(21);
    z.m_zombossState=21;z.m_cppState=21;
    // onStunEndAnimDone (0xb5e3a0) is vfunc_219(21): back to the boss's side of the lawn, then idle
    if(z.cppStartRetreatJump) z.cppStartRetreatJump(21,board);
    else z.cppSetAuthoritativeClip(board,"idle","loop");
  }
}
