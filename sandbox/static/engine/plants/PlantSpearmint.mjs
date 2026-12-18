/**
 * PlantSpearmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSpearmint.
 * RTTI Inheritance: PlantSpearmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2473ac8 (127 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSpearmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2473ac8",
    virtualSlotCount: 127,
    rttiChain: ["PlantSpearmint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantSpearmint") {
    super(plantEntity, className);
  }
}
