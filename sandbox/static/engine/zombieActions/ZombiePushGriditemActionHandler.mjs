/**
 * ZombiePushGriditemActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePushGriditemActionHandler.
 * RTTI Inheritance: ZombiePushGriditemActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2424bd8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombiePushGriditemActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2424bd8",
    virtualSlotCount: 19,
    rttiChain: ["ZombiePushGriditemActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action","onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombiePushGriditemActionHandler");
  }


  executeAction(zombie, board) {
    const pushable = board.gridItems.find(
      (g) =>
        !g.isDead &&
        (g.isZombieIceBlock || g.id.includes("arcade")) &&
        g.row === zombie.row &&
        Math.abs(g.boardX - (zombie.boardX - 36)) <= 36
    );
    if (!pushable || pushable.col <= 0) {
      this.timer = 0.8;
      return false;
    }
    this.resetCooldown(1.2, 1.8);
    const nextCol = pushable.col - 1;
    const victimPlant = board.getPrimaryPlantAt(nextCol, zombie.row);
    if (victimPlant) {
      victimPlant.takeDamage(9999, board, { isVehicleCrush: true });
    }
    pushable.col = nextCol;
    pushable.boardX = 232 + nextCol * 64;
    return true;
  }
}
