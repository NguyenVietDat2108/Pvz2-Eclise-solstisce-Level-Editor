/**
 * GumnutPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so GumnutPlantfoodProjectile.
 * RTTI Inheritance: GumnutPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247b9c8 (53 virtual slots)
 * Bound Solstice Entities: GumnutPlantfood
 */
import { Projectile } from "./Projectile.mjs";
import { computeGumnutBarrierHp } from "../plants/PlantAbilitiesSystem.mjs";
import { getPlantTierProps } from "../core/UpdateCaches.mjs";

// 0xfac528: the projectile's eligibility is stricter than the first
// target search. It is evaluated against the actor actually struck.
export function canGumnutProjectileHit(board,z) {
  if(!z||!board.zombies?.includes(z)||z.hp<=0||z.bleedingOut||z.isZombieInBleedOutState?.())return false;
  if([1,3,58,41,13].some(c=>z.cppHasCondition?.(c)))return false;
  if(z.isStunned?.()||z.isSwingingOnRope?.()||z._flick||z.launchArc)return false;
  if(z.isGeneralActor||z.isZombossMech||z.classChain?.includes("ZombieGeneralBase")||z.classChain?.includes("ZombieZombossMech"))return false;
  if(z.cppZombieFlag?.(25)||((z.cppTeamFlags?.()??(z.hypnotized?1:2))&1))return false;
  return typeof z.canDropLootOnDeath==="function"?Boolean(z.canDropLootOnDeath()):true;
}

export function applyGumnutProjectileImpact(board,pr,z) {
  if(!canGumnutProjectileHit(board,z))return false;
  // 0xfac640 -> 0xc4f7a0 declines gum on airborne actor; unlike the
  // outer gate, that inner rejection still completes the projectile.
  if(!(z.posZ>0||z.zHeightBoard>0||z.flying||z.isSpawnedFlying)){
    const props=pr.ownerPlant?getPlantTierProps(board,pr.ownerPlant):{};
    const hp=(z===pr.targetZombieGum||!pr.ownerPlant)&&pr.gumHpVal>0
      ?pr.gumHpVal:computeGumnutBarrierHp(board,pr.ownerPlant,z,props,null);
    board._applyZombieCondition(z,58,hp,{attacker:pr.ownerPlant,sourceTags:pr.sourceTags,resistancePiercing:pr.resistancePiercing});
  }
  return true;
}

export class GumnutPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247b9c8",
    virtualSlotCount: 53,
    rttiChain: ["GumnutPlantfoodProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["GumnutPlantfood"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "GumnutPlantfoodProjectile" });
  }
}
