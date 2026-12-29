/**
 * PlantPoisonPeashooterProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPoisonPeashooterProjectile.
 * RTTI Inheritance: PlantPoisonPeashooterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24748c8 (53 virtual slots)
 * Bound Solstice Entities: PoisonPeaDefault
 */
import { Projectile } from "./Projectile.mjs";
import {zombieConditions} from "../zombies/ZombieConditionTracker.mjs";
import {beginNativeProjectileToss,nativePlantTossEligible} from "../zombies/NativeCannonToss.mjs";
const f=Math.fround;
function conditionData(board,z,id,otherwise){
  const tracker=zombieConditions(board,z);
  if(tracker)return tracker.has(id)?Number(tracker.conditions[id]?.additionalDataValue??otherwise):otherwise;
  if(!board._r4_hasZombieConditionEnum?.(z,id))return otherwise;
  const key=board._h3_ensureZombieEngineIndex().condValueToName.get(id)||String(id);
  const rec=z.activeConditions instanceof Map?z.activeConditions.get(key):z.activeConditions?.[key];
  return Number(rec?.additionalDataValue??otherwise);
}
export function isNativePoisonProjectile(pr){
  return pr.projClassName==="PlantPoisonPeashooterProjectile"||pr.projClassName==="PlantPoisonPeashooterPlantFoodProjectile"||
    pr.projObjClass==="PoisonPeashooterProjectileProps"||pr.projObjClass==="PoisonPeashooterPlantFoodProjectileProps";
}
// f6fac0 / f70ddc both run BEFORE base c9f50c. Current condition records
// supply prior DPS / speed, not a parallel approximate stack counter.
// Normal actor fields +174..180 and PF +178..19c are source-launch
// snapshots; constructors do not initialize this derived payload.
export function applyNativePoisonProjectile(board,pr,z,source={}){
  const pf=pr.projClassName==="PlantPoisonPeashooterPlantFoodProjectile"||pr.projObjClass==="PoisonPeashooterPlantFoodProjectileProps";
  const payload=pr._nativePoisonPayload;
  if(!payload){(board._nativeInvalidShotQueries??=new Set()).add("poison-projectile-uninitialized:"+(pr.projAlias??pr.projClassName));return false;}
  const {dps,slow,duration,max}=payload;
  if(![dps,slow,duration].every(Number.isFinite)||!pf&&!Number.isFinite(max)){
    (board._nativeInvalidShotQueries??=new Set()).add("poison-projectile-incomplete:"+(pr.projAlias??pr.projClassName));return false;
  }
  const oldSlow=f(conditionData(board,z,52,1)),oldDps=f(conditionData(board,z,45,0));
  board._removeZombieConditionEnum?.(z,52);
  board._removeZombieConditionEnum?.(z,45);
  const nextDps=pf?f(dps):oldDps<f(f(max)*f(dps))?f(oldDps+f(dps)):oldDps;
  const delta=f(f(slow)/100);
  const floor=f(Math.max(f(f(100-f(f(max)*f(slow)))/100),f(.1)));
  const nextSlow=pf?f(1-delta):f(Math.max(f(oldSlow-delta),floor));
  // Native condition source is the global poisonpeashooter plant-type
  // family vector, with current projectile's resistance piercing.
  const tags=board.plantMap?.get("poisonpeashooter")?.families??source.sourceTags??[];
  const opts={...source,sourceTags:tags};
  board._applyZombieCondition(z,45,f(duration),{...opts,additionalDataValue:nextDps});
  board._applyZombieCondition(z,52,f(duration),{...opts,additionalDataValue:nextSlow});
  if(pf&&!z.launchArc&&nativePlantTossEligible(z,0))
    beginNativeProjectileToss(board,z,Number(payload.knockbackDistance),Number(payload.knockbackHeight),Number(payload.knockbackTime),source.attacker??null);
  return true;
}


export class PlantPoisonPeashooterProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24748c8",
    virtualSlotCount: 53,
    rttiChain: ["PlantPoisonPeashooterProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["PoisonPeaDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PlantPoisonPeashooterProjectile" });
  }
}
