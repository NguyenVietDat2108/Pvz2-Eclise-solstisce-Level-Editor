/**
 * PlantEnlightenmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEnlightenmint.
 * RTTI Inheritance: PlantEnlightenmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2470f68 (127 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantEnlightenmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2470f68",
    virtualSlotCount: 127,
    rttiChain: ["PlantEnlightenmint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantEnlightenmint") {
    super(plantEntity, className);
  }
}
