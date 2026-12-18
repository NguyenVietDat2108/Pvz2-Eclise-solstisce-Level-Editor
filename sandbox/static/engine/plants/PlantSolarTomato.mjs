/**
 * PlantSolarTomato.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSolarTomato.
 * RTTI Inheritance: PlantSolarTomato -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24401c8 (121 virtual slots)
 * Bound Solstice Entities: solartomato
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSolarTomato extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24401c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSolarTomato","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["solartomato"],
    referencedClipsAndEvents: ["freeze","use_action"],
  });

  constructor(plantEntity, className = "PlantSolarTomato") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    const stunDur = this.props.readNumber("SolarFlareStunDuration", 8.0);
    const flareDmg = this.props.readNumber("SolarFlareDamage", 0);
    let stunnedCount = 0;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && Math.abs(z.boardX - p.boardX) <= 115) {
        z.takeDamage(
          new DamageInfo({
            amount: flareDmg,
            flags: DamageFlags.BYPASS_SHIELD,
            conditions: [{ condition: ZombieCondition.STUN, duration: stunDur }],
          }),
          board
        );
        stunnedCount++;
      }
    }
    for (let i = 0; i < stunnedCount; i++) {
      board.spawnSunCollectable(p.boardX + (Math.random() - 0.5) * 36, p.boardY - 28, 50, true);
    }
    board._playSfx("Play_Sun_Spawn");
    board.scheduleDelayedCallback(0.95, () => { p.isDead = true; });
  }
  onUpdate() {}
}
