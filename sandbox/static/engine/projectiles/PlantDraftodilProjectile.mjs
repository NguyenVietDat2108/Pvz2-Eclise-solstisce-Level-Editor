/**
 * PlantDraftodilProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PlantDraftodilProjectile.
 * RTTI Inheritance: PlantDraftodilProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2481548 (53 virtual slots)
 * Bound Solstice Entities: DraftodilDefault, DraftodilPlantfoodDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class PlantDraftodilProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2481548",
    virtualSlotCount: 53,
    rttiChain: [
      "PlantDraftodilProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["DraftodilDefault", "DraftodilPlantfoodDefault"],
    referencedClipsAndEvents: ["Play_UI_PowerUp_Flick_Secondary"],
  });

  constructor(...args) {
    super(...args);
    this.f32_174 = 1.0;
  }

  // vfunc_35 @ 0xfd981c
  // MT19937 uniform [0.0..1.0] flick roll against projectile f32_174 probability
  onTargetImpact(targetEntity) {
    const zombieRt = this.getZombieRtClass();
    const isZombie = targetEntity && (
      typeof targetEntity.isKindOf === "function"
        ? targetEntity.isKindOf(zombieRt || "Zombie")
        : Boolean(targetEntity.isZombie ?? true)
    );
    if (isZombie) {
      this._applyDraftodilWindEffect(targetEntity);
    }
    return super.onTargetImpact(targetEntity);
  }

  _applyDraftodilWindEffect(zombie) {
    const rawProps = typeof this.getProjectileProps === "function" ? this.getProjectileProps() : null;
    const isDraftodilProps = rawProps && typeof rawProps.isKindOf === "function"
      ? rawProps.isKindOf("DraftodilProjectileProps")
      : Boolean(rawProps);
    const props = isDraftodilProps ? rawProps : (this.m_props || { rtClass: "DraftodilProjectileProps" });
    const isAirborne = Boolean(zombie.isFlying || zombie.m_isAirborne);
    if (isAirborne) {
      zombie.m_blownAway = true;
      return true;
    }
    const isShrunk = Boolean(zombie.shrunk || (typeof zombie.hasCondition === "function" && zombie.hasCondition(44)));
    const canBlowList = Array.isArray(props?.CanBlowAway) ? props.CanBlowAway : [];
    const matchesBlowList = canBlowList.includes(zombie.typeName) || canBlowList.includes(zombie.id);
    if (isShrunk || matchesBlowList) {
      const chance = Number.isFinite(this.f32_174) ? this.f32_174 : 1.0;
      // MT19937 uniform [0.0..1.0]
      if (chance >= Math.random()) {
        zombie.m_flickedOffLawn = true;
        if (typeof zombie.playSoundEvent === "function") {
          zombie.playSoundEvent("Play_UI_PowerUp_Flick_Secondary", 0.0);
        }
        return true;
      }
    }
    const stunSec = Number(props?.StunDuration ?? 1.25);
    const instigator = typeof this.getInstigatorEntity === "function" ? this.getInstigatorEntity() : null;
    if (typeof zombie.applyZombieCondition === "function") {
      zombie.applyZombieCondition(2, instigator, stunSec, 0.0);
    }
    return false;
  }

  vfunc_35_OnPreDamageZombie(board, z, ctx) {
    const blowSpec = (ctx && ctx.pFields && ctx.pFields.CanBlowAway) || null;
    const canBlow = Boolean(
      z.shrunk ||
      (ctx && ctx.isFlyZ) ||
      board._isZombieAirborneForWind(z) ||
      (blowSpec && board._h4_evalRestrictionSet(blowSpec, [z.id, z.typeName], (ctx && ctx.zChain) || []))
    );
    if (canBlow && !z.isBoss && !z.isGarg && !z.isZombossMech && !z.isGeneralActor) {
      board._dropZombieLootAndScoreOnce(z);
      const blowIdx = board.zombies.indexOf(z);
      if (blowIdx !== -1) board.zombies.splice(blowIdx, 1);
      board._h4_spawnProjectileImpactSplat(this, ctx.hitImpactX, ctx.hitImpactY, z);
      return this.pierce ? "continue" : "consumed";
    }
    return "none";
  }
}

RtClassRegistry.registerOopClass(
  "PlantDraftodilProjectile",
  PlantDraftodilProjectile,
  "Projectile",
  PlantDraftodilProjectile.binaryMetadata
);
export default PlantDraftodilProjectile;
