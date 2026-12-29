/**
 * StunionGasProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so StunionGasProjectile.
 * RTTI Inheritance: StunionGasProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243be48 (53 virtual slots)
 * Bound Solstice Entities: StunionPlantfood
 */
import { Projectile } from "./Projectile.mjs";
import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";

export class StunionGasProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243be48",
    virtualSlotCount: 53,
    rttiChain: ["StunionGasProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["StunionPlantfood"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "StunionGasProjectile" });
  }
}

// v41 e792e8: weak hit vector, then gas subsystem 9b4100, then base ca065c.
// The subsystem rejects these types and condition IDs even if collision succeeds.
export function applyNativeStunionGas(board, pr, z, source={}) {
  if(!z)return false;
  if((pr._stunionNativeHits??=new Set()).has(z))return false;
  pr._stunionNativeHits.add(z);
  const chain=z.classChain??[];
  if(String(z.typeName??z.id??"").toLowerCase()==="treasureyeti" ||
     chain.includes("ZombieMech") || chain.includes("ZombieZombossMech") ||
     z.isZombossMech || [31,34,60].some(c=>z.cppHasCondition?.(c)||board._r4_hasZombieConditionEnum?.(z,c)))return false;
  // Subsystem v15 9b47c8 resolves the fixed PlantType alias "stunion".
  // 9b4198 scales duration with the type's family resistance (and the
  // projectile piercing); c40cc0 receives a NULL source afterwards.
  const type=board.plantMap?.get("stunion");
  const tags=type?.families??type?.obb?.type?.objdata?.Families??type?.type?.objdata?.Families??[];
  let factor=1;
  for(const r of z.cppMatchingFamilyResistances?.(tags)??[])factor=Math.fround(factor*Math.fround(Number(r.ConditionResistance??1)));
  factor=Math.min(1,Math.max(0,Math.fround(factor+Number(source.resistancePiercing??0))));
  const duration=Math.fround(Math.fround(Number(pr.stunDur??0))*factor);
  const poison=Math.fround(Number(pr.stunionPoisonDps??0));
  if(!(duration>0))return false;
  // 9b4214: poison condition 45 carries DPS; 9b4234: stun condition 2.
  // Both use source-family resistance via the standard condition bridge.
  if(poison>0)board._applyZombieCondition(z,45,duration,{additionalDataValue:poison,poisonDps:poison});
  board._applyZombieCondition(z,2,duration,{stunGasFx:true});
  return true;
}
