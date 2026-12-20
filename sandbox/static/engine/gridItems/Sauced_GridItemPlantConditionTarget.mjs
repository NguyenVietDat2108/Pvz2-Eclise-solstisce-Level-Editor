/**
 * Sauced_GridItemPlantConditionTarget.mjs
 * Pure ES6 implementation of libPVZ2.so Sauced_GridItemPlantConditionTarget.
 * RTTI Inheritance: Sauced_GridItemPlantConditionTarget -> GridItemPlantConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fbda8 (75 virtual slots)
 * Bound Solstice Entities: planttarget_sauce
 */
import { GridItemPlantConditionTarget } from "./GridItemPlantConditionTarget.mjs";

// libSnowie sub_87358 (0x87358): handles condition 17 ("pvineboosted" removal when LibProps flag +0x1b is set)
// and condition 29 (applies condition 28 with duration 3.4028e+38f).
function applyLibSnowieSauceConditionHook(target, conditionId) {
  if (!target) return false;
  if (conditionId === 17) {
    if (typeof target.removeCondition === "function") {
      target.removeCondition("pvineboosted");
    }
    return true;
  }
  if (conditionId === 29) {
    if (typeof target.applyCondition === "function") {
      target.applyCondition(28, 3.4028e38);
    }
    return true;
  }
  return false;
}

export class Sauced_GridItemPlantConditionTarget extends GridItemPlantConditionTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fbda8",
    virtualSlotCount: 75,
    rttiChain: [
      "Sauced_GridItemPlantConditionTarget",
      "GridItemPlantConditionTarget",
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
    boundEntityIds: ["planttarget_sauce"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "Sauced_GridItemPlantConditionTarget" });
    this.m_nextTickTime = 1.0; // +0x19c
    this.m_evaporateTime = 8.0; // +0x1a0
    this.m_elapsed = 0.0;
  }

  // Sauced_GridItemPlantConditionTarget::vfunc_29 @ 0xb74608
  updateObject(board, dt) {
    // 0xb74608: calls base update, ticks every 1.0s when m_curTime >= f32_19c (sub_b7484c).
    const step = Number(dt || 0);
    this.m_elapsed += step;
    if (this.m_elapsed >= this.m_nextTickTime) {
      this.m_nextTickTime += 1.0;
      applyLibSnowieSauceConditionHook(this, 17);
    }
    return this.m_elapsed;
  }

  // Sauced_GridItemPlantConditionTarget::vfunc_35 @ 0xb74974
  applyDamage(damageInfo, board) {
    // 0xb74974: ORs damage flags with 0x80 (128) and delegates to GridItemBreakableTarget::vfunc_35 (0x132a720).
    // libSnowie sub_87358 (0x87358): checks condition 17 / 29 hooks.
    const nextInfo = {
      ...(damageInfo || {}),
      damageFlags: Number((damageInfo && damageInfo.damageFlags) || 0) | 128,
    };
    applyLibSnowieSauceConditionHook(this, Number((damageInfo && damageInfo.conditionId) || 0));
    if (typeof super.applyDamage === "function") {
      return super.applyDamage(nextInfo, board);
    }
    return Number(nextInfo.damage || 0);
  }

  // Sauced_GridItemPlantConditionTarget::vfunc_61 @ 0xb7441c
  setupAnimRig(board) {
    // 0xb7441c: sets f32_19c = curTime + 1.0f, f32_1a0 = curTime + EvaporateTimeSeconds (8s default from OBB).
    const props = (this.props || (this.catalogRecord && this.catalogRecord.objdata) || {});
    const evap = Number(props.EvaporateTimeSeconds || 8.0);
    this.m_elapsed = 0.0;
    this.m_nextTickTime = 1.0;
    this.m_evaporateTime = evap;
    if (typeof super.setupAnimRig === "function") {
      return super.setupAnimRig(board);
    }
    return true;
  }
}
