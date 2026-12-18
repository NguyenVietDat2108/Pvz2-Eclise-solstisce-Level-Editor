/**
 * BoomFlowerProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BoomFlowerProjectile.
 * RTTI Inheritance: BoomFlowerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2482398 (53 virtual slots; 3 own overrides)
 * Bound Solstice Entities: BoomBalloonNormal
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

export class BoomFlowerProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2482398",
    virtualSlotCount: 53,
    rttiChain: [
      "BoomFlowerProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["BoomBalloonNormal"],
    referencedClipsAndEvents: ["BoomFlowerProjectileProps"],
  });

  constructor(...args) {
    super(...args);
    // +0x178: scheduled TimeMgr detonation timestamp
    this.m_detonationTime = Infinity;
  }

  _getCurrentBoardTime(board = null) {
    const activeBoard = typeof this.getActiveBoard === "function" ? this.getActiveBoard(board) : board;
    if (typeof activeBoard?.m_curTime === "number") return activeBoard.m_curTime;
    if (typeof activeBoard?.time === "number") return activeBoard.time;
    if (typeof this.m_curTime === "number") return this.m_curTime;
    return 0.0;
  }

  // vfunc_29 @ 0xfde3b8
  updateEntity(dt = 1 / 60, board = null) {
    const curTime = this._getCurrentBoardTime(board);
    if (curTime > this.m_detonationTime) {
      if (typeof this.onGroundOrTargetImpact === "function") {
        return this.onGroundOrTargetImpact(null, board);
      }
      this.dead = true;
      return true;
    }
    return this;
  }

  // vfunc_35 @ 0xfde33c
  onTargetImpact(arg1 = null, arg2 = null) {
    const isBoardFirst = Boolean(arg1 && Array.isArray(arg1.zombies) && arg2);
    const target = isBoardFirst ? arg2 : arg1;
    const board = isBoardFirst ? arg1 : arg2;

    if (target) {
      const isZombie = typeof target.getZombieRtClass === "function"
        ? Boolean(target.getZombieRtClass())
        : Boolean(target.isKindOf?.("Zombie") || target.isZombie || target.hp !== undefined);
      if (isZombie) {
        const isDying = typeof target.isZombieDyingOrDead === "function"
          ? Boolean(target.isZombieDyingOrDead())
          : Boolean(target.dying || target.dead);
        const curHealth = Number(target.m_health ?? target.hp ?? 1.0);
        if (isDying || curHealth <= 0.0) {
          return false;
        }
      }
    }
    return super.onTargetImpact(target, board);
  }

  // vfunc_39 @ 0xfde250
  onPostImpact(board = null) {
    const rawProps = this.getProjectileProps("BoomFlowerProjectileProps");
    const props = rawProps && (typeof rawProps.isKindOf !== "function" || rawProps.isKindOf("BoomFlowerProjectileProps"))
      ? rawProps
      : (rawProps || {});
    const fuseSeconds = Number(
      props.TimeToExplode ??
      props.DetonationDelay ??
      props.LifeTime ??
      props.i32_280 ??
      props.f32_280 ??
      0.0
    );
    const curTime = this._getCurrentBoardTime(board);
    this.m_detonationTime = curTime + fuseSeconds;
    return this.m_detonationTime;
  }
}

RtClassRegistry.registerOopClass(
  "BoomFlowerProjectile",
  BoomFlowerProjectile,
  "Projectile",
  BoomFlowerProjectile.binaryMetadata
);
export default BoomFlowerProjectile;
