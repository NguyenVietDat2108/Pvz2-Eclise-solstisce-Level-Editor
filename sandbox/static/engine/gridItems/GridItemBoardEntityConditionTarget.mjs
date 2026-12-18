/**
 * GridItemBoardEntityConditionTarget.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemBoardEntityConditionTarget.
 * RTTI Inheritance: GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24c5390 (75 virtual slots)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemBreakableTarget } from "./GridItemBreakableTarget.mjs";

export class GridItemBoardEntityConditionTarget extends GridItemBreakableTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24c5390",
    virtualSlotCount: 75,
    rttiChain: [
      "GridItemBoardEntityConditionTarget",
      "GridItemBreakableTarget",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["planttarget_iceblock"],
  });

  constructor(...args) {
    super(...args);
    this.m_targetEntityHandle = { target: null };
    this.m_groundEffectComp = { mode: -1, forced: false, effectHandle: { target: null } };
    this.m_disableGroundEffect = false;
    this.m_settledVisibleFlag = true;
    this.m_hasAttachedEffect = false;
    this.m_drawOffsetX = 0.0;
    this.m_drawOffsetY = 0.0;
    this.m_interpStartTime = 3.4028235e38;
    this.m_interpEndTime = 0.0;
    this.m_interpStartX = 0.0;
    this.m_interpStartY = 0.0;
    this.m_interpDestX = 0.0;
    this.m_interpDestY = 0.0;
  }

  // sub_13ef0ac @ 0x13ef0ac
  releaseGroundEffectComponent(comp) {
    if (!comp || typeof comp !== "object") return null;
    if (comp.effectHandle) {
      const fx = this.resolveWeakPtr(comp.effectHandle);
      if (fx) this.releaseEffectHandle(fx);
      this.resetWeakPtr(comp.effectHandle);
    }
    comp.mode = -1;
    return null;
  }

  // sub_10b0428 @ 0x10b0428
  querySurfaceTypeAtPosition(x, y, board = null) {
    const b = this.getActiveBoard(board);
    if (b && typeof b.isWaterAtPixel === "function") {
      return Boolean(b.isWaterAtPixel(x, y));
    }
    return false;
  }

  // sub_13eef00 @ 0x13eef00
  updateGroundEffectState(comp, effectMode, forceFlag = false) {
    if (!comp || typeof comp !== "object") return null;
    const nextMode = Number(effectMode) | 0;
    if (comp.mode === nextMode) return comp;
    this.releaseGroundEffectComponent(comp);
    comp.mode = nextMode;
    comp.forced = Boolean(forceFlag);
    if (nextMode >= 0 && nextMode <= 5) {
      comp.effectHandle = this.wrapWeakPtr({ effectMode: nextMode, owner: this });
    }
    return comp;
  }

  // sub_5d08ec @ 0x5d08ec
  lookupGridItemTypeEntry(typeName, board = null) {
    const key = String(typeName || "").toLowerCase();
    const b = this.getActiveBoard(board);
    if (b && b.gridItemPropsMap && typeof b.gridItemPropsMap.get === "function" && b.gridItemPropsMap.has(key)) {
      return { typeName: key, props: b.gridItemPropsMap.get(key) };
    }
    return { typeName: key };
  }

  // sub_661b1c @ 0x661b1c
  resolveAttachedPopAnimEffect() {
    const fx = this.resolveWeakPtr(this.m_attachedEffectHandle || null);
    return fx && !fx.destroyed ? fx : null;
  }

  // sub_76e160 @ 0x76e160
  hasAttachedEffectFlag() {
    return Boolean(this.m_hasAttachedEffect || this.m_attachedEffectHandle);
  }

  // sub_76e168 @ 0x76e168
  findEffectLayerHandle() {
    const rig = this.m_animRig || null;
    if (rig && typeof rig.hasLayer === "function" && rig.hasLayer("effect")) {
      return rig;
    }
    return this.m_attachedEffectHandle || null;
  }

  // sub_8060c4 @ 0x8060c4
  syncGridCellCoords(col, row, snapWorldPos = false) {
    const c = Number(col) | 0;
    const r = Number(row) | 0;
    this.col = c;
    this.row = r;
    if (snapWorldPos) {
      this.posX = (c << 6) + 232;
      this.posY = r * 76 + 222;
    }
    return { col: c, row: r };
  }

  // sub_ac4a38 @ 0xac4a38
  applyAttachedEffectOffset(effectObj, offX, offY, offZ = 0) {
    if (effectObj && typeof effectObj === "object") {
      effectObj.offsetX = Number(offX) || 0.0;
      effectObj.offsetY = (Number(offY) || 0.0) - (Number(offZ) || 0.0);
    }
    return effectObj;
  }

  // vfunc_12 @ 0x133e870
  onRemovedFromBoard(board = null) {
    if (typeof super.onRemovedFromBoard === "function") {
      super.onRemovedFromBoard(board);
    }
    return this.releaseGroundEffectComponent(this.m_groundEffectComp);
  }

  // vfunc_18 @ 0x9d0cc4
  getShadowGroundY() {
    return 1;
  }

  // vfunc_29 @ 0x133e6f4
  updateEntity(board = null, dt = 0) {
    if (typeof super.updateEntity === "function") {
      super.updateEntity(board, dt);
    }
    this.vfunc_72(board);
    if (!this.m_disableGroundEffect) {
      const onSurface = this.querySurfaceTypeAtPosition(this.posX, this.posY, board);
      let mode = -1;
      if (onSurface && this.getShadowGroundY() && Number(this.posZ || 0) <= 0.0) {
        mode = 0;
      }
      return this.updateGroundEffectState(this.m_groundEffectComp, mode, false);
    }
    return null;
  }

  // vfunc_43 @ 0x133e9e4
  canBeHitByProjectile(projectile, board = null) {
    if (!projectile) return false;
    const myTeam = Number(this.m_teamFlags ?? this.i32_24 ?? 2);
    const projTeam = Number(projectile.m_targetTeamFlags ?? projectile.i32_24 ?? 2);
    if ((myTeam & projTeam) === 0) {
      return false;
    }
    const iceEntry = this.lookupGridItemTypeEntry("planttarget_iceblock", board);
    const myTypeObj = this.m_gridItemTypeEntry || { typeName: String(this.typeName || "").toLowerCase() };
    const sameType =
      this.areWeakPtrsEqual(myTypeObj, iceEntry) ||
      String(this.typeName || "").toLowerCase() === "planttarget_iceblock";
    if (sameType) {
      const projProps =
        typeof projectile.getProjectileProps === "function"
          ? projectile.getProjectileProps(board)
          : projectile.props || {};
      return !Boolean(projProps.CannotHitIceblock ?? projProps.isChillOnly);
    }
    return true;
  }

  // vfunc_44 @ 0x133e894
  getRenderOrder(board = null) {
    const target = this.resolveWeakPtr(this.m_targetEntityHandle);
    if (target && typeof target.getRenderOrder === "function") {
      return (Number(target.getRenderOrder(board)) | 0) + 1;
    }
    if (typeof super.getRenderOrder === "function") {
      return super.getRenderOrder(board);
    }
    return 400000 + (Number(this.row ?? 0) | 0) * 10000;
  }

  // vfunc_69 @ 0x133ebb4
  vfunc_69(board = null) {
    if (this.vfunc_74(board)) {
      return Boolean(this.m_settledVisibleFlag);
    }
    return true;
  }

  // vfunc_70 @ 0x133ebf4
  vfunc_70(flag = 0) {
    this.m_settledVisibleFlag = Boolean(Number(flag) & 1);
  }

  // vfunc_71 @ 0x133ec00
  vfunc_71(gridCoords, durationSec = 0, board = null) {
    const b = this.getActiveBoard(board);
    const curTime = Number(b?.simTime ?? b?.m_curTime ?? 0.0);
    const col = Number(gridCoords?.col ?? gridCoords?.[0] ?? this.col ?? 0) | 0;
    const row = Number(gridCoords?.row ?? gridCoords?.[1] ?? this.row ?? 0) | 0;
    const destX = (col << 6) + 232;
    const destY = row * 76 + 222;
    const dur = Math.max(0.0, Number(durationSec) || 0.0);
    this.m_interpStartTime = curTime;
    this.m_interpEndTime = curTime + dur;
    this.m_interpStartX = Number(this.posX || destX);
    this.m_interpStartY = Number(this.posY || destY) - Number(this.posZ || 0);
    this.m_interpDestX = destX;
    this.m_interpDestY = destY;
    return this.m_interpEndTime;
  }

  // vfunc_72 @ 0x133ecbc
  vfunc_72(board = null) {
    getApkShared();
    const target = this.resolveWeakPtr(this.m_targetEntityHandle);
    if (target) return target;

    let offX = 0.0;
    let offY = 0.0;
    if (!this.vfunc_74(board)) {
      const pos = this.vfunc_73(board);
      const curX = Number(pos?.x ?? this.posX);
      const curY = Number(pos?.y ?? this.posY);
      const nextCol = Math.floor((curX - 200.0) * 0.015625);
      const nextRow = Math.floor((curY - 160.0) / 76.0);
      this.syncGridCellCoords(nextCol, nextRow, true);
      offX = curX - Number(this.posX || 0);
      offY = curY - (Number(this.posY || 0) - Number(this.posZ || 0));
      this.m_drawOffsetX = offX;
      this.m_drawOffsetY = offY;
    }

    if (this.hasAttachedEffectFlag()) {
      const props = this.getGridItemProps(board);
      const isCondProps =
        (props && typeof props.isKindOf === "function" && props.isKindOf("GridItemBoardEntityConditionTargetProps")) ||
        Boolean(props);
      this.findEffectLayerHandle();
      const fxObj = this.resolveAttachedPopAnimEffect();
      if (fxObj && isCondProps) {
        const pOffX = Number(props.EffectOffsetX || 0);
        const pOffY = Number(props.EffectOffsetY || 0);
        const pOffZ = Number(props.EffectOffsetZ || 0);
        this.applyAttachedEffectOffset(fxObj, offX + pOffX, offY + pOffY, pOffZ);
      }
      return fxObj;
    }
    return null;
  }

  // vfunc_73 @ 0x133efe0
  vfunc_73(board = null) {
    const b = this.getActiveBoard(board);
    const curTime = Number(b?.simTime ?? b?.m_curTime ?? 0.0);
    let startX = Number(this.m_interpStartX || this.posX || 232);
    let startY = Number(this.m_interpStartY || this.posY || 222);

    const target = this.resolveWeakPtr(this.m_targetEntityHandle);
    if (target) {
      startX = Number(target.posX ?? startX);
      const groundY =
        typeof target.syncGroundElevation === "function"
          ? target.syncGroundElevation(b)
          : this.syncGroundElevation(b);
      startY = Number(groundY || target.posY || startY);
    }

    const t0 = Number(this.m_interpStartTime || 0.0);
    const t1 = Number(this.m_interpEndTime || 0.0);
    const span = t1 - t0;
    const destX = Number(this.m_interpDestX || startX);
    const destY = Number(this.m_interpDestY || startY);

    if (Math.abs(span) < 0.001) {
      return { x: destX, y: destY };
    }
    const rawT = (curTime - t0) / span;
    if (rawT <= 0.0) {
      return { x: startX, y: startY };
    }
    if (rawT >= 1.0) {
      return { x: destX, y: destY };
    }
    const eased = this.evaluateEasingCurve(1, rawT);
    return {
      x: startX + (destX - startX) * eased,
      y: startY + (destY - startY) * eased,
    };
  }

  // vfunc_74 @ 0x133f2d4
  vfunc_74(board = null) {
    const b = this.getActiveBoard(board);
    const curTime = Number(b?.simTime ?? b?.m_curTime ?? 0.0);
    if (curTime < Number(this.m_interpEndTime || 0.0)) {
      return Number(this.m_interpStartTime) === 3.4028235e38;
    }
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemBoardEntityConditionTarget",
  GridItemBoardEntityConditionTarget,
  "GridItemBreakableTarget",
  GridItemBoardEntityConditionTarget.binaryMetadata
);
export default GridItemBoardEntityConditionTarget;
