/**
 * PrimalPeashooterProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PrimalPeashooterProjectile.
 * RTTI Inheritance: PrimalPeashooterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x244ade8 (53 virtual slots)
 * Bound Solstice Entities: PeapodPlantfoodPea, MagnifyingGrassNLC19, PrimalPeashooterPea, PrimalPeashooterFirePea, PrimalPeashooterFirePea2, PrimalPeashooterUltraFirePea, PrimalPeashooterPlantfoodPea, PrimalPeashooterPlantfoodFirePea, PrimalPeashooterPlantfoodFirePea2, PrimalPeashooterPlantfoodUltraFirePea, DraftodilDamageDefault, DraftodilKnockbackDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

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

  constructor(...args) {
    super(...args);
  }

  // sub_e1c608 @ 0xe1c608
  _applyPrimalKnockbackAndStun(target, board = null) {
    if (!target) return 0;
    const props = this.getProjectileProps(board);
    const isZombie = Boolean(target.isKindOf?.("Zombie") || ("hp" in target && !target.isKindOf?.("GridItem")));
    const isZombossMech = Boolean(target.isBoss || target.isZombossMech || target.isKindOf?.("ZombieZombossMech"));

    const knockbackChance = Number(props?.KnockbackChance ?? 0.5);
    // MT19937 uniform [0.0..1.0]
    if (isZombie && !isZombossMech && knockbackChance > 0.0 && Math.random() <= knockbackChance) {
      const kbDist = Number(props?.KnockbackDistance ?? 96.0);
      const kbTime = Math.max(0.05, Number(props?.KnockbackTime ?? 0.25));
      const kbHeight = Number(props?.KnockbackHeight ?? 0.0);
      const dir = target.hypnotized ? -1.0 : 1.0;
      target.posX = Number(target.posX ?? target.x ?? 400) + dir * kbDist;
      target._knockbackArc = { distance: kbDist, duration: kbTime, height: kbHeight };
    }

    const stunDur = Number(props?.StunDuration ?? 0.5);
    if (stunDur > 0.0 && isZombie && !isZombossMech) {
      const instigator = this.getInstigatorEntity();
      target.stunTimer = Math.max(Number(target.stunTimer ?? 0), stunDur);
      target._lastStunInstigator = instigator || null;
      return 1;
    }
    return 0;
  }

  // vfunc_41 @ 0xe1c5dc
  onGroundOrTargetImpact(target, board = null) {
    this._applyPrimalKnockbackAndStun(target, board);
    const baseHandled = typeof super.onGroundOrTargetImpact === "function"
      ? super.onGroundOrTargetImpact(target, board)
      : true;
    return Boolean(baseHandled);
  }

  // vfunc_49 @ 0xe1c6f8
  onProjectileDestroyed(target = null, board = null) {
    return this._applyPrimalKnockbackAndStun(target, board);
  }
}

RtClassRegistry.registerOopClass("PrimalPeashooterProjectile", PrimalPeashooterProjectile, "Projectile", PrimalPeashooterProjectile.binaryMetadata);
export default PrimalPeashooterProjectile;
