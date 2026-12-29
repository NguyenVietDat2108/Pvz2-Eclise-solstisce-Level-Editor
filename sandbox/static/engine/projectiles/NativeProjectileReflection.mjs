/** Projectile v48 called by native Juggler release 0xaf7444.
 * Resolve verified raw slot ownership; base is RET 0x5fd984. */
import { nativeSlotInfo } from "../core/NativeSlotDispatch.mjs";
function zeroRotation(p){p._nativeActualRotation=0;p.rotationRad=0;p.m_rotation=0;p.f32_d8=0;p.rot=0;}
export function reflectNativeProjectile48(p){
 const cls=p.projClassName||p.projectileClass||p.className||p.constructor?.binaryMetadata?.rttiChain?.[0]||"Projectile";
 const slot=nativeSlotInfo(cls,48);
 switch(slot?.address){
  case 0xe26d1c: // Bloomerang +1e5 deflected; v40 then delegates base.
    p.m_deflected=true;p.deflected=true;p._nativeDeflectedBloomerang=true;
    p.bloomerang=false;break; // sandbox motion lane only, not class identity
  case 0xee191c: // HomingThistle +d8=0, clear weak target, +180=1
    zeroRotation(p);p.m_overrideTarget=null;p.homingTarget=null;p.u8_180=1;p.isHomingLeaf=false;break;
  case 0xfa9c38: // Dartichoke +d8=0, clear weak target, +181=1
    zeroRotation(p);p.m_lockedTarget=null;p.homingTarget=null;p.u8_181=1;p.isHomingLeaf=false;break;
  case 0xff77e0: // HeathSeeker +d8=0, clear +178, +198=1
    zeroRotation(p);p.m_homingTarget=null;p.homingTarget=null;p.m_deflected=true;p.isHomingLeaf=false;break;
  case 0x1155168: // XShot only resets +d8 rotation
    zeroRotation(p);break;
 }
 return slot?.address??null;
}
