/**
 * GridItemEightiesArcadeCabinet.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemEightiesArcadeCabinet.
 * RTTI Inheritance: GridItemEightiesArcadeCabinet -> GridItemJammable -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23bc640 (79 virtual slots)
 */
import { GridItemJammable, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemEightiesArcadeCabinet extends GridItemJammable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23bc640",
    virtualSlotCount: 79,
    rttiChain: [
      "GridItemEightiesArcadeCabinet",
      "GridItemJammable",
      "GridItemBoardEntityConditionTarget",
      "GridItemBreakableTarget",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "eightiesarcadecabinet",
      "arcadecabinet_1",
      "arcadecabinet_2",
      "arcadecabinet_3",
      "arcadecabinet_4",
      "arcadecabinet_5",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_jammedFlag = false;
    this.m_jamType = "";
    this.m_cabinetState = 0;
    this.m_transitionDeadline = 0.0;
    this.m_nextSpawnDeadline = 0.0;
    this.m_riseElapsed = 0.0;
  }

  // sub_1092c80 @ 0x1092c80
  assignCabinetJamType(jamTypeName) {
    this.m_jamType = String(jamTypeName || "jam_8bit");
    return this.m_jamType;
  }

  // sub_1092bbc @ 0x1092bbc
  applyBaseJamActivated() {
    this.m_jammedFlag = true;
    return true;
  }

  // sub_1092bc8 @ 0x1092bc8
  applyBaseJamDeactivated() {
    this.m_jammedFlag = false;
    return false;
  }

  // sub_1092cb8 @ 0x1092cb8
  readBaseJamActiveFlag() {
    return Boolean(this.m_jammedFlag);
  }

  // sub_9ceef4 @ 0x9ceef4
  // MT19937 uniform [Min..Max]
  setCabinetState(nextState, board = null) {
    const st = Number(nextState) | 0;
    if (this.m_cabinetState === st) return st;
    this.m_cabinetState = st;
    const b = this.getActiveBoard(board);
    const curTime = Number(b?.simTime ?? b?.m_curTime ?? 0.0);

    switch (st) {
      case 0:
        this.playAnimRigClipOnce("idle");
        this.m_riseElapsed = 0.0;
        this.unsubscribeAllMessages();
        break;
      case 1:
        this.playAnimRigClipOnce("idle");
        break;
      case 2:
        this.m_transitionDeadline = curTime + 2.0;
        this.playAnimRigClipOnce("active");
        break;
      case 3: {
        const props = this.getGridItemProps(b);
        const minDelay = Number(props.SpawnDelayMin ?? props.MinSpawnDelay ?? 5.0);
        const maxDelay = Math.max(minDelay, Number(props.SpawnDelayMax ?? props.MaxSpawnDelay ?? 8.0));
        const rng = this.getMt19937RngState();
        const delay = minDelay + (maxDelay - minDelay) * rng.nextFloat();
        this.m_nextSpawnDeadline = curTime + delay;
        break;
      }
      case 4:
        this.m_transitionDeadline = curTime + 2.0;
        break;
      default:
        break;
    }
    return st;
  }

  // sub_9cf7f8 @ 0x9cf7f8
  tickCabinetStateMachine(board = null, dt = 0) {
    const b = this.getActiveBoard(board);
    const stepDt = Number(dt) || (1 / 60);
    const curTime = Number(b?.simTime ?? b?.m_curTime ?? 0.0);
    const st = Number(this.m_cabinetState) | 0;

    if (st === 0) {
      this.m_riseElapsed = Number(this.m_riseElapsed || 0) + stepDt;
      const tNorm = Math.min(1.0, Math.max(0.0, this.m_riseElapsed));
      this.m_riseProgress = tNorm < 1.0 ? this.evaluateEasingCurve(4, tNorm) : 1.0;
      if (this.m_riseElapsed >= 1.0) {
        this.setCabinetState(this.m_jammedFlag ? 2 : 1, b);
      }
    } else if (st === 2) {
      if (curTime >= Number(this.m_transitionDeadline || 0)) {
        this.setCabinetState(3, b);
      }
    } else if (st === 3) {
      if (curTime >= Number(this.m_nextSpawnDeadline || 0)) {
        if (b && typeof b._spawnArcadeCabinetZombie === "function") {
          b._spawnArcadeCabinetZombie(this);
        }
        this.m_cabinetState = -1;
        this.setCabinetState(3, b);
      }
    } else if (st === 4) {
      if (curTime >= Number(this.m_transitionDeadline || 0)) {
        this.setCabinetState(1, b);
      }
    }
    return this.m_cabinetState;
  }

  // vfunc_29 @ 0x9cff10
  updateEntity(board = null, dt = 0) {
    if (typeof super.updateEntity === "function") {
      super.updateEntity(board, dt);
    }
    return this.tickCabinetStateMachine(board, dt);
  }

  // vfunc_52 @ 0x9d0cdc
  isCrushableOrActiveObstacle() {
    return true;
  }

  // vfunc_61 @ 0x9ced3c
  updateGridItemSpecial(board = null) {
    getApkShared();
    this.playGridItemDefaultAnim("idle");
    const rawProps = this.getGridItemProps(board);
    const isCabinetProps =
      (rawProps && typeof rawProps.isKindOf === "function" && rawProps.isKindOf("GridItemEightiesArcadeCabinetProps")) ||
      Boolean(rawProps);
    const props = isCabinetProps ? rawProps : {};
    this.assignCabinetJamType(props.JamType || "jam_8bit");
    const maxHp = Number(props.Hitpoints ?? props.Health ?? 750);
    this.hp = maxHp;
    this.maxHp = maxHp;
    this.m_teamFlags = 2;
    return this.setCabinetState(1, board);
  }

  // vfunc_75 @ 0x9cff34
  vfunc_75(board = null) {
    const res = this.applyBaseJamActivated();
    const st = Number(this.m_cabinetState) | 0;
    if (st === 4 || st === 1) {
      return this.setCabinetState(2, board);
    }
    return res;
  }

  // vfunc_76 @ 0x9cff7c
  vfunc_76(board = null) {
    const res = this.applyBaseJamDeactivated();
    const st = Number(this.m_cabinetState) | 0;
    if ((st & ~1) === 2) {
      return this.setCabinetState(4, board);
    }
    return res;
  }

  // vfunc_78 @ 0x9cffc0
  vfunc_78() {
    const colIdx = Number(this.col ?? this.gridCol ?? 0) | 0;
    if (colIdx > 8) {
      return false;
    }
    return this.readBaseJamActiveFlag();
  }
}

RtClassRegistry.registerOopClass(
  "GridItemEightiesArcadeCabinet",
  GridItemEightiesArcadeCabinet,
  "GridItemJammable",
  GridItemEightiesArcadeCabinet.binaryMetadata
);
export default GridItemEightiesArcadeCabinet;
