/**
 * GridItemZombieConditionTarget.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemZombieConditionTarget.
 * RTTI Inheritance: GridItemZombieConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x249dce0 (75 virtual slots)
 * Bound Solstice Entities: zombietarget_iceblock, zombietarget_birthday_present, zombietarget_stoneblock
 */
import { GridItemBoardEntityConditionTarget } from "./GridItemBoardEntityConditionTarget.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemZombieConditionTarget extends GridItemBoardEntityConditionTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x249dce0",
    virtualSlotCount: 75,
    rttiChain: ["GridItemZombieConditionTarget","GridItemBoardEntityConditionTarget","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombietarget_iceblock","zombietarget_birthday_present","zombietarget_stoneblock"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemZombieConditionTarget" });
    this.conditionId = -1; // +0x198 i32_198
  }

  // GridItemZombieConditionTarget::vfunc_61 @ 0x116102c
  setupAnimRig(board) {
    // GridItemBreakableTarget_vfunc_61_0x1329568
    const base = super.setupAnimRig ? super.setupAnimRig(board) : undefined;
    this.conditionId = -1; // +0x198 = -1 @ 0x116102c
    this.layerOrder = 2; // sub_10b013c(this, 2)
    return base;
  }

  // GridItemZombieConditionTarget::vfunc_63 @ 0x116105c
  onDestroyed(board) {
    if (this.capturedEntity && this.conditionId !== -1) {
      if (this.capturedEntity.conditions && typeof this.capturedEntity.conditions.clearCondition === "function") {
        this.capturedEntity.conditions.clearCondition(this.conditionId); // sub_c420d0
      }
    }
    return super.onDestroyed ? super.onDestroyed(board) : undefined;
  }

  // GridItemZombieConditionTarget::vfunc_71 @ 0x1160e78
  bindCapturedTargetEntity(entity, board) {
    const res = super.bindCapturedTargetEntity(entity, board); // GridItemBoardEntityConditionTarget_vfunc_71_0x133ec00
    if (this.capturedEntity) {
      this.capturedEntity._isConditionTargetLocked = true; // sub_c4bbb4(zombie, 1)
    }
    return res;
  }

  // GridItemZombieConditionTarget::vfunc_72 @ 0x11611c8
  syncConditionTargetPositionAndLifetime(board, dt = 0) {
    const target = this.capturedEntity;
    if (!target) return;
    if (this.releaseConditionTargetEntity(board)) {
      target._isConditionTargetLocked = false; // sub_c4bbb4(zombie, 0)
      return;
    }
    const pos = this.updateConditionTargetMeltProgress(board, dt);
    if (pos && Number.isFinite(pos.x) && Number.isFinite(pos.y)) {
      this.linkedOffsetX = (Number(target.boardX) || 0) - (Number(this.boardX) || 0);
      this.linkedOffsetY = (Number(target.boardY) || 0) - (Number(this.boardY) || 0);
    }
  }
}
