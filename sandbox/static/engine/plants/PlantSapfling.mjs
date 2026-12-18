/**
 * PlantSapfling.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSapfling.
 * RTTI Inheritance: PlantSapfling -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24647a8 (121 virtual slots)
 * Bound Solstice Entities: sapfling, custom_sapfling
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSapfling extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24647a8",
    virtualSlotCount: 121,
    rttiChain: ["PlantSapfling","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["sapfling","custom_sapfling"],
    referencedClipsAndEvents: ["SapflingProjectile"],
  });

  constructor(plantEntity, className = "PlantSapfling") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = this.findLaneTarget(board, { includeGridObstacles: false });
    if (!target) {
      p.fireTimer = 0.16;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin + Math.random() * (p.profile.fireCooldownMax - p.profile.fireCooldownMin);
    p.playTransientClip("attack", 0.6);
    this.spawnActionProjectile(board, { targetEntity: target, isLobber: true });
  }

  onPlantFoodStart(board) {
    const count = this.props.readNumber("PlantfoodPineconeCount", 12);
    for (let k = 0; k < count; k++) {
      board.scheduleDelayedCallback(0.2 + k * 0.08, () => {
        const col = 2 + (k % 7);
        const row = k % 5;
        board.spawnGridItem("sap", col, row);
      });
    }
  }
}
