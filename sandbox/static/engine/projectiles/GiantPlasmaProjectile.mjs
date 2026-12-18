/**
 * GiantPlasmaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so GiantPlasmaProjectile.
 * RTTI Inheritance: GiantPlasmaProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24516a8 (53 virtual slots)
 * Bound Solstice Entities: GiantPlasmaBall
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GiantPlasmaProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24516a8",
    virtualSlotCount: 53,
    rttiChain: ["GiantPlasmaProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["GiantPlasmaBall"],
    referencedClipsAndEvents: ["CitronPlasmaBurst SpecialDamage or NormalDamage"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_35 @ 0xe4a9b0
  onTargetImpact(target = null) {
    if (!target) return false;
    const zClass = typeof target.getZombieRtClass === "function" ? target.getZombieRtClass() : "Zombie";
    if (!zClass) return false;
    const isDying = typeof target.isZombieDyingOrDead === "function"
      ? target.isZombieDyingOrDead()
      : Boolean(target.dead || target.dying);
    if (isDying) return false;

    const instigator = this.getInstigatorEntity();
    const damageCategory = "CitronPlasmaBurst SpecialDamage or NormalDamage";
    if (this.evaluatePlasmaDamageResistance(target, damageCategory)) {
      this.spawnCitronPlasmaImpactEffect(target, true);
      this.releaseEffectHandle(this);
      return true;
    }

    const checkKind = (clsName) => (
      typeof target.isKindOf === "function"
        ? target.isKindOf(clsName)
        : Boolean(target.rtClassName === clsName || target.objclass === clsName)
    );
    const isZomboss = checkKind("ZombieZombossMech") || Boolean(target.isZombossMech);
    const isGargantuar = checkKind("ZombieGargantuar") || Boolean(target.isGargantuar);
    const isMech = checkKind("ZombieMech") || Boolean(target.isMech);
    const isGeneral = checkKind("ZombieGeneralBase") || Boolean(target.isBoss);
    const isHeavy = isZomboss || isGargantuar || isMech || isGeneral;

    const props = (typeof this.getProjectileProps === "function" ? this.getProjectileProps() : this.m_props) || {};
    if (isHeavy) {
      const heavyDmg = Number(props.SpecialDamage ?? props.BaseDamage ?? 2500);
      if (typeof target.takeDamage === "function") {
        target.takeDamage(heavyDmg, instigator);
      } else if (typeof target.hp === "number") {
        target.hp = Math.max(0, target.hp - heavyDmg);
      }
      this.spawnCitronPlasmaImpactEffect(target, true);
      this.releaseEffectHandle(this);
      return true;
    }

    this.spawnCitronPlasmaImpactEffect(target, false);
    this.flickZombieOffLawn(target, instigator);
    return true;
  }

  // sub_c463d4 @ 0xc463d4
  evaluatePlasmaDamageResistance(target, damageRuleTag) {
    if (!target || !damageRuleTag) return false;
    return Boolean(target.immuneToPlasma || target.shieldBlocksPlasma);
  }

  // sub_e4acb0 @ 0xe4acb0
  spawnCitronPlasmaImpactEffect(target, stopBall) {
    const board = this.getActiveBoard ? this.getActiveBoard(null) : this.m_board;
    const fxX = Number(target?.x ?? target?.posX ?? this.f32_18 ?? 0);
    const fxY = Number(target?.y ?? target?.posY ?? this.f32_1c ?? 0);
    if (board && typeof board._h4_spawnProjectileImpactSplat === "function") {
      board._h4_spawnProjectileImpactSplat(this, fxX, fxY, stopBall ? "orb_hit" : "shock");
    }
    return true;
  }

  // sub_e4afe8 @ 0xe4afe8
  flickZombieOffLawn(target, instigator) {
    if (!target) return false;
    const shared = getApkShared() || {};
    const bpx = Number(shared.BOARD_TO_PX ?? 1.0);
    target.eating = false;
    target.flickedByPlasma = true;
    target.flickInstigator = instigator || null;
    target.launchArc = {
      startX: Number(target.x ?? target.posX ?? 0),
      endX: 850.0 * bpx,
      startRow: Number(target.row ?? 0),
      endRow: Number(target.row ?? 0),
      apexPx: 90.0 * bpx,
      parabolic: true,
      elapsed: 0,
      dur: 0.65,
      killOnComplete: true,
    };
    return true;
  }
}

RtClassRegistry.registerOopClass("GiantPlasmaProjectile", GiantPlasmaProjectile, "Projectile", GiantPlasmaProjectile.binaryMetadata);
export default GiantPlasmaProjectile;
