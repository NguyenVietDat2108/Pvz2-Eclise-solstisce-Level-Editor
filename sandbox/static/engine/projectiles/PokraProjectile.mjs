/**
 * PokraProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PokraProjectile.
 * RTTI Inheritance: PokraProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24799d8 (53 virtual slots)
 * Bound Solstice Entities: PokraDefault, PokraPlantfood, PokraFire, PokraFirePlantfood
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Projectile } from "./Projectile.mjs";

export class PokraProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24799d8",
    virtualSlotCount: 53,
    rttiChain: ["PokraProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["PokraDefault", "PokraPlantfood", "PokraFire", "PokraFirePlantfood"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    // +0x178..0x188: std::vector<RtWeakPtr<BoardEntity>> pierced targets per flight/sweep
    this.m_piercedTargets = [];
  }

  // vfunc_35 @ 0xf953ec
  onTargetImpact(targetEntity = null, board = null) {
    if (!targetEntity) {
      return 0;
    }
    if (!Array.isArray(this.m_piercedTargets)) {
      this.m_piercedTargets = [];
    }
    const candidateWeak = this.moveWeakPtr(targetEntity);
    for (let i = 0; i < this.m_piercedTargets.length; i++) {
      if (this.areWeakPtrsEqual(this.m_piercedTargets[i], candidateWeak)) {
        return 0;
      }
    }
    const storedWeak = this.moveWeakPtr(candidateWeak);
    this.appendEntityListItem(this.m_piercedTargets, storedWeak);
    super.onTargetImpact(targetEntity, board);
    return 0;
  }

  // vfunc_39 @ 0xf953a4
  onPostImpact() {
    if (!Array.isArray(this.m_piercedTargets)) {
      this.m_piercedTargets = [];
      return 0;
    }
    for (let i = this.m_piercedTargets.length - 1; i >= 0; i--) {
      const entry = this.m_piercedTargets[i];
      if (entry && typeof entry === "object" && "target" in entry) {
        entry.target = null;
      }
    }
    this.m_piercedTargets.length = 0;
    return 0;
  }
}

RtClassRegistry.registerOopClass("PokraProjectile", PokraProjectile, "Projectile", PokraProjectile.binaryMetadata);
export default PokraProjectile;
