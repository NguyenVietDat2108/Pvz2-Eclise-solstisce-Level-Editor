/**
 * PlantTorchwood.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTorchwood.
 * RTTI Inheritance: PlantTorchwood -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2461e28 (121 virtual slots)
 * Bound Solstice Entities: torchwood, custom_torchwood
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantTorchwood extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2461e28",
    virtualSlotCount: 121,
    rttiChain: ["PlantTorchwood","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["torchwood","custom_torchwood"],
    referencedClipsAndEvents: ["WarmingRadius","Play_Torchwood_PF","PlantAnimRig_Torchwood","onAnimStoppedCallback","use_action"],
  });

  constructor(plantEntity, className = "PlantTorchwood") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    if (Math.floor((this.plant.animClock + dt) * 2) !== Math.floor(this.plant.animClock * 2)) {
      board.applyWarmingAuraAround(this.plant.col, this.plant.row);
    }
  }

  onPlantFoodStart(_board) {
    this.plant.pfTorchBoosted = true;
  }
}
