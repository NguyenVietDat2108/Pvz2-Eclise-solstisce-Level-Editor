/**
 * PlantSprout.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSprout.
 * RTTI Inheritance: PlantSprout -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2454ed8 (121 virtual slots)
 * Bound Solstice Entities: powerlily, sprout, sprout_grabbag, iz_sprout_atk1, iz_sprout_atk2, iz_sprout_atk3, iz_sprout_atk4, iz_sprout_atk5, iz_sprout_mul1, iz_sprout_mul2
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSprout extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2454ed8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSprout","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["powerlily","sprout","sprout_grabbag","iz_sprout_atk1","iz_sprout_atk2","iz_sprout_atk3","iz_sprout_atk4","iz_sprout_atk5","iz_sprout_mul1","iz_sprout_mul2","iz_sprout_sta1","iz_sprout_sta2","iz_sprout_sta3","iz_sprout_ice1","iz_sprout_wal1","iz_sprout_wal2","iz_sprout_wal3","iz_sprout_tor1","iz_sprout_mel1","iz_sprout_mel2","iz_sprout_mel3"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantSprout") {
    super(plantEntity, className);
  }
}
