/**
 * SnapPeaMedusaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SnapPeaMedusaProjectile.
 * RTTI Inheritance: SnapPeaMedusaProjectile -> ZombieParticleProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24767f8 (53 virtual slots)
 * Bound Solstice Entities: ThrownMedusaParticle, DummyTransformProj, HatStandCone, HatStandBucket, MinionConversionShot, GlobalMinionConversionShot, GlobalMinionConversionShotConvertAll, DiscoDeityTransform
 */
import { ZombieParticleProjectile } from "./ZombieParticleProjectile.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const CELL_W_600 = 64.0;
const CELL_H_600 = 76.0;

// C++ sub_f7fa8c @ 0xf7fa8c: filter candidate zombie for Medusa / Solstice transformation
function cppCanPetrifyTargetZombie(board, pr, oz, exclSpec, mask) {
  if (!oz || oz.hp <= 0 || oz.hypnotized || oz.bleedingOut || oz.mowedDown || oz.isUnderDancerPiano) return false;
  const isFly = Boolean(oz.flying || oz.isSpawnedFlying);
  if (mask) {
    if (isFly && !mask.allowFlyingZ) return false;
    if (!isFly && !mask.allowGroundZ) return false;
  }
  if (exclSpec && board && typeof board._h4_evalRestrictionSet === "function") {
    const zm = typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(oz) : null;
    const zChain = (zm && zm.classChain) || oz.classChain || [];
    if (board._h4_evalRestrictionSet(exclSpec, [oz.id, oz.typeName], zChain)) {
      return false;
    }
  }
  return true;
}

export class SnapPeaMedusaProjectile extends ZombieParticleProjectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24767f8",
    virtualSlotCount: 53,
    rttiChain: ["SnapPeaMedusaProjectile","ZombieParticleProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["ThrownMedusaParticle","DummyTransformProj","HatStandCone","HatStandBucket","MinionConversionShot","GlobalMinionConversionShot","GlobalMinionConversionShotConvertAll","DiscoDeityTransform"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SnapPeaMedusaProjectile" });
  }

  // SnapPeaMedusaProjectile::vfunc_35 @ 0xf7f850
  onTargetImpact(board, primaryZ = null, _caches = null, impactGroundY = null) {
    if (!board || !Array.isArray(board.zombies)) return 0;
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnY = typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 107.36;
    const cellW = typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304;
    const cellH = typeof shared.CELL_H === "number" ? shared.CELL_H : 116.736;
    const plantCellY = typeof shared.PLANT_CELL_Y === "number" ? shared.PLANT_CELL_Y : 0.78;
    const boardToPx = cellW / CELL_W_600;
    const bpxY = cellH / CELL_H_600;

    const fields = this.projFields || (this.projSpecRef && this.projSpecRef.rawFields) || {};
    const statueType = String(fields.PetrifiedZombieType || "");
    if (!statueType) return 0;

    const exclSpec = fields.CannotBePetrified || null;
    const hpMult = Math.max(0.1, Number(fields.PetrifiedHealthMultiplier ?? 2.0));
    const area = fields.PetrificationArea || { mX: -120, mY: -120, mWidth: 240, mHeight: 240 };

    const centerX = Number(this.x ?? 0);
    const centerGroundY = typeof impactGroundY === "number"
      ? impactGroundY
      : Number(this.groundY ?? (lawnY + ((this.row || 0) + plantCellY) * cellH));

    const minX = centerX + Number(area.mX ?? -120) * boardToPx;
    const maxX = minX + Math.max(4.0, Number(area.mWidth ?? 240)) * boardToPx;
    const minY = centerGroundY + Number(area.mY ?? -120) * bpxY;
    const maxY = minY + Math.max(4.0, Number(area.mHeight ?? 240)) * bpxY;
    const mask = typeof board._h4_parseCollisionMask === "function"
      ? board._h4_parseCollisionMask(this.collisionFlags, Boolean(this._hasExplicitCFlags))
      : null;

    // sub_86efa4 -> sub_f7fa8c -> sub_c42eb0 (0xc42eb0): convert overlapping qualifying zombies into PetrifiedZombieType
    for (let zi = board.zombies.length - 1; zi >= 0; zi--) {
      const oz = board.zombies[zi];
      if (!cppCanPetrifyTargetZombie(board, this, oz, exclSpec, mask)) continue;
      const ozVisRow = typeof oz.visualRow === "number" ? oz.visualRow : oz.row;
      const ozGroundY = lawnY + (ozVisRow + plantCellY) * cellH;
      const inArea = (oz === primaryZ) || (oz.x >= minX && oz.x <= maxX && ozGroundY >= minY && ozGroundY <= maxY);
      if (!inArea) continue;

      const zx = oz.x;
      const zr = oz.row;
      // 0xf7f850: s8 * s9 = PetrifiedHealthMultiplier * z->m_hp (+0x17c)
      const prevBodyHp = Math.max(10.0, Number(oz.hp || 0));
      board.zombies.splice(zi, 1);
      if (typeof board.spawnZombie === "function") {
        const spawned = board.spawnZombie(statueType, zr, zx, false);
        if (spawned && (spawned.isStatue || hpMult !== 1.0)) {
          const scaledHp = Math.max(spawned.maxHp || 100.0, prevBodyHp * hpMult);
          spawned.hp = scaledHp;
          spawned.maxHp = scaledHp;
        }
      }
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { SnapPeaMedusaProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
