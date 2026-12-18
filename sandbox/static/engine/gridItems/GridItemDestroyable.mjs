/**
 * GridItemDestroyable.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemDestroyable.
 * RTTI Inheritance: GridItemDestroyable -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23b4030 (70 virtual slots)
 * Bound Solstice Entities: test_damage_object, test_damage_object2, test_damage_object3
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemDestroyable extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23b4030",
    virtualSlotCount: 70,
    rttiChain: ["GridItemDestroyable","GridItemGravestone","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["test_damage_object","test_damage_object2","test_damage_object3"],
    referencedClipsAndEvents: ["GridItemDestroyableAnimRig"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemDestroyable" });
  }
}
