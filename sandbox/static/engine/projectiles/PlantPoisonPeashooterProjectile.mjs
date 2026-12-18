/**
 * PlantPoisonPeashooterProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPoisonPeashooterProjectile.
 * RTTI Inheritance: PlantPoisonPeashooterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24748c8 (53 virtual slots)
 * Bound Solstice Entities: PoisonPeaDefault
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

const CONDITION_POISON_DOT = 45;
const CONDITION_POISON_VULN = 52;

export class PlantPoisonPeashooterProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24748c8",
    virtualSlotCount: 53,
    rttiChain: [
      "PlantPoisonPeashooterProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["PoisonPeaDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    if (this.f32_174 === undefined) this.f32_174 = 5.0;
    if (this.f32_178 === undefined) this.f32_178 = 15.0;
    if (this.f32_17c === undefined) this.f32_17c = 10.0;
    if (this.f32_180 === undefined) this.f32_180 = 8.0;
  }

  // sub_f6fac0 @ 0xf6fac0
  _applyStackingPoisonConditions(target, board) {
    if (!target || target.dead || target.dying) return false;
    const maxStacks = Math.max(1, Math.trunc(Number(this.f32_174 ?? 5)));
    const dpsPerStack = Math.max(0.0, Number(this.f32_178 ?? 15.0));
    const slowPctPerStack = Math.max(0.0, Number(this.f32_17c ?? 10.0));
    const duration = Math.max(0.1, Number(this.f32_180 ?? 8.0));

    const nextStacks = Math.min(maxStacks, Math.trunc(Number(target.poisonStacks ?? 0)) + 1);
    target.poisonStacks = nextStacks;
    const stackedDps = Math.min(maxStacks * dpsPerStack, nextStacks * dpsPerStack);
    const speedFactor = Math.max(0.1, (100.0 - nextStacks * slowPctPerStack) / 100.0);

    target.poisonDps = stackedDps;
    target.poisonDuration = duration;
    target.poisonSpeedModifier = speedFactor;

    if (typeof this.applyZombieCondition === "function") {
      this.applyZombieCondition(target, CONDITION_POISON_DOT, duration, stackedDps);
      this.applyZombieCondition(target, CONDITION_POISON_VULN, duration, speedFactor);
    } else if (typeof target.applyCondition === "function") {
      target.applyCondition(CONDITION_POISON_DOT, duration, stackedDps, board);
      target.applyCondition(CONDITION_POISON_VULN, duration, speedFactor, board);
    }
    return true;
  }

  // vfunc_35 @ 0xf6fa94
  onTargetImpact(target, board) {
    this._applyStackingPoisonConditions(target, board);
    return Boolean(super.onTargetImpact(target, board));
  }
}

RtClassRegistry.registerOopClass(
  "PlantPoisonPeashooterProjectile",
  PlantPoisonPeashooterProjectile,
  "Projectile",
  PlantPoisonPeashooterProjectile.binaryMetadata
);
export default PlantPoisonPeashooterProjectile;
