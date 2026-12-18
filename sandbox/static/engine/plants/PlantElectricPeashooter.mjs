/**
 * PlantElectricPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantElectricPeashooter.
 * RTTI Inheritance: PlantElectricPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246f1f8 (121 virtual slots)
 * Bound Solstice Entities: electricpeashooter
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantElectricPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246f1f8",
    virtualSlotCount: 121,
    rttiChain: ["PlantElectricPeashooter","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["electricpeashooter"],
    referencedClipsAndEvents: ["ElectricPeaPlantfoodProjectile","ElectricPeaProjectile","ElectricPeashooterProps"],
  });

  constructor(plantEntity, className = "PlantElectricPeashooter") {
    super(plantEntity, className);
  }
}
