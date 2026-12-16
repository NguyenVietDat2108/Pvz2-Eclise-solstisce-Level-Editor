/**
 * PlantIntensiveCarrot.mjs
 * Pure ES6 implementation of libPVZ2.so PlantIntensiveCarrot.
 * RTTI Inheritance: PlantIntensiveCarrot -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244ffc8 (121 virtual slots)
 * Bound Solstice Entities: intensivecarrot
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantIntensiveCarrot extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244ffc8",
    virtualSlotCount: 121,
    rttiChain: ["PlantIntensiveCarrot","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["intensivecarrot"],
    referencedClipsAndEvents: ["IntensiveCarrotRevivalSubsystem","onAnimStoppedCallback","use_action"],
  });

  constructor(plantEntity, className = "PlantIntensiveCarrot") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    const saved = board.lastEatenPlantByCell.get(`${p.col}:${p.row}`);
    if (saved && saved.id && saved.id !== "intensivecarrot") {
      board.lastEatenPlantByCell.delete(`${p.col}:${p.row}`);
      p.isDead = true;
      const revived = board.placePlant(saved.id, p.col, p.row, saved.tier || 1, { silent: false });
      if (revived) {
        const pct = this.props.readNumber("PercentageOfHealthForRaisedPlant", 1.0);
        revived.hp = Math.max(1, Math.round(revived.maxHp * pct));
      }
    } else {
      board.scheduleDelayedCallback(0.6, () => { p.isDead = true; });
    }
  }
  onUpdate() {}
}
