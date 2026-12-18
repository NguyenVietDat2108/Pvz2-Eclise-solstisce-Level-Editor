/**
 * ZombieImpPorter.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieImpPorter.
 * RTTI Inheritance: ZombieImpPorter -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2406bf8 (207 virtual slots)
 * Bound Solstice Entities: lostcity_impporter, lostcity_impporter_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieImpPorter extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2406bf8",
    virtualSlotCount: 207,
    rttiChain: ["ZombieImpPorter","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["lostcity_impporter","lostcity_impporter_template"],
    referencedClipsAndEvents: ["tent_intro","pack_drop","POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK","POPANIM_EFFECTS_ZOMBIE_IMP_ASH","onSpawnTentAnimCompleted"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieImpPorter" });
  }


  updateSpecialBehavior(_dt, _speedMul, board) {
    if (!board || this.col < 0 || this.col > 8) return false;
    const goldTile = board.gridItems.find(
      (g) => !g.isDead && g.isGoldTile && g.col === this.col && g.row === this.row
    );
    const hasTent = board.gridItems.some(
      (g) => !g.isDead && g.isTent && g.col === this.col && g.row === this.row
    );
    if (goldTile && !hasTent) {
      this.startSyncedWindupAction("land", 26 / 30, () => {
        board.spawnGridItem("tent", this.col, this.row);
        this.isDead = true;
      });
      return true;
    }
    return false;
  }

  onStartDeath(_mode, suppressSpawns, _board) {
    if (!suppressSpawns) {
      this._pendingBackpackDrop = true;
    }
  }

  onDyingTick(_dt, board) {
    if (this._pendingBackpackDrop && this.dieElapsed >= 16 / 30) {
      this._pendingBackpackDrop = false;
      if (board && this.col >= 0 && this.col <= 8) {
        board.spawnGridItem("backpack", this.col, this.row);
      }
    }
  }
}
