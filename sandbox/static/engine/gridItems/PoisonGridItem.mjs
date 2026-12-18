/**
 * PoisonGridItem.mjs
 * Pure ES6 implementation of libPVZ2.so PoisonGridItem.
 * RTTI Inheritance: PoisonGridItem -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2474cc8 (68 virtual slots)
 * Bound Solstice Entities: poison_tile
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class PoisonGridItem extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2474cc8",
    virtualSlotCount: 68,
    rttiChain: ["PoisonGridItem","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["poison_tile"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "PoisonGridItem" });
  }
}
