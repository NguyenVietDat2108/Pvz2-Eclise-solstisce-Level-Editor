/**
 * PlantConcealmint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantConcealmint.
 * RTTI Inheritance: PlantConcealmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2473608 (127 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantConcealmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2473608",
    virtualSlotCount: 127,
    rttiChain: ["PlantConcealmint","PlantEmpowermint","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["BoostRadius"],
  });

  constructor(plantEntity, className = "PlantConcealmint") {
    super(plantEntity, className);
  }
}
