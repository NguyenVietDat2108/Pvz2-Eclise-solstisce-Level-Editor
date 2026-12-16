/**
 * GridItemGravestoneZombieOnDestruction.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestoneZombieOnDestruction.
 * RTTI Inheritance: GridItemGravestoneZombieOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2427b50 (70 virtual slots)
 * Bound Solstice Entities: gravestoneZombieOnDestruction, egg_s15, gravestoneZombieOnDestruction_1, gravestoneZombieOnDestruction_2
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemGravestoneZombieOnDestruction extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2427b50",
    virtualSlotCount: 70,
    rttiChain: ["GridItemGravestoneZombieOnDestruction","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["gravestoneZombieOnDestruction","egg_s15","gravestoneZombieOnDestruction_1","gravestoneZombieOnDestruction_2"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGravestoneZombieOnDestruction" });
  }
}
