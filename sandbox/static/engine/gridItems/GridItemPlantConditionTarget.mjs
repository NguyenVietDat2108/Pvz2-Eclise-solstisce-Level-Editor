/**
 * GridItemPlantConditionTarget.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemPlantConditionTarget.
 * RTTI Inheritance: GridItemPlantConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2420a30 (75 virtual slots)
 * Bound Solstice Entities: planttarget_squid, planttarget_iceblock
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemBoardEntityConditionTarget } from "./GridItemBoardEntityConditionTarget.mjs";

export class GridItemPlantConditionTarget extends GridItemBoardEntityConditionTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2420a30",
    virtualSlotCount: 75,
    rttiChain: [
      "GridItemPlantConditionTarget",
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
    boundEntityIds: ["planttarget_squid", "planttarget_iceblock"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.i32_198 = -1;
    this.m_targetPlantHandle = null;
  }

  _resolveTargetPlant() {
    const entity = this.resolveWeakPtr(this.m_targetPlantHandle || this.m_targetEntity || null);
    if (!entity) return null;
    if (typeof entity.isKindOf === "function" && !entity.isKindOf("Plant")) {
      return null;
    }
    return entity;
  }

  // sub_1279e44 @ 0x1279e44
  _clearTargetPlantCondition(plant, conditionId) {
    if (!plant || conditionId < 0) return 0;
    if (plant.m_conditions && typeof plant.m_conditions.delete === "function") {
      plant.m_conditions.delete(conditionId);
    } else if (plant.conditions && typeof plant.conditions === "object") {
      delete plant.conditions[conditionId];
    }
    plant._incapacitatedByGridItem = false;
    return 1;
  }

  // sub_133ec00 @ 0x133ec00
  _bindConditionTargetBase(board = null) {
    const activeBoard = this.getActiveBoard(board);
    if (typeof super.vfunc_71 === "function") {
      return super.vfunc_71(activeBoard);
    }
    return this._resolveTargetPlant();
  }

  // sub_1271b1c @ 0x1271b1c
  _updateTargetPlantGridMotion(plant, gridCoords, moveMode = 1, duration = 0.0, arcHeight = 0.0) {
    if (!plant || !gridCoords) return 0;
    const col = Number(gridCoords.col ?? plant.col ?? 0) | 0;
    const row = Number(gridCoords.row ?? plant.row ?? 0) | 0;
    const destX = (col << 6) + 232.0;
    const destY = (row * 76) + 212.0;
    plant.m_moveStartX = Number(plant.posX ?? destX);
    plant.m_moveStartY = Number(plant.posY ?? destY);
    plant.m_moveDestX = destX;
    plant.m_moveDestY = destY;
    plant.m_moveArcHeight = Number(arcHeight) || 0.0;
    plant.m_moveMode = moveMode | 0;
    if (duration > 0) {
      plant.u8_148 = 1;
      plant.m_moveDuration = duration;
    } else {
      plant.u8_148 = 0;
      plant.col = col;
      plant.row = row;
      plant.posX = destX;
      plant.posY = destY;
    }
    return 1;
  }

  // sub_127bfb4 @ 0x127bfb4
  _readPlantDisplacementOffset(plant) {
    if (!plant) return { offsetX: 0.0, offsetY: 0.0 };
    return {
      offsetX: Number(plant.f32_160 ?? plant.m_displacementX ?? 0.0),
      offsetY: Number(plant.f32_164 ?? plant.m_displacementY ?? 0.0),
    };
  }

  // sub_8060c4 @ 0x8060c4
  _syncGridCellAndWorldPosition(coords, updateWorldPos = true) {
    const col = Number(coords?.col ?? this.col ?? 0) | 0;
    const row = Number(coords?.row ?? this.row ?? 0) | 0;
    this.i32_120 = col;
    this.i32_124 = row;
    this.col = col;
    this.row = row;
    if (updateWorldPos) {
      const worldX = (col << 6) + 232.0;
      const worldY = (row * 76) + 222.0;
      if (typeof this.setPosition === "function") {
        this.setPosition(worldX, worldY, Number(this.posZ ?? 0));
      } else {
        this.posX = worldX;
        this.posY = worldY;
      }
    }
    return this;
  }

  // sub_76e160 @ 0x76e160
  _hasConditionLinkedEffect() {
    return Boolean(this.u8_130 || this.m_linkedEffect || this.linkedEffect);
  }

  // sub_76e168 @ 0x76e168
  _lookupLinkedEffectComponent() {
    return this.m_linkedEffect || this.linkedEffect || (this.m_components && this.m_components.effect) || null;
  }

  // sub_661b1c @ 0x661b1c
  _unwrapComponentEffectInstance(componentEntry) {
    if (!componentEntry) return null;
    return componentEntry.effect || componentEntry.instance || componentEntry;
  }

  // sub_ac4a38 @ 0xac4a38
  _applyLinkedEffectWorldOffset(effectInst, worldVec) {
    if (!effectInst || typeof effectInst !== "object") return 0;
    const wx = Number(worldVec?.x ?? 0);
    const wy = Number(worldVec?.y ?? 0);
    const wz = Number(worldVec?.z ?? 0);
    effectInst.screenX = wx;
    effectInst.screenY = wy - wz;
    return effectInst.screenY;
  }

  // vfunc_61 @ 0xc95a3c
  updateGridItemSpecial(board = null) {
    super.updateGridItemSpecial(board);
    this.i32_198 = -1;
    return this.setEntityStateFlags(2);
  }

  // vfunc_63 @ 0xc95a6c
  onDestroyed(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const plant = this._resolveTargetPlant();
    if (plant && this.i32_198 !== -1) {
      this._clearTargetPlantCondition(plant, this.i32_198);
    }
    if (activeBoard && Array.isArray(activeBoard.conditionTargetListeners)) {
      for (const listener of activeBoard.conditionTargetListeners) {
        if (typeof listener === "function") listener(this);
      }
    }
    this._destroyed = true;
    return this.unsubscribeAllMessages();
  }

  // vfunc_71 @ 0xc9588c
  vfunc_71(arcDuration = 0.0, board = null) {
    this._bindConditionTargetBase(board);
    const plant = this._resolveTargetPlant();
    if (plant) {
      const coords = typeof plant.getGridCoords === "function" ? plant.getGridCoords(board) : this.getGridCoords(board);
      this._updateTargetPlantGridMotion(plant, coords, 1, Number(arcDuration) || 0.0, 0.0);
    }
    return plant;
  }

  // vfunc_72 @ 0xc95c50
  vfunc_72(board = null) {
    const activeBoard = this.getActiveBoard(board);
    const plant = this._resolveTargetPlant();
    let dispX = 0.0;
    let dispY = 0.0;

    if (plant) {
      const disp = this._readPlantDisplacementOffset(plant);
      if (plant._destroyed || (typeof plant.hp === "number" && plant.hp <= 0)) {
        this.releaseEffectHandle(this);
      }
      const moving = Boolean(plant.u8_148);
      dispX = moving ? disp.offsetX : 0.0;
      dispY = moving ? disp.offsetY : 0.0;
      this.f32_140 = dispX;
      this.f32_144 = dispY;
      const plantCoords = typeof plant.getGridCoords === "function" ? plant.getGridCoords(activeBoard) : this.getGridCoords(activeBoard);
      this._syncGridCellAndWorldPosition(plantCoords, true);
    }

    if (this._hasConditionLinkedEffect()) {
      const props = this._resolveBreakableTargetProps(activeBoard);
      const isTargetProps = props && (typeof props.isKindOf === "function" ? props.isKindOf("GridItemBoardEntityConditionTargetProps") : true);
      const comp = this._lookupLinkedEffectComponent();
      const fxInst = this._unwrapComponentEffectInstance(comp);
      const propOffX = isTargetProps ? Number(props?.LinkedEffectOffsetX ?? 0.0) : 0.0;
      const propOffY = isTargetProps ? Number(props?.LinkedEffectOffsetY ?? 0.0) : 0.0;
      const propOffZ = isTargetProps ? Number(props?.LinkedEffectOffsetZ ?? 0.0) : 0.0;
      return this._applyLinkedEffectWorldOffset(fxInst, {
        x: dispX + propOffX,
        y: dispY + propOffY,
        z: propOffZ,
      });
    }
    return 0;
  }
}

void getApkShared;
RtClassRegistry.registerOopClass("GridItemPlantConditionTarget", GridItemPlantConditionTarget, "GridItemBoardEntityConditionTarget", GridItemPlantConditionTarget.binaryMetadata);
export default GridItemPlantConditionTarget;
