/**
 * PlantSpikerock.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSpikerock.
 * RTTI Inheritance: PlantSpikerock -> PlantSpikeweed -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245de68 (125 virtual slots)
 * Bound Solstice Entities: spikerock
 */
import { PlantSpikeweed } from "./PlantSpikeweed.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSpikerock extends PlantSpikeweed {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245de68",
    virtualSlotCount: 125,
    rttiChain: ["PlantSpikerock","PlantSpikeweed","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["spikerock"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES","Play_Plant_Spikerock_Attack","Stop_Plant_Spikerock_Attack","Play_Plant_SpikeWeed_Nitro_End"],
  });

  constructor(plantEntity, className = "PlantSpikerock") {
    super(plantEntity, className);
  }


  onGargantuarSmash(board) {
    this.plant.takeDamage(Math.ceil(this.plant.maxHp / 3) + 1, board);
  }
}
