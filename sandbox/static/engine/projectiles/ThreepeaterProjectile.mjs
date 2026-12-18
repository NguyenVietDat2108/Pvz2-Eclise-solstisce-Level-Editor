/**
 * ThreepeaterProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ThreepeaterProjectile.
 * RTTI Inheritance: ThreepeaterProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245dc68 (53 virtual slots)
 * Bound Solstice Entities: ThreepeaterPeaDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

const LATERAL_DECEL_PX_PER_SEC_SQ = 850.0;

export class ThreepeaterProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245dc68",
    virtualSlotCount: 53,
    rttiChain: [
      "ThreepeaterProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["ThreepeaterPeaDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.u8_171 = 0;
  }

  // vfunc_9 @ 0xeb9d74
  onAddedToBoard(board = null) {
    this.u8_171 = 0;
    if (typeof super.onAddedToBoard === "function") {
      return super.onAddedToBoard(board);
    }
    return 0;
  }

  // vfunc_40 @ 0xeb9d7c
  updateAngularRotation(dt = 0, board = null) {
    const stepDt = Number(dt || (1 / 60));
    if ((this.u8_171 | 0) !== 0) {
      if (typeof super.updateAngularRotation === "function") {
        return super.updateAngularRotation(stepDt, board);
      }
      return 0;
    }

    let vy = Number(this.f32_94 ?? this.velY ?? 0.0);
    if (vy < 0.0) {
      vy = (stepDt * LATERAL_DECEL_PX_PER_SEC_SQ) + vy;
      if (vy >= 0.0) {
        vy = 0.0;
      }
    } else if (vy > 0.0) {
      vy = vy + (stepDt * -LATERAL_DECEL_PX_PER_SEC_SQ);
      if (vy <= 0.0) {
        vy = 0.0;
      }
    }

    this.f32_94 = vy;
    this.velY = vy;
    if (typeof super.updateAngularRotation === "function") {
      return super.updateAngularRotation(stepDt, board);
    }
    return vy;
  }
}

void getApkShared;
RtClassRegistry.registerOopClass("ThreepeaterProjectile", ThreepeaterProjectile, "Projectile", ThreepeaterProjectile.binaryMetadata);
export default ThreepeaterProjectile;
