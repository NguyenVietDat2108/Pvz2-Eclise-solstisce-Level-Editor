/**
 * PlantElectricitea.mjs
 * Pure ES6 implementation of libPVZ2.so PlantElectricitea.
 * RTTI Inheritance: PlantElectricitea -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24782e8 (121 virtual slots)
 * Bound Solstice Entities: electricitea
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantElectricitea extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24782e8",
    virtualSlotCount: 121,
    rttiChain: ["PlantElectricitea","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["electricitea"],
    referencedClipsAndEvents: ["onPlantfoodLoopedCallback","use_action","attack","POPANIM_EFFECTS_ELECTRICI_TEA_BOLT","POPANIM_EFFECTS_LIGHTNINGREED_HIT","idle","lightningreed_bolt_start_med","lightningreed_bolt_middle_large","electricitea"],
  });

  constructor(plantEntity, className = "PlantElectricitea") {
    super(plantEntity, className);
  }
}
