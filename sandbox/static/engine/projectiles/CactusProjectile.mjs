/**
 * CactusProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so CactusProjectile.
 * RTTI Inheritance: CactusProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2467778 (53 virtual slots)
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class CactusProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2467778",
    virtualSlotCount: 53,
    rttiChain: [
      "CactusProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "FreezingPeaDefault",
      "SnowPeaPFDefault",
      "BowlingMega",
      "StingerDefault",
      "CactusDefault",
      "CactusPlantfood",
      "FireStinger",
      "UltraFireStinger",
      "IZItemSpawnProjectile",
      "CrystallMagniDefault",
      "CrystallDefault",
      "CrystallPlantfood",
      "IZPlantSpawnProjectile",
      "PepperPiercingShotPhase2",
      "OverclockedPlasmaBall",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_pierceChance = 100.0;
    this.m_piercedTargets = [];
  }

  // sub_5ccfd0 @ 0x5ccfd0
  // MT19937 uniform [0..99]
  rollUniformIntRange(rngState, minVal = 0, maxVal = 99) {
    const lo = Math.trunc(Number(minVal) || 0);
    const hi = Math.max(lo, Math.trunc(Number(maxVal) || 0));
    const span = hi - lo + 1;
    if (rngState && typeof rngState.nextInt === "function") {
      return lo + rngState.nextInt(span);
    }
    return lo + Math.floor(Math.random() * span);
  }

  // vfunc_35 @ 0xf09948
  // MT19937 uniform [0..99]
  onTargetImpact(targetEntity = null, board = null) {
    if (!Array.isArray(this.m_piercedTargets)) {
      this.m_piercedTargets = [];
    }
    const targetHandle = this.wrapWeakPtr(targetEntity);
    for (let i = 0; i < this.m_piercedTargets.length; i += 1) {
      if (this.areWeakPtrsEqual(this.m_piercedTargets[i], targetHandle)) {
        return false;
      }
    }
    const storedHandle = this.moveWeakPtr(targetHandle);
    this.appendEntityListItem(this.m_piercedTargets, storedHandle);

    const rngState = this.getMt19937RngState();
    const roll = this.rollUniformIntRange(rngState, 0, 99);
    if (typeof super.onTargetImpact === "function") {
      super.onTargetImpact(targetEntity, board);
    }

    const curChance = Number(this.m_pierceChance ?? 100.0);
    if (curChance > roll) {
      const props = this.getProjectileProps(board);
      const decay = Number(props.PierceChanceDecay ?? props.PierceChanceModifier ?? 0);
      this.m_pierceChance = curChance - decay;
      return false;
    }

    this.releaseEffectHandle(this);
    this.m_expired = true;
    return true;
  }

  // vfunc_39 @ 0xf098f0
  onPostImpact(board = null) {
    getApkShared();
    const props = this.getProjectileProps(board);
    const initialChance = Number(props.InitialPierceChance ?? props.PierceChance ?? 100);
    this.m_pierceChance = Number.isFinite(initialChance) ? initialChance : 100.0;
    if (Array.isArray(this.m_piercedTargets)) {
      for (let i = this.m_piercedTargets.length - 1; i >= 0; i -= 1) {
        this.resetWeakPtr(this.m_piercedTargets[i]);
      }
      this.m_piercedTargets.length = 0;
    } else {
      this.m_piercedTargets = [];
    }
    return props;
  }
}

RtClassRegistry.registerOopClass(
  "CactusProjectile",
  CactusProjectile,
  "Projectile",
  CactusProjectile.binaryMetadata
);
export default CactusProjectile;
