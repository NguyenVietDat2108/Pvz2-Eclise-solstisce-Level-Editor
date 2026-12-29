/**
 * BlastberryMainProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BlastberryMainProjectile.
 * RTTI Inheritance: BlastberryMainProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2478aa8 (53 virtual slots)
 * Inherited Hook: Projectile::vfunc_52 @ 0xca160c -> libSnowie sub_97930
 * Bound Solstice Entities: BlastberryDefault, BlastberryPlantfoodDefault
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

import {spawnNativeProjectileFromSheet} from "./NativeProjectileSpawn.mjs";
import {configureNativeLob} from "./NativeLobLaunch.mjs";
import {nativeClipName,nativeRigStopSeconds} from "../anim/NativeRigVariants.mjs";
import {syncSharedViewport} from "../core/ViewportState.mjs";
const f=Math.fround, BLASTBERRY_AIR_BURST_PAM="POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION";

export function spawnNativeBlastberryEffect(board,pr,clip){
  // f8f30c / f8fc04 allocate independent Effect_PopAnim; actual
  // attachment position is the projectile raw XYZ, centered, scale1.
  const {CELL_H}=syncSharedViewport(),sy=CELL_H/76;
  const x=Number(pr.boardX??board._screenToBoardX(pr.x)),y=Number(pr.boardY??board._screenToBoardY(pr.groundY??pr.y));
  const z=Number(pr.boardZ??Number(pr.zHeight??0)/sy);
  const pam=board._getPam?.("popanim",BLASTBERRY_AIR_BURST_PAM),actual=nativeClipName(pam,clip);
  const dur=nativeRigStopSeconds(pam,actual);
  if(actual&&dur>0)board.splats.push({pam:BLASTBERRY_AIR_BURST_PAM,clip:actual,
    x:board._boardToScreenX(x),y:board._boardToScreenY(f(y-z)),scale:1,pamAnchor:null,
    elapsed:0,dur,_fixedDuration:true});
}

// f8f4f8 clones ChildProjectileType sheet before allocation, writes
// splash radius+60 and damage to base+40 and splash+58. Spawn owner
// NULL then copy team/family/piercing. f8f9f8 draws the lob timing AFTER
// the child's own constructor (200..400, .3..345). No fake sky strike.
function spawnNativeBlastberryChild(board,pr,fields,target){
  const alias=String(fields.ChildProjectileType??pr.childProjectileType??"");
  const spec=board._h2_buildProjectileSpec?.(alias);
  if(!spec)return null;
  const {CELL_H}=syncSharedViewport(),sy=CELL_H/76;
  const start={x:f(Number(pr.boardX??board._screenToBoardX(pr.x))),
    y:f(Number(pr.boardY??board._screenToBoardY(pr.groundY??pr.y))),
    z:f(Number(pr.boardZ??Number(pr.zHeight??0)/sy))};
  const amount=Number(pr.m_childDamage),radius=Number(pr.m_childSplashRadius);
  if(!Number.isFinite(amount)||!Number.isFinite(radius))return null;
  const child=spawnNativeProjectileFromSheet(board,alias,start,null,{
    spec:{...spec,baseDamage:amount,splashDamage:amount,splashRadius:radius},
    team:pr.m_teamFlags??pr.teamFlags??(pr.enemyShot?2:1)});
  if(!child)return null;
  child.sourceTags=Array.from(pr.sourceTags??pr.plantFamilies??pr.ownerPlant?.families??[]);
  child.resistancePiercing=Number(pr.resistancePiercing??pr.ownerPlant?.masteryResistancePiercing??0);
  const actualStart={x:f(board._screenToBoardX(child.x)),y:f(board._screenToBoardY(child.groundY??child.y)),z:f(Number(child.zHeight??0)/sy)};
  configureNativeLob(board,child,actualStart,target,{LobHeight:200,LobHeightVariance:1,TimeOfFlight:f(.3),TimeOfFlightVariance:f(.15)});
  return child;
}

export function stepNativeBlastberryApex(board,pr,fields){
  const vz=Number(pr._true3DLob?pr.vzBoard:pr.vz??pr.dzDt);
  if(!(vz<0)||pr._blastberryAirDetonated)return false;
  pr._blastberryAirDetonated=true;
  const target=pr.m_mainTargetPoint,n=Number(pr.m_numChildProjectiles);
  if(!target||!Number.isFinite(n)){
    (board._nativeInvalidShotQueries??=new Set()).add("BlastberryMain:uninitializedPayload:"+String(pr.projAlias??""));
  }else{
    const start=Number(fields.ChildProjectileXStart??pr.projSpecRef?.childProjectileXStart??pr.childProjectileXStart);
    const spacing=Number(fields.ChildProjectileXSpacing??pr.projSpecRef?.childProjectileXSpacing??pr.childProjectileXSpacing);
    if(Number.isFinite(start)&&Number.isFinite(spacing)){
      let x=f(f(target.x)+f(f(start)*64));
      for(let i=0;i<Math.trunc(n);i++){
        spawnNativeBlastberryChild(board,pr,fields,{x,y:target.y,z:target.z});
        x=f(x+f(f(spacing)*64));
      }
    }
  }
  spawnNativeBlastberryEffect(board,pr,"attack");
  pr._expired=true;
  return true;
}
export class BlastberryMainProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2478aa8",
    virtualSlotCount: 53,
    rttiChain: ["BlastberryMainProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["BlastberryDefault", "BlastberryPlantfoodDefault"],
    referencedClipsAndEvents: [
      "BlastberryMainProjectileProps",
      "POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION",
    ],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BlastberryMainProjectile" });
    // Reflected fields from sub_f8cc7c / 0xf8cd64:
    // m_mainTargetPoint (+0x174..+0x17c), m_numChildProjectiles (+0x180), m_childDamage (+0x184), m_childSplashRadius (+0x188)
    this.m_mainTargetPoint = { x: 0.0, y: 0.0, z: 0.0 };
    // 0xf8cc1c initializes target XYZ only. Source launcher
    // f8e66c writes the child payload, otherwise it is indeterminate.

  }

  // BlastberryMainProjectile::vfunc_22 @ 0x10221b4
  getCollisionAltitudeClass() {
    // 0x10221b4: 2-instruction constant slot returning 0
    return 0;
  }

  // BlastberryMainProjectile::vfunc_29 @ 0xf8f1fc
  updateObject(board = null, _dt = 0) {
    // 0xf8f1fc: checks if vertical velocity f32_98 (< 0.0f) has passed the lob apex into descent.
    // Once f32_98 < 0.0f, resolves BlastberryMainProjectileProps (+0x280 ChildProjectileType, +0x298 ChildProjectileXStart,
    // +0x29c ChildProjectileXSpacing), spawns m_numChildProjectiles (+0x180) bomblets via sub_f8f4f8 (0xf8f4f8) &
    // sub_f8f9f8 (0xf8f9f8), spawns centered POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION (sub_ac46dc /
    // sub_12325f8), and removes this main grenade via sub_8aeb28 (0x8aeb28).
    // Inherited PopAnim rig setup follows Projectile::vfunc_52 (0xca160c) -> libSnowie sub_97930.
    const b=board||this.m_board;
    return b&&stepNativeBlastberryApex(b,this,this.projFields??this.rawProps??{})?1:0;

  }
}

const _installSelf = () => {
  const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
  if (!Reg) return;
  installCppCores(Reg, [{ classes: { BlastberryMainProjectile } }]);
  if (typeof Reg.defineVirtualMethods === "function") {
    Reg.defineVirtualMethods("BlastberryMainProjectile", "Projectile", {
      getCollisionAltitudeClass: BlastberryMainProjectile.prototype.getCollisionAltitudeClass,
      updateObject: BlastberryMainProjectile.prototype.updateObject,
    });
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
