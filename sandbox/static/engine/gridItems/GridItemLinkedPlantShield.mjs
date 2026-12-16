/**
 * GridItemLinkedPlantShield.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemLinkedPlantShield.
 * RTTI Inheritance: GridItemLinkedPlantShield -> GridItemPlantShield -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a5a50 (71 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { GridItemPlantShield } from "./GridItemPlantShield.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemLinkedPlantShield extends GridItemPlantShield {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24a5a50",
    virtualSlotCount: 71,
    rttiChain: ["GridItemLinkedPlantShield","GridItemPlantShield","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemLinkedPlantShield" });
  }
}
