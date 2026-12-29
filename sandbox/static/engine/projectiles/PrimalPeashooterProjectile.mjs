// PrimalPeashooterProjectile.mjs
// Pure ES6 implementation of libPVZ2.so PrimalPeashooterProjectile.
// RTTI Inheritance: PrimalPeashooterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x244ade8 (53 virtual slots)
// Bound Solstice Entities: PeapodPlantfoodPea, MagnifyingGrassNLC19, PrimalPeashooterPea, PrimalPeashooterFirePea, PrimalPeashooterFirePea2, PrimalPeashooterUltraFirePea, PrimalPeashooterPlantfoodPea, PrimalPeashooterPlantfoodFirePea, PrimalPeashooterPlantfoodFirePea2, PrimalPeashooterPlantfoodUltraFirePea

import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

import { nativeLinearFloatRange } from "../core/NativeRandom.mjs";
import { beginNativeProjectileToss,nativePlantTossEligible } from "../zombies/NativeCannonToss.mjs";

export function applyNativePrimalImpact(proj,board,target,hitCtx=null) {
  if(!target||!board)return 0;
  const props=hitCtx?.pFields??proj.projSpecRef?.obb?.objdata??proj.rawProps??{};
  // e1c608 calls e1c6fc for every nonnull entity; MT draw precedes
  // RTTI and chance tests. c4d588 reads controlled bit10, then v97(1).
  const roll=nativeLinearFloatRange(board,0,1);
  if(!board.zombies?.includes(target))return 0;
  const chance=Number(props.KnockbackChance??0),distance=Number(props.KnockbackDistance??0);
  const owner=board.plants?.includes(proj.ownerPlant)?proj.ownerPlant:
    board.zombies?.includes(proj.ownerZombie)?proj.ownerZombie:null;
  if(roll<=chance&&distance>0&&!target.cppZombieFlag?.(10)&&
      nativePlantTossEligible(target,1)) {
    beginNativeProjectileToss(board,target,distance,Number(props.KnockbackHeight??0),Number(props.KnockbackTime??0),owner);
  }
  // e1c660–e1c6f4 independently applies condition2 with weak owner.
  const duration=Number(props.StunDuration??0);
  if(duration>0&&!target.isZombossMech&&!target.classChain?.includes("ZombieZombossMech"))
    board._applyZombieCondition?.(target,2,duration,{attacker:owner,noStunFx:true});
  return 1;
}

export class PrimalPeashooterProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244ade8",
    virtualSlotCount: 53,
    rttiChain: ["PrimalPeashooterProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "PeapodPlantfoodPea",
      "MagnifyingGrassNLC19",
      "PrimalPeashooterPea",
      "PrimalPeashooterFirePea",
      "PrimalPeashooterFirePea2",
      "PrimalPeashooterUltraFirePea",
      "PrimalPeashooterPlantfoodPea",
      "PrimalPeashooterPlantfoodFirePea",
      "PrimalPeashooterPlantfoodFirePea2",
      "PrimalPeashooterPlantfoodUltraFirePea",
      "DraftodilDamageDefault",
      "DraftodilKnockbackDefault",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PrimalPeashooterProjectile" });
  }

  // PrimalPeashooterProjectile::vfunc_41 @ 0xe1c5dc
  onGroundOrTargetImpact(board = null, targetEntity = null, hitCtx = null) {
    // 0xe1c5dc: executes sub_e1c608(this, arg1) (knockback toss + stun condition 2), then calls Projectile::vfunc_41 (0xca065c)
    applyNativePrimalImpact(this, board, targetEntity, hitCtx);
    return 1;
  }

  // PrimalPeashooterProjectile::vfunc_49 @ 0xe1c6f8
  onProjectileDestroyed(board = null, targetEntity = null) {
    // 0xe1c6f8: tail-branch `b sub_e1c608` (returns immediately when targetEntity == nullptr on projectile destruction)
    return applyNativePrimalImpact(this, board, targetEntity, null);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PrimalPeashooterProjectile } }]);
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
