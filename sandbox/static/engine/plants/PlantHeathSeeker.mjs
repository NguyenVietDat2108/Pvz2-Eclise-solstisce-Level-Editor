/**
 * PlantHeathSeeker.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHeathSeeker.
 * RTTI Inheritance: PlantHeathSeeker -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2443bf0 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantHeathSeeker extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2443bf0",
    virtualSlotCount: 121,
    rttiChain: ["PlantHeathSeeker","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["attack_start","attack_loop","onAnimStoppedCallback","attack_end"],
  });

  constructor(plantEntity, className = "PlantHeathSeeker") {
    super(plantEntity, className);
  }
}
