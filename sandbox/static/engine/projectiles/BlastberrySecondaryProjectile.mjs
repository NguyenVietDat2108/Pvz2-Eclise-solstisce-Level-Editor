/**
 * BlastberrySecondaryProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BlastberrySecondaryProjectile.
 * RTTI Inheritance: BlastberrySecondaryProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2478ca8 (53 virtual slots)
 * Bound Solstice Entities: BlastberrySecondaryProjectile
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class BlastberrySecondaryProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2478ca8",
    virtualSlotCount: 53,
    rttiChain: [
      "BlastberrySecondaryProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["BlastberrySecondaryProjectile"],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION",
      "seed_attack",
    ],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_36 @ 0xf8fc04
  onFlightComplete() {
    const board = this.getActiveBoard() || this.m_board || this.board || null;
    const pamId = "POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION";
    const clipName = "seed_attack";
    const effect = this.spawnEffectPopAnim(board, pamId);
    this.bindEffectPopAnimDefinition(effect, pamId);
    this.configureEffectPopAnimLayer(effect, clipName);
    const worldPos = this.resolveEffectWorldPosition(this);
    this.applyBlastberryExplosionTransform(effect, worldPos);
    this.centerEffectPopAnimOrigin(effect);
    this.playEffectPopAnimClip(effect, clipName);
    return super.onFlightComplete ? super.onFlightComplete() : undefined;
  }

  // sub_ac46dc @ 0xac46dc
  applyBlastberryExplosionTransform(effect, worldPos) {
    const px = Number.isFinite(worldPos?.x) ? worldPos.x : (this.posX ?? this.m_position?.x ?? 0);
    const py = Number.isFinite(worldPos?.y) ? worldPos.y : (this.posY ?? this.m_position?.y ?? 0);
    const pz = Number.isFinite(worldPos?.z) ? worldPos.z : (this.posZ ?? this.m_position?.z ?? 0);
    if (effect && typeof effect === "object") {
      effect.posX = px;
      effect.posY = py - pz;
      const { LAWN_Y = 160, CELL_H = 76 } = getApkShared() || {};
      const row = Math.max(0, Math.trunc((py - LAWN_Y) / CELL_H));
      effect.renderOrder = 302200 + row * 10000;
    }
    return effect;
  }
}

RtClassRegistry.registerOopClass(
  "BlastberrySecondaryProjectile",
  BlastberrySecondaryProjectile,
  "Projectile",
  BlastberrySecondaryProjectile.binaryMetadata
);
export default BlastberrySecondaryProjectile;
