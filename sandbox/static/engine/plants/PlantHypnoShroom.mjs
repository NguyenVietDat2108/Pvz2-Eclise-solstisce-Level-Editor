/**
 * PlantHypnoShroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHypnoShroom.
 * RTTI Inheritance: PlantHypnoShroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2460be8 (121 virtual slots)
 * Bound Solstice Entities: hypnoshroom
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantHypnoShroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2460be8",
    virtualSlotCount: 121,
    rttiChain: ["PlantHypnoShroom","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["hypnoshroom"],
    referencedClipsAndEvents: ["Hypnoshroom Absolute","Play_Plant_DarkAges_HypnoShroom_Transform_PlantFood","Play_Plant_DarkAges_HypnoShroom_Transform"],
  });

  constructor(plantEntity, className = "PlantHypnoShroom") {
    super(plantEntity, className);
  }


  onUpdate(_dt, _board) {}
  onChewedByZombie(_damageAmount, attackerZombie, board) {
    this.plant.isDead = true;
    if (!attackerZombie.immuneToHypnosis) {
      attackerZombie.conditions.applyCondition(ZombieCondition.HYPNOTIZED, 999999);
      attackerZombie.walkingRight = true;
      attackerZombie.hp = attackerZombie.maxHp;
      board._playSfx("Play_Plant_HypnoShroom_Hypnotize");
    }
  }
  onPlantFoodStart(_board) {
    this.plant.pfHypnoGarg = true;
  }
}
