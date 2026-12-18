/**
 * SnapPeaMedusaProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SnapPeaMedusaProjectile.
 * RTTI Inheritance: SnapPeaMedusaProjectile -> ZombieParticleProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24767f8 (53 virtual slots)
 * Bound Solstice Entities: ThrownMedusaParticle, DummyTransformProj, HatStandCone, HatStandBucket, MinionConversionShot, GlobalMinionConversionShot, GlobalMinionConversionShotConvertAll, DiscoDeityTransform
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieParticleProjectile } from "./ZombieParticleProjectile.mjs";

export class SnapPeaMedusaProjectile extends ZombieParticleProjectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24767f8",
    virtualSlotCount: 53,
    rttiChain: ["SnapPeaMedusaProjectile", "ZombieParticleProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "ThrownMedusaParticle",
      "DummyTransformProj",
      "HatStandCone",
      "HatStandBucket",
      "MinionConversionShot",
      "GlobalMinionConversionShot",
      "GlobalMinionConversionShotConvertAll",
      "DiscoDeityTransform",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_86efa4 @ 0x86efa4
  _queryZombiesInPetrificationArea(worldRect, board = null) {
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.zombies)) return [];
    const minX = Number(worldRect.mX ?? 0);
    const maxX = minX + Math.max(1, Number(worldRect.mWidth ?? 64));
    const minY = Number(worldRect.mY ?? 0);
    const maxY = minY + Math.max(1, Number(worldRect.mHeight ?? 76));
    return b.zombies.filter((z) => {
      if (!z || z.hp <= 0 || z.dying) return false;
      const zx = Number(z.posX ?? z.x ?? 0);
      const zy = Number(z.posY ?? z.y ?? 0) - Number(z.posZ ?? 0);
      return zx >= minX && zx <= maxX && zy >= minY && zy <= maxY;
    });
  }

  // sub_f7fa8c @ 0xf7fa8c
  _canZombieBePetrified(zombie, props) {
    if (!zombie || zombie.hp <= 0 || zombie.dying) return false;
    if (zombie.isGarg || zombie.isBoss || zombie.isZombossMech || zombie.isGeneralActor) return false;
    const hasCond = (c) => (typeof zombie.hasZombieConditionFlag === "function"
      ? Boolean(zombie.hasZombieConditionFlag(c))
      : Boolean(zombie.conditions && zombie.conditions.has?.(c)));
    if (hasCond(3) || hasCond(57) || hasCond(31)) return false;

    const blocked = props?.CannotBePetrified;
    const zType = String(zombie.typeName || zombie.id || "").toLowerCase();
    if (Array.isArray(blocked) && blocked.some((s) => String(s).toLowerCase() === zType)) {
      return false;
    }
    if (blocked && Array.isArray(blocked.List)) {
      const inList = blocked.List.some((s) => String(s).toLowerCase() === zType);
      if (blocked.IsExcludeList ? !inList : inList) return false;
    }
    return true;
  }

  // sub_c42eb0 @ 0xc42eb0
  _transformZombieIntoPetrifiedStatue(zombie, statueTypeName, statueHealth, board = null) {
    if (!zombie) return 0;
    const b = this.getActiveBoard(board);
    const entry = this.lookupZombieTypeDirectory(String(statueTypeName || "medusa_statue"), b);
    const zx = Number(zombie.posX ?? zombie.x ?? 232);
    const zy = Number(zombie.posY ?? zombie.y ?? 222);
    if (b && typeof b._transformZombieToType === "function") {
      b._transformZombieToType(zombie, entry?.typeName || statueTypeName, statueHealth);
      return 1;
    }
    zombie.typeName = entry?.typeName || String(statueTypeName || "medusa_statue");
    zombie.maxHp = Math.max(1, Number(statueHealth) || Number(zombie.maxHp ?? 200));
    zombie.hp = zombie.maxHp;
    this.setPositionAndInit(zombie, zx, zy);
    return 1;
  }

  // vfunc_35 @ 0xf7f850
  onTargetImpact(target, board = null) {
    const baseHandled = typeof super.onTargetImpact === "function"
      ? super.onTargetImpact(target, board)
      : true;
    if (!baseHandled || !target) return false;

    const props = this.getProjectileProps(board);
    const area = props?.PetrificationArea || { mX: -32, mY: -38, mWidth: 64, mHeight: 76 };
    const tx = Number(target.posX ?? target.x ?? this.posX ?? 232);
    const ty = Number(target.posY ?? target.y ?? this.posY ?? 222) - Number(target.posZ ?? 0);
    const worldRect = {
      mX: Math.trunc(tx + Number(area.mX ?? -32)),
      mY: Math.trunc(ty + Number(area.mY ?? -38)),
      mWidth: Number(area.mWidth ?? 64),
      mHeight: Number(area.mHeight ?? 76),
    };

    const victims = this._queryZombiesInPetrificationArea(worldRect, board);
    const hpMult = Number(props?.PetrifiedHealthMultiplier ?? 1.0);
    const statueType = String(props?.PetrifiedZombieType || "medusa_statue");
    for (const z of victims) {
      if (this._canZombieBePetrified(z, props)) {
        const scaledHp = Number(z.maxHp ?? z.hp ?? 200) * hpMult;
        this._transformZombieIntoPetrifiedStatue(z, statueType, scaledHp, board);
      }
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("SnapPeaMedusaProjectile", SnapPeaMedusaProjectile, "ZombieParticleProjectile", SnapPeaMedusaProjectile.binaryMetadata);
export default SnapPeaMedusaProjectile;
