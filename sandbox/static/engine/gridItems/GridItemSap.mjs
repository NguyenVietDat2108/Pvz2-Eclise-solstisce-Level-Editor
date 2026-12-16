/**
 * GridItemSap.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemSap.
 * RTTI Inheritance: GridItemSap -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243e8b0 (68 virtual slots)
 * Bound Solstice Entities: sap, plantfoodsap
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemSap extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243e8b0",
    virtualSlotCount: 68,
    rttiChain: ["GridItemSap","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["sap","plantfoodsap"],
    referencedClipsAndEvents: ["linkedEffect"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemSap" });
  }


  onUpdate(dt, board) {
    this.hazardExpireTimer -= dt;
    if (this.hazardExpireTimer <= 0) {
      this.isDead = true;
      return;
    }
    if (!board) return;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === this.row && Math.abs(z.boardX - this.boardX) <= 30) {
        z.conditions.applyCondition(ZombieCondition.SAP, 1.5);
      }
    }
  }
}
