/**
 * GridItemZombieConditionTarget.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemZombieConditionTarget.
 * RTTI Inheritance: GridItemZombieConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x249dce0 (75 virtual slots; 4 own overrides)
 * Bound Solstice Entities: zombietarget_iceblock, zombietarget_birthday_present, zombietarget_stoneblock
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { GridItemBoardEntityConditionTarget } from "./GridItemBoardEntityConditionTarget.mjs";

export class GridItemZombieConditionTarget extends GridItemBoardEntityConditionTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x249dce0",
    virtualSlotCount: 75,
    rttiChain: [
      "GridItemZombieConditionTarget",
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
    boundEntityIds: ["zombietarget_iceblock", "zombietarget_birthday_present", "zombietarget_stoneblock"],
    referencedClipsAndEvents: ["effect"],
  });

  constructor(...args) {
    super(...args);
    // +0x160 (352): RtWeakPtr<BoardEntity> target zombie handle
    this.m_conditionTargetZombie = this.m_targetEntity ?? null;
    // +0x198: ZombieCondition index applied by this breakable target (-1 = none)
    this.m_appliedZombieCondition = -1;
    // +0x140..0x144: tracked target-to-grid-item offset
    this.m_targetDeltaX = 0.0;
    this.m_targetDeltaY = 0.0;
    // +0x180..0x194: interpolation anchor fields
    this.m_anchorStartTime = 0.0;
    this.m_anchorEndTime = 0.0;
    this.m_anchorStartX = 0.0;
    this.m_anchorStartY = 0.0;
    this.m_anchorDestX = 0.0;
    this.m_anchorDestY = 0.0;
  }

  _getTargetHandle() {
    return this.m_targetEntity ?? this.m_conditionTargetZombie ?? this.targetZombie ?? null;
  }

  // vfunc_61 @ 0x116102c
  updateGridItemSpecial(board = null) {
    if (typeof super.updateGridItemSpecial === "function") {
      super.updateGridItemSpecial(board);
    }
    this.m_appliedZombieCondition = -1;
    return this.setEntityStateFlags(2);
  }

  // vfunc_63 @ 0x116105c
  onDestroyed(board = null) {
    const target = this.resolveWeakPtr(this._getTargetHandle());
    if (target && this.m_appliedZombieCondition !== -1) {
      const isZombie = typeof target.getZombieRtClass === "function"
        ? Boolean(target.getZombieRtClass())
        : Boolean(target.isKindOf?.("Zombie") || target.isZombie || target.hp !== undefined);
      const zombie = isZombie ? target : null;
      if (zombie && typeof zombie.removeZombieCondition === "function") {
        zombie.removeZombieCondition(this.m_appliedZombieCondition);
      } else if (zombie && zombie.conditions instanceof Set) {
        zombie.conditions.delete(this.m_appliedZombieCondition);
      }
    }
    if (typeof super.onDestroyed === "function") {
      return super.onDestroyed(board);
    }
    return true;
  }

  // vfunc_71 @ 0x1160e78
  vfunc_71(gridCoords = null, interpDuration = 0.0, board = null) {
    this._recordConditionTargetGridAnchor(gridCoords, interpDuration, board);
    const target = this.resolveWeakPtr(this._getTargetHandle());
    if (target) {
      const isZombie = typeof target.getZombieRtClass === "function"
        ? Boolean(target.getZombieRtClass())
        : Boolean(target.isKindOf?.("Zombie") || target.isZombie || target.hp !== undefined);
      if (isZombie) {
        if (typeof target.setZombieInvulnerableOrHidden === "function") {
          target.setZombieInvulnerableOrHidden(1);
        } else {
          target.m_lockedByConditionTarget = true;
        }
      }
    }
    return true;
  }

  // vfunc_72 @ 0x11611c8
  vfunc_72(board = null) {
    let deltaX = 0.0;
    let deltaY = 0.0;
    let groundZ = 0.0;

    const target = this.resolveWeakPtr(this._getTargetHandle());
    if (target) {
      const selfRef = target.m_selfHandle ?? target;
      const aliveHandle = this.resolveWeakPtr(selfRef);
      if (!aliveHandle || target.dead) {
        this.releaseEffectHandle(this);
      }

      const targetPos = {
        x: Number(target.m_x ?? target.x ?? 0.0),
        y: Number(target.m_y ?? target.y ?? 0.0),
        z: Number(target.m_z ?? target.z ?? 0.0),
      };
      groundZ = Number(this.syncGroundElevation(targetPos) ?? targetPos.z ?? 0.0);

      const shouldReleaseLock = typeof this.vfunc_74 === "function" ? Boolean(this.vfunc_74()) : false;
      if (shouldReleaseLock) {
        if (typeof target.setZombieInvulnerableOrHidden === "function") {
          target.setZombieInvulnerableOrHidden(0);
        } else {
          target.m_lockedByConditionTarget = false;
        }
      } else {
        const lockedPos = typeof this.vfunc_73 === "function"
          ? this.vfunc_73()
          : { x: this.m_anchorDestX || targetPos.x, y: this.m_anchorDestY || targetPos.y, z: groundZ };
        const nextX = Number(lockedPos?.x ?? targetPos.x);
        const nextY = Number(lockedPos?.y ?? targetPos.y);
        const nextZ = Number(lockedPos?.z ?? groundZ);
        if (typeof target.setPosition === "function") {
          target.setPosition(nextX, nextY, nextZ);
        } else {
          target.x = nextX;
          target.y = nextY;
          target.z = nextZ;
        }

        const coords = typeof target.getGridCoords === "function"
          ? target.getGridCoords()
          : this.getGridCoords();
        this._syncGridItemCellPosition(coords, true);

        const myX = Number(this.m_x ?? this.x ?? 0.0);
        const myY = Number(this.m_y ?? this.y ?? 0.0);
        const myZ = Number(this.m_z ?? this.z ?? 0.0);
        const zx = Number(target.m_x ?? target.x ?? nextX);
        const zy = Number(target.m_y ?? target.y ?? nextY);
        const zz = Number(target.m_z ?? target.z ?? nextZ);

        deltaX = zx - myX;
        deltaY = zy - myY;
        this.m_targetDeltaX = deltaX;
        this.m_targetDeltaY = deltaY - (zz - myZ);
      }
    }

    if (this._hasLinkedConditionEffect()) {
      const props = typeof this.getGridItemProps === "function"
        ? this.getGridItemProps("GridItemBoardEntityConditionTargetProps")
        : (this.m_props ?? this.props ?? null);
      const propValid = props && (typeof props.isKindOf !== "function" || props.isKindOf("GridItemBoardEntityConditionTargetProps"))
        ? props
        : (props || {});
      const offX = deltaX + Number(propValid.EffectOffsetX ?? propValid.f32_f0 ?? 0.0);
      const offY = deltaY + Number(propValid.EffectOffsetY ?? propValid.f32_f4 ?? 0.0);
      const offZ = groundZ + Number(propValid.EffectOffsetZ ?? propValid.f32_f8 ?? 0.0);

      const attachment = this._findLinkedEffectAttachment();
      const effectPopAnim = this._resolveAttachmentEffectPopAnim(attachment);
      this._applyBoardToScreenEffectOffset(effectPopAnim, { x: offX, y: offY, z: offZ });
    }
    return true;
  }

  // sub_133ec00 @ 0x133ec00
  _recordConditionTargetGridAnchor(gridCoords = null, interpDuration = 0.0, board = null) {
    const col = Number(gridCoords?.col ?? gridCoords?.x ?? this.m_gridX ?? this.col ?? 0) | 0;
    const row = Number(gridCoords?.row ?? gridCoords?.y ?? this.m_gridY ?? this.row ?? 0) | 0;
    const destX = (col << 6) + 232;
    const destY = row * 76 + 222;
    const activeBoard = typeof this.getActiveBoard === "function" ? this.getActiveBoard(board) : board;
    const curTime = Number(activeBoard?.m_curTime ?? activeBoard?.time ?? this.m_curTime ?? 0.0);

    this.m_anchorStartTime = curTime;
    this.m_anchorEndTime = curTime + Number(interpDuration || 0.0);
    this.m_anchorStartX = Number(this.m_x ?? this.x ?? destX);
    this.m_anchorStartY = Number(this.m_y ?? this.y ?? destY) - Number(this.m_z ?? this.z ?? 0.0);
    this.m_anchorDestX = destX;
    this.m_anchorDestY = destY;
    return this.m_anchorEndTime;
  }

  // sub_76e160 @ 0x76e160
  _hasLinkedConditionEffect() {
    return Boolean(this.m_hasLinkedEffect ?? this.u8_130 ?? this.m_effectPopAnim);
  }

  // sub_76e168 @ 0x76e168
  _findLinkedEffectAttachment() {
    const attachments = this.m_attachments ?? this.attachments ?? null;
    if (attachments && typeof attachments.get === "function") {
      return attachments.get("effect") ?? null;
    }
    if (attachments && typeof attachments === "object" && "effect" in attachments) {
      return attachments.effect;
    }
    return this.m_effectAttachment ?? null;
  }

  // sub_661b1c @ 0x661b1c
  _resolveAttachmentEffectPopAnim(attachment = null) {
    if (!attachment) return this.m_effectPopAnim ?? null;
    const handle = attachment.m_effectHandle ?? attachment.effect ?? attachment;
    const resolved = this.resolveWeakPtr(handle);
    if (resolved && typeof resolved.isKindOf === "function") {
      return resolved.isKindOf("Effect_PopAnim") ? resolved : resolved;
    }
    return resolved ?? null;
  }

  // sub_8060c4 @ 0x8060c4
  _syncGridItemCellPosition(coords = null, snapWorldPosition = true) {
    const col = Number(coords?.col ?? coords?.x ?? this.m_gridX ?? this.col ?? 0) | 0;
    const row = Number(coords?.row ?? coords?.y ?? this.m_gridY ?? this.row ?? 0) | 0;
    this.m_gridX = col;
    this.m_gridY = row;
    this.col = col;
    this.row = row;
    if (snapWorldPosition) {
      const worldX = (col << 6) + 232;
      const worldY = row * 76 + 222;
      const worldZ = Number(this.m_z ?? this.z ?? 0.0);
      if (typeof this.setPosition === "function") {
        this.setPosition(worldX, worldY, worldZ);
      } else {
        this.m_x = worldX;
        this.m_y = worldY;
        this.x = worldX;
        this.y = worldY;
      }
    }
    return this;
  }

  // sub_ac4a38 @ 0xac4a38
  _applyBoardToScreenEffectOffset(effectPopAnim = null, offset = null) {
    const bx = Number(offset?.x ?? 0.0);
    const by = Number(offset?.y ?? 0.0) - Number(offset?.z ?? 0.0);
    const screenScale = 1.28;
    const sx = bx * screenScale;
    const sy = by * screenScale;
    if (effectPopAnim && typeof effectPopAnim === "object") {
      effectPopAnim.m_offsetX = sx;
      effectPopAnim.m_offsetY = sy;
    }
    this.m_renderOffsetX = sx;
    this.m_renderOffsetY = sy;
    return sy;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemZombieConditionTarget",
  GridItemZombieConditionTarget,
  "GridItemBoardEntityConditionTarget",
  GridItemZombieConditionTarget.binaryMetadata
);
export default GridItemZombieConditionTarget;
