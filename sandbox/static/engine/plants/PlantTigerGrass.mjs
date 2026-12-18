/**
 * PlantTigerGrass.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTigerGrass.
 * RTTI Inheritance: PlantTigerGrass -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24441d8 (121 virtual slots)
 * Bound Solstice Entities: tigergrass
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantTigerGrass extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24441d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTigerGrass","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["tigergrass"],
    referencedClipsAndEvents: ["PlantAnimRig_TigerGrass","_attack_end"],
  });

  constructor(plantEntity, className = "PlantTigerGrass") {
    super(plantEntity, className);
  }
}
