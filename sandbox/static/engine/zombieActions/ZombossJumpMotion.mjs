/** Verified target geometry and keyframes used by ZombieZombossMech::v219
 *  (0xb5d784), sub_addecc, sub_b5c9e0, ZombossJumpActionHandler::sub_6fe520.
 */
import { canZombieUseLane } from "../board/SpawnLanes.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { evalEasingCurve, EASING_CURVE } from "../core/EasingCurves.mjs";

export function currentNativeZombossStage(z) {
  const arr=z.zombossStages ?? z.obb?.props?.objdata?.Stages ?? [];
  const i=Math.max(0,Math.min(arr.length-1,Number(z.i32_488 ?? z.zombossStageIdx ?? 0)));
  return arr[i] ?? {};
}

export function pickNativeZombossJumpTarget(board,z,nextState,rng=Math.random) {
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
  return {col,row:candidates.length?candidates[Math.floor(rng()*candidates.length)]:3};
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
  return {landStarted:m.elapsed>m.startDuration+m.hang, done:m.elapsed>=m.startDuration+m.hang+m.landDuration};
}
