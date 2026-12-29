/**
 * HomingThistleLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so HomingThistleLeaf.
 * RTTI Inheritance: HomingThistleLeaf -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243e6c8 (53 virtual slots)
 * Bound Solstice Entities: HomingThistleDefault, HomingThistlePlantfood, ThistleLeafPhase1, ThistleLeafPhase2
 */
import { Projectile } from "./Projectile.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { BOARD_SPACE,gridToBoardY } from "../core/BoardCoordinates.mjs";
import { syncSharedViewport } from "../core/ViewportState.mjs";

const TWO_PI = 6.2831855; // 2 * PI float constant @ 0xee1b30 / 0xee1b80
const PI_RAD = 3.1415927; // PI float constant @ 0xee1b9c

function cppClampVal(val, lo, hi) {
  return val < lo ? lo : (val > hi ? hi : val);
}

function cppIsLiveLockedZombieTarget(board, t) {
  // HomingThistleLeaf::vfunc_40 (0xee194c): checks !sub_c3e204 (0xc3e204), active board bits, !sub_c4ce38 (0xc4ce38), !sub_c3e258 (0xc3e258)
  if (!t || Number(t.hp || 0) <= 0) return false;
  if (t.isGridTarget) return true;
  if (t.bleedingOut || t.mowedDown || t.hypnotized || t._thymeWarp || t.isUnderDancerPiano) return false;
  if (board && Array.isArray(board.zombies) && !board.zombies.includes(t)) return false;
  return true;
}

function cppIsProtectorShieldSegment(candidateEntity) {
  // sub_96e034 (0x96e034): GridItemProtectorShieldSegment RTTI check inside HomingThistleLeaf::vfunc_51 (0xee1ca0)
  if (!candidateEntity || typeof candidateEntity !== "object") return false;
  const gCls = String(candidateEntity.gridClass || candidateEntity.cppClass || "").toLowerCase();
  const gId = String(candidateEntity.id || candidateEntity.typeName || "").toLowerCase();
  return gCls.includes("protectorshield") || gId.includes("protector_shield") || gId.includes("forcefield");
}

export class HomingThistleLeaf extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243e6c8",
    virtualSlotCount: 53,
    rttiChain: ["HomingThistleLeaf", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["HomingThistleDefault", "HomingThistlePlantfood", "ThistleLeafPhase1", "ThistleLeafPhase2"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "HomingThistleLeaf" });
  }

  // HomingThistleLeaf::vfunc_40 @ 0xee194c
  updateAngularRotation(board = null, dt = 0) {
    const b=board||this.m_board;if(!b)return 0;
    const f=Math.fround,{BOARD_TO_PX,CELL_H}=syncSharedViewport(),sy=CELL_H/76;
    const lifetime=Number(this.maxLifetime??this.projSpecRef?.lifetime??2);
    // ee19bc..ee19e0: absolute clock > birth + property-sheet duration.
    const born=Number(this.f32_184??this._snowieBornTime??(b.time-Number(this.age||0)));
    if(f(b.time)>f(f(born)+f(lifetime))){this._expired=true;return 0;}
    // Both ee1b00 (null weak target) and ee1be8 call the base motion.
    // Let the shared projectile integration apply raw velocity scales,
    // acceleration and z; never synthesize a screen-space snap.
    this._nativeBaseMotion=true;this._homingSnapTo=null;
    let tgt=this.m_overrideTarget??this.homingTarget;
    if(tgt&&(tgt.isGridTarget?!b.gridItems?.includes(tgt.gridItem):!b.zombies?.includes(tgt))){
      this.m_overrideTarget=this.homingTarget=tgt=null;
    }
    if(!tgt)return 1;
    const px=b._screenToBoardX(this.x),py=b._screenToBoardY(this.groundY??this.y),pz=(this.zHeight||0)/sy;
    const actual=tgt.gridItem??tgt;
    const tx=Number(actual.posX??actual.boardX??b._screenToBoardX(tgt.x??actual.worldX));
    const ty=Number(actual.posY??actual.boardY??gridToBoardY(tgt.row));
    const tz=Number(actual.posZ??actual.zHeightBoard??0);
    // ee1a5c: SexyAppBase::Scale(-15) reads the 768p art scale
    // (6d0dd4). It is added to native Y, not to the projectile Z.
    const dy=f(f(ty-f(15*BOARD_SPACE.SEXY_ART_SCALE))-py),dx=f(tx-px),dz=f(tz-pz);
    const len=f(Math.sqrt(f(f(f(dx*dx)+f(dy*dy))+f(dz*dz))));
    const nx=len===0?dx:f(dx/len),ny=len===0?dy:f(dy/len);
    const cur=f(Number(this.f32_d8??-Number(this.homingAngle||0)));
    // ee1ad8..ee1b4c: special near-zero normalized X case, otherwise
    // choose the nearest of atan2(-Y,X) and that angle + signed 2pi.
    let desired;
    if(Math.abs(nx)<f(.001))desired=ny<0?f(-Math.PI/2):f(Math.PI/2);
    else{
      const a=f(Math.atan2(-ny,nx)),c=f(a+(cur<0?-TWO_PI:TWO_PI));
      desired=Math.abs(f(cur-a))<Math.abs(f(cur-c))?a:c;
    }
    const delta=f(desired-cur),rate=f(Number(this.projSpecRef?.maxRotRps??this.projSpecRef?.maxRotationsPerSecond??20));
    const maxDelta=f(f(rate*TWO_PI)*f(dt));
    let angle=f(cur+Math.sign(delta)*Math.min(maxDelta,Math.abs(delta)));
    if(Math.abs(angle)>PI_RAD)angle=f(angle-Math.sign(angle)*TWO_PI);
    const vx=f((this.vx||0)/BOARD_TO_PX),vy=f((this.vy||0)/sy),vz=f((this.vz||0)/sy);
    const speed=f(Math.sqrt(f(f(f(vx*vx)+f(vy*vy))+f(vz*vz))));
    this.f32_d8=angle;this.homingAngle=-angle;this.rot=-angle;
    this.vx=f(Math.cos(angle)*speed)*BOARD_TO_PX;this.vy=f(-Math.sin(angle)*speed)*sy;this.vz=0;
    this.homingBoardSpeed=speed;this.homingSpeed=speed*BOARD_TO_PX;
    // ee1bec..ee1c4c: validates the still-live target after rotation;
    // invalid zombie clears weak ptr; there is NO board re-acquisition.
    // Motion already determined by the velocity above for this tick.
    if(!tgt.isGridTarget&&!cppIsLiveLockedZombieTarget(b,tgt))this.m_overrideTarget=this.homingTarget=null;
    return 1;
  }

  // HomingThistleLeaf::vfunc_48 @ 0xee191c
  onSpawnedFromWeapon(_board = null) {
    // 0xee191c: resets heading f32_d8 = 0, clears m_overrideTarget (+376) via sub_ee05e8(this, 0) (0xee05e8),
    // and sets m_deflected (u8_180 at +0x180) = 1 when the projectile is reflected back
    this.f32_d8 = 0.0;
    this.m_overrideTarget = null;
    this.homingTarget = null;
    this.u8_180 = 1;
    this.isHomingLeaf = false;
    return 1;
  }

  // HomingThistleLeaf::vfunc_51 @ 0xee1ca0
  shouldCollideWithBoardEntity(board = null, candidateEntity = null, isProtectorShield = false) {
    // 0xee1ca0: while m_overrideTarget (+376) is valid and m_deflected (u8_180 at +0x180) == 0, filters Projectile::vfunc_51 (0xca2dc8)
    // collisions so the leaf only collides with m_overrideTarget or GridItemProtectorShieldSegment (sub_96e034 @ 0x96e034),
    // bypassing all non-targeted GridItems (gravestones, surfboards, etc.)
    const b = board || this.m_board || null;
    if (this.m_deflected || Number(this.u8_180 || 0) !== 0 || this.enemyShot) {
      return 1;
    }
    const tgt = this.m_overrideTarget !== undefined ? this.m_overrideTarget : this.homingTarget;
    if (tgt && cppIsLiveLockedZombieTarget(b, tgt)) {
      if (isProtectorShield || cppIsProtectorShieldSegment(candidateEntity)) {
        return 1;
      }
      if (candidateEntity && candidateEntity === (tgt.gridItem ?? tgt)) {
        return 1;
      }
      return 0;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { HomingThistleLeaf } }]);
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
