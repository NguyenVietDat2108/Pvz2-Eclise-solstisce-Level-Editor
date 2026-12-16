/**
 * PlantSnapPea.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSnapPea.
 * RTTI Inheritance: PlantSnapPea -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2441740 (121 virtual slots)
 * Bound Solstice Entities: snappea
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSnapPea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2441740",
    virtualSlotCount: 121,
    rttiChain: ["PlantSnapPea","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["snappea"],
    referencedClipsAndEvents: ["/dev/urandom","burrow_start","PlantAnimRig_SnapPea","burrow_idle","burrow_return_idle","burrow_return_chewing","onPlantfoodEndedCallback","chewing_loop"],
  });

  constructor(plantEntity, className = "PlantSnapPea") {
    super(plantEntity, className);
  }
}
