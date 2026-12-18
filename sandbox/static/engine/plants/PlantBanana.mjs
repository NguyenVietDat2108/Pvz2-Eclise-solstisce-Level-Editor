/**
 * PlantBanana.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBanana.
 * RTTI Inheritance: PlantBanana -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2437fb0 (121 virtual slots)
 * Bound Solstice Entities: banana
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantBanana extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2437fb0",
    virtualSlotCount: 121,
    rttiChain: ["PlantBanana","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["banana"],
    referencedClipsAndEvents: ["PlantAnimRig_Banana","onAnimStoppedCallback","BananaLauncherSubSystem","reload_end","reload","reload_idle"],
  });

  constructor(plantEntity, className = "PlantBanana") {
    super(plantEntity, className);
  }
}
