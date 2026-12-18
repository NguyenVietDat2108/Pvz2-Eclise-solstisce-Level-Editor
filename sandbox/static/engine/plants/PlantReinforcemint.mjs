/**
 * PlantReinforcemint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantReinforcemint.
 * RTTI Inheritance: PlantReinforcemint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2471428 (127 virtual slots)
 * Bound Solstice Entities: reinforcemint, cloaking_tile
 */
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantReinforcemint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2471428",
    virtualSlotCount: 127,
    rttiChain: ["PlantReinforcemint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["reinforcemint","cloaking_tile"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantReinforcemint") {
    super(plantEntity, className);
  }
}
