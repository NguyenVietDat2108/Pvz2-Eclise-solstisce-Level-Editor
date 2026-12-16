/**
 * PlantHotDate.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHotDate.
 * RTTI Inheritance: PlantHotDate -> PlantSweetPotato -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246dbe8 (122 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantSweetPotato } from "./PlantSweetPotato.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantHotDate extends PlantSweetPotato {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246dbe8",
    virtualSlotCount: 122,
    rttiChain: ["PlantHotDate","PlantSweetPotato","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["SweetPotatoSubsystem","WarmingRadius","death","HotDateAttract Absolute"],
  });

  constructor(plantEntity, className = "PlantHotDate") {
    super(plantEntity, className);
  }
}
