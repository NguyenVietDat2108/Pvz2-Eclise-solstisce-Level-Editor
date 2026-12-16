/**
 * PlantGhostPepper.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGhostPepper.
 * RTTI Inheritance: PlantGhostPepper -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243dca8 (121 virtual slots)
 * Bound Solstice Entities: ghostpepper
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantGhostPepper extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243dca8",
    virtualSlotCount: 121,
    rttiChain: ["PlantGhostPepper","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["ghostpepper"],
    referencedClipsAndEvents: ["Play_Plant_GhostPepper_Attack_Stop_Loop","use_action","death_explosion","attack_end"],
  });

  constructor(plantEntity, className = "PlantGhostPepper") {
    super(plantEntity, className);
  }
}
