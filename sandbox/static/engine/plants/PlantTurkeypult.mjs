/**
 * PlantTurkeypult.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTurkeypult.
 * RTTI Inheritance: PlantTurkeypult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247eaf8 (121 virtual slots)
 * Bound Solstice Entities: turkeypult
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantTurkeypult extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247eaf8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTurkeypult","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["turkeypult"],
    referencedClipsAndEvents: ["Play_CabbagePult_Throw"],
  });

  constructor(plantEntity, className = "PlantTurkeypult") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = this.findLaneTarget(board, { includeGridObstacles: false });
    if (!target) {
      p.fireTimer = 0.18;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 3.4;
    p.playTransientClip("attack", 0.6);
    const turkeyType = this.props.readString("TurkeyTypeToSpawn", "turkeypult_turkzilla_1");
    const turkey = board.spawnZombieById(turkeyType, p.row, Math.max(p.boardX + 24, target.boardX - 36));
    if (turkey) {
      turkey.isAlliedZomboid = true;
      turkey.walkingRight = true;
      turkey.conditions.applyCondition(ZombieCondition.HYPNOTIZED, 999999);
    }
  }
}
