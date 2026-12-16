/**
 * GridItemRailcart.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemRailcart.
 * RTTI Inheritance: GridItemRailcart -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242ae50 (64 virtual slots)
 * Bound Solstice Entities: railcart_tutorial, railcart_egypt, railcart_pirate, railcart_cowboy, railcart_future
 */
import { GridItem } from "./GridItem.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemRailcart extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242ae50",
    virtualSlotCount: 64,
    rttiChain: ["GridItemRailcart","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["railcart_tutorial","railcart_egypt","railcart_pirate","railcart_cowboy","railcart_future"],
    referencedClipsAndEvents: ["missiletoe","banana","lavaguava","escaperoot"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemRailcart" });
  }
}
