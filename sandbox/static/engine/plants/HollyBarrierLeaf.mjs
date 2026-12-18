/**
 * HollyBarrierLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so HollyBarrierLeaf.
 * RTTI Inheritance: HollyBarrierLeaf -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2440b40 (121 virtual slots)
 * Bound Solstice Entities: hollybarrierleaf, hollybarrierleafplantfood
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class HollyBarrierLeaf extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2440b40",
    virtualSlotCount: 121,
    rttiChain: ["HollyBarrierLeaf","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["hollybarrierleaf","hollybarrierleafplantfood"],
    referencedClipsAndEvents: ["animation4","animation2"],
  });

  constructor(plantEntity, className = "HollyBarrierLeaf") {
    super(plantEntity, className);
  }
}
