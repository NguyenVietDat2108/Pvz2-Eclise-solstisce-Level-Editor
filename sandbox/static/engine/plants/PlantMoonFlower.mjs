/**
 * PlantMoonFlower.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMoonFlower.
 * RTTI Inheritance: PlantMoonFlower -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243c850 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantMoonFlower extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243c850",
    virtualSlotCount: 121,
    rttiChain: ["PlantMoonFlower","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["BoostRadius","MoonFlowerPoweredTilesSubsystem","PlantAnimRig_MoonFlower","moonflowershield"],
  });

  constructor(plantEntity, className = "PlantMoonFlower") {
    super(plantEntity, className);
  }
}
