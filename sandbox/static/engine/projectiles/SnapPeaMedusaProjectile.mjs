/**
 * SnapPeaMedusaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SnapPeaMedusaProjectile.
 * RTTI Inheritance: SnapPeaMedusaProjectile -> ZombieParticleProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24767f8 (53 virtual slots)
 * Bound Solstice Entities: ThrownMedusaParticle, DummyTransformProj, HatStandCone, HatStandBucket, MinionConversionShot, GlobalMinionConversionShot, GlobalMinionConversionShotConvertAll, DiscoDeityTransform
 */
import { ZombieParticleProjectile } from "./ZombieParticleProjectile.mjs";
import { installCppCores } from "../core/CppCores.mjs";

import {gridToBoardY} from "../core/BoardCoordinates.mjs";
import {plantTargetingXThreshold} from "../plants/PlantCombatQueries.mjs";
const f=Math.fround;
export function isNativeMedusa(pr){
 return pr?.projObjClass==="SnapPeaMedusaProjectileProps"||pr?.projClassName==="SnapPeaMedusaProjectile";
}
function point(board,e){
 return {x:f(Number(e.posX??e.boardX??board._screenToBoardX(e.x??e.worldX))),
  y:f(Number(e.posY??e.boardY??gridToBoardY(e.row))),z:f(Number(e.posZ??e.zHeightBoard??0))};
}
function eligible(board,z,excl){
 const st=Number(z.cppState?.()??(z.bleedingOut?3:1)),at=point(board,z);
 if(z.isZombieInBleedOutState?.()||st>=3&&st<15&&((0x83f>>>(st-3))&1)||((st|1)===11&&!(z.hp>0)))return false;
 if(at.x>plantTargetingXThreshold(board)||z.cppFlagByte?.(0x173,1)||z.isStreetPreview)return false;
 if([3,57,31].some(id=>board._r4_hasZombieConditionEnum?.(z,id)||z.cppHasCondition?.(id)))return false;
 return !(excl&&board._h4_evalRestrictionSet?.(excl,[z.id,z.typeName],z.classChain??[]));
}
export function nativeMedusaConvert(board,pr,hit){
 // f7f850 runs only AFTER ZombieParticle base v35 returns true;
 // target's physical XYZ projected to drawing rectangle (Y-Z).
 if(!hit||(pr.diesOnImpact??pr.projFields?.DiesOnImpact)===false)return 0;
 const fields=pr.projFields??pr.projSpecRef?.obb?.objdata??{},area=fields.PetrificationArea,type=String(fields.PetrifiedZombieType??"");
 if(!area||!type)return 0;
 const at=point(board,hit),r={mX:Math.trunc(f(at.x+Number(area.mX))),mY:Math.trunc(f(f(at.y-at.z)+Number(area.mY))),
  mWidth:Math.trunc(Number(area.mWidth)),mHeight:Math.trunc(Number(area.mHeight))};
 // sub_86efa4 -> sub_86f110 (0x86f110): the zombies whose position point (+0x18, +0x1c) lies in the area, whatever their hit box
 const inArea=z=>{const p=point(board,z),x=Math.trunc(p.x),y=Math.trunc(p.y);return x>=r.mX&&x<r.mX+r.mWidth&&y>=r.mY&&y<r.mY+r.mHeight;};
 const pool=board.zombies.filter(z=>eligible(board,z,fields.CannotBePetrified)&&inArea(z));
 let count=0;
 for(const z of pool){
  if(!board.zombies.includes(z))continue;
  const src=point(board,z),hp=f(f(Number(z.maxHp??z.hp))*f(Number(fields.PetrifiedHealthMultiplier??1)));
  // c42eb0 spawns normal type with zombie team and old XYZ.
  const next=board.spawnZombie(type,Math.floor((src.y-160)/76),board._boardToScreenX(src.x),false);
  if(next){
   next.boardX=src.x;next.boardY=src.y;next.posY=src.y;next.visualRow=(src.y-222)/76;next.zHeightBoard=src.z;
   if(next.classChain?.includes("ZombieStatue")||next.isKindOf?.("ZombieStatue")){
    // b80754 writes HP +178 and max +17c directly; no min/clamp.
    next.hp=next.maxHp=hp;
   }
   count++;
  }
  // sub_c42eb0 (0xc43030) ends the original through Zombie::vfunc_36 (0xc46b90) with flags 0x800000002 (instantly
  // fatal, suicide); that slot adds bit 0 (fatal), so a zero-damage blow still kills it whatever armor it wears
  board._damageZombie(z,0,false,[],false,{damageFlags:["fatal","instantly_fatal","suicide"]});
 }
 return count;
}
export class SnapPeaMedusaProjectile extends ZombieParticleProjectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24767f8",
    virtualSlotCount: 53,
    rttiChain: ["SnapPeaMedusaProjectile","ZombieParticleProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ThrownMedusaParticle","DummyTransformProj","HatStandCone","HatStandBucket","MinionConversionShot","GlobalMinionConversionShot","GlobalMinionConversionShotConvertAll","DiscoDeityTransform"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SnapPeaMedusaProjectile" });
  }

  // SnapPeaMedusaProjectile::vfunc_35 @ 0xf7f850
  onTargetImpact(board, primaryZ = null, _caches = null, impactGroundY = null) {
    return nativeMedusaConvert(board,this,primaryZ);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { SnapPeaMedusaProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
