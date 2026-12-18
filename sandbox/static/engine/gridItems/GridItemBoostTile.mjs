/**
 * GridItemBoostTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemBoostTile.
 * RTTI Inheritance: GridItemBoostTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b60d8 (68 virtual slots)
 * Bound Solstice Entities: boosttile, boosttile3, boosttile5, boosttile10, boosttile1000
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

const FLOAT_MAX_SENTINEL = 3.4028235e38;

export class GridItemBoostTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b60d8",
    virtualSlotCount: 68,
    rttiChain: [
      "GridItemBoostTile",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["boosttile", "boosttile3", "boosttile5", "boosttile10", "boosttile1000"],
    referencedClipsAndEvents: ["ACTIVE_IDLE", "INACTIVE_UNUSED"],
  });

  constructor(...args) {
    super(...args);
    this.m_activationCount = 0; // +0x140 (i32_140)
    this.m_cooldownEndTime = FLOAT_MAX_SENTINEL; // +0x144 (f32_144)
    this.m_boostState = 0; // +0x148 (i32_148): 0=ready/inactive, 1=active/cooldown, 2=exhausted
    this.m_pendingPlantWeakPtr = null; // +0x150 (this + 336)
  }

  resolveBoostTileProps() {
    const rawProps = this.m_props ?? this.props ?? this.getGridItemProps?.() ?? null;
    if (rawProps && typeof rawProps.isKindOf === "function") {
      return rawProps.isKindOf("GridItemBoostTileProps") ? rawProps : rawProps;
    }
    if (this.isKindOf?.("GridItemBoostTileProps")) {
      return this;
    }
    return rawProps || { rtClass: "GridItemBoostTileProps" };
  }

  // sub_1271678 @ 0x1271678
  triggerPlantFrameworkBoost(plantEntity) {
    if (!plantEntity) return false;
    const framework = plantEntity.m_framework ?? plantEntity.framework ?? null;
    if (framework && typeof framework.activatePlantfood === "function") {
      return framework.activatePlantfood(plantEntity);
    }
    if (typeof plantEntity.activatePlantfood === "function") {
      return plantEntity.activatePlantfood();
    }
    plantEntity.plantfoodQueued = true;
    return true;
  }

  // sub_127897c @ 0x127897c
  canPlantReceiveTileBoost(plantEntity) {
    if (!plantEntity) return false;
    const entityFlags = Number(plantEntity.i32_28 ?? plantEntity.m_entityFlags ?? 0);
    if ((entityFlags & 4) !== 0) return false;
    if (plantEntity.dead || plantEntity.hp <= 0 || plantEntity.u8_148) return false;
    if (plantEntity.isPlantfoodActive || plantEntity.pfActive) return false;
    if (Number(plantEntity.m_plantState ?? plantEntity.i32_9c ?? 0) === 3) return false;
    const pfState = plantEntity.m_plantfoodComponent ?? null;
    if (pfState && pfState.pendingCancel) {
      pfState.pendingCancel = false;
    }
    if (pfState && pfState.active) return false;
    if (plantEntity.isBeingShoveled || plantEntity.u8_128) return false;
    const framework = plantEntity.m_framework ?? plantEntity.framework ?? null;
    if (framework && typeof framework.canActivatePlantfood === "function") {
      return Boolean(framework.canActivatePlantfood(plantEntity));
    }
    return true;
  }

  // sub_127e7c8 @ 0x127e7c8
  refreshBoostTileAnimState(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.time ?? this.age ?? 0);
    const animRig = this.m_animRig ?? this.animRig ?? null;

    if (this.m_boostState === 2) {
      this._boostTileClip = "DIE";
      if (animRig && typeof animRig.playClipWithCallback === "function") {
        animRig.playClipWithCallback("DIE", 0, () => this.releaseEffectHandle?.());
      } else if (typeof this.playAnimRigClipOnce === "function" && animRig) {
        this.playAnimRigClipOnce(animRig, "DIE", 0);
      }
      this._exhausted = true;
      return 2;
    }

    if (this.m_boostState === 1) {
      this._boostTileClip = "ACTIVE_IDLE";
      if (typeof this.playAnimRigClipOnce === "function" && animRig) {
        this.playAnimRigClipOnce(animRig, "ACTIVE_IDLE", 0);
      }
      const props = this.resolveBoostTileProps();
      const cooldownDuration = Number(
        props?.BoostCooldownDuration ?? props?.CooldownDuration ?? props?.ActiveDuration ?? 1.5
      );
      this.m_cooldownEndTime = curTime + Math.max(0, cooldownDuration);
      return 1;
    }

    if (this.m_boostState === 0) {
      this._boostTileClip = "INACTIVE_UNUSED";
      if (animRig && typeof animRig.playLoopingClip === "function") {
        animRig.playLoopingClip("INACTIVE_UNUSED", 1, 0);
      } else if (typeof this.playAnimRigClipOnce === "function" && animRig) {
        this.playAnimRigClipOnce(animRig, "INACTIVE_UNUSED", 0);
      }
      return 0;
    }

    return this.m_boostState;
  }

  // sub_aa3074 @ 0xaa3074
  hasBlockingBoardRegionAtCell(board, gridCol, gridRow) {
    const worldX = (Number(gridCol) << 6) + 232;
    const worldY = Number(gridRow) * 76 + 222;
    if (board && typeof board.findRegionWithFlags === "function") {
      return Boolean(board.findRegionWithFlags(worldX, worldY, 2));
    }
    const regions = board?.m_boardRegions ?? board?.boardRegions ?? null;
    if (Array.isArray(regions)) {
      for (let i = 0; i < regions.length; i++) {
        const reg = regions[i];
        if (!reg || ((Number(reg.flags ?? 0) & 2) === 0)) continue;
        if (
          worldX >= Number(reg.x ?? 0) &&
          worldX <= Number(reg.x ?? 0) + Number(reg.w ?? 0) &&
          worldY >= Number(reg.y ?? 0) &&
          worldY <= Number(reg.y ?? 0) + Number(reg.h ?? 0)
        ) {
          return true;
        }
      }
    }
    return false;
  }

  // vfunc_7 @ 0x127e3f8
  initEntity(board = null) {
    const res = super.initEntity ? super.initEntity(board) : undefined;
    this.subscribeMessageEvent("BoardRegionChanged", (region) => {
      if (region) this.onSpawned(board);
    });
    this.subscribeMessageEvent("PlantAddedToGrid", (plant) => {
      const pCol = plant?.m_gridX ?? plant?.col;
      const pRow = plant?.m_gridY ?? plant?.row;
      const myCol = this.m_gridX ?? this.col;
      const myRow = this.m_gridY ?? this.row;
      if (pCol === myCol && pRow === myRow && this.m_boostState === 0) {
        const handle = this.createWeakPtrHandle(plant);
        this.m_pendingPlantWeakPtr = this.assignWeakPtr(this.m_pendingPlantWeakPtr, handle);
      }
    });
    this.subscribeMessageEvent("PlantMovedOnGrid", (plant) => {
      const pCol = plant?.m_gridX ?? plant?.col;
      const pRow = plant?.m_gridY ?? plant?.row;
      const myCol = this.m_gridX ?? this.col;
      const myRow = this.m_gridY ?? this.row;
      if (pCol === myCol && pRow === myRow && this.m_boostState === 0) {
        const handle = this.createWeakPtrHandle(plant);
        this.m_pendingPlantWeakPtr = this.assignWeakPtr(this.m_pendingPlantWeakPtr, handle);
      }
    });
    this.subscribeMessageEvent("PlantRemovedFromGrid", () => {});
    return res;
  }

  // vfunc_29 @ 0x127eea4
  updateEntity(board = null, dt = 0) {
    const activeBoard = this.getActiveBoard?.(board) ?? board;
    const propsTypeName = "GridItemBoostTileProps";
    const pendingPlant = this.resolveWeakPtr
      ? this.resolveWeakPtr(this.m_pendingPlantWeakPtr)
      : this.m_pendingPlantWeakPtr;

    if (pendingPlant) {
      if (this.canPlantReceiveTileBoost(pendingPlant)) {
        const props = this.resolveBoostTileProps();
        const maxActivations = Number(
          props?.rtClass === propsTypeName
            ? (props?.ActivationCount ?? props?.MaxActivations ?? -1)
            : (props?.ActivationCount ?? props?.MaxActivations ?? -1)
        );
        if (maxActivations < 0 || this.m_activationCount < maxActivations) {
          this.triggerPlantFrameworkBoost(pendingPlant);
          this.m_boostState = 1;
          this.m_activationCount = (this.m_activationCount | 0) + 1;
          this.refreshBoostTileAnimState(activeBoard);
        }
      }
      const nullHandle = this.createWeakPtrHandle(null);
      this.m_pendingPlantWeakPtr = this.assignWeakPtr(this.m_pendingPlantWeakPtr, nullHandle);
    }

    const baseResult = super.updateEntity ? super.updateEntity(board, dt) : undefined;

    if (this.m_boostState === 1) {
      const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.time ?? (this.age = (this.age || 0) + (dt || 0)));
      if (curTime >= this.m_cooldownEndTime) {
        this.m_cooldownEndTime = FLOAT_MAX_SENTINEL;
        const props = this.resolveBoostTileProps();
        const maxActivations = Number(props?.ActivationCount ?? props?.MaxActivations ?? -1);
        if (maxActivations >= 0 && this.m_activationCount >= maxActivations) {
          this.m_boostState = 2;
        } else {
          this.m_boostState = 0;
        }
        return this.refreshBoostTileAnimState(activeBoard);
      }
    }

    return baseResult;
  }

  // vfunc_44 @ 0x127f2a8
  getRenderOrder(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const gridRow = Number(this.m_gridY ?? this.i32_124 ?? this.row ?? 0);
    return this.computeGroundTileRenderOrder(gridRow, 1, activeBoard);
  }

  // vfunc_49 @ 0x127ec24
  onSpawned(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const propsTypeName = "GridItemBoostTileProps";
    if (this.m_boostState === 1) {
      const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.time ?? this.age ?? 0);
      if (curTime >= this.m_cooldownEndTime) {
        this.m_cooldownEndTime = FLOAT_MAX_SENTINEL;
        const props = this.resolveBoostTileProps();
        const maxActivations = Number(
          props?.rtClass === propsTypeName
            ? (props?.ActivationCount ?? props?.MaxActivations ?? -1)
            : (props?.ActivationCount ?? props?.MaxActivations ?? -1)
        );
        this.m_boostState = maxActivations >= 0 && this.m_activationCount >= maxActivations ? 2 : 0;
        this.refreshBoostTileAnimState(activeBoard);
      }
    }

    const gridCol = Number(this.m_gridX ?? this.i32_120 ?? this.col ?? 0);
    const gridRow = Number(this.m_gridY ?? this.i32_124 ?? this.row ?? 0);
    const isBlockedByRegion = this.hasBlockingBoardRegionAtCell(activeBoard, gridCol, gridRow);
    const prevFlags = Number(this.i32_28 ?? 0);
    const wasHidden = (prevFlags >> 2) & 1;
    if (typeof this.onVisibilityFlagChanged === "function") {
      this.onVisibilityFlagChanged(isBlockedByRegion ? 1 : 0, wasHidden);
    }
    this.i32_28 = isBlockedByRegion ? (prevFlags | 4) : (prevFlags & ~4);
    getApkShared();
    return this.i32_28;
  }

  // vfunc_50 @ 0x127f3fc
  isDestroyableObstacle() {
    return false;
  }

  // vfunc_61 @ 0x127e73c
  updateGridItemSpecial(board = null, _dt = 0) {
    if (typeof this.playGridItemDefaultAnim === "function") {
      this.playGridItemDefaultAnim();
    }
    this.m_activationCount = 0;
    this.m_boostState = 0;
    const nullHandle = this.createWeakPtrHandle(null);
    this.m_pendingPlantWeakPtr = this.assignWeakPtr(this.m_pendingPlantWeakPtr, nullHandle);
    return this.refreshBoostTileAnimState(board);
  }
}

RtClassRegistry.registerOopClass(
  "GridItemBoostTile",
  GridItemBoostTile,
  "GridItemAnimation",
  GridItemBoostTile.binaryMetadata
);
export default GridItemBoostTile;
