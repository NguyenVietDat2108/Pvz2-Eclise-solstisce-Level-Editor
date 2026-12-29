/**
 * CactusProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so CactusProjectile.
 * RTTI Inheritance: CactusProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2467778 (53 virtual slots)
 * Bound Solstice Entities: FreezingPeaDefault, SnowPeaPFDefault, BowlingMega, StingerDefault, CactusDefault, CactusPlantfood, FireStinger, UltraFireStinger, IZItemSpawnProjectile, CrystallMagniDefault
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";
import { nativeIntRange } from "../core/NativeRandom.mjs";

// f09948: capture chance and integer draw BEFORE base 0xc9f50c,
// apply the reduction AFTER its damage/secondary effects. No separate
// grid or zombie chance stream; base DiesOnImpact return is ignored.
export function prepareCactusImpact(board,pr,fields) {
  if(!pr._cactusPierceInitialized)CactusProjectile.prototype.onPostImpact.call(pr,fields);
  return Number(pr._cactusPierceChance)>nativeIntRange(board,0,99);
}
export function completeCactusImpact(pr,fields,pierces) {
  if(!pierces)return true;
  const reduce=Number(fields?.PierceChanceReductionPerHit??pr.pierceReduce??0);
  pr._cactusPierceChance=Math.fround(pr._cactusPierceChance-reduce);
  pr.pierceChanceCur=pr._cactusPierceChance;
  return false;
}

export class CactusProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2467778",
    virtualSlotCount: 53,
    rttiChain: ["CactusProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["FreezingPeaDefault","SnowPeaPFDefault","BowlingMega","StingerDefault","CactusDefault","CactusPlantfood","FireStinger","UltraFireStinger","IZItemSpawnProjectile","CrystallMagniDefault","CrystallDefault","CrystallPlantfood","IZPlantSpawnProjectile","PepperPiercingShotPhase2","OverclockedPlasmaBall"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "CactusProjectile" });
  }

  // CactusProjectile::vfunc_35 @ 0xf09948
  onTargetImpact(targetEntity = null, projFields = null) {
    // 0xf09948: deduplicates target via hit vector, rolls U_int[0,99] via sub_14ceebc and sub_5ccfd0,
    // tests f32_174 > roll BEFORE subtracting PierceChanceReductionPerHit (sub_7e04c0), or calls sub_8aeb28 (Die) returning 1
    if (!this._cactusPierceInitialized) {
      this.onPostImpact(projFields);
    }
    if (!this._cactusHitTargets) {
      this._cactusHitTargets = new Set();
    }
    if (targetEntity && this._cactusHitTargets.has(targetEntity)) {
      return 0;
    }
    if (targetEntity) {
      this._cactusHitTargets.add(targetEntity);
    }
    return Number(completeCactusImpact(this,projFields,prepareCactusImpact(this.m_board,this,projFields)));
  }

  // CactusProjectile::vfunc_39 @ 0xf098f0
  onPostImpact(projFields = null) {
    // 0xf098f0: loads int32 InitialPierceChance (sub_7e04c0) into f32_174 and clears hit vector via RtWeakPtr_Reset (0x14d9154)
    const initChance = Number(
      (projFields && projFields.InitialPierceChance) ??
      this.pierceChanceCur ??
      0
    );
    this._cactusPierceChance = initChance;
    this.pierceChanceCur = initChance;
    if (this._cactusHitTargets instanceof Set) {
      this._cactusHitTargets.clear();
    } else {
      this._cactusHitTargets = new Set();
    }
    this._cactusPierceInitialized = true;
    return initChance;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { CactusProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
