import { evalEasingCurve, EASING_CURVE } from "../core/EasingCurves.mjs";
const f=Math.fround;
const clamp=(v,a,b)=>Math.min(b,Math.max(a,v));
// 0xbb5174..0xbb51f0 creates an independent Z curve on the child,
// from truncated height to zero, curve id2. No fabricated gravity/splash.
export function advanceNativeLostCityFall(child,dt){
  const m=child?._nativeLostCityFall;if(!m)return;
  m.elapsed=f(m.elapsed+Math.max(0,Number(dt)||0));
  const u=m.duration>0?clamp(m.elapsed/m.duration,0,1):1;
  const h=f(m.baseZ+m.height*(1-evalEasingCurve(EASING_CURVE.EASE_IN,u)));
  child.boardZ=child.zHeightBoard=child.f32_20=h;
  if(u>=1)child._nativeLostCityFall=null;
}
