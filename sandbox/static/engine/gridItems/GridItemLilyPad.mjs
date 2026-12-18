/**
 * GridItemLilyPad.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemLilyPad.
 * RTTI Inheritance: GridItemLilyPad -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2437d50 (68 virtual slots)
 * Bound Solstice Entities: lilypad
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemLilyPad extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2437d50",
    virtualSlotCount: 68,
    rttiChain: ["GridItemLilyPad","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["lilypad"],
    referencedClipsAndEvents: ["lilypad","tanglekelp","lvl:%i","GridItemAnimRig_LilyPad"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemLilyPad" });
  }
}
