/**
 * GridItemGravestoneZombieOnDestruction.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGravestoneZombieOnDestruction.
 * RTTI Inheritance: GridItemGravestoneZombieOnDestruction -> GridItemGravestone -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2427b50 (70 virtual slots)
 * Bound Solstice Entities: gravestoneZombieOnDestruction, egg_s15, gravestoneZombieOnDestruction_1, gravestoneZombieOnDestruction_2
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemGravestone } from "./GridItemGravestone.mjs";

export class GridItemGravestoneZombieOnDestruction extends GridItemGravestone {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2427b50",
    virtualSlotCount: 70,
    rttiChain: [
      "GridItemGravestoneZombieOnDestruction",
      "GridItemGravestone",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "gravestoneZombieOnDestruction",
      "egg_s15",
      "gravestoneZombieOnDestruction_1",
      "gravestoneZombieOnDestruction_2",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_63 @ 0xd13784
  onDestroyed(boardArg, _gm, _opts) {
    const board = boardArg || this.getActiveBoard() || this.m_board || this.board || null;
    const subsystem = this.getGravestoneSubsystem(board);
    const zombieType = this.resolveDestructionSpawnZombieType();
    if (!zombieType) {
      return false;
    }
    return this.spawnZombieFromDestroyedGravestone(board, subsystem, zombieType);
  }

  // sub_aa317c @ 0xaa317c
  getGravestoneSubsystem(board) {
    if (board && board.m_gravestoneSubsystem) {
      return board.m_gravestoneSubsystem;
    }
    return board || null;
  }

  // sub_8230a0 @ 0x8230a0
  resolveDestructionSpawnZombieType() {
    const props = (typeof this.getGridItemProps === "function" ? this.getGridItemProps() : null) || this.m_props || {};
    const typeName =
      props.ZombieOnDestruction ||
      props.SpawnZombieType ||
      props.ZombieType ||
      this.spawnZombieType ||
      "mummy";
    return String(typeName).trim();
  }

  // sub_aae9f0 @ 0xaae9f0
  spawnZombieFromDestroyedGravestone(board, _subsystem, zombieType) {
    const { LAWN_X = 200, LAWN_Y = 160, CELL_W = 64, CELL_H = 76 } = getApkShared() || {};
    const spawnX = Number.isFinite(this.posX)
      ? this.posX
      : (Number.isFinite(this.col) ? LAWN_X + (this.col + 0.5) * CELL_W : LAWN_X + 5.5 * CELL_W);
    const spawnY = Number.isFinite(this.posY)
      ? this.posY
      : (Number.isFinite(this.row) ? LAWN_Y + (this.row + 0.5) * CELL_H : LAWN_Y + 2.5 * CELL_H);
    const row = Number.isFinite(this.row) ? this.row : Math.max(0, Math.trunc((spawnY - LAWN_Y) / CELL_H));
    if (board && typeof board.spawnZombie === "function") {
      return board.spawnZombie(zombieType, row, spawnX, { fromGravestone: true });
    }
    this.m_spawnedZombieRecord = { zombieType, row, x: spawnX, y: spawnY };
    return this.m_spawnedZombieRecord;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemGravestoneZombieOnDestruction",
  GridItemGravestoneZombieOnDestruction,
  "GridItemGravestone",
  GridItemGravestoneZombieOnDestruction.binaryMetadata
);
export default GridItemGravestoneZombieOnDestruction;
