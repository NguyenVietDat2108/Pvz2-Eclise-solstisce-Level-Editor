/**
 * ZombossIceAgeGlacierBlock.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossIceAgeGlacierBlock.
 * RTTI Inheritance: ZombossIceAgeGlacierBlock -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24035a8 (71 virtual slots)
 * Bound Solstice Entities: zomboss_iceage_glacier_block, zomboss_iceage_glacier_block_battlez
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemBreakableTarget } from "./GridItemBreakableTarget.mjs";

export class ZombossIceAgeGlacierBlock extends GridItemBreakableTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24035a8",
    virtualSlotCount: 71,
    rttiChain: [
      "ZombossIceAgeGlacierBlock",
      "GridItemBreakableTarget",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["zomboss_iceage_glacier_block", "zomboss_iceage_glacier_block_battlez"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_bossControllerHandle = null;
  }

  // vfunc_63 @ 0xb9281c
  onDestroyed(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const controller = this.resolveWeakPtr(this.m_bossControllerHandle || this.m_owner || null);
    let baselineResult = 0;
    if (controller) {
      if (typeof controller.getGroundBaselineOrVisible === "function") {
        baselineResult = controller.getGroundBaselineOrVisible(activeBoard);
      }
      if (controller.u8_38) {
        controller.u8_38 = 0;
      }
      controller.i32_28 = 2;
      controller.glacierState = 2;
    }
    this._destroyed = true;
    return baselineResult;
  }
}

void getApkShared;
RtClassRegistry.registerOopClass("ZombossIceAgeGlacierBlock", ZombossIceAgeGlacierBlock, "GridItemBreakableTarget", ZombossIceAgeGlacierBlock.binaryMetadata);
export default ZombossIceAgeGlacierBlock;
