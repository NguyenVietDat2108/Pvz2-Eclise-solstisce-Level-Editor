/**
 * GridItem.mjs
 * Pure ES6 implementation of libPVZ2.so GridItem.
 * RTTI Inheritance: GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23a0bc0 (64 virtual slots)
 */
import { GridItem as _CoreGridItem, BoardEntity, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItem extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23a0bc0",
    virtualSlotCount: 64,
    rttiChain: ["GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS", "animation"],
  });

  // vfunc_7 @ 0x80623c
  initEntity(board) {
    const delegate = {
      owner: this,
      handler: (pt, plantType, reasons, flag) =>
        this.evaluatePlantingRestrictions(board, plantType, reasons, pt, flag),
    };
    this._plantingCheckSubscription = this.subscribeMessageEvent("CanPlantAtCheck", delegate);
    return this._plantingCheckSubscription;
  }

  // vfunc_11 @ 0x6bce5c
  onRemovingFromBoard(board) {
    const typeObj = this.m_gridItemType || this.gridItemTypeObj || null;
    const levelIndex = Math.trunc(this.i32_50 ?? this.levelIndex ?? 0);
    const scaledProps = this._resolveLevelScaledPropertySheet(typeObj, levelIndex);
    this.assignWeakPtr("m_props", scaledProps);
    if (scaledProps && typeof scaledProps === "object") {
      this.props = scaledProps;
    }
    return super.onRemovingFromBoard(board);
  }

  // vfunc_20 @ 0x806550
  getCollisionRect(board) {
    const gm = board && typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(this) : null;
    const resolvedProps = this._resolveGridItemProps(board);
    const props = (gm && gm.props) || resolvedProps || this.props || {};
    const offX = Number(props.HitRectOffsetX ?? props.i32_2c ?? 0);
    const offW = Number(props.HitRectOffsetWidth ?? props.i32_30 ?? 0);
    if (Number.isFinite(this.posX) && Number.isFinite(this.posY)) {
      return {
        mX: Math.trunc(this.posX - 32 + offX),
        mY: Math.trunc(this.posY - 62),
        mWidth: 64 + offW,
        mHeight: 76,
      };
    }
    const col = Math.trunc(this.i32_120 ?? this.m_gridX ?? this.col ?? 0);
    const row = Math.trunc(this.i32_124 ?? this.m_gridY ?? this.row ?? 0);
    return {
      mX: Math.trunc((col << 6) + 200 + offX),
      mY: Math.trunc(row * 76 + 159),
      mWidth: Math.trunc(64 + offW),
      mHeight: 76,
    };
  }

  // vfunc_21 @ 0x6bcf4c
  hasBoardCollision() {
    return false;
  }

  // vfunc_29 @ 0x806314
  updateEntity(board, dt) {
    super.updateEntity(board, dt);
    if (!this.m_conditions) {
      this.m_conditions = { entries: [], dirty: false };
    }
    return this._tickGridItemConditions(this.m_conditions, board);
  }

  // vfunc_35 @ 0x806840
  applyDamage(damageInfo, board) {
    if (!this.hasPositiveHealth() || !damageInfo) {
      return 0;
    }
    if (!this.m_conditions) {
      this.m_conditions = { entries: [], dirty: false };
    }
    const condList = Array.isArray(damageInfo.conditions) ? damageInfo.conditions : [];
    for (let i = 0; i < condList.length; i++) {
      const entry = condList[i];
      if (!entry) continue;
      const condId = Math.trunc(entry.condition ?? entry.id ?? 0);
      const duration = Number(entry.duration ?? 0);
      const value = Number(entry.value ?? 0);
      this._setConditionValueSlot(this.m_conditions, condId, value);
      this._applyGridItemConditionTimer(this.m_conditions, condId, duration, 0.0, board);
    }
    const maxHp = Number(this.f32_11c ?? this.maxHp ?? 0);
    const curHp = Number(this.f32_118 ?? this.hp ?? maxHp);
    const flags = Math.trunc(damageInfo.flags ?? damageInfo.i64_10 ?? 0);
    const appliedAmount = (flags & 1) !== 0 ? curHp : Number(damageInfo.amount ?? damageInfo.damage ?? damageInfo.f32_8 ?? 0);
    let nextHp = curHp - appliedAmount;
    this.f32_118 = nextHp;
    if ("hp" in this) this.hp = nextHp;
    const snapshot = this.clonePlantStateSnapshot(damageInfo);
    if (snapshot && typeof snapshot === "object") {
      snapshot.appliedDamage = appliedAmount;
    }
    this.onDamaged(snapshot, board);
    nextHp = Number(this.f32_118 ?? this.hp ?? nextHp);
    if (nextHp <= 0.0) {
      this.startDestroyAnim(board);
      nextHp = Number(this.f32_118 ?? this.hp ?? nextHp);
    }
    if (maxHp > 0 && nextHp > maxHp) {
      this.f32_118 = maxHp;
      if ("hp" in this) this.hp = maxHp;
    }
    return appliedAmount;
  }

  // vfunc_36 @ 0x806b0c
  onSecondaryImpactOrFlightEnd(source, board) {
    const packet = this.clonePlantStateSnapshot(source || {});
    const lethalPacket = Object.assign({}, packet || {}, {
      flags: (Math.trunc(packet?.flags ?? 0) | 1),
      amount: Number(this.f32_118 ?? this.hp ?? 0),
    });
    return this.applyDamage(lethalPacket, board);
  }

  // vfunc_45 @ 0x806d28
  getEntityHeight(board) {
    const props = this._resolveGridItemProps(board) || this.props || null;
    return Math.trunc(props?.Height ?? props?.i32_34 ?? 0);
  }

  // vfunc_46 @ 0x6bcf54
  getEntityTypeBitmask() {
    return 4;
  }

  // vfunc_48 @ 0x6bcf5c
  getGridItemTypeHandle() {
    const typeObj = this.m_gridItemType || this.gridItemTypeObj || null;
    if (typeObj && typeof typeObj === "object") {
      return typeObj.TypeName ?? typeObj.typeName ?? typeObj;
    }
    return this.gridType ?? this.typeName ?? "";
  }

  // vfunc_50 @ 0x76e760
  isDestroyableObstacle() {
    return true;
  }

  // vfunc_51 @ 0x6bd04c
  hasPositiveHealth() {
    const maxHp = Number(this.f32_11c ?? this.maxHp ?? 0);
    return maxHp > 0.0;
  }

  // vfunc_52 @ 0x6bd05c
  isCrushableOrActiveObstacle() {
    if (!this.hasPositiveHealth()) {
      return 0;
    }
    const mask = Math.trunc(this.u8_24 ?? 2);
    return (mask >>> 1) & 1;
  }

  // vfunc_53 @ 0x6bd098
  isTargetableByProjectiles() {
    if (!this.hasPositiveHealth()) {
      return 0;
    }
    const mask = Math.trunc(this.u8_24 ?? 1);
    return mask & 1;
  }

  // vfunc_54 @ 0x6bd0d4
  blocksZombieMovement() {
    return false;
  }

  // vfunc_55 @ 0x806e14
  evaluatePlantingRestrictions(board, plantId, plantChain, outReasons) {
    const gm = board && typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(this) : null;
    const resolvedProps = this._resolveGridItemProps(board);
    const props = (gm && gm.props) || resolvedProps || this.props || {};
    if (props.PlantingRestrictions && board && typeof board._h2_evalGridRestriction === "function") {
      this._evaluateRestrictionRuleList(props.PlantingRestrictions, plantId, outReasons);
      return board._h2_evalGridRestriction(props.PlantingRestrictions, plantId, plantChain);
    }
    return this._evaluateRestrictionRuleList(props.PlantingRestrictions, plantId, outReasons);
  }

  // vfunc_56 @ 0x806e44
  startDestroyAnim(board) {
    const typeHandle = this.getGridItemTypeHandle();
    const typeName = typeof typeHandle === "string" ? typeHandle : String(typeHandle?.TypeName ?? this.gridType ?? "");
    this._dispatchGridItemDestroyedMessage(board, typeName);
    this.onDestroyed(board);
    this.destroyed = true;
    return this.releaseEffectHandle(this);
  }

  // vfunc_57 @ 0x6bd0dc
  onRemovedAudioCleanup() {}

  // vfunc_58 @ 0x807004
  getCollisionCenterX(board) {
    let rx = Math.trunc(this.i32_58 ?? 0);
    let rw = Math.trunc(this.i32_60 ?? 0);
    if (((Math.trunc(this.u8_68 ?? 0)) & 4) === 0) {
      const rect = this.getCollisionRect(board);
      rx = Math.trunc(rect.mX);
      this.i32_58 = rx;
      this.i32_5c = Math.trunc(rect.mY);
      rw = Math.trunc(rect.mWidth);
      this.i32_60 = rw;
      this.i32_64 = Math.trunc(rect.mHeight);
      this.u8_68 = (Math.trunc(this.u8_68 ?? 0) | 4);
    }
    const halfW = (rw >= 0 ? rw : rw + 1) >> 1;
    return Number(rx + halfW);
  }

  // vfunc_59 @ 0x8066c8
  drawDebugCollisionBox(gfx, board) {
    const color = this._buildDebugRgbaColor(0, 0, 255);
    if (((Math.trunc(this.u8_68 ?? 0)) & 4) === 0) {
      const rect = this.getCollisionRect(board);
      this.i32_58 = Math.trunc(rect.mX);
      this.i32_5c = Math.trunc(rect.mY);
      this.i32_60 = Math.trunc(rect.mWidth);
      this.i32_64 = Math.trunc(rect.mHeight);
      this.u8_68 = (Math.trunc(this.u8_68 ?? 0) | 4);
    }
    const baseOffset = typeof this.colToPixelOffset === "function"
      ? Number(this.colToPixelOffset(0) ?? 0)
      : Number(board?.colToPixelOffset?.(0) ?? 0);
    const scaleX = Number(gfx?.scaleX ?? 1.0);
    const scaleY = Number(gfx?.scaleY ?? 1.0);
    const transX = Number(gfx?.transX ?? 0.0);
    const transY = Number(gfx?.transY ?? 0.0);
    const drawX = Math.trunc(transX + Math.floor((this.i32_58 + baseOffset - transX) * scaleX));
    const drawY = Math.trunc(transY + Math.floor((this.i32_5c - transY) * scaleY));
    const drawW = Math.trunc(this.i32_60 * scaleX);
    const drawH = Math.trunc(this.i32_64 * scaleY);
    return this._strokeClippedDebugRect(gfx, drawX, drawY, drawW, drawH, color);
  }

  // vfunc_60 @ 0x6bd0e0
  onGridCellChanged() {}

  // vfunc_61 @ 0x807ad4
  updateGridItemSpecial() {}

  // vfunc_62 @ 0x6bd0e4
  onDamaged() {}

  // vfunc_63 @ 0x6bd0e8
  onDestroyed() {}

  // sub_13f6218 @ 0x13f6218
  _resolveLevelScaledPropertySheet(typeObj, levelIndex) {
    if (!typeObj || typeof typeObj !== "object") {
      return this.m_props || this.props || null;
    }
    const baseProps = typeObj.Properties || typeObj.props || this.m_props || this.props || null;
    if (levelIndex <= 1 || !baseProps) {
      return baseProps;
    }
    if (Array.isArray(typeObj.levelProps) && typeObj.levelProps[levelIndex]) {
      return typeObj.levelProps[levelIndex];
    }
    return Object.assign({}, baseProps, { _scaledLevel: levelIndex });
  }

  // sub_8065b4 @ 0x8065b4
  _resolveGridItemProps(board) {
    if (this.m_props && typeof this.m_props === "object") {
      return this.m_props;
    }
    if (board && typeof board._h4_getGridMeta === "function") {
      const gm = board._h4_getGridMeta(this);
      if (gm && gm.props) return gm.props;
    }
    return this.props || null;
  }

  // sub_80633c @ 0x80633c
  _tickGridItemConditions(tracker, board) {
    if (!tracker || !Array.isArray(tracker.entries)) {
      return 0;
    }
    const now = Number(board?.m_curTime ?? board?.time ?? this.age ?? 0);
    let expiredCount = 0;
    for (let i = 0; i < tracker.entries.length; i++) {
      const slot = tracker.entries[i];
      if (!slot || !slot.active) continue;
      if (now > slot.nextTickTime) {
        slot.nextTickTime = 3.4028235e38;
      }
      if (now > slot.endTime) {
        slot.active = false;
        slot.endTime = 3.4028235e38;
        tracker.dirty = true;
        expiredCount++;
      }
    }
    return expiredCount;
  }

  // sub_800550 @ 0x800550
  _setConditionValueSlot(tracker, condId, value) {
    if (!tracker) return;
    if (!Array.isArray(tracker.entries)) tracker.entries = [];
    const idx = Math.max(0, Math.trunc(condId));
    if (!tracker.entries[idx]) {
      tracker.entries[idx] = { active: false, startTime: 0, endTime: 0, nextTickTime: 3.4028235e38, value: 0 };
    }
    tracker.entries[idx].value = Number(value ?? 0);
  }

  // sub_8070c0 @ 0x8070c0
  _applyGridItemConditionTimer(tracker, condId, duration, tickInterval, board) {
    const dur = Number(duration ?? 0);
    if (!tracker || dur <= 0.0) {
      return tracker;
    }
    if (!Array.isArray(tracker.entries)) tracker.entries = [];
    const idx = Math.max(0, Math.trunc(condId));
    const now = Number(board?.m_curTime ?? board?.time ?? this.age ?? 0);
    const endTime = dur >= 3.4028235e38 ? 3.4028235e38 : now + dur;
    const existing = tracker.entries[idx];
    if (existing && existing.active && existing.endTime >= endTime) {
      return tracker;
    }
    const slot = existing || { active: false, startTime: 0, endTime: 0, nextTickTime: 3.4028235e38, value: 0 };
    slot.active = true;
    slot.startTime = now;
    slot.endTime = endTime;
    if (Number(tickInterval) !== 0.0) {
      slot.nextTickTime = now + Number(tickInterval);
    }
    tracker.entries[idx] = slot;
    tracker.dirty = true;
    if (idx === 2 && this.attachedEffects && !this.attachedEffects.haunted) {
      this.attachedEffects.haunted = {
        pam: "POPANIM_EFFECTS_GHOSTPEPPER_ATTACK_GHOSTS",
        clip: "animation",
      };
    }
    return tracker;
  }

  // sub_13656c0 @ 0x13656c0
  _evaluateRestrictionRuleList(restrictionSet, plantId, outReasons) {
    if (!restrictionSet || typeof restrictionSet !== "object") {
      return true;
    }
    const list = Array.isArray(restrictionSet.List)
      ? restrictionSet.List
      : Array.isArray(restrictionSet.PlantTypes)
        ? restrictionSet.PlantTypes
        : [];
    if (list.length === 0) {
      return true;
    }
    const normalizedId = String(plantId ?? "").toLowerCase();
    const matched = list.some((entry) => String(entry ?? "").toLowerCase() === normalizedId);
    const isBlacklist = (restrictionSet.RestrictionType ?? restrictionSet.mode ?? 0) === 0;
    const allowed = isBlacklist ? !matched : matched;
    if (!allowed && Array.isArray(outReasons)) {
      outReasons.push(Math.trunc(restrictionSet.Reason ?? 1));
    }
    return allowed;
  }

  // sub_6aa9dc @ 0x6aa9dc
  _dispatchGridItemDestroyedMessage(board, typeName) {
    if (board && Array.isArray(board._destroyedGridItemEvents)) {
      board._destroyedGridItemEvents.push({ entity: this, typeName });
    }
    this._lastDestroyedMessageType = typeName;
    return typeName;
  }

  // sub_153bc10 @ 0x153bc10
  _buildDebugRgbaColor(r, g, b) {
    return {
      r: Math.trunc(r) & 255,
      g: Math.trunc(g) & 255,
      b: Math.trunc(b) & 255,
      a: 255,
    };
  }

  // sub_154ef48 @ 0x154ef48
  _strokeClippedDebugRect(gfx, x, y, w, h, color) {
    if (!gfx || w < 0 || h < 0) {
      return 0;
    }
    const clipX = Math.trunc(gfx.clipX ?? 0);
    const clipY = Math.trunc(gfx.clipY ?? 0);
    const clipW = Math.trunc(gfx.clipW ?? 1366);
    const clipH = Math.trunc(gfx.clipH ?? 768);
    const left = Math.max(clipX, x);
    const top = Math.max(clipY, y);
    const right = Math.min(clipX + clipW, x + w + 1);
    const bottom = Math.min(clipY + clipH, y + h + 1);
    if (right <= left || bottom <= top) {
      return 0;
    }
    if (typeof gfx.strokeRect === "function") {
      gfx.strokeStyle = `rgba(${color.r},${color.g},${color.b},${color.a / 255})`;
      gfx.strokeRect(left, top, right - left, bottom - top);
    }
    return 1;
  }
}

for (const k of Object.getOwnPropertyNames(GridItem.prototype)) {
  if (k === "constructor") continue;
  Object.defineProperty(_CoreGridItem.prototype, k, Object.getOwnPropertyDescriptor(GridItem.prototype, k));
}
_CoreGridItem.binaryMetadata = GridItem.binaryMetadata;
RtClassRegistry.registerOopClass("GridItem", _CoreGridItem, "BoardEntity", GridItem.binaryMetadata);

export default _CoreGridItem;
