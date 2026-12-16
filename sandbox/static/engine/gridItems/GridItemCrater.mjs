/**
 * GridItemCrater.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemCrater.
 * RTTI Inheritance: GridItemCrater -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x238a928 (68 virtual slots)
 * Bound Solstice Entities: crater, whitecrater, tilewipe, markertile, crater_1, crater_2, crater_3, crater_4, crater_5, crater_rail
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemCrater extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x238a928",
    virtualSlotCount: 68,
    rttiChain: ["GridItemCrater","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["crater","whitecrater","tilewipe","markertile","crater_1","crater_2","crater_3","crater_4","crater_5","crater_rail","crater_iz_block","crater_iz_normal","beach_night_bottom","beach_night_top","iz_sign"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemCrater" });
  }
}
