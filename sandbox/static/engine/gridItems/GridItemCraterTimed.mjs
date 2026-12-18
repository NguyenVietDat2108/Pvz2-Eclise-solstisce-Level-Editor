/**
 * GridItemCraterTimed.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemCraterTimed.
 * RTTI Inheritance: GridItemCraterTimed -> GridItemCrater -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x238aba8 (68 virtual slots)
 * Bound Solstice Entities: crater_timed, boardshake
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemCrater } from "./GridItemCrater.mjs";

export class GridItemCraterTimed extends GridItemCrater {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x238aba8",
    virtualSlotCount: 68,
    rttiChain: [
      "GridItemCraterTimed",
      "GridItemCrater",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["crater_timed", "boardshake"],
    referencedClipsAndEvents: ["GridItemCraterProps", "GridItemCraterTimedProps"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_29 @ 0x6bc58c
  updateEntity(board = null, dt = 1 / 60) {
    if (typeof super.updateEntity === "function") {
      super.updateEntity(board, dt);
    }
    const b = this.getActiveBoard(board);
    const curTime = Number(b?.elapsed ?? (this.m_curTime = Number(this.m_curTime || 0) + (Number(dt) || 1 / 60)));
    return this._tickCraterExpirationTimer(this.m_expirationTimer, curTime, b);
  }

  // vfunc_61 @ 0x6bc418
  updateGridItemSpecial(board = null) {
    this.playGridItemDefaultAnim("idle");
    if (!this.m_expirationTimer) {
      this.m_expirationTimer = { duration: 0.0, expireTime: -1.0, callback: null };
    }
    const expireDelegate = () => {
      if (typeof this.startDestroyAnim === "function") {
        this.startDestroyAnim(board);
      } else {
        this.destroyed = true;
      }
    };
    this._bindCraterTimerCallback(this.m_expirationTimer, expireDelegate);

    const rawProps = this.getGridItemProps(board);
    const hasCraterProps = Boolean(
      rawProps &&
      (this.isKindOf("GridItemCraterTimed") || rawProps.propsClass === "GridItemCraterProps" || rawProps.propsClass === "GridItemCraterTimedProps")
    );
    const duration = hasCraterProps
      ? Number(rawProps.ExistDuration ?? rawProps.Duration ?? rawProps.Lifetime ?? rawProps.Timer ?? 0.0)
      : 0.0;
    const b = this.getActiveBoard(board);
    const curTime = Number(b?.elapsed ?? this.m_curTime ?? 0.0);
    return this._startCraterExpirationTimer(this.m_expirationTimer, duration, curTime);
  }

  // sub_9c67c8 @ 0x9c67c8
  _bindCraterTimerCallback(timerObj, callbackFn) {
    if (timerObj && typeof timerObj === "object") {
      timerObj.callback = typeof callbackFn === "function" ? callbackFn : null;
    }
    return timerObj;
  }

  // sub_9c67e4 @ 0x9c67e4
  _startCraterExpirationTimer(timerObj, durationSec, curTime) {
    if (!timerObj || typeof timerObj !== "object") return null;
    const dur = Number(durationSec) || 0.0;
    timerObj.duration = dur;
    timerObj.expireTime = dur > 0.0 ? Number(curTime || 0.0) + dur : -1.0;
    return timerObj;
  }

  // sub_9c686c @ 0x9c686c
  _tickCraterExpirationTimer(timerObj, curTime, board) {
    if (!timerObj || typeof timerObj !== "object") return 0;
    const expireAt = Number(timerObj.expireTime ?? -1.0);
    if (expireAt > 0.0 && Number(curTime) >= expireAt) {
      timerObj.expireTime = -1.0;
      if (typeof timerObj.callback === "function") {
        timerObj.callback(board);
      }
      return 1;
    }
    return 0;
  }
}

RtClassRegistry.registerOopClass("GridItemCraterTimed", GridItemCraterTimed, "GridItemCrater", GridItemCraterTimed.binaryMetadata);
export default GridItemCraterTimed;
