/**
 * PlantSunBean.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSunBean.
 * RTTI Inheritance: PlantSunBean -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244a358 (121 virtual slots)
 * Bound Solstice Entities: sunbean, iz_sunbean, iz_sunbean2
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSunBean extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244a358",
    virtualSlotCount: 121,
    rttiChain: ["PlantSunBean","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["sunbean","iz_sunbean","iz_sunbean2"],
    referencedClipsAndEvents: ["PlantSunBeanSubSystem","plantfood"],
  });

  constructor(plantEntity, className = "PlantSunBean") {
    super(plantEntity, className);
  }


  onUpdate(_dt, _board) {}
  onChewedByZombie(_damageAmount, attackerZombie, board) {
    this.plant.isDead = true;
    attackerZombie.conditions.applyCondition(ZombieCondition.SUNBEAN, 999999);
    board._playSfx("Play_Sun_Spawn");
  }
}
