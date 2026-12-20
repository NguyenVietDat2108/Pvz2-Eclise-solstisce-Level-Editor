/**
 * ZombossIceAgeGlacierBlock.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossIceAgeGlacierBlock.
 * RTTI Inheritance: ZombossIceAgeGlacierBlock -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24035a8 (71 virtual slots)
 * Bound Solstice Entities: zomboss_iceage_glacier_block, zomboss_iceage_glacier_block_battlez
 * libSnowie OVERRIDES: helper sub_9dbedc -> libSnowie sub_9d540 @ 0x9d540; helper sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268;
 * inherited vfunc_11 @ 0x6bce5c -> libSnowie sub_90d38.
 */
import { GridItemBreakableTarget } from "./GridItemBreakableTarget.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function resolveSnowieActionEventName(board, owner, rawEventName) {
  // libSnowie sub_9d540 @ 0x9d540 (inline hook for sub_9dbedc) and libSnowie sub_9d268 @ 0x9d268 (inline hook for sub_9dbdb8):
  // looks up ActionEventSubSystem remapping table for the owning object before forwarding to orig_pvz2_0x9dbedc / orig_pvz2_0x9dbdb8.
  const sub = board && board.actionEventSubSystem;
  if (sub && typeof sub.remapEvent === "function") {
    return sub.remapEvent(owner, rawEventName);
  }
  return rawEventName;
}

function getGlacierBlockController(instance, board) {
  // sub_b9285c helper target returned to ZombossIceAgeGlacierBlock::vfunc_63 @ 0xb9281c
  return instance._glacierController || (board && board._glacierBlockController) || null;
}

export class ZombossIceAgeGlacierBlock extends GridItemBreakableTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24035a8",
    virtualSlotCount: 71,
    rttiChain: ["ZombossIceAgeGlacierBlock", "GridItemBreakableTarget", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["zomboss_iceage_glacier_block", "zomboss_iceage_glacier_block_battlez"],
    referencedClipsAndEvents: ["idle", "Play_Zomb_Egypt_Grave_Crumble"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombossIceAgeGlacierBlock" });
    this._glacierDestroyedState = 0; // controller +0x28
    this._glacierActiveFlag = true; // controller +0x38
  }

  // Calls sub_b9285c()->vfunc_16(), clears controller byte +0x38 if nonzero, and sets controller int32 +0x28 = 2.
  // libSnowie sub_9d540 @ 0x9d540 (replaces sub_9dbedc) and libSnowie sub_9d268 @ 0x9d268 (replaces sub_9dbdb8)
  // remap animation event names through ActionEventSubSystem when firing destruction/break events.
  // ZombossIceAgeGlacierBlock::vfunc_63 @ 0xb9281c
  onDestroyed(board) {
    const b = this.m_board || board;
    const ctrl = getGlacierBlockController(this, b);
    if (ctrl) {
      if (typeof ctrl.onGlacierBlockDestroyed === "function") {
        ctrl.onGlacierBlockDestroyed(this);
      }
      if (ctrl.activeFlag || ctrl.u8_38) {
        ctrl.activeFlag = 0;
        ctrl.u8_38 = 0;
      }
      ctrl.state = 2;
      ctrl.i32_28 = 2;
    }
    if (this._glacierActiveFlag) {
      this._glacierActiveFlag = false;
    }
    this._glacierDestroyedState = 2;
    const resolvedBreakSound = resolveSnowieActionEventName(b, this, "Play_Zomb_Egypt_Grave_Crumble");
    if (b && typeof b.playSound === "function" && resolvedBreakSound) {
      b.playSound(resolvedBreakSound);
    }
    return ctrl;
  }
}
