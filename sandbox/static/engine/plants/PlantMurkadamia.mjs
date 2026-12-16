/**
 * PlantMurkadamia.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMurkadamia.
 * RTTI Inheritance: PlantMurkadamia -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247e1c8 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantMurkadamia extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247e1c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantMurkadamia","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["PlantAnimRig_Murkadamia","Play_Chomp_Soft"],
  });

  constructor(plantEntity, className = "PlantMurkadamia") {
    super(plantEntity, className);
  }
}
