/**
 * GumnutPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so GumnutPlantfoodProjectile.
 * RTTI Inheritance: GumnutPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247b9c8 (53 virtual slots)
 * Bound Solstice Entities: GumnutPlantfood
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GumnutPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247b9c8",
    virtualSlotCount: 53,
    rttiChain: ["GumnutPlantfoodProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["GumnutPlantfood"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_41 @ 0xfac428
  onGroundOrTargetImpact(target = null) {
    if (target) {
      const zClass = typeof target.getZombieRtClass === "function" ? target.getZombieRtClass() : "Zombie";
      if (zClass && this.canEncaseZombieInGum(target)) {
        this.encaseZombieWithGumBarrier(target);
      }
    }
    this.releaseEffectHandle(this);
    return true;
  }

  // sub_fac528 @ 0xfac528
  canEncaseZombieInGum(zombie) {
    if (!zombie || zombie.dead || zombie.dying || zombie.hypnotized) return false;
    if (zombie.isZombossMech || zombie.isBoss || zombie.tossed) return false;
    return true;
  }

  // sub_fac640 @ 0xfac640
  encaseZombieWithGumBarrier(zombie) {
    const props = (typeof this.getProjectileProps === "function" ? this.getProjectileProps() : this.m_props) || {};
    const gumHp = Number(this.f32_188 ?? props.GumHealth ?? 8000);
    zombie.gummed = true;
    zombie.gumBarrierHp = gumHp;
    zombie.gumBarrierMaxHp = gumHp;
    const board = this.getActiveBoard ? this.getActiveBoard(null) : this.m_board;
    if (board && Array.isArray(board.gridItems)) {
      board.gridItems.push({
        typeName: "gumnut_gum",
        row: Number(zombie.row ?? 0),
        worldX: Number(zombie.x ?? zombie.posX ?? this.f32_18 ?? 0),
        hp: gumHp,
        maxHp: gumHp,
        boundZombie: zombie,
      });
    }
    return gumHp;
  }
}

RtClassRegistry.registerOopClass("GumnutPlantfoodProjectile", GumnutPlantfoodProjectile, "Projectile", GumnutPlantfoodProjectile.binaryMetadata);
export default GumnutPlantfoodProjectile;
