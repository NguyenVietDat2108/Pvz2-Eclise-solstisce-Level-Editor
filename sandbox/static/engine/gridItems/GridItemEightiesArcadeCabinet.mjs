/**
 * GridItemEightiesArcadeCabinet.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemEightiesArcadeCabinet.
 * RTTI Inheritance: GridItemEightiesArcadeCabinet -> GridItemJammable -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23bc640 (79 virtual slots)
 * Bound Solstice Entities: eightiesarcadecabinet, arcadecabinet_1, arcadecabinet_2, arcadecabinet_3, arcadecabinet_4, arcadecabinet_5
 */
import { GridItemJammable } from "./GridItemJammable.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemEightiesArcadeCabinet extends GridItemJammable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23bc640",
    virtualSlotCount: 79,
    rttiChain: ["GridItemEightiesArcadeCabinet","GridItemJammable","GridItemBoardEntityConditionTarget","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["eightiesarcadecabinet","arcadecabinet_1","arcadecabinet_2","arcadecabinet_3","arcadecabinet_4","arcadecabinet_5"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemEightiesArcadeCabinet" });
  }
}
