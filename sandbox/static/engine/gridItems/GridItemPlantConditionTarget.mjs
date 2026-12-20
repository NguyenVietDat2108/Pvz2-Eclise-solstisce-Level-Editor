/**
 * GridItemPlantConditionTarget.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemPlantConditionTarget.
 * RTTI Inheritance: GridItemPlantConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2420a30 (75 virtual slots)
 * Bound Solstice Entities: planttarget_squid, planttarget_iceblock
 */
import { GridItemBoardEntityConditionTarget } from "./GridItemBoardEntityConditionTarget.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const COND_PVINE_BOOST_ID = 17; // libSnowie sub_87358 @ 0x87358
const COND_TRIGGER_CLEAR_ID = 29; // libSnowie sub_87358 @ 0x87358

function applyPlantConditionViaHook(plant, conditionId, duration) {
  // libSnowie sub_87358 inline hook override of sub_127b220 (plant condition hook)
  if (!plant) return false;
  if (conditionId === COND_PVINE_BOOST_ID) {
    if (plant.props && plant.props.pvineboosted !== false) {
      plant._pvineBoosted = true;
    }
    return true;
  }
  if (conditionId === COND_TRIGGER_CLEAR_ID) {
    if (plant.conditions && typeof plant.conditions.setCondition === "function") {
      plant.conditions.setCondition(28, Number.isFinite(duration) ? duration : 3.4028e+38); // sub_1279328
    }
    return true;
  }
  return false;
}

export class GridItemPlantConditionTarget extends GridItemBoardEntityConditionTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2420a30",
    virtualSlotCount: 75,
    rttiChain: ["GridItemPlantConditionTarget","GridItemBoardEntityConditionTarget","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["planttarget_squid","planttarget_iceblock"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemPlantConditionTarget" });
    this.conditionId = -1; // +0x198 i32_198
  }

  // GridItemPlantConditionTarget::vfunc_61 @ 0xc95a3c
  setupAnimRig(board) {
    // GridItemBreakableTarget_vfunc_61_0x1329568
    const base = super.setupAnimRig ? super.setupAnimRig(board) : undefined;
    this.conditionId = -1; // +0x198 = -1 @ 0xc95a3c
    this.layerOrder = 2; // sub_10b013c(this, 2)
    return base;
  }

  // GridItemPlantConditionTarget::vfunc_63 @ 0xc95a6c
  onDestroyed(board) {
    if (this.capturedEntity && this.conditionId !== -1) {
      if (this.capturedEntity.conditions && typeof this.capturedEntity.conditions.clearCondition === "function") {
        this.capturedEntity.conditions.clearCondition(this.conditionId); // sub_1279e44
      }
    }
    return super.onDestroyed ? super.onDestroyed(board) : undefined;
  }

  // GridItemPlantConditionTarget::vfunc_71 @ 0xc9588c
  bindCapturedTargetEntity(entity, board) {
    const res = super.bindCapturedTargetEntity(entity, board); // GridItemBoardEntityConditionTarget_vfunc_71_0x133ec00
    if (this.capturedEntity) {
      applyPlantConditionViaHook(this.capturedEntity, this.conditionId, 0.0); // sub_1271b1c / libSnowie sub_87358
    }
    return res;
  }

  // GridItemPlantConditionTarget::vfunc_72 @ 0xc95c50
  syncConditionTargetPositionAndLifetime(board, dt = 0) {
    const target = this.capturedEntity;
    if (!target) return;
    if (this.releaseConditionTargetEntity(board)) {
      return;
    }
    const pos = this.updateConditionTargetMeltProgress(board, dt);
    if (pos && Number.isFinite(pos.x) && Number.isFinite(pos.y)) {
      this.linkedOffsetX = target.isActive ? (Number(pos.x) || 0) : 0;
      this.linkedOffsetY = target.isActive ? (Number(pos.y) || 0) : 0;
    }
  }
}
