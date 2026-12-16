/**
 * GridItemCraterTimed.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemCraterTimed.
 * RTTI Inheritance: GridItemCraterTimed -> GridItemCrater -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x238aba8 (68 virtual slots)
 * Bound Solstice Entities: crater_timed, boardshake
 */
import { GridItemCrater } from "./GridItemCrater.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemCraterTimed extends GridItemCrater {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x238aba8",
    virtualSlotCount: 68,
    rttiChain: ["GridItemCraterTimed","GridItemCrater","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["crater_timed","boardshake"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemCraterTimed" });
  }


  onUpdate(dt, _board) {
    if (this.craterExpireTimer > 0) {
      this.craterExpireTimer -= dt;
      if (this.craterExpireTimer <= 0) this.isDead = true;
    }
  }
}
