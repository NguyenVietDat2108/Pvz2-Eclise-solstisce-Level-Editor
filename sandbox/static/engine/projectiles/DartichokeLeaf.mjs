// DartichokeLeaf.mjs
// Pure ES6 implementation of libPVZ2.so DartichokeLeaf.
// RTTI Inheritance: DartichokeLeaf -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x24427a8 (53 virtual slots)
// Bound Solstice Entities: DartichokeLeafDefault, DartichokeLeafPerfect, DiscoDeityAntistallDamageProjectile

import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";
import {syncSharedViewport} from "../core/ViewportState.mjs";
import {BOARD_SPACE,gridToBoardX,gridToBoardY} from "../core/BoardCoordinates.mjs";

const f=Math.fround,TAU=f(2*Math.PI),PI=f(Math.PI);
export function dartichokeWeakTargetAlive(board,target){
 if(!target)return false;
 const actual=target.gridItem??target;
 return board.zombies?.includes(actual)||board.gridItems?.includes(actual);
}
export function nativeLeafZombieValid(board,pr,target){
 const actual=target.gridItem??target;
 if(!board.zombies?.includes(actual))return true;
 const state=Number(actual.cppState?.()??actual.m_cppState??(actual.bleedingOut?3:1));
 const dead=(state>=3&&state<15&&((0x83f>>>(state-3))&1))||((state|1)===11&&!(actual.hp>0));
 const team=Number(actual.cppTeamFlags?.()??actual.m_teamFlags??(actual.hypnotized?1:2));
 const source=Number(pr.m_teamFlags??(pr.enemyShot?2:1));
 const flags=Number(actual._cppFlags170??0);
 return !dead&&!!((source&1&&team&2)||(source&2&&team&1))&&!(flags&(0x40000|0x1000));
}
/** Shared exact native XY angular steering: fa9d58..fa9f14 and
 * ff78f8..ff7b04 resolve actor XYZ, scale Y by -15 art units,
 * normalize direction and rotate the existing 3D velocity magnitude.
 */
export function steerNativeLeaf(pr,b,target,dt,maxTurn){
 const {BOARD_TO_PX,CELL_H}=syncSharedViewport(),sy=CELL_H/76;
 const actual=target.gridItem??target;
 const px=f(b._screenToBoardX(pr.x)),py=f(b._screenToBoardY(pr.groundY??pr.y)),pz=f((pr.zHeight||0)/sy);
 const tx=f(Number(actual.posX??actual.boardX??(actual.x!=null?b._screenToBoardX(actual.x):gridToBoardX(actual.col))));
 const ty=f(Number(actual.posY??actual.boardY??gridToBoardY(actual.row)));
 const tz=f(Number(actual.posZ??actual.zHeightBoard??0));
 const dx=f(tx-px),dy=f(f(ty-f(15*BOARD_SPACE.SEXY_ART_SCALE))-py),dz=f(tz-pz);
 const len=f(Math.sqrt(f(f(f(dx*dx)+f(dy*dy))+f(dz*dz))));
 const inv=len!==0?f(1/len):1,nx=f(dx*inv),ny=f(dy*inv);
 const cur=f(Number(pr.f32_d8??-Number(pr.homingAngle??0)));
 let wanted;
 if(Math.abs(nx)<f(.001))wanted=ny<0?f(-Math.PI/2):f(Math.PI/2);
 else{
   const a=f(Math.atan2(-ny,nx)),c=f(a+(cur<0?-TAU:TAU));
   wanted=Math.abs(f(cur-a))<Math.abs(f(cur-c))?a:c;
 }
 const d=f(wanted-cur);
 let r=f(cur+Math.sign(d)*Math.min(f(maxTurn),Math.abs(d)));
 if(Math.abs(r)>PI)r=f(r-Math.sign(r)*TAU);
 const vx=f((pr.vx||0)/BOARD_TO_PX),vy=f((pr.vy||0)/sy),vz=f((pr.vz||0)/sy);
 const speed=f(Math.sqrt(f(f(f(vx*vx)+f(vy*vy))+f(vz*vz))));
 pr.f32_d8=r;pr.homingAngle=-r;pr.rot=-r;
 pr.vx=f(f(Math.cos(r))*speed)*BOARD_TO_PX;pr.vy=f(-f(Math.sin(r))*speed)*sy;pr.vz=0;
 pr._homingSnapTo=null;pr._nativeBaseMotion=true;
}
function cppClearLeafLockedTarget(self) {
  // sub_fa79fc(this, 0) @ 0xfa79fc: resets RtWeakPtr (+376)
  self.m_lockedTarget = null;
  self.homingTarget = null;
  return 0;
}

export class DartichokeLeaf extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24427a8",
    virtualSlotCount: 53,
    rttiChain: ["DartichokeLeaf", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["DartichokeLeafDefault", "DartichokeLeafPerfect", "DiscoDeityAntistallDamageProjectile"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "DartichokeLeaf" });
    this.f32_d8 = 0.0;
    this.u8_180 = 1;
    this.u8_181 = 0;
    this.m_createTime = undefined;
    this.m_lockedTarget = null;
  }

  // DartichokeLeaf::vfunc_40 @ 0xfa9c68
  updateAngularRotation(board = null, dt = 0) {
    const b=board||this.m_board;if(!b)return 0;
    const born=f(this.m_createTime??this._snowieBornTime??(b.time-Number(this.age||0)));
    this.m_createTime=born;
    const life=f(Number(this.projSpecRef?.lifetime??this.maxLifetime??5));
    if(f(b.time)>f(born+life)){this._expired=true;return 0;}
    this._nativeBaseMotion=true;this._homingSnapTo=null;
    let target=this.m_lockedTarget??this.homingTarget;
    if(target&&!dartichokeWeakTargetAlive(b,target)){cppClearLeafLockedTarget(this);target=null;}
    if(!target)return 1;
    // 0xfa9e7c: initial 6*pi step, then authored max rotations/sec.
    const rate=f(Number(this.maxRotationsPerSec??this.projSpecRef?.maxRotRps??this.projSpecRef?.maxRotationsPerSecond??.1));
    const maxTurn=(this.u8_180??1)?f(6*Math.PI):f(f(rate*TAU)*f(dt));
    this.u8_180=0;
    steerNativeLeaf(this,b,target,dt,maxTurn);
    // fa9f20 validates after base motion; do not re-aim this frame.
    if(!nativeLeafZombieValid(b,this,target))cppClearLeafLockedTarget(this);
    return 1;
  }

  // DartichokeLeaf::vfunc_48 @ 0xfa9c38
  onSpawnedFromWeapon() {
    // 0xfa9c38: clears heading i32_d8 = 0, clears locked target via sub_fa79fc(this, 0) (0xfa79fc), and sets u8_181 = 1 (deflected)
    this.f32_d8 = 0.0;
    cppClearLeafLockedTarget(this);
    this.u8_181 = 1;
    this.isHomingLeaf = false;
    return 0;
  }

  // DartichokeLeaf::vfunc_51 @ 0xfa9fd4
  shouldCollideWithBoardEntity(board = null, candidateEntity = null, isProtectorShield = false) {
    // 0xfa9fd4: while locked target (+376) is valid and u8_181 == 0 (not deflected), filters collision candidates
    // to only the locked target or GridItemProtectorShieldSegment (sub_96e034 @ 0x96e034); otherwise delegates to base 0xca2dc8.
    const lockedTarget = this.m_lockedTarget || this.homingTarget || null;
    if (lockedTarget && !this.m_deflected && !this.u8_181 && dartichokeWeakTargetAlive(board, lockedTarget)) {
      if (isProtectorShield) {
        return 1;
      }
      if (candidateEntity && typeof candidateEntity === "object") {
        const gChain = Array.isArray(candidateEntity.classChain) ? candidateEntity.classChain : [];
        if (gChain.includes("GridItemProtectorShieldSegment")) {
          return 1;
        }
      }
      return candidateEntity === (lockedTarget.gridItem ?? lockedTarget) ? 1 : 0;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    const reg = window.PvZ2Apk.RtClassRegistry;
    installCppCores(reg, [{ classes: { DartichokeLeaf } }]);
    if (typeof reg.defineVirtualMethods === "function") {
      reg.defineVirtualMethods("DartichokeLeaf", "Projectile", {
        updateAngularRotation: DartichokeLeaf.prototype.updateAngularRotation,
        onSpawnedFromWeapon: DartichokeLeaf.prototype.onSpawnedFromWeapon,
        shouldCollideWithBoardEntity: DartichokeLeaf.prototype.shouldCollideWithBoardEntity,
      });
    }
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
