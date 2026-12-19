/**
 * GridItemBoardEntityConditionTarget.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemBoardEntityConditionTarget.
 * RTTI Inheritance: GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24c5390 (75 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { GridItemBreakableTarget } from "./GridItemBreakableTarget.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const FLT_MAX_SENTINEL = 3.4028235e+38; // GridItemBoardEntityConditionTarget::vfunc_74 @ 0x133f2d4

export class GridItemBoardEntityConditionTarget extends GridItemBreakableTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24c5390",
    virtualSlotCount: 75,
    rttiChain: ["GridItemBoardEntityConditionTarget","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["planttarget_iceblock"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemBoardEntityConditionTarget" });
    this.capturedEntity = null; // +0x160 weak ptr
    this.targetDestroyedFlag = false; // +0x157 u8_157
    this.meltStartTime = FLT_MAX_SENTINEL; // +0x180 f32_180
    this.meltEndTime = FLT_MAX_SENTINEL; // +0x184 f32_184
    this.meltStartX = 0; // +0x188
    this.meltStartY = 0; // +0x18c
    this.meltTargetX = 0; // +0x190
    this.meltTargetY = 0; // +0x194
    this.linkedOffsetX = 0; // +0x140
    this.linkedOffsetY = 0; // +0x144
  }

  // GridItemBoardEntityConditionTarget::vfunc_12 @ 0x133e870
  onRemovedFromBoardForGameObject(board) {
    // ModularRealObject_vfunc_12_0x7befe8 + sub_13ef0ac
    return super.onRemovedFromBoardForGameObject ? super.onRemovedFromBoardForGameObject(board) : undefined;
  }

  // GridItemBoardEntityConditionTarget::vfunc_18 @ 0x9d0cc4
  getShadowGroundY() {
    return 1;
  }

  // GridItemBoardEntityConditionTarget::vfunc_29 @ 0x133e6f4
  updateObject(board, dt = 0) {
    const base = super.updateObject ? super.updateObject(board, dt) : undefined;
    this.syncConditionTargetPositionAndLifetime(board, dt);
    return base;
  }

  // GridItemBoardEntityConditionTarget::vfunc_43 @ 0x133e9e4
  canBeHitByProjectile(projectile, board) {
    if (!projectile) return false;
    const myType = String(this.typeName || this.id || "").toLowerCase();
    // "planttarget_iceblock" special check @ 0x133e9e4
    if (myType === "planttarget_iceblock") {
      return !Boolean(projectile.ignoresIceBlock);
    }
    return true;
  }

  // GridItemBoardEntityConditionTarget::vfunc_44 @ 0x133e894
  getRenderOrder() {
    if (this.capturedEntity && typeof this.capturedEntity.getRenderOrder === "function") {
      return (Number(this.capturedEntity.getRenderOrder()) || 0) + 1;
    }
    return super.getRenderOrder ? super.getRenderOrder() : 0;
  }

  // GridItemBoardEntityConditionTarget::vfunc_69 @ 0x133ebb4
  isBreakableTargetDestroyedFlag() {
    if (this.releaseConditionTargetEntity()) {
      return Boolean(this.targetDestroyedFlag);
    }
    return true;
  }

  // GridItemBoardEntityConditionTarget::vfunc_70 @ 0x133ebf4
  setBreakableTargetDestroyedFlag(flag) {
    this.targetDestroyedFlag = Boolean(flag);
  }

  // GridItemBoardEntityConditionTarget::vfunc_71 @ 0x133ec00
  bindCapturedTargetEntity(entity, board) {
    const now = Number((board && board.time) || 0);
    const col = entity && Number.isFinite(entity.col) ? entity.col : (Number(this.col) || 0);
    const row = entity && Number.isFinite(entity.row) ? entity.row : (Number(this.row) || 0);
    this.capturedEntity = entity || null;
    this.meltStartTime = now;
    this.meltEndTime = now;
    this.meltStartX = Number(this.boardX) || 0;
    this.meltStartY = Number(this.boardY) || 0;
    this.meltTargetX = col * 64 + 232; // +0x190 @ 0x133ec00
    this.meltTargetY = row * 76 + 222; // +0x194 @ 0x133ec00
    return this.meltEndTime;
  }

  // GridItemBoardEntityConditionTarget::vfunc_72 @ 0x133ecbc
  syncConditionTargetPositionAndLifetime(board, dt = 0) {
    if (this.capturedEntity) return;
    if (!this.releaseConditionTargetEntity(board)) {
      const pos = this.updateConditionTargetMeltProgress(board, dt);
      if (pos && Number.isFinite(pos.x) && Number.isFinite(pos.y)) {
        this.col = Math.floor((pos.x - 200.0) * 0.015625); // 0x133ecbc
        this.row = Math.floor((pos.y - 160.0) / 76.0); // 0x133ecbc
        this.linkedOffsetX = pos.x - (Number(this.boardX) || 0);
        this.linkedOffsetY = pos.y - (Number(this.boardY) || 0);
      }
    }
  }

  // GridItemBoardEntityConditionTarget::vfunc_73 @ 0x133efe0
  updateConditionTargetMeltProgress(board, _dt = 0) {
    const now = Number((board && board.time) || 0);
    const span = (this.meltEndTime || 0) - (this.meltStartTime || 0);
    if (Math.abs(span) < 0.001) {
      return { x: this.meltTargetX || 0, y: this.meltTargetY || 0 };
    }
    const t = (now - (this.meltStartTime || 0)) / span;
    if (t >= 1.0) {
      return { x: this.meltTargetX || 0, y: this.meltTargetY || 0 };
    }
    if (t <= 0.0) {
      return { x: this.meltStartX || 0, y: this.meltStartY || 0 };
    }
    return {
      x: this.meltStartX + (this.meltTargetX - this.meltStartX) * t,
      y: this.meltStartY + (this.meltTargetY - this.meltStartY) * t,
    };
  }

  // GridItemBoardEntityConditionTarget::vfunc_74 @ 0x133f2d4
  releaseConditionTargetEntity(board) {
    const now = Number((board && board.time) || 0);
    if (now < (this.meltEndTime || 0)) {
      return this.meltStartTime === FLT_MAX_SENTINEL;
    }
    return true;
  }
}
