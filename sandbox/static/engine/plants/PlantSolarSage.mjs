/**
 * PlantSolarSage.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSolarSage.
 * RTTI Inheritance: PlantSolarSage -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2483a48 (121 virtual slots)
 * Bound Solstice Entities: izp_sunflower, izp_twinsunflower, murkadamia, solarsage, izp_solarsage
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSolarSage extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2483a48",
    virtualSlotCount: 121,
    rttiChain: ["PlantSolarSage","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["izp_sunflower","izp_twinsunflower","murkadamia","solarsage","izp_solarsage"],
    referencedClipsAndEvents: ["illuminate_radius","pf_illuminate_radius","explorer_veteran","use_special","use_action","attack"],
  });

  constructor(plantEntity, className = "PlantSolarSage") {
    super(plantEntity, className);
  }
}
