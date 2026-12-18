/**
 * PlantNoctarine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantNoctarine.
 * RTTI Inheritance: PlantNoctarine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2484228 (121 virtual slots)
 * Bound Solstice Entities: noctarine
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantNoctarine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2484228",
    virtualSlotCount: 121,
    rttiChain: ["PlantNoctarine","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["noctarine"],
    referencedClipsAndEvents: ["PlantAnimRig_Noctarine","onAnimStoppedCallback"],
  });

  constructor(plantEntity, className = "PlantNoctarine") {
    super(plantEntity, className);
  }
}
