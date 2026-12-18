/**
 * PlantEnforcemint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEnforcemint.
 * RTTI Inheritance: PlantEnforcemint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2472be8 (127 virtual slots)
 * Bound Solstice Entities: enforcemint
 */
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantEnforcemint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2472be8",
    virtualSlotCount: 127,
    rttiChain: ["PlantEnforcemint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["enforcemint"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantEnforcemint") {
    super(plantEntity, className);
  }
}
