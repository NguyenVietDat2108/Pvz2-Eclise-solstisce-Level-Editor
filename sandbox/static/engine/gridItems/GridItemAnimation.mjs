/**
 * GridItemAnimation.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemAnimation.
 * RTTI Inheritance: GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2396530 (68 virtual slots)
 */
import { GridItemAnimation as _CoreGridItemAnimation, GridItem, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemAnimation extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2396530",
    virtualSlotCount: 68,
    rttiChain: ["GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["linkedEffect", "POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS", "animation"],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_153bb9c @ 0x153bb9c
  _copyTintColorQuad(srcColor) {
    if (!srcColor || typeof srcColor !== "object") {
      return { r: 255, g: 255, b: 255, a: 255 };
    }
    return {
      r: Number(srcColor.r ?? 255) & 255,
      g: Number(srcColor.g ?? 255) & 255,
      b: Number(srcColor.b ?? 255) & 255,
      a: Number(srcColor.a ?? 255) & 255,
    };
  }

  // sub_6622f0 @ 0x6622f0
  _acquireAttachedEffectEntry(slotKey) {
    const key = String(slotKey || "linkedEffect");
    if (!this._attachedEffectSlots) this._attachedEffectSlots = new Map();
    let entry = this._attachedEffectSlots.get(key);
    if (!entry) {
      entry = { key, effect: null, offset: { x: 0, y: 0, z: 0 }, layerOffset: 0 };
      this._attachedEffectSlots.set(key, entry);
    }
    return entry;
  }

  // sub_6614f0 @ 0x6614f0
  _bindAttachedEffectPopAnim(slotEntry, effectObj) {
    if (slotEntry && typeof slotEntry === "object") {
      slotEntry.effect = effectObj || null;
    }
    return effectObj;
  }

  // sub_76e010 @ 0x76e010
  _resolveLinkedEffectRig() {
    const slot = this._acquireAttachedEffectEntry("linkedEffect");
    return (slot && slot.effect) ? this.wrapWeakPtr(slot.effect) : null;
  }

  // sub_9e06e4 @ 0x9e06e4
  _setRigColorOverride(rig, colorQuad) {
    if (rig && typeof rig === "object") {
      rig.m_hasColorOverride = true;
      rig.m_colorOverride = colorQuad;
    }
  }

  // sub_9e06f8 @ 0x9e06f8
  _clearRigColorOverride(rig) {
    if (rig && typeof rig === "object") {
      rig.m_hasColorOverride = false;
    }
  }

  // sub_9e0700 @ 0x9e0700
  _setRigAdditiveTint(rig, colorQuad) {
    if (rig && typeof rig === "object") {
      rig.m_hasAdditiveTint = true;
      rig.m_additiveTint = colorQuad;
    }
  }

  // sub_9e0714 @ 0x9e0714
  _clearRigAdditiveTint(rig) {
    if (rig && typeof rig === "object") {
      rig.m_hasAdditiveTint = false;
    }
  }

  // sub_9dcc10 @ 0x9dcc10
  _advancePopAnimRig(rig, curTime, deltaTime, board = null) {
    const resolved = this.resolveWeakPtr(rig);
    if (resolved && typeof resolved.stepRig === "function") {
      resolved.stepRig(Number(deltaTime) || 0, resolved.m_pam || null, board, this);
    } else if (resolved && typeof resolved === "object") {
      resolved.m_curTime = Number(curTime) || ((Number(resolved.m_curTime) || 0) + (Number(deltaTime) || 0));
    }
    return resolved;
  }

  // sub_76e288 @ 0x76e288
  _drawGridItemAnimationRig(graphics, board = null) {
    const rig = this.resolveWeakPtr(this.m_animRig) || (typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null);
    if (!rig) return 0;
    const b = this.getActiveBoard(board);
    const coords = this.getGridCoords(b);
    const worldX = ((Number(coords.col) | 0) << 6) + 232;
    const worldY = ((Number(coords.row) | 0) * 76) + 222;
    this.pushGraphicsState(graphics);
    const mat = this.setIdentityTransform2D(this.initSexyTransform2D());
    const scaleX = Number(this.getLinkedPopAnimRig()) || 1.0;
    const offsetX = Number(this.getMainPopAnimRig()) || 0.0;
    mat.m00 *= scaleX;
    mat.m02 = worldX - offsetX * scaleX;
    mat.m12 = worldY - Number(this.posZ ?? 0);
    rig.m_lastRenderTransform = mat;
    this.popGraphicsState(graphics);
    return 1;
  }

  // sub_80749c @ 0x80749c
  _applyGridItemConditionVisual(conditionCode) {
    if ((Number(conditionCode) | 0) === 2) {
      const slot = this._acquireAttachedEffectEntry("haunted");
      if (!slot.effect) {
        const fx = this.playEffectPopAnimClip({ pamId: "POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS" }, "animation", true);
        this._bindAttachedEffectPopAnim(slot, fx);
        this.centerEffectPopAnimOrigin(fx);
      }
    }
    return this;
  }

  // vfunc_27 @ 0x76e284
  drawBody(graphics, board = null) {
    return this._drawGridItemAnimationRig(graphics, board);
  }

  // vfunc_29 @ 0x76da44
  updateEntity(board = null, dt = 1 / 60) {
    if (typeof super.updateEntity === "function") {
      super.updateEntity(board, dt);
    }
    const mainRig = this.resolveWeakPtr(this.m_animRig);
    if (!mainRig) return 0;

    let linkedHandle = null;
    if (this.m_hasLinkedAnimRig) {
      linkedHandle = this.assignWeakPtr(null, this._resolveLinkedEffectRig());
    }
    const linkedRig = this.resolveWeakPtr(linkedHandle);

    if (this.m_hasAdditiveColor) {
      const addTint = this._copyTintColorQuad(this.m_additiveColor);
      this._setRigAdditiveTint(mainRig, addTint);
      if (linkedRig) this._setRigAdditiveTint(linkedRig, addTint);
    } else {
      this._clearRigAdditiveTint(mainRig);
      if (linkedRig) this._clearRigAdditiveTint(linkedRig);
    }

    if (this.m_hasPrimaryColor) {
      const primTint = this._copyTintColorQuad(this.m_primaryColor);
      this._setRigColorOverride(mainRig, primTint);
      if (linkedRig) this._setRigColorOverride(linkedRig, primTint);
    } else {
      this._clearRigColorOverride(mainRig);
      if (linkedRig) this._clearRigColorOverride(linkedRig);
    }

    const b = this.getActiveBoard(board);
    const curTime = Number(b?.elapsed ?? b?.m_curTime ?? 0);
    this._advancePopAnimRig(mainRig, curTime, dt, b);
    return 1;
  }

  // vfunc_44 @ 0x76e568
  getRenderOrder(board = null) {
    const coords = this.getGridCoords(board);
    return this.computeGroundTileRenderOrder(coords.row | 0, -(coords.col | 0));
  }

  // vfunc_61 @ 0x76d4dc
  updateGridItemSpecial(board = null) {
    const props = this.getGridItemProps(board);
    const propsClass = "GridItemAnimationProps";
    const linkedPam = String(props?.LinkedPopAnim || "");
    if (linkedPam && propsClass) {
      const slot = this._acquireAttachedEffectEntry("linkedEffect");
      const fx = this.playEffectPopAnimClip({ pamId: linkedPam }, "animation", true);
      this._bindAttachedEffectPopAnim(slot, fx);
      slot.offset = props.LinkedOffset || { x: 0, y: 0, z: 0 };
      slot.layerOffset = Number(props.LinkedLayerOffset ?? 0) | 0;
      this.m_hasLinkedAnimRig = true;
      return 1;
    }
    return 0;
  }

  // vfunc_64 @ 0x76e588
  setLifetimeDuration(durationSeconds, board = null) {
    const dur = Number(durationSeconds);
    if (!(dur > 0.0)) return this;
    const b = this.getActiveBoard(board);
    const curTime = Number(b?.elapsed ?? b?.m_curTime ?? 0);
    const expireAt = dur >= 3.402823e38 ? 3.4028235e38 : curTime + dur;
    if (this.m_hasLifetimeTimer && Number(this.m_lifetimeExpireAt ?? 0) >= expireAt) {
      return this;
    }
    this.m_lifetimeStartAt = curTime;
    this.m_lifetimeExpireAt = expireAt;
    this.m_hasLifetimeTimer = true;
    return this._applyGridItemConditionVisual(0);
  }

  // vfunc_65 @ 0x76e6a0
  getGridSpan() {
    return { mX: 1, mY: 1 };
  }

  // vfunc_66 @ 0x76e6ac
  getMainPopAnimRig() {
    const props = this.getGridItemProps();
    const offset = props && "GridItemAnimationProps" ? props.PopAnimRenderOffset : null;
    return Number(offset?.x ?? offset?.[0] ?? 0.0);
  }

  // vfunc_67 @ 0x76e6c8
  getLinkedPopAnimRig() {
    const props = this.getGridItemProps();
    const scale = props && "GridItemAnimationProps" ? props.PopAnimRenderScale : null;
    return Number(scale?.x ?? scale?.[0] ?? 1.0);
  }
}

for (const name of Object.getOwnPropertyNames(GridItemAnimation.prototype)) {
  if (name === "constructor") continue;
  const desc = Object.getOwnPropertyDescriptor(GridItemAnimation.prototype, name);
  if (desc) Object.defineProperty(_CoreGridItemAnimation.prototype, name, desc);
}
_CoreGridItemAnimation.binaryMetadata = GridItemAnimation.binaryMetadata;
RtClassRegistry.registerOopClass("GridItemAnimation", GridItemAnimation, "GridItem", GridItemAnimation.binaryMetadata);
RtClassRegistry.registerOopClass("GridItemAnimation", _CoreGridItemAnimation, "GridItem", GridItemAnimation.binaryMetadata);
export default GridItemAnimation;
