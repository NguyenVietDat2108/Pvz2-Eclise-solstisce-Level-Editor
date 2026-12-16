/**
 * PlantArmamint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantArmamint.
 * RTTI Inheritance: PlantArmamint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24730a8 (127 virtual slots)
 * Bound Solstice Entities: bombardmint
 */
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantArmamint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24730a8",
    virtualSlotCount: 127,
    rttiChain: ["PlantArmamint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["bombardmint"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantArmamint") {
    super(plantEntity, className);
  }
}
