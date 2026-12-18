/**
 * GridItemGridRegionAreaOfEffectTrap.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGridRegionAreaOfEffectTrap.
 * RTTI Inheritance: GridItemGridRegionAreaOfEffectTrap -> GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x241cdd8 (73 virtual slots)
 * Bound Solstice Entities: flame_spreader_trap, flametrap_1, flametrap_2, flametrap_3
 */
import { GridItemTriggerTile } from "./GridItemTriggerTile.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemGridRegionAreaOfEffectTrap extends GridItemTriggerTile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x241cdd8",
    virtualSlotCount: 73,
    rttiChain: ["GridItemGridRegionAreaOfEffectTrap","GridItemTriggerTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["flame_spreader_trap","flametrap_1","flametrap_2","flametrap_3"],
    referencedClipsAndEvents: ["Play_LostCity_Trap_TriggerPlate"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGridRegionAreaOfEffectTrap" });
  }
}
