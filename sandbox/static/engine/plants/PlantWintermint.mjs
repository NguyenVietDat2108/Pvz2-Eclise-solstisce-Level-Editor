/**
 * PlantWintermint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantWintermint.
 * RTTI Inheritance: PlantWintermint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2470aa8 (127 virtual slots)
 * Bound Solstice Entities: wintermint
 */
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantWintermint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2470aa8",
    virtualSlotCount: 127,
    rttiChain: ["PlantWintermint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["wintermint"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantWintermint") {
    super(plantEntity, className);
  }
}
