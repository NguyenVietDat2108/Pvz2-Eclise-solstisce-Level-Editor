/**
 * GridItemGravestoneZombieOnDestruction.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestoneZombieOnDestruction.
 * RTTI Inheritance: GridItemGravestoneZombieOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2427b50 (70 virtual slots)
 * Bound Solstice Entities: gravestoneZombieOnDestruction, egg_s15, gravestoneZombieOnDestruction_1, gravestoneZombieOnDestruction_2
 */
import { GridItemGravestone } from "./GridItemGravestone.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function _resolveZombieTypeToSpawn(self) {
  // GridItemGravestoneZombieOnDestruction::vfunc_63 (0xd13784) calls sub_8230a0 to resolve zombie type
  const props = (self && (self.props || (self.catalogRecord && self.catalogRecord.props))) || {};
  return props.ZombieTypeName || self.zombieTypeName || "";
}

function _spawnZombieOnGraveDestroy(board, zombieTypeName, col, row) {
  // libSnowie sub_81b04 @ 0x81b04 (inline hook of sub_aae9f0)
  // Called with grid col/row flags (-5, 6, -1) and sets spawn position via vfunc_57
  if (!board || !zombieTypeName) return null;
  if (typeof board.spawnZombie === "function") {
    const x = gridToBoardX(Number(col ?? 0));
    return board.spawnZombie(zombieTypeName, Number(row ?? 0), x);
  }
  return null;
}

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

  // GridItemGravestoneZombieOnDestruction::vfunc_63 @ 0xd13784
  onDestroyed(board) {
    // Resolves zombie type via sub_8230a0, spawns zombie at this gravestone's cell via libSnowie sub_81b04 (0x81b04),
    // and places it via vfunc_57(&pos, 1).
    const zombieTypeName = _resolveZombieTypeToSpawn(this);
    if (zombieTypeName) {
      return _spawnZombieOnGraveDestroy(board, zombieTypeName, this.col, this.row);
    }
    return null;
  }
}
