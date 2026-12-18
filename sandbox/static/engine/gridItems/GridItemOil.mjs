/**
 * GridItemOil.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemOil.
 * RTTI Inheritance: GridItemOil -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2442d80 (68 virtual slots)
 * Bound Solstice Entities: oil
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemOil extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2442d80",
    virtualSlotCount: 68,
    rttiChain: ["GridItemOil", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["oil"],
    referencedClipsAndEvents: ["linkedEffect", "onSpawnFinished", "onDeathFinished"],
  });

  constructor(...args) {
    super(...args);
    this.m_creationTime = 0.0;
    this.m_state = 0;
    this.m_resistancePiercing = 0.0;
    this.m_lifetime = 10.0;
    this.m_plantFamilies = [];
    this.m_conditionsToApply = "oiled";
  }

  _getCurrentBoardTime(board = null) {
    const b = this.getActiveBoard(board);
    return Number(b?.elapsed ?? b?.m_curTime ?? 0.0);
  }

  // sub_6622f0 @ 0x6622f0
  _acquireOilAttachedEffectSlot(slotName) {
    const key = String(slotName || "linkedEffect");
    if (!this._oilEffectSlots) this._oilEffectSlots = new Map();
    let entry = this._oilEffectSlots.get(key);
    if (!entry) {
      entry = { key, effect: null, offset: { x: 0, y: 0, z: 0 }, layerOffset: 0 };
      this._oilEffectSlots.set(key, entry);
    }
    return entry;
  }

  // sub_6614f0 @ 0x6614f0
  _bindOilEffectInstance(slotEntry, fxInstance) {
    if (slotEntry && typeof slotEntry === "object") {
      slotEntry.effect = fxInstance || null;
    }
    return fxInstance;
  }

  // sub_fb9f20 @ 0xfb9f20
  _transitionOilState(targetState) {
    const code = Number(targetState) | 0;
    const rig = this.resolveWeakPtr(this.m_animRig);
    if (code === 1) {
      const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onSpawnFinished");
      this.playAnimRigClip(rig, "spawn", cb);
      this.m_state = 1;
      return 1;
    }
    if (code === 2) {
      this.playAnimRigClipOnce(rig, "idle", 0);
      this.m_state = 3;
      return 3;
    }
    if (code === 4) {
      const cb = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onDeathFinished");
      this.playAnimRigClip(rig, "death", cb);
      this.m_state = 4;
      return 4;
    }
    this.m_state = code;
    return code;
  }

  onSpawnFinished() {
    return this._transitionOilState(2);
  }

  onDeathFinished(board = null) {
    this._destroyed = true;
    const b = this.getActiveBoard(board);
    if (b && Array.isArray(b.gridItems)) {
      const idx = b.gridItems.indexOf(this);
      if (idx >= 0) b.gridItems.splice(idx, 1);
    }
    return 1;
  }

  // sub_fbaee8 @ 0xfbaee8
  _applyOilConditionToCellEntities(board = null) {
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.zombies)) return 0;
    const props = this.getGridItemProps(b);
    const oilDuration = Number(props?.OilTime ?? 6.0);
    const coords = this.getGridCoords(b);
    const cellX = ((coords.col | 0) << 6) + 232;
    let affected = 0;
    for (const z of b.zombies) {
      if (!z || z.hp <= 0 || z.dying) continue;
      if ((Number(z.row) | 0) !== (coords.row | 0)) continue;
      const zx = Number(z.posX ?? z.x ?? 0);
      if (Math.abs(zx - cellX) <= 34) {
        z._oiledTimer = Math.max(Number(z._oiledTimer ?? 0), oilDuration);
        z._oilResistancePiercing = Number(this.m_resistancePiercing ?? 0);
        affected++;
      }
    }
    return affected;
  }

  // vfunc_29 @ 0xfbae44
  updateEntity(board = null, dt = 1 / 60) {
    if (typeof super.updateEntity === "function") {
      super.updateEntity(board, dt);
    }
    const count = this._applyOilConditionToCellEntities(board);
    if ((Number(this.m_state) | 0) === 3) {
      const elapsed = this._getCurrentBoardTime(board) - Number(this.m_creationTime ?? 0.0);
      if (elapsed > Number(this.m_lifetime ?? 10.0)) {
        return this._transitionOilState(4);
      }
    }
    return count;
  }

  // vfunc_44 @ 0xfbb0b0
  getRenderOrder(_board = null) {
    const row = Math.floor(((Number(this.posY ?? 222) - 160.0) / 76.0));
    const col = Math.floor(((Number(this.posX ?? 232) - 200.0) * 0.015625));
    return this.computeRowLayerRenderOrder(400010, row, col);
  }

  // vfunc_50 @ 0x1023e4c
  isDestroyableObstacle() {
    return false;
  }

  // vfunc_57 @ 0xfba7f4
  onRemovedAudioCleanup() {
    if ((Number(this.m_state) | 0) === 4) {
      return this;
    }
    return this._transitionOilState(4);
  }

  // vfunc_61 @ 0xfba80c
  updateGridItemSpecial(board = null) {
    const props = this.getGridItemProps(board);
    const propsType = "GridItemOilProps";
    const linkedPam = String(props?.LinkedPopAnim || "");
    if (linkedPam && propsType) {
      const slot = this._acquireOilAttachedEffectSlot("linkedEffect");
      const fx = this.playEffectPopAnimClip({ pamId: linkedPam }, "animation", true);
      this._bindOilEffectInstance(slot, fx);
      const col = Math.floor(((Number(this.posX ?? 232) - 200.0) * 0.015625));
      slot.offset = props.LinkedOffset || { x: 0, y: 0, z: 0 };
      slot.layerOffset = (Number(props.LinkedLayerOffset ?? 0) | 0) + col;
      this.m_hasLinkedAnimRig = true;
    }
    this.playGridItemDefaultAnim();
    const res = this._transitionOilState(1);
    this.m_creationTime = this._getCurrentBoardTime(board);
    return res;
  }
}

RtClassRegistry.registerOopClass("GridItemOil", GridItemOil, "GridItemAnimation", GridItemOil.binaryMetadata);
export default GridItemOil;
