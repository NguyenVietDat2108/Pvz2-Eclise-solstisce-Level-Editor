/**
 * PlantAppeasemint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantAppeasemint.
 * RTTI Inheritance: PlantAppeasemint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24755b8 (127 virtual slots)
 * Bound Solstice Entities: appeasemint
 */
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantAppeasemint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24755b8",
    virtualSlotCount: 127,
    rttiChain: ["PlantAppeasemint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["appeasemint"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantAppeasemint") {
    super(plantEntity, className);
  }
}
