/** Base Projectile initialization, libPVZ2:
 * 0xaae5b4 -> 0xc9d028 -> 0xc9d514 (scale, angular velocity, rotation),
 * 0xc9daf8 (three Vector3 ValueRange arrays, base rotation, rotation,
 * angular velocity), then virtual39; after owner assignment, 0xca1bac
 * samples InitialHeight and ADDS IT TO Y (not elevation Z).
 *
 * Each ValueRange sample in these bodies uses the native unsorted
 * min+(max-min)*f32(uint32/2^32) and consumes even degenerate values.
 */
import {nativeLinearFloatRange} from "../core/NativeRandom.mjs";
const f=Math.fround;
function range(board,raw,defaultValue=0) {
  if(typeof raw==="number")return nativeLinearFloatRange(board,raw,raw);
  const lo=f(Number(raw?.Min??raw?.min??raw?.Max??raw?.max??defaultValue));
  const hi=f(Number(raw?.Max??raw?.max??lo));
  return nativeLinearFloatRange(board,lo,hi);
}
function vec(board,raw,defaultValue) {
  return [0,1,2].map(i=>range(board,raw?.[i],defaultValue));
}
export function nativeProjectileInitSample(board,fields={},beforePosition=null) {
  // Accept either the raw PropertySheet fields or the sandbox's resolved
  // spec. The raw fields are retained in each actual reflected spec.
  const raw=fields.nativeInitFields??fields;
  const scaleRange=raw.InitialScale??{Min:fields.scaleMin??fields.scale??1,Max:fields.scaleMax??fields.scale??1};
  const spinRange=raw.InitialAngularVelocity??{Min:fields.spinMin??fields.spin??0,Max:fields.spinMax??fields.spin??0};
  const rotRange=raw.InitialRotation??{Min:fields.initRotMin??0,Max:fields.initRotMax??0};
  // c9d7e8/c9d898/c9d94c, all three draws; the latter two are
  // subsequently replaced, but still consume the global stream.
  const scale=range(board,scaleRange,1);
  const setupSpin=range(board,spinRange,0),setupRotation=range(board,rotRange,0);
  const result={scale,setupSpin,setupRotation,...nativeProjectileMotionSample(board,fields),positionYOffset:0};
  // An actual class whose v39 overrides consume RNG may use this hook.
  beforePosition?.(result);
  result.positionYOffset=range(board,raw.InitialHeight??fields.initHeightSpec,0);
  return result;
}

// c9daf8 is also called directly by Guacodile start_motion (df9aa8).
export function nativeProjectileMotionSample(board,fields={}) {
  const raw=fields.nativeInitFields??fields;
  const spinRange=raw.InitialAngularVelocity??{Min:fields.spinMin??fields.spin??0,Max:fields.spinMax??fields.spin??0};
  const rotRange=raw.InitialRotation??{Min:fields.initRotMin??0,Max:fields.initRotMax??0};
  const [vx,vy,vz]=vec(board,raw.InitialVelocity??fields.initVelSpec,0);
  const [ax,ay,az]=vec(board,raw.InitialAcceleration??fields.initAccSpec,0);
  // ctor 0x5fe000/0x5fe0a8/0x5fe14c sets all 3 scales to 1.
  const [sx,sy,sz]=vec(board,raw.InitialVelocityScale??fields.initVelScaleSpec,1);
  const baseRotation=range(board,rotRange,0);
  const rotation=range(board,rotRange,0);
  const spin=range(board,spinRange,0);
  return {vx,vy,vz,ax,ay,az,sx,sy,sz,baseRotation,rotation,spin};
}

/** Projectile v40 0xc9f010: position += (velocity*scale)*dt, then
 * .5*((acc*dt)*dt); velocity += acc*dt. Every op is float32. */
export function nativeProjectileAxisStep(position,velocity,scale,acceleration,dt) {
  const t=f(dt),v=f(velocity),a=f(acceleration);
  const av=f(a*t);
  return {position:f(f(f(position)+f(f(v*f(scale))*t))+f(f(av*t)*.5)),
    velocity:f(v+av)};
}
