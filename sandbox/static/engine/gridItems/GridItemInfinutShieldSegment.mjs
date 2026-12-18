/**
 * GridItemInfinutShieldSegment.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemInfinutShieldSegment.
 * RTTI Inheritance: GridItemInfinutShieldSegment -> GridItemLinkedPlantShield -> GridItemPlantShield -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x249f780 (71 virtual slots)
 * Bound Solstice Entities: holoshield, moonflowershield
 */
import { GridItemLinkedPlantShield } from "./GridItemLinkedPlantShield.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemInfinutShieldSegment extends GridItemLinkedPlantShield {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x249f780",
    virtualSlotCount: 71,
    rttiChain: ["GridItemInfinutShieldSegment","GridItemLinkedPlantShield","GridItemPlantShield","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["holoshield","moonflowershield"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemInfinutShieldSegment" });
  }
}
