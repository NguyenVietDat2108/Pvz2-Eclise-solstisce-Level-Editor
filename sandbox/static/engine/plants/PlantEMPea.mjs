/**
 * PlantEMPea.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEMPea.
 * RTTI Inheritance: PlantEMPea -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2451b38 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantEMPea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2451b38",
    virtualSlotCount: 121,
    rttiChain: ["PlantEMPea","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["PlantAnimRig_EMPea","use_action"],
  });

  constructor(plantEntity, className = "PlantEMPea") {
    super(plantEntity, className);
  }
}
