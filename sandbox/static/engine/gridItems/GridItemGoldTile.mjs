/**
 * GridItemGoldTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGoldTile.
 * RTTI Inheritance: GridItemGoldTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23be2a8 (68 virtual slots)
 * Bound Solstice Entities: goldtile, goldtile_1
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemGoldTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23be2a8",
    virtualSlotCount: 68,
    rttiChain: ["GridItemGoldTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["goldtile","goldtile_1"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGoldTile" });
  }


  onUpdate(dt, board) {
    if (!board || board.mode !== "battle" || board.battlePhase !== "playing") return;
    const occupant = board.getPrimaryPlantAt(this.col, this.row);
    if (occupant && !occupant.isInstant) {
      if (!this.goldTileHasProducedSun) {
        this.goldTileHasProducedSun = true;
        this.goldTileSunCooldown = 20.0;
        board.spawnSunCollectable(this.boardX, this.boardY - 30, 50, true);
        board._playSfx("Play_GoldTile_Sun");
      } else {
        this.goldTileSunCooldown -= dt;
        if (this.goldTileSunCooldown <= 0) {
          this.goldTileSunCooldown = 20.0;
          board.spawnSunCollectable(this.boardX, this.boardY - 30, 50, true);
        }
      }
    }
  }
}
