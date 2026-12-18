/**
 * GridItemOil.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemOil.
 * RTTI Inheritance: GridItemOil -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2442d80 (68 virtual slots)
 * Bound Solstice Entities: oil
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemOil extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2442d80",
    virtualSlotCount: 68,
    rttiChain: ["GridItemOil","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["oil"],
    referencedClipsAndEvents: ["linkedEffect"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemOil" });
  }
}
