/**
 * ZombossIceAgeGlacierBlock.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossIceAgeGlacierBlock.
 * RTTI Inheritance: ZombossIceAgeGlacierBlock -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24035a8 (71 virtual slots)
 * Bound Solstice Entities: zomboss_iceage_glacier_block, zomboss_iceage_glacier_block_battlez
 */
import { GridItemBreakableTarget } from "./GridItemBreakableTarget.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class ZombossIceAgeGlacierBlock extends GridItemBreakableTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24035a8",
    virtualSlotCount: 71,
    rttiChain: ["ZombossIceAgeGlacierBlock","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zomboss_iceage_glacier_block","zomboss_iceage_glacier_block_battlez"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombossIceAgeGlacierBlock" });
  }
}
