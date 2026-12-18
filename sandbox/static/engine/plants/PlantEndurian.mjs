/**
 * PlantEndurian.mjs
 * Pure ES6 implementation of libPVZ2.so PlantEndurian.
 * RTTI Inheritance: PlantEndurian -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24584d8 (121 virtual slots)
 * Bound Solstice Entities: endurian
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantEndurian extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24584d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantEndurian","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["endurian"],
    referencedClipsAndEvents: ["attack_start","attack_loop","onAnimStoppedCallback","attack_end"],
  });

  constructor(plantEntity, className = "PlantEndurian") {
    super(plantEntity, className);
  }


  onUpdate(_dt, _board) {}

  onChewedByZombie(damageAmount, attackerZombie, board) {
    attackerZombie.takeDamage(
      new DamageInfo({ amount: damageAmount * 0.5, flags: DamageFlags.NO_SOUND }),
      board
    );
    this.plant.takeDamage(damageAmount, board);
  }

  onPlantFoodStart(_board) {
    this.grantPlantFoodArmor(this.props.readNumber("PlantFoodShieldHitpoints", 6000));
  }
}
