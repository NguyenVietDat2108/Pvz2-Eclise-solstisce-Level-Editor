import { nativeIntRange } from "../core/NativeRandom.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";

const f=Math.fround;
// abb580 creates ShakeBoard controller with duration<=0 -> native .12f,
// integer x/y amounts at +38/+3c, and zero elapsed start.
export function beginNativeBoardShake(board,ampX,ampY,duration=0) {
  // Board+384 is native gate; its original runtime state has no direct
  // counterpart in sandbox, so expose an explicit adapter for that state.
  if(board.hooks?.nativeBoardShakeDisabled?.(board))return null;
  const shake={x:Number(ampX)|0,y:Number(ampY)|0,elapsed:0,duration:f(duration>0?duration:.12)};
  (board._nativeBoardShakes??=[]).push(shake);
  return shake;
}
// ShakeBoard v14 a97248: every update flips signed X on random [0,1]==0;
// both axes use curve8 (triangle), then native integer conversion.
export function stepNativeBoardShake(board,dt) {
  const list=board._nativeBoardShakes??[];
  if(!list.length){board._nativeBoardShakeOffset=null;return;}
  let x=0,y=0;
  for(const s of list){
    s.elapsed=f(s.elapsed+f(dt));
    if(nativeIntRange(board,0,1)===0)s.x=-s.x;
    const t=f(s.elapsed/s.duration);
    const u=t>0&&t<1?f(1-f(Math.abs(f(1-f(2*t))))):0;
    x=Math.trunc(f(s.x*u))||0;y=Math.trunc(f(s.y*u))||0;
  }
  board._nativeBoardShakes=list.filter(s=>s.elapsed<s.duration);
  board._nativeBoardShakeOffset={x,y};
}
export function nativeBoardShakeScreenOffset(board) {
  const o=board._nativeBoardShakeOffset;
  if(!o)return null;
  // Board v54 moves native logical origin; map integer native axes to
  // sandbox viewport's X/Y scales, without extra oscillation or RNG.
  const {CELL_W,CELL_H}=syncSharedViewport();
  return {x:o.x*CELL_W/64,y:o.y*CELL_H/76};
}
