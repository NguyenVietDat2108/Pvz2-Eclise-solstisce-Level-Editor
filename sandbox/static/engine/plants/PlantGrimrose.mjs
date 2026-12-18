/**
 * PlantGrimrose.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGrimrose.
 * RTTI Inheritance: PlantGrimrose -> PlantStatefulFramework -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243d108 (221 virtual slots)
 * Bound Solstice Entities: grimrose
 */
import { PlantStatefulFramework } from "./PlantStatefulFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantGrimrose extends PlantStatefulFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243d108",
    virtualSlotCount: 221,
    rttiChain: ["PlantGrimrose","PlantStatefulFramework","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["grimrose"],
    referencedClipsAndEvents: ["PlantAnimRig_Grimrose","onAnimStoppedCallback","use_action"],
  });

  constructor(plantEntity, className = "PlantGrimrose") {
    super(plantEntity, className);
  }
}
