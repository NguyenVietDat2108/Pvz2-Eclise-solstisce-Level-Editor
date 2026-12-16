/**
 * GridItemGravestoneSunOnDestruction.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestoneSunOnDestruction.
 * RTTI Inheritance: GridItemGravestoneSunOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23a0928 (70 virtual slots)
 * Bound Solstice Entities: gravestone_battlez_sun, gravestoneSunOnDestruction
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemGravestoneSunOnDestruction extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23a0928",
    virtualSlotCount: 70,
    rttiChain: ["GridItemGravestoneSunOnDestruction","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["gravestone_battlez_sun","gravestoneSunOnDestruction"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGravestoneSunOnDestruction" });
  }


  onDestroyed(board) {
    board.spawnSunCollectable(this.boardX - 10, this.boardY - 24, 50, true);
    board.spawnSunCollectable(this.boardX + 10, this.boardY - 24, 50, true);
  }
}
