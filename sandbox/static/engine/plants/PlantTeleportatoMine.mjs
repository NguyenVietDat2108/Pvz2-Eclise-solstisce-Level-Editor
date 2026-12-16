/**
 * PlantTeleportatoMine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTeleportatoMine.
 * RTTI Inheritance: PlantTeleportatoMine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24859e8 (121 virtual slots)
 * Bound Solstice Entities: teleportatomine
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantTeleportatoMine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24859e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTeleportatoMine","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["teleportatomine"],
    referencedClipsAndEvents: ["ExplodeRadius","PlantAnimRig_TeleportatoMine","attack_start","attack_end"],
  });

  constructor(plantEntity, className = "PlantTeleportatoMine") {
    super(plantEntity, className);
  }
}
