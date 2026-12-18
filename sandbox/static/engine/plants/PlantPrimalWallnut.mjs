/**
 * PlantPrimalWallnut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPrimalWallnut.
 * RTTI Inheritance: PlantPrimalWallnut -> PlantWallnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244b478 (121 virtual slots)
 * Bound Solstice Entities: tallnut, primalwallnut
 */
import { PlantWallnut } from "./PlantWallnut.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantPrimalWallnut extends PlantWallnut {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244b478",
    virtualSlotCount: 121,
    rttiChain: ["PlantPrimalWallnut","PlantWallnut","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["tallnut","primalwallnut"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantPrimalWallnut") {
    super(plantEntity, className);
  }


  onGargantuarSmash(board) {
    const smashCap = this.props.readNumber("SmashDamage", 1500);
    this.plant.takeDamage(smashCap, board);
  }
}
