/**
 * GridItemProjectileTrap.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemProjectileTrap.
 * RTTI Inheritance: GridItemProjectileTrap -> GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b84f8 (73 virtual slots)
 * Bound Solstice Entities: intro_kill_plants, puzzle_kill_grid, boulder_trap_falling_forward, zomboss_boulder_trap_falling_forward, bugspreader, shootertile, speedtile, protectionrune_old, traptile_1, traptile_2
 */
import { GridItemTriggerTile } from "./GridItemTriggerTile.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemProjectileTrap extends GridItemTriggerTile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b84f8",
    virtualSlotCount: 73,
    rttiChain: ["GridItemProjectileTrap","GridItemTriggerTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["intro_kill_plants","puzzle_kill_grid","boulder_trap_falling_forward","zomboss_boulder_trap_falling_forward","bugspreader","shootertile","speedtile","protectionrune_old","traptile_1","traptile_2","traptile_3","traptile_4","traptile_5","traptile_6","traptile_7","traptile_8","traptile_9","traptile_10","cannonball_trap","fireflies_spawner","shaker_stunner","overgrown_trap","iz_itemspawn","iz_wincon"],
    referencedClipsAndEvents: ["Play_LostCity_Trap_TriggerPlate"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemProjectileTrap" });
  }
}
