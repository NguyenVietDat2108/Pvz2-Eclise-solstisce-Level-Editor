/**
 * GridItemSliderTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemSliderTile.
 * RTTI Inheritance: GridItemSliderTile -> GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2490090 (73 virtual slots)
 * Bound Solstice Entities: slider_up, slider_down, slider_up_modern, slider_down_modern
 */
import { GridItemTriggerTile } from "./GridItemTriggerTile.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemSliderTile extends GridItemTriggerTile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2490090",
    virtualSlotCount: 73,
    rttiChain: ["GridItemSliderTile","GridItemTriggerTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["slider_up","slider_down","slider_up_modern","slider_down_modern"],
    referencedClipsAndEvents: ["iceage_weasel"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemSliderTile" });
  }


  onUpdate(_dt, board) {
    if (!board || board.mode !== "battle" || board.battlePhase !== "playing") return;
    const slideUp = this.id.toLowerCase().includes("up");
    const destRow = slideUp ? Math.max(0, this.row - 1) : Math.min(4, this.row + 1);
    if (destRow === this.row) return;
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isFlying || z.row !== this.row) continue;
      if (Math.abs(z.boardX - this.boardX) <= 18) {
        z.row = destRow;
        z.boardY = gridToBoardY(destRow);
      }
    }
  }
}
