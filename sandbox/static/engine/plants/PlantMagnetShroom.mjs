/**
 * PlantMagnetShroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMagnetShroom.
 * RTTI Inheritance: PlantMagnetShroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244a7e8 (122 virtual slots)
 * Bound Solstice Entities: magnetshroom
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantMagnetShroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244a7e8",
    virtualSlotCount: 122,
    rttiChain: ["PlantMagnetShroom","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["magnetshroom"],
    referencedClipsAndEvents: ["throw_object","plantfood_on","plantfood_collection","plantfood","onAnimStoppedCallback","MagnetShroomSubSystem","Play_Plant_DarkAges_MagnetShroom_Attract"],
  });

  constructor(plantEntity, className = "PlantMagnetShroom") {
    super(plantEntity, className);
  }
}
