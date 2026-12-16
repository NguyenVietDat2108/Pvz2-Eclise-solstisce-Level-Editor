/**
 * PlantContainmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantContainmint.
 * RTTI Inheritance: PlantContainmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2472728 (127 virtual slots)
 * Bound Solstice Entities: containmint, containmint_X29Y5, containmint_X29Y2
 */
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantContainmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2472728",
    virtualSlotCount: 127,
    rttiChain: ["PlantContainmint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["containmint","containmint_X29Y5","containmint_X29Y2"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantContainmint") {
    super(plantEntity, className);
  }
}
