/**
 * ZombieEightiesArcade.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesArcade.
 * RTTI Inheritance: ZombieEightiesArcade -> ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cf680 (219 virtual slots)
 * Bound Solstice Entities: eighties_arcade, eighties_arcade_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieWithPushingAction } from "./ZombieWithPushingAction.mjs";

export class ZombieEightiesArcade extends ZombieWithPushingAction {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cf680",
    virtualSlotCount: 219,
    rttiChain: ["ZombieEightiesArcade", "ZombieWithPushingAction", "ZombieWithActions", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_arcade", "eighties_arcade_template"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIG_ASH", "eightiesarcadecabinet"],
  });

  constructor(...args) {
    super(...args);
    this.m_isMyJamOn = false;
    this.u8_488 = 0;
    this.m_isStreetZombie = false;
    this.u8_489 = 0;
  }

  // sub_c3d644 @ 0xc3d644: Zombie::vfunc_168 base getWalkSpeed
  invokeBaseGetWalkSpeed(...args) {
    if (typeof super.getWalkSpeed === "function") {
      return super.getWalkSpeed(...args);
    }
    return Number(this.speed ?? 18.0);
  }

  // sub_107ac44 @ 0x107ac44: ZombieWithActions::vfunc_169 base setupFromProps
  invokeBaseActionSetupFromProps(board = null, zPropsOverride = null) {
    if (typeof super.setupFromProps === "function") {
      return super.setupFromProps(board, zPropsOverride);
    }
    return 1;
  }

  // sub_9ce5ec @ 0x9ce5ec: GridItemEightiesArcadeCabinet::GetRtClass / dynamic type check
  invokeGetRtClass(gridItem) {
    if (!gridItem) return null;
    const isCabinet = Boolean(
      gridItem.isArcadeCabinet ||
      gridItem.rtClass === "GridItemEightiesArcadeCabinet" ||
      String(gridItem.id || "").toLowerCase().includes("arcade")
    );
    return isCabinet ? gridItem : null;
  }

  // sub_9cffd8 @ 0x9cffd8: GridItemEightiesArcadeCabinet::IsReadyToPlay (+0x1d0 != 2 and spawn lock complete)
  isreadytoplay(cabinet) {
    if (!cabinet) return 0;
    if ((cabinet.m_cabinetState ?? 0) === 2) return 0;
    if ((cabinet._spawnLockTimer || 0) > 0) return 0;
    return 1;
  }

  // sub_c4bc40 @ 0xc4bc40: Zombie::GetCurrentState (+0xb0)
  resolveZombieGetCurrentState() {
    return Number(this.m_state ?? 1);
  }

  // sub_c3d428 @ 0xc3d428: Zombie::TransitionState
  transitionZombieState(nextState, board = null) {
    const prev = this.resolveZombieGetCurrentState();
    const st = Number(nextState) | 0;
    this.m_state = st;
    if (st === 19 && prev !== 19) {
      this.enterStateArcadePlayGame(board);
    } else if (prev === 19 && st !== 19) {
      this.exitStateArcadePlayGame();
    }
    return st;
  }

  // sub_ce4d8c @ 0xce4d8c: get active Board instance
  getActiveBoard(board = null) {
    return board || this.m_board || null;
  }

  // sub_10b035c @ 0x10b035c: BoardEntity::GetGridCoords
  getGridCoords() {
    const { LAWN_X, CELL_W } = getApkShared();
    const col = Number.isFinite(Number(this.gridCol))
      ? (this.gridCol | 0)
      : Math.floor((Number(this.x || LAWN_X) - LAWN_X) / CELL_W);
    return { col, row: this.row | 0 };
  }

  // sub_10925cc @ 0x10925cc: GridItemJammable::GetRtClass
  invokeGetRtClassSecondary() {
    return "GridItemJammable";
  }

  // sub_aa230c @ 0xaa230c: Board::SpawnGridItem
  resolveBoardSpawnGridItem(board, arcadeId, targetCol, exactCol = true) {
    if (!board) return null;
    if (typeof board._spawnTroglobiteBlockAt === "function") {
      const blk = board._spawnTroglobiteBlockAt(this, targetCol, exactCol);
      if (blk && !blk.id) blk.id = arcadeId;
      return blk;
    }
    if (typeof board._spawnGridItem === "function") {
      return board._spawnGridItem(arcadeId, targetCol, this.row);
    }
    return { id: arcadeId, col: targetCol, row: this.row | 0 };
  }

  // sub_8060c4 @ 0x8060c4: GridItem::SetGridCoords(gridItem, col, row, snapPos)
  invokeSetGridCoords(gridItem, col, row, snapPos = 1, baseRtClass = "GridItemJammable") {
    if (!gridItem) return null;
    gridItem.col = col | 0;
    gridItem.row = row | 0;
    gridItem.baseRtClass = baseRtClass;
    if (snapPos && gridItem.worldX === undefined) {
      const { LAWN_X, CELL_W } = getApkShared();
      gridItem.worldX = LAWN_X + (gridItem.col + 0.5) * CELL_W;
    }
    return gridItem;
  }

  // sub_96c98c @ 0x96c98c: MessageRouter::FlushDeferredQueue
  syncGargantuarLayerVisibility(board = null) {
    if (board && Array.isArray(board._deferredMessages) && board._deferredMessages.length > 0) {
      board._deferredMessages.length = 0;
      return 1;
    }
    return 0;
  }

  // sub_9dbedc @ 0x9dbedc: PopAnimRig::PlayLooping
  invokePlayLooping(rig, clipName) {
    if (rig && typeof rig.play === "function") {
      rig.play(clipName, true);
      return 1;
    }
    return 0;
  }

  // sub_b271c4 @ 0xb271c4: resolve ZombieEightiesArcadeProps (JamStyle, ArcadeType)
  resolveResolveZombieEightiesArcadePropsJamStyle(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  // sub_ce9da0 @ 0xce9da0: store initial pushed cabinet count into +0x484 / blocksRemainingToSpawn
  setInitialBlocksToSpawn(blockCount) {
    const n = Math.max(0, Math.floor(Number(blockCount) || 0));
    this.i32_484 = n;
    if (this.blocksRemainingToSpawn === undefined) {
      this.blocksRemainingToSpawn = n;
    }
    return n;
  }

  // vfunc_64 @ 0xb270fc
  isJamActive() {
    this.m_isMyJamOn = true;
    this.u8_488 = 1;
    return 1;
  }

  // vfunc_65 @ 0xb27108
  getJamSpeedMultiplier() {
    this.m_isMyJamOn = false;
    this.u8_488 = 0;
    return 1.0;
  }

  // vfunc_66 @ 0xb27110
  onJamChanged(board = null) {
    const props = this.resolveResolveZombieEightiesArcadePropsJamStyle(board);
    return String(props.JamStyle || "jam_8bit");
  }

  // vfunc_168 @ 0xb275b4
  getWalkSpeed(...args) {
    this.m_isStreetZombie = true;
    this.u8_489 = 1;
    return this.invokeBaseGetWalkSpeed(...args);
  }

  // vfunc_169 @ 0xb270d4
  setupFromProps(board = null, zPropsOverride = null) {
    this.invokeBaseActionSetupFromProps(board, zPropsOverride);
    return this.setInitialBlocksToSpawn(1);
  }

  // vfunc_189 @ 0xc03828
  getShockEffectPam() {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    if (this.m_board && typeof this.m_board._getPam === "function") {
      this.m_board._getPam("popanim", pamId);
    }
    return pamId;
  }

  // vfunc_190 @ 0xc03878
  getAshEffectPam() {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
    if (this.m_board && typeof this.m_board._getPam === "function") {
      this.m_board._getPam("popanim", pamId);
    }
    return pamId;
  }

  // vfunc_213 @ 0xb2702c
  canInterruptActiveAction(frontGridItem = null, board = null) {
    const b = board || this.m_board;
    const cabinet = this.invokeGetRtClass(frontGridItem);
    const canPlayCabinet = Boolean(this.m_isMyJamOn && cabinet && this.isreadytoplay(cabinet));
    const curState = this.resolveZombieGetCurrentState();
    if (canPlayCabinet && curState !== 19) {
      this.transitionZombieState(19, b);
      return 1;
    }
    if (!canPlayCabinet && curState === 19) {
      this.transitionZombieState(1, b);
      return 0;
    }
    return curState === 19 ? 1 : 0;
  }

  // vfunc_215 @ 0xb273e0
  spawnPushedGridItemAtCol(col, board = null, exactCol = true) {
    const b = this.getActiveBoard(board);
    if (!b) return null;
    const props = this.resolveResolveZombieEightiesArcadePropsJamStyle(b);
    const arcadeId = String(props.ArcadeType || "eightiesarcadecabinet");
    const coords = this.getGridCoords();
    const targetCol = Number.isFinite(Number(col)) ? Math.trunc(Number(col)) : coords.col;
    const jammableClass = this.invokeGetRtClassSecondary();
    const spawned = this.resolveBoardSpawnGridItem(b, arcadeId, targetCol, exactCol);
    const placed = this.invokeSetGridCoords(spawned, targetCol, coords.row, 1, jammableClass);
    this.syncGargantuarLayerVisibility(b);
    return placed;
  }

  // vfunc_216 @ 0xb27320
  enterStateArcadePlayGame() {
    const rig = this.m_animRig || null;
    this._activeArcadeClip = "idle";
    return this.invokePlayLooping(rig, "idle");
  }

  // vfunc_217 @ 0xb273d8
  updateStateArcadePlayGame(board = null, dt = 0, spdFactor = 1.0, zProps = null, walkCtx = null) {
    return this.stepPushingOrHoldBehindBlock(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_218 @ 0xb273dc
  exitStateArcadePlayGame() {}
}

RtClassRegistry.registerOopClass("ZombieEightiesArcade", ZombieEightiesArcade, "ZombieWithPushingAction", ZombieEightiesArcade.binaryMetadata);
export default ZombieEightiesArcade;
