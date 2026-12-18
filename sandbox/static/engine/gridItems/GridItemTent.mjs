/**
 * GridItemTent.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemTent.
 * RTTI Inheritance: GridItemTent -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24075e8 (70 virtual slots)
 * Bound Solstice Entities: tent
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemTent extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24075e8",
    virtualSlotCount: 70,
    rttiChain: ["GridItemTent","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["tent"],
    referencedClipsAndEvents: ["TentAnimRig","onDestroyAnimCompleted"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemTent" });
  }


  onUpdate(dt, board) {
    if (!board || board.mode !== "battle" || board.battlePhase !== "playing") return;
    this.tentSpawnTimer -= dt;
    if (this.tentSpawnTimer <= 0) {
      this.tentSpawnTimer = 13.5;
      board.spawnZombieById("lostcity", this.row, this.boardX - 10);
    }
  }
}
