/**
 * PlantEnchantmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEnchantmint.
 * RTTI Inheritance: PlantEnchantmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2472268 (127 virtual slots)
 * Bound Solstice Entities: enchantmint
 */
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantEnchantmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2472268",
    virtualSlotCount: 127,
    rttiChain: ["PlantEnchantmint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["enchantmint"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantEnchantmint") {
    super(plantEntity, className);
  }
}
