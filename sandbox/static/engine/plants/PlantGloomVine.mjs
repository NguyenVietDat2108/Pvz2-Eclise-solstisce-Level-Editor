/**
 * PlantGloomVine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGloomVine.
 * RTTI Inheritance: PlantGloomVine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2481018 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantGloomVine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2481018",
    virtualSlotCount: 121,
    rttiChain: ["PlantGloomVine","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["BeetsRadius","BeetsRadiusPlantfood","BoostRadius","MoonFlowerPoweredTilesSubsystem"],
  });

  constructor(plantEntity, className = "PlantGloomVine") {
    super(plantEntity, className);
  }
}
