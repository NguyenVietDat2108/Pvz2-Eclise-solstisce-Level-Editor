/**
 * GridItemProtectorShieldSegment.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemProtectorShieldSegment.
 * RTTI Inheritance: GridItemProtectorShieldSegment -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b7560 (64 virtual slots)
 */
import { GridItem, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemProtectorShieldSegment extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b7560",
    virtualSlotCount: 64,
    rttiChain: [
      "GridItemProtectorShieldSegment",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["protectorshieldsegment"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_parentShieldHandle = { target: null };
    this.m_segmentHp = 1000.0;
    this.m_maxSegmentHp = 1000.0;
    this.m_segmentSlot = 0;
  }

  // sub_8060c4 @ 0x8060c4
  syncGridCellCoords(col, row, snapWorldPos = false) {
    const c = Number(col) | 0;
    const r = Number(row) | 0;
    this.col = c;
    this.row = r;
    if (snapWorldPos) {
      const worldX = (c << 6) + 232;
      const worldY = r * 76 + 222;
      this.posX = worldX;
      this.posY = worldY;
    }
    return { col: c, row: r };
  }

  // sub_10d2e6c @ 0x10d2e6c
  forwardDamageToParentShield(parentShield, damageInfo, board = null) {
    if (!parentShield || typeof parentShield !== "object") return 0;
    const dmgAmount = Number(
      typeof damageInfo === "number" ? damageInfo : (damageInfo?.amount ?? damageInfo?.damage ?? 0)
    );
    const curHp = Number(parentShield.m_shieldHp ?? parentShield.hp ?? 1000.0);
    if (curHp >= 0.0 && dmgAmount > 0.0) {
      const nextHp = curHp - dmgAmount;
      parentShield.m_shieldHp = nextHp;
      if ("hp" in parentShield) parentShield.hp = nextHp;
      if (typeof parentShield.onSegmentDamaged === "function") {
        parentShield.onSegmentDamaged(this, damageInfo, board);
      }
      return nextHp;
    }
    return curHp;
  }

  // vfunc_13 @ 0x96e7a8
  setPosition(posOrX, y = 0, z = 0) {
    if (typeof super.setPosition === "function") {
      super.setPosition(posOrX, y, z);
    } else if (posOrX && typeof posOrX === "object") {
      this.posX = Number(posOrX.x ?? posOrX.posX ?? this.posX);
      this.posY = Number(posOrX.y ?? posOrX.posY ?? this.posY);
      this.posZ = Number(posOrX.z ?? posOrX.posZ ?? this.posZ);
    } else {
      this.posX = Number(posOrX) || 0;
      this.posY = Number(y) || 0;
      this.posZ = Number(z) || 0;
    }
    const coords = this.getGridCoords();
    return this.syncGridCellCoords(coords.col, coords.row, false);
  }

  // vfunc_20 @ 0x96e814
  getCollisionRect(board = null) {
    getApkShared();
    const b = this.getActiveBoard(board);
    const rawProps = this.getGridItemProps(b);
    const isSheet =
      (rawProps && typeof rawProps.isKindOf === "function" && rawProps.isKindOf("GridItemPropertySheet")) ||
      Boolean(rawProps);
    const props = isSheet ? rawProps : {};
    const baseX = Math.trunc(Number(this.posX || 232) - 32.0);
    const baseY = Math.trunc(Number(this.posY || 222) - 25.0 - 190.0);
    const offX = Math.trunc(Number(props.HitRectOffsetX ?? props.CollisionRectOffsetX ?? 0));
    const offW = Math.trunc(Number(props.HitRectOffsetWidth ?? props.CollisionRectOffsetWidth ?? 0));
    const sumW = 64 + offW;
    const halfWidth = (sumW < 0 ? sumW + 1 : sumW) >> 1;
    return {
      mX: baseX + offX,
      mY: baseY,
      mWidth: halfWidth,
      mHeight: 380,
    };
  }

  // vfunc_21 @ 0x96ea2c
  hasBoardCollision() {
    return true;
  }

  // vfunc_35 @ 0x96e664
  applyDamage(damageInfo, board = null) {
    const parentShield = this.resolveWeakPtr(this.m_parentShieldHandle);
    if (parentShield) {
      return this.forwardDamageToParentShield(parentShield, damageInfo, board);
    }
    return 0;
  }

  // vfunc_37 @ 0x96ea34
  vfunc_37() {
    return true;
  }

  // vfunc_61 @ 0x96e5d8
  updateGridItemSpecial(_board = null) {
    this.m_segmentHp = 1000.0;
    this.m_maxSegmentHp = 1000.0;
    this.hp = 1000.0;
    this.maxHp = 1000.0;
    this.setEntityStateFlags(2);
    if (!this.m_parentShieldHandle) {
      this.m_parentShieldHandle = { target: null };
    }
    this.assignWeakPtr(this.m_parentShieldHandle, null);
    this.m_segmentSlot = 0;
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemProtectorShieldSegment",
  GridItemProtectorShieldSegment,
  "GridItem",
  GridItemProtectorShieldSegment.binaryMetadata
);
export default GridItemProtectorShieldSegment;
