/**
 * PlantBombardmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBombardmint.
 * RTTI Inheritance: PlantBombardmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24718e8 (127 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantBombardmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24718e8",
    virtualSlotCount: 127,
    rttiChain: ["PlantBombardmint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ExplodeRadius"],
  });

  constructor(plantEntity, className = "PlantBombardmint") {
    super(plantEntity, className);
  }
}
