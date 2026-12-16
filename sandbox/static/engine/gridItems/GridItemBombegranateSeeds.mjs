/**
 * GridItemBombegranateSeeds.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemBombegranateSeeds.
 * RTTI Inheritance: GridItemBombegranateSeeds -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243faf0 (72 virtual slots)
 * Bound Solstice Entities: bombegranateseeds
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemBombegranateSeeds extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243faf0",
    virtualSlotCount: 72,
    rttiChain: ["GridItemBombegranateSeeds","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["bombegranateseeds"],
    referencedClipsAndEvents: ["GridItemAnimRig_BombegranateSeeds","onPopAnimCommand","use_action","bombegranate","seed_attack"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemBombegranateSeeds" });
  }


  onUpdate(_dt, board) {
    if (!board || board.mode !== "battle" || board.battlePhase !== "playing") return;
    const victim = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === this.row && Math.abs(z.boardX - this.boardX) <= 28
    );
    if (victim) {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === this.row && Math.abs(z.boardX - this.boardX) <= 44) {
          z.takeDamage(new DamageInfo({ amount: 300, flags: DamageFlags.FIRE | DamageFlags.BYPASS_SHIELD }), board);
        }
      }
      this.isDead = true;
    }
  }
}
