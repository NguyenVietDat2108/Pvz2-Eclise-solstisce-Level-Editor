/**
 * PlantNoctarineCloud.mjs
 * Pure ES6 implementation of libPVZ2.so PlantNoctarineCloud.
 * RTTI Inheritance: PlantNoctarineCloud -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2484948 (121 virtual slots)
 * Bound Solstice Entities: noctarinecloud
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantNoctarineCloud extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2484948",
    virtualSlotCount: 121,
    rttiChain: ["PlantNoctarineCloud","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["noctarinecloud"],
    referencedClipsAndEvents: ["ConcealmintBoostRadius","MoonFlowerPoweredTilesSubsystem","PlantAnimRig_NoctarineCloud"],
  });

  constructor(plantEntity, className = "PlantNoctarineCloud") {
    super(plantEntity, className);
  }
}
