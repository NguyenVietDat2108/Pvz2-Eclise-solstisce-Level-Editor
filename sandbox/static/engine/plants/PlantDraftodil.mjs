/**
 * PlantDraftodil.mjs
 * Pure ES6 implementation of libPVZ2.so PlantDraftodil.
 * RTTI Inheritance: PlantDraftodil -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2481748 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantDraftodil extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2481748",
    virtualSlotCount: 121,
    rttiChain: ["PlantDraftodil","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["PlantDraftodilProjectile","use_special"],
  });

  constructor(plantEntity, className = "PlantDraftodil") {
    super(plantEntity, className);
  }
}
