/**
 * PlantImpPear.mjs
 * Pure ES6 implementation of libPVZ2.so PlantImpPear.
 * RTTI Inheritance: PlantImpPear -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2479c78 (121 virtual slots)
 * Bound Solstice Entities: izp_weasel, izp_jane, izp_excavator, izp_wizard, izp_seagull, izp_prospector, izp_surfer, izp_bully, izp_shield, izp_dodo
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantImpPear extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2479c78",
    virtualSlotCount: 121,
    rttiChain: ["PlantImpPear","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["izp_weasel","izp_jane","izp_excavator","izp_wizard","izp_seagull","izp_prospector","izp_surfer","izp_bully","izp_shield","izp_dodo","izp_hoarder","izp_grave","izp_sheepforce"],
    referencedClipsAndEvents: ["use_special"],
  });

  constructor(plantEntity, className = "PlantImpPear") {
    super(plantEntity, className);
  }
}
