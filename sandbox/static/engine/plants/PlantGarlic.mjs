/**
 * PlantGarlic.mjs
 * Pure ES6 implementation of libPVZ2.so PlantGarlic.
 * RTTI Inheritance: PlantGarlic -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244f488 (121 virtual slots)
 * Bound Solstice Entities: garlic, ailmint
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantGarlic extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244f488",
    virtualSlotCount: 121,
    rttiChain: ["PlantGarlic","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["garlic","ailmint"],
    referencedClipsAndEvents: ["GarlicSubsystem"],
  });

  constructor(plantEntity, className = "PlantGarlic") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    if (this.plant.id === "ailmint") {
      this._mintLife = (this._mintLife ?? 9.0) - dt;
      if (!this._mintInit) {
        this._mintInit = true;
        for (const z of board.zombies) {
          if (!z.isDead && !z.isDying && !z.isHypnotized) z.conditions.applyCondition(ZombieCondition.POISON, 12.0);
        }
      }
      if (this._mintLife <= 0) this.plant.isDead = true;
    }
  }
  onChewedByZombie(damageAmount, attackerZombie, board) {
    this.plant.takeDamage(damageAmount, board);
    const curRow = attackerZombie.row;
    const nextRow = curRow === 0 ? 1 : curRow === 4 ? 3 : Math.random() < 0.5 ? curRow - 1 : curRow + 1;
    attackerZombie.row = nextRow;
    attackerZombie.boardY = gridToBoardY(nextRow);
  }
}
