/**
 * PlantPyreVine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPyreVine.
 * RTTI Inheritance: PlantPyreVine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247a398 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPyreVine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247a398",
    virtualSlotCount: 121,
    rttiChain: ["PlantPyreVine","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["WarmingRadius","PlantAnimRig_PyreVine","onAnimStoppedCallback","Play_Plant_PyreVine_Attack_End","attack","attackloop","plantfoodend","attackend","plantfood","plantfoodloop"],
  });

  constructor(plantEntity, className = "PlantPyreVine") {
    super(plantEntity, className);
  }
}
