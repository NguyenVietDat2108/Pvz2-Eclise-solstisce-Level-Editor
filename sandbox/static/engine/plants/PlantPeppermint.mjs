/**
 * PlantPeppermint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPeppermint.
 * RTTI Inheritance: PlantPeppermint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2441320 (127 virtual slots)
 * Bound Solstice Entities: peppermint
 */
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPeppermint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2441320",
    virtualSlotCount: 127,
    rttiChain: ["PlantPeppermint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["peppermint"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantPeppermint") {
    super(plantEntity, className);
  }
}
