/**
 * GridItemProtectorShield.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemProtectorShield.
 * RTTI Inheritance: GridItemProtectorShield -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2492e00 (64 virtual slots)
 * Bound Solstice Entities: protectorshield
 */
import { GridItem, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

const FLOAT_MAX_SENTINEL = 3.4028235e38;

export class GridItemProtectorShield extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2492e00",
    virtualSlotCount: 64,
    rttiChain: [
      "GridItemProtectorShield",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["protectorshield"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.ptr_118 = null; // +0x118
    this.m_ownerZombieWeakPtr = null; // +0x130 (this + 304)
    this.f32_138 = 1000.0; // +0x138 shield health
    this.i32_13c = 0; // +0x13c shield phase: 0=inactive, 1=expanding, 2=active, 3=collapsing
    this.f32_140 = 0.0; // +0x140 phase start time
    this.f32_144 = 3.0; // +0x144 grid width in columns
    this.f32_148 = 3.0; // +0x148 grid height in rows
    this.m_childEntities = []; // +0x150..0x158 weak-ptr vector
    this.m_shieldBounds = { x: 0, y: 0, w: 0, h: 0 }; // +0x168..0x174
    this.f32_178 = FLOAT_MAX_SENTINEL; // +0x178
    this.m_shieldSlices = []; // +0x180..0x188 ProtectorShieldSlice vector
  }

  // sub_10d1d20 @ 0x10d1d20
  releaseShieldSlicesAndChildren() {
    if (Array.isArray(this.m_childEntities)) {
      for (let i = 0; i < this.m_childEntities.length; i++) {
        const child = this.resolveWeakPtr ? this.resolveWeakPtr(this.m_childEntities[i]) : this.m_childEntities[i];
        if (child && typeof child.releaseEffectHandle === "function") {
          child.releaseEffectHandle();
        }
      }
      this.m_childEntities.length = 0;
    }
    if (Array.isArray(this.m_shieldSlices)) {
      this.m_shieldSlices.length = 0;
    }
    return 0;
  }

  // sub_10d2300 @ 0x10d2300
  recomputeShieldClipBounds(board = null) {
    const activeBoard = this.getActiveBoard ? this.getActiveBoard(board) : board;
    const posX = Number(this.f32_18 ?? this.x ?? 0);
    const posY = Number(this.f32_1c ?? this.y ?? 0);
    const spanW = Math.trunc(Number(this.f32_144 ?? 3.0) * 64.0);
    const spanH = Math.trunc(Number(this.f32_148 ?? 3.0) * 76.0);
    let rectX = Math.trunc(posX) - (spanW >> 1);
    let rectY = Math.trunc(posY) - (spanH >> 1) - 24;
    let rectW = spanW;
    let rectH = spanH;

    const lawnTop = Number(activeBoard?.m_lawnRectY ?? 136);
    const lawnHeight = Number(activeBoard?.m_lawnRectH ?? 380);
    if (rectY < lawnTop) {
      rectH = rectH - lawnTop + rectY;
      rectY = lawnTop;
    }
    const lawnBottom = lawnTop + lawnHeight;
    if (lawnBottom < rectY + rectH) {
      rectH = rectH + lawnBottom - (rectY + rectH);
    }

    const phase = Number(this.i32_13c ?? 0);
    if (phase === 1 || phase === 3) {
      const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.time ?? this.age ?? 0);
      const tNorm = (curTime - Number(this.f32_140 ?? 0)) * 2.0;
      const startScale = phase === 1 ? 0.0 : 1.0;
      const endScale = phase === 1 ? 1.0 : 0.0;
      const curveType = phase === 1 ? 3 : 2;
      let scale = startScale;
      if (tNorm >= 1.0) {
        scale = endScale;
      } else if (tNorm > 0.0) {
        const eased = typeof this.evaluateEasingCurve === "function" ? this.evaluateEasingCurve(curveType, tNorm) : tNorm;
        scale = startScale + (endScale - startScale) * eased;
      }
      const scaledX = Math.trunc(posX + (rectX - Math.trunc(posX)));
      const scaledY = Math.trunc(posY + scale * (rectY - Math.trunc(posY)));
      const endX = Math.trunc(posX + scale * (rectX - Math.trunc(posX) + rectW));
      const endY = Math.trunc(posY + scale * (rectY - Math.trunc(posY) + rectH));
      rectX = scaledX;
      rectY = scaledY;
      rectW = endX - scaledX;
      rectH = endY - scaledY;
    }

    this.m_shieldBounds = { x: rectX, y: rectY, w: rectW, h: rectH };
    return this.m_shieldBounds;
  }

  // sub_10d2514 @ 0x10d2514
  syncShieldChildPositions(board = null) {
    const activeBoard = this.getActiveBoard ? this.getActiveBoard(board) : board;
    const phase = Number(this.i32_13c ?? 0);
    let scaleX = 0.0;
    let scaleY = 0.0;
    if (phase === 2) {
      scaleX = 1.0;
      scaleY = 1.0;
    } else if (phase === 1 || phase === 3) {
      const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.time ?? this.age ?? 0);
      const tNorm = (curTime - Number(this.f32_140 ?? 0)) * 2.0;
      const startVal = phase === 3 ? 1.0 : 0.0;
      const endVal = phase === 3 ? 0.0 : 1.0;
      const curveType = phase === 3 ? 2 : 3;
      let interp = startVal;
      if (tNorm >= 1.0) {
        interp = endVal;
      } else if (tNorm > 0.0) {
        const eased = typeof this.evaluateEasingCurve === "function" ? this.evaluateEasingCurve(curveType, tNorm) : tNorm;
        interp = startVal + (endVal - startVal) * eased;
      }
      scaleX = phase === 3 ? 0.0 : 1.0;
      scaleY = interp;
    }

    if (!Array.isArray(this.m_childEntities) || this.m_childEntities.length === 0) {
      return 0;
    }
    const baseX = Number(this.f32_18 ?? this.x ?? 0);
    const baseY = Number(this.f32_1c ?? this.y ?? 0);
    const baseZ = Number(this.i32_20 ?? this.z ?? 0);
    for (let i = 0; i < this.m_childEntities.length; i++) {
      const child = this.resolveWeakPtr ? this.resolveWeakPtr(this.m_childEntities[i]) : this.m_childEntities[i];
      if (!child) continue;
      const gridDx = (Number(child.gridOffsetX ?? 0) << 6) * scaleX;
      const gridDy = Number(child.gridOffsetY ?? 0) * 76 * scaleY;
      if (typeof child.setPosition === "function") {
        child.setPosition(baseX + gridDx, baseY + gridDy, baseZ);
      }
    }
    return this.m_childEntities.length;
  }

  // sub_135a5cc @ 0x135a5cc
  enqueueShieldSliceRenderCommand(renderContext, sliceRenderLayer, sliceTag) {
    if (!renderContext) return sliceTag;
    if (!Array.isArray(renderContext.customRenderQueue)) {
      renderContext.customRenderQueue = [];
    }
    renderContext.customRenderQueue.push({
      owner: this,
      renderOrder: Number(sliceRenderLayer ?? 0),
      tag: sliceTag,
      bounds: this.m_shieldBounds,
    });
    return renderContext.customRenderQueue.length;
  }

  // sub_b475f0 @ 0xb475f0
  notifyProtectorZombieShieldCollapsed(protectorZombie, board = null) {
    if (!protectorZombie) return 0;
    const activeCount = Number(protectorZombie.m_activeShieldCount ?? 1) - 1;
    if (activeCount >= 0) {
      protectorZombie.m_activeShieldCount = activeCount;
    }
    protectorZombie.m_shieldDeployed = false;
    const activeBoard = this.getActiveBoard ? this.getActiveBoard(board) : board;
    const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.time ?? this.age ?? 0);
    const cooldown = Number(protectorZombie.m_props?.ShieldCooldown ?? protectorZombie.shieldCooldown ?? 5.0);
    protectorZombie.m_nextShieldDeployTime = curTime + cooldown;
    return protectorZombie.m_nextShieldDeployTime;
  }

  // vfunc_13 @ 0x10d2d5c
  setPosition(x, y, z = 0) {
    if (super.setPosition) {
      super.setPosition(x, y, z);
    } else {
      this.f32_18 = Number(x ?? 0);
      this.f32_1c = Number(y ?? 0);
      this.i32_20 = Number(z ?? 0);
    }
    this.syncShieldChildPositions();
    return this.recomputeShieldClipBounds();
  }

  // vfunc_14 @ 0x10d3294
  serializeEntityState(renderOrSyncCtx = null) {
    const baseRes = super.serializeEntityState ? super.serializeEntityState(renderOrSyncCtx) : undefined;
    const sliceFormatTag = "L1\\";
    if (Number(this.i32_13c ?? 0) !== 0 && Array.isArray(this.m_shieldSlices)) {
      for (let i = 0; i < this.m_shieldSlices.length; i++) {
        const slice = this.m_shieldSlices[i];
        const layerOrder = Number(slice?.renderOrder ?? this.getRenderOrder?.() ?? 0);
        this.enqueueShieldSliceRenderCommand(renderOrSyncCtx, layerOrder, sliceFormatTag);
      }
    }
    return baseRes;
  }

  // vfunc_29 @ 0x10d2130
  updateEntity(board = null, dt = 0) {
    if (super.updateEntity) {
      super.updateEntity(board, dt);
    }
    let res = this.recomputeShieldClipBounds(board);
    const phase = Number(this.i32_13c ?? 0);
    if ((phase | 2) === 3) {
      this.syncShieldChildPositions(board);
      const activeBoard = this.getActiveBoard ? this.getActiveBoard(board) : board;
      const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.time ?? (this.age = (this.age || 0) + (dt || 0)));
      if (curTime - Number(this.f32_140 ?? 0) >= 0.5) {
        if (phase === 1) {
          this.i32_13c = 2;
        } else {
          this.i32_13c = 0;
          this.releaseShieldSlicesAndChildren();
          const ownerZombie = this.resolveWeakPtr
            ? this.resolveWeakPtr(this.m_ownerZombieWeakPtr)
            : this.m_ownerZombieWeakPtr;
          if (ownerZombie) {
            this.notifyProtectorZombieShieldCollapsed(ownerZombie, activeBoard);
          }
          res = this.releaseEffectHandle();
        }
      }
    }
    getApkShared();
    return res;
  }

  // vfunc_37 @ 0x10d3c58
  vfunc_37() {
    return true;
  }

  // vfunc_61 @ 0x10d2060
  updateGridItemSpecial(_board = null, _dt = 0) {
    this.ptr_118 = null;
    this.setEntityStateFlags(2);
    this.f32_138 = 1000.0;
    const nullWeak = this.wrapWeakPtr(null);
    this.m_ownerZombieWeakPtr = this.assignWeakPtr(this.m_ownerZombieWeakPtr, nullWeak);
    this.i32_13c = 0;
    this.m_shieldBounds = { x: 0, y: 0, w: 0, h: 0 };
    this.f32_140 = 0.0;
    this.f32_144 = 3.0;
    this.f32_148 = 3.0;
    this.f32_178 = FLOAT_MAX_SENTINEL;
    return 0;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemProtectorShield",
  GridItemProtectorShield,
  "GridItem",
  GridItemProtectorShield.binaryMetadata
);
export default GridItemProtectorShield;
