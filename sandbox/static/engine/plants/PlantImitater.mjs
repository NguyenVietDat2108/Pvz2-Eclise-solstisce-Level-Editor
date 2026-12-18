/**
 * PlantImitater.mjs
 * Pure ES6 implementation of libPVZ2.so PlantImitater.
 * RTTI Inheritance: PlantImitater -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245fc18 (121 virtual slots)
 * Bound Solstice Entities: imitater
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantImitater extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245fc18",
    virtualSlotCount: 121,
    rttiChain: ["PlantImitater","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["imitater"],
    referencedClipsAndEvents: ["onAnimStoppedCallback","Play_Plant_Imitater_Attack","use_special"],
  });

  constructor(plantEntity, className = "PlantImitater") {
    super(plantEntity, className);
  }
}
