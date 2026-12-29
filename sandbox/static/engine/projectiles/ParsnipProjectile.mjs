/**
 * ParsnipProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ParsnipProjectile.
 * RTTI Inheritance: ParsnipProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246d228 (53 virtual slots)
 * Bound Solstice Entities: ParsnipDefault
 */
import { unionDamageFlags } from "../core/CombatTypes.mjs";
import { Projectile, boxesOverlap600p, DamageFlags, DamageInfo } from "./Projectile.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const PARSNIP_DEFAULT_CHOMPS_PER_SEC = 5.0;
const PARSNIP_DEFAULT_DAMAGE_PER_CHOMP = 150.0;
const PARSNIP_DEFAULT_COLLISION_RECT = Object.freeze({
  mX: -56,
  mY: -15,
  mWidth: 160,
  mHeight: 60,
});

// f3f400 v29: absolute next pulse, once per update. f3f540 constructs
// a single DamageInfo from v50, overrides amount with actor +ec if nonzero
// or property +284 DamagePerChomp, and calls target v35 on swept vector.
export function nativeParsnipPulseDue(board,pr,fields){
 const now=Math.fround(board.time??0);
 const deadline=pr._nativeParsnipNextPulse??pr._nativeParsnipBornAt??now;
 const cps=Math.fround(Number(fields.ChompsPerSecond??pr.projSpecRef?.chompsPerSecond??pr.chompsPerSec));
 if(Number.isNaN(cps)||!(deadline<=now))return false;
 pr._nativeParsnipNextPulse=Math.fround(now+Math.fround(1/cps));
 pr.f32_174=pr._nativeParsnipNextPulse;return true;
}
export function nativeParsnipPulseAmount(pr,fields){
 const override=Math.fround(Number(pr._nativeDamageOverride??0));
 return override!==0?override:Math.fround(Number(fields.DamagePerChomp??pr.projSpecRef?.damagePerChomp??0));
}
// sub_f3f184 selects the loop on the attached Parsnip rig.
export function cppPlayParsnipProjectileRunClip(proj,isPlantFood){
 if(!proj)return -1;
 const pf=Boolean(isPlantFood||proj._isInPlantFoodState||proj._isPfShot||proj.fromPlantFood);
 proj._isInPlantFoodState=pf?1:0;proj.clipName=pf?"plantfood_run":"attack_run";proj._animHandle=1;return proj._animHandle;
}

export class ParsnipProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246d228",
    virtualSlotCount: 53,
    rttiChain: ["ParsnipProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ParsnipDefault"],
    referencedClipsAndEvents: ["attack_run", "plantfood_run", "use_action", "Play_Splat"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ParsnipProjectile" });
    this.diesOnImpact = false;
    this.collisionRect = (projectileSpec && projectileSpec.collisionRect) || { ...PARSNIP_DEFAULT_COLLISION_RECT };
    this._animHandle = -1;
    this._nextChompTime = 0;
    this._cppLocalClock = 0;
  }

  // ParsnipProjectile::vfunc_18 @ 0x101efb0
  getShadowGroundY() {
    return 1;
  }

  // ParsnipProjectile::vfunc_29 @ 0xf3f400
  updateObject(board,dt=0,fields={}) {
    // Live Board pipeline dispatches the verified pulse and shared v51
    // collision vector once; v35 never causes ordinary impacts.
    return nativeParsnipPulseDue(board,this,fields);
  }

  // ParsnipProjectile::vfunc_35 @ 0xf3f7c4
  onTargetImpact(_target, _board) {
    return 0;
  }

  // ParsnipProjectile::vfunc_39 @ 0xf3f2b8
  onPostImpact(board) {
    this._animHandle = -1;
    this._cppLocalClock = Number(this._cppLocalClock || 0);
    this._nativeParsnipNextPulse=Math.fround(board?.time??0);
    this.diesOnImpact = false;
    if (!this.collisionRect) {
      this.collisionRect = { ...PARSNIP_DEFAULT_COLLISION_RECT };
    }
    cppPlayParsnipProjectileRunClip(this, Boolean(this._isInPlantFoodState || this._isPfShot || this.fromPlantFood));
    return this._animHandle;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { ParsnipProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
