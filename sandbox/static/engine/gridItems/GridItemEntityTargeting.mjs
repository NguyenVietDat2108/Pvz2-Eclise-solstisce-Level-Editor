/**
 * GridItemEntityTargeting.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemEntityTargeting.
 * RTTI Inheritance: GridItemEntityTargeting -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23c0b10 (78 virtual slots)
 * Bound Solstice Entities: test_attacker, test_healer, test_chiller, test_plantheal_zombiekill, protectionrune, entity_targeting_1, entity_targeting_2, entity_targeting_3, entity_targeting_4, entity_targeting_5
 */
import { GridItemBreakableTarget } from "./GridItemBreakableTarget.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemEntityTargeting extends GridItemBreakableTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23c0b10",
    virtualSlotCount: 78,
    rttiChain: ["GridItemEntityTargeting","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["test_attacker","test_healer","test_chiller","test_plantheal_zombiekill","protectionrune","entity_targeting_1","entity_targeting_2","entity_targeting_3","entity_targeting_4","entity_targeting_5","entity_targeting_6","entity_targeting_7","entity_targeting_8","entity_targeting_9","entity_targeting_10","nae13_destroyable_1","nae13_destroyable_2","iz_gravestone","iz_sheepforce"],
    referencedClipsAndEvents: ["onAnimationComplete"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemEntityTargeting" });
  }
}
