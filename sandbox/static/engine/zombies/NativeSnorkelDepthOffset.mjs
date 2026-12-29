const UNSET=Math.fround(3.4028234663852886e38);
// acea94 mode3: 2u-u² (quadratic ease out), no mutation. Sentinel
// FLT_MAX explicitly returns offset 0 before calling base v32.
export function nativeSnorkelDepthOffset(z,board) {
  const f=Math.fround,t=f(Number(z._snorkelOffsetChangeTime??UNSET));
  if(t>=UNSET)return 0;
  const end=f(t+.5),span=f(end-t),start=f(Number(z._snorkelStartingOffset??0)),target=f(Number(z._snorkelTargetOffset??0));
  if(Math.abs(span)<f(.001))return target;
  const u=f(f(f(Number(board?.time??z.cppTime?.()??0))-t)/span);
  if(u<=0)return start;if(u>=1)return target;
  const v=f(f(u+u)-f(u*u));
  return f(start+f(v*f(target-start)));
}
