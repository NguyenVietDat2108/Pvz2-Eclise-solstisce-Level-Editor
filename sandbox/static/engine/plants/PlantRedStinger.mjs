/**
 * PlantRedStinger.mjs
 * Pure ES6 implementation of libPVZ2.so PlantRedStinger.
 * RTTI Inheritance: PlantRedStinger -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243c180 (121 virtual slots)
 * Bound Solstice Entities: redstinger, hocus, draftodil
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantRedStinger extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243c180",
    virtualSlotCount: 121,
    rttiChain: ["PlantRedStinger","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["redstinger","hocus","draftodil"],
    referencedClipsAndEvents: ["PlantAnimRig_RedStinger","use_attack","fire_laser","POPANIM_EFFECTS_REDSTINGER_BEAM","use_special","laser_beam"],
  });

  constructor(plantEntity, className = "PlantRedStinger") {
    super(plantEntity, className);
  }
}
