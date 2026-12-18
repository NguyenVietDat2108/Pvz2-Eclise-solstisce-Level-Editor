/**
 * PlantTumbleweed.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTumbleweed.
 * RTTI Inheritance: PlantTumbleweed -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247c8e8 (121 virtual slots)
 * Bound Solstice Entities: tumbleweed, unused_47, unused_49, izp_buff, egg_raps_spawner
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantTumbleweed extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247c8e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTumbleweed","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["tumbleweed","unused_47","unused_49","izp_buff","egg_raps_spawner"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantTumbleweed") {
    super(plantEntity, className);
  }
}
