/**
 * PlantBonkchoy.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBonkchoy.
 * RTTI Inheritance: PlantBonkchoy -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243a120 (121 virtual slots)
 * Bound Solstice Entities: bonkchoy, iz_bonkchoy
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantBonkchoy extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243a120",
    virtualSlotCount: 121,
    rttiChain: ["PlantBonkchoy","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["bonkchoy","iz_bonkchoy"],
    referencedClipsAndEvents: ["Play_Plant_BonkChoy_Impact_Final","Play_Bonk","Play_Plant_BonkChoy_Nitro","Play_Plant_BonkChoy_Impact_Nitro"],
  });

  constructor(plantEntity, className = "PlantBonkchoy") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;

    const front = board.zombies.filter(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX && z.boardX <= p.boardX + 130
    );
    const back = front.length > 0
      ? []
      : board.zombies.filter(
          (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX - 130 && z.boardX < p.boardX
        );
    const target = front[0] || back[0];
    if (!target) {
      p.fireTimer = 0.1;
      return;
    }
    const dmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 15;
    target.takeDamage(new DamageInfo({ amount: dmg }), board);
    p.playTransientClip("attack", 0.32);
    p.fireTimer = 0.32;
    board._playSfx("Play_Bonk");
  }

  onPlantFoodTick(dt, board) {
    this._flurryTick = (this._flurryTick || 0) + dt;
    if (this._flurryTick >= 0.12) {
      this._flurryTick = 0;
      this.dealAreaDamage(board, {
        rowRadius: 1,
        halfWidthBoard: 105,
        damage: 110,
        flags: DamageFlags.BYPASS_SHIELD,
      });
      board._playSfx("Play_Bonk");
    }
  }

  onPlantFoodStart(_board) {
    this._flurryTick = 0;
  }
}
