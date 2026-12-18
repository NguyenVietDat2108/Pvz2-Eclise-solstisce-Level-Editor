/**
 * PlantFilamint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantFilamint.
 * RTTI Inheritance: PlantFilamint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2470528 (127 virtual slots)
 * Bound Solstice Entities: filamint
 */
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantFilamint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2470528",
    virtualSlotCount: 127,
    rttiChain: ["PlantFilamint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["filamint"],
    referencedClipsAndEvents: ["Play_Plant_Filamint_Idle","Stop_Plant_Filamint_idle"],
  });

  constructor(plantEntity, className = "PlantFilamint") {
    super(plantEntity, className);
  }
}
