/**
 * GridItemSliderTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemSliderTile.
 * RTTI Inheritance: GridItemSliderTile -> GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2490090 (73 virtual slots; 7 own overrides)
 * Bound Solstice Entities: slider_up, slider_down, slider_up_modern, slider_down_modern
 */
import { GridItemTriggerTile, RtClassRegistry } from "../core/SexyRtObject.mjs";

export class GridItemSliderTile extends GridItemTriggerTile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2490090",
    virtualSlotCount: 73,
    rttiChain: [
      "GridItemSliderTile",
      "GridItemTriggerTile",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["slider_up", "slider_down", "slider_up_modern", "slider_down_modern"],
    referencedClipsAndEvents: ["iceage_weasel", "idle", "active_start", "active_idle", "active_end", "onAnimDone"],
  });

  constructor(...args) {
    super(...args);
    // +0x144: slider tile animation state (0=idle, 1=active_start, 2=active_idle, 3=active_end)
    this.m_sliderAnimState = 0;
    // +0x148: TimeMgr timestamp of most recent zombie lane redirect trigger
    this.m_lastSliderTriggerTime = 0.0;
  }

  _getCurrentBoardTime(board = null) {
    const activeBoard = this.getActiveBoard(board);
    if (typeof activeBoard?.m_curTime === "number") return activeBoard.m_curTime;
    if (typeof activeBoard?.time === "number") return activeBoard.time;
    if (typeof this.m_curTime === "number") return this.m_curTime;
    return 0.0;
  }

  _resolveSliderTileProps() {
    const rawProps = typeof this.getGridItemProps === "function"
      ? this.getGridItemProps("GridItemSliderTileProps")
      : (this.m_props ?? this.props ?? null);
    if (rawProps && typeof rawProps.isKindOf === "function" && !rawProps.isKindOf("GridItemSliderTileProps")) {
      return rawProps;
    }
    return rawProps || null;
  }

  // vfunc_29 @ 0x10b1efc
  updateEntity(dt = 1 / 60, board = null) {
    let result = null;
    if (typeof super.updateEntity === "function") {
      result = super.updateEntity(dt, board);
    }
    if (this.m_sliderAnimState === 2) {
      const curTime = this._getCurrentBoardTime(board);
      if (this.m_lastSliderTriggerTime + 2.0 <= curTime) {
        return this._setSliderTileAnimState(3);
      }
    }
    return result;
  }

  // vfunc_42 @ 0x10b30d4
  blocksPlantPlacement() {
    return true;
  }

  // vfunc_44 @ 0x10b2fe4
  getRenderOrder(board = null) {
    this.getActiveBoard(board);
    const gridRow = Number.isFinite(this.m_gridY) ? this.m_gridY : (this.row ?? 0);
    return this.computeGroundTileRenderOrder(gridRow, 1);
  }

  // vfunc_55 @ 0x10b303c
  evaluatePlantingRestrictions(plantType = null, outReasons = null, board = null) {
    let allowed = false;
    if (typeof super.evaluatePlantingRestrictions === "function") {
      allowed = Boolean(super.evaluatePlantingRestrictions(plantType, outReasons, board));
    }
    if (outReasons) {
      this.appendEntityListItem(outReasons, 45);
    }
    return allowed && false;
  }

  // vfunc_61 @ 0x10b1da0
  updateGridItemSpecial(board = null) {
    if (typeof super.updateGridItemSpecial === "function") {
      super.updateGridItemSpecial(board);
    }
    return this.playAnimRigClipOnce("idle");
  }

  // vfunc_70 @ 0x10b2d50
  vfunc_70(outTargets = null, board = null) {
    const candidates = this._queryBaseTriggerTileZombies(board);
    const filtered = Array.isArray(outTargets) ? outTargets : [];
    filtered.length = 0;

    const triggerRect = this._computeSliderTriggerRect();
    const minX = triggerRect.x | 0;
    const maxX = (triggerRect.x + triggerRect.w) | 0;
    const minY = triggerRect.y | 0;
    const maxY = (triggerRect.y + triggerRect.h) | 0;

    for (let i = 0; i < candidates.length; i += 1) {
      const z = candidates[i];
      if (!z) continue;
      const zx = (z.m_x ?? z.x ?? 0) | 0;
      if (zx < minX || zx >= maxX) continue;
      const zy = ((z.m_y ?? z.y ?? 0) - (z.m_z ?? z.z ?? 0)) | 0;
      if (zy < minY || zy >= maxY) continue;

      const dying = typeof z.isZombieDyingOrDead === "function"
        ? Boolean(z.isZombieDyingOrDead())
        : Boolean(z.dying || z.dead || (z.m_health ?? z.hp ?? 1) <= 0);
      const canChangeLane = typeof z.canChangeLane === "function"
        ? Boolean(z.canChangeLane())
        : (typeof z.vfunc_84 === "function" ? Boolean(z.vfunc_84()) : !z.isZombossMech);

      if (!dying && canChangeLane) {
        this._appendSliderTargetZombie(filtered, z);
        continue;
      }

      const typeObj = typeof this.resolveWeakPtr === "function" && z.m_zombieType
        ? this.resolveWeakPtr(z.m_zombieType)
        : null;
      const typeName = String(typeObj?.m_typeName ?? typeObj?.TypeName ?? z.typeName ?? z.zombieType ?? "");
      if (typeName === "iceage_weasel") {
        const activeBoard = this.getActiveBoard(board);
        if (activeBoard && typeof activeBoard === "object") {
          activeBoard.m_weaselTouchedSliderTile = true;
        }
      }
    }
    return filtered;
  }

  // vfunc_72 @ 0x10b2048
  vfunc_72(targetList = null, board = null) {
    const targets = Array.isArray(targetList)
      ? targetList
      : (Array.isArray(targetList?.items) ? targetList.items : []);
    if (targets.length === 0) return false;

    const props = this._resolveSliderTileProps();
    const rawDir = props?.Direction ?? props?.SliderDirection ?? props?.i32_12c;
    const entityId = String(this.entityId ?? this.m_typeName ?? "");
    const isUp = rawDir === 0 || rawDir === "up" || (rawDir === undefined && entityId.includes("up"));
    const rowDelta = isUp ? -1 : 1;
    const currentRow = Number.isFinite(this.m_gridY) ? this.m_gridY : (this.row ?? 0);
    const destRow = currentRow + rowDelta;

    let anyRedirected = false;
    for (let i = 0; i < targets.length; i += 1) {
      const candidate = targets[i];
      if (!candidate) continue;
      const isZombie = typeof candidate.getZombieRtClass === "function"
        ? Boolean(candidate.getZombieRtClass())
        : Boolean(candidate.isKindOf?.("Zombie") || candidate.isZombie || candidate.hp !== undefined);
      if (isZombie) {
        if (this._redirectZombieToAdjacentLane(candidate, destRow, props, board)) {
          anyRedirected = true;
        }
      }
    }
    return anyRedirected;
  }

  _computeSliderTriggerRect() {
    if (typeof this.vfunc_71 === "function") {
      const rect = this.vfunc_71();
      if (rect && Number.isFinite(rect.x) && Number.isFinite(rect.w)) {
        return rect;
      }
    }
    const col = Number.isFinite(this.m_gridX) ? this.m_gridX : (this.col ?? 0);
    const row = Number.isFinite(this.m_gridY) ? this.m_gridY : (this.row ?? 0);
    const cx = Number.isFinite(this.m_x) ? this.m_x : (this.x ?? (col * 64 + 232));
    const cy = Number.isFinite(this.m_y) ? this.m_y : (this.y ?? (row * 76 + 198));
    return { x: cx - 32, y: cy - 38, w: 64, h: 76 };
  }

  // sub_a83fc0 @ 0xa83fc0
  _queryBaseTriggerTileZombies(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const allZombies = Array.isArray(activeBoard?.zombies)
      ? activeBoard.zombies
      : (Array.isArray(activeBoard?.m_zombies) ? activeBoard.m_zombies : []);
    const row = Number.isFinite(this.m_gridY)
      ? this.m_gridY
      : (Number.isFinite(this.row) ? this.row : Math.floor(((this.m_y ?? this.y ?? 160) - 160.0) / 76.0));
    const rect = this._computeSliderTriggerRect();
    const out = [];
    for (let i = 0; i < allZombies.length; i += 1) {
      const z = allZombies[i];
      if (!z) continue;
      const zRow = Number.isFinite(z.row)
        ? z.row
        : Math.floor((((z.m_y ?? z.y ?? 160) - (z.m_z ?? z.z ?? 0)) - 160.0) / 76.0);
      if (zRow === row) {
        const zx = z.m_x ?? z.x ?? 0;
        if (zx >= rect.x - 32 && zx <= rect.x + rect.w + 32) {
          out.push(z);
        }
      }
    }
    return out;
  }

  // sub_8724e8 @ 0x8724e8
  _appendSliderTargetZombie(targetList, zombie) {
    if (Array.isArray(targetList) && zombie) {
      targetList.push(zombie);
      return targetList.length;
    }
    if (targetList && Array.isArray(targetList.items) && zombie) {
      targetList.items.push(zombie);
      return targetList.items.length;
    }
    return 0;
  }

  // sub_10b2108 @ 0x10b2108
  _redirectZombieToAdjacentLane(zombie, targetRow, props = null, board = null) {
    if (!zombie) return false;
    const isImmuneOrAirborne = Boolean(zombie.m_isLaneChangeLocked || zombie.isChangingLane);
    if (isImmuneOrAirborne) return false;
    const actionState = Number(zombie.m_actionState ?? zombie.i32_b0 ?? 0);
    if ((actionState | 1) === 11) return false;

    const activeBoard = this.getActiveBoard(board);
    const maxRows = Number(activeBoard?.rowCount ?? activeBoard?.m_rowCount ?? 5);
    if (targetRow < 0 || targetRow >= maxRows) return false;

    const resolvedProps = props || this._resolveSliderTileProps();
    const shiftSpeed = Number(resolvedProps?.ZombieSlideSpeed ?? resolvedProps?.SlideSpeed ?? resolvedProps?.f32_130 ?? 150.0);
    const shiftAngleOrTime = Number(resolvedProps?.ZombieSlideAngle ?? resolvedProps?.SlideDuration ?? resolvedProps?.f32_134 ?? 0.5);

    let started = false;
    const laneSubsystem = typeof activeBoard?.getSubsystem === "function"
      ? activeBoard.getSubsystem("ZombieLaneChangingSubsystem")
      : null;
    if (laneSubsystem && typeof laneSubsystem.startLaneChange === "function") {
      started = Boolean(laneSubsystem.startLaneChange(zombie, targetRow, 4, shiftSpeed, shiftAngleOrTime));
    } else {
      zombie.targetRow = targetRow;
      zombie.row = targetRow;
      zombie.m_laneChangeSpeed = shiftSpeed;
      zombie.m_laneChangeParam = shiftAngleOrTime;
      if (typeof zombie.y === "number") {
        zombie.targetY = 160.0 + targetRow * 76.0 + 38.0;
      }
      started = true;
    }

    if (started) {
      if (this.m_sliderAnimState === 0 || this.m_sliderAnimState === 3) {
        this.m_lastSliderTriggerTime = this._getCurrentBoardTime(activeBoard);
        this._setSliderTileAnimState(1);
      }
    }
    return started;
  }

  // sub_10b23ec @ 0x10b23ec
  _setSliderTileAnimState(nextState) {
    const state = nextState | 0;
    if (this.m_sliderAnimState === state) return false;
    this.m_sliderAnimState = state;

    const onDone = typeof this.bindAnimCallbackDelegate === "function"
      ? this.bindAnimCallbackDelegate("onAnimDone", () => this.onAnimDone())
      : (() => this.onAnimDone());

    switch (state) {
      case 0:
        return this.playAnimRigClipOnce("idle");
      case 1:
        return this.playAnimRigClipOnce("active_start", onDone);
      case 2:
        return this.playAnimRigClipOnce("active_idle");
      case 3:
        return this.playAnimRigClipOnce("active_end", onDone);
      default:
        return false;
    }
  }

  onAnimDone() {
    if (this.m_sliderAnimState === 1) {
      this._setSliderTileAnimState(2);
    } else if (this.m_sliderAnimState === 3) {
      this._setSliderTileAnimState(0);
    }
  }
}

RtClassRegistry.registerOopClass("GridItemSliderTile", GridItemSliderTile, "GridItemTriggerTile", GridItemSliderTile.binaryMetadata);
export default GridItemSliderTile;
