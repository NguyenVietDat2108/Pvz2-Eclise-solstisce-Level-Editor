/**
 * GridItemLava.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemLava.
 * RTTI Inheritance: GridItemLava -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243eb10 (68 virtual slots)
 * Bound Solstice Entities: lava
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemLava extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243eb10",
    virtualSlotCount: 68,
    rttiChain: ["GridItemLava","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["lava"],
    referencedClipsAndEvents: ["Play_Plant_LavaGuava_Attack_Stop"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemLava" });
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
        z.takeDamage(new DamageInfo({ amount: 90 * dt, flags: DamageFlags.FIRE | DamageFlags.BYPASS_SHIELD | DamageFlags.NO_SOUND }), board);
      }
    }
  }
}
