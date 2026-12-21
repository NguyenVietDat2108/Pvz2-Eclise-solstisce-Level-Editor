/**
 * RayEntity.mjs
 * libPVZ2.so RayEntity. Ported own C++ vtable slots (9 slots).
 * RTTI Inheritance: RayEntity -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24c66f0 (52 virtual slots)
 * Live objects get this class's methods through installCppCores once they are promoted to it (RtClassRegistry
 * promoteEntity: the board's typed lists, or the creation site for classes without one).
 */
import { BoardEntityBase as BoardEntity } from "./BoardEntityBase.mjs";

const RAY_TYPE_MASK = 16;
const RAY_RENDER_ORDER_BASE = 412000;
const RAY_CLIP_PRIMARY = "animation";
const FLOAT_MAX_SENTINEL = 3.4028235e+38;

function pickRaySegmentClip() {
  // Mirrors sub_5ccfd0(...) + 2 formatting "animation%d" at 0x134e7b0.
  // libSnowie sub_9d540 inline-hooks sub_9dbedc for ActionEventSubSystem clip remaps.
  const idx = Math.floor(Math.random() * 2) + 2; // RNG range mirrors 2-variant segment choice in 0x134e2e8
  return `animation${idx}`;
}

export class RayEntity extends BoardEntity {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24c66f0",
    virtualSlotCount: 52,
    rttiChain: ["RayEntity", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
  });

  // RayEntity::vfunc_9 @ 0x134ee50
  onAddedToBoard() {
    this._onBoard = true;
    return undefined;
  }

  // RayEntity::vfunc_12 @ 0x134daec
  onRemovedFromBoardForGameObject() {
    this._onBoard = false;
    this._segments = [];
    return true;
  }

  // RayEntity::vfunc_16 @ 0x11023e4
  getGroundBaselineOrVisible() {
    return 0;
  }

  // RayEntity::vfunc_27 @ 0x134ddc0
  drawBody(ctx = null) {
    if (!ctx) return false;
    const x1 = Number(this.x ?? 0);
    const y1 = Number(this.y ?? 0);
    const x2 = Number(this._endX ?? x1);
    const y2 = Number(this._endY ?? y1);
    return {
      minX: Math.min(x1, x2),
      minY: Math.min(y1, y2),
      maxX: Math.max(x1, x2),
      maxY: Math.max(y1, y2),
      segments: this._segments || [],
    };
  }

  // RayEntity::vfunc_29 @ 0x134dbe4
  updateObject(dt = 0) {
    this._elapsed = Number(this._elapsed ?? 0) + (Number(dt) || 0);
    const life = Number(this._lifeTime ?? FLOAT_MAX_SENTINEL);
    if (life < FLOAT_MAX_SENTINEL && this._elapsed >= life) {
      this._removed = true;
      return true;
    }
    return false;
  }

  // RayEntity::vfunc_44 @ 0x134da54
  getRenderOrder() {
    const yA = Number(this.y ?? 0);
    const yB = Number(this._endY ?? yA);
    return RAY_RENDER_ORDER_BASE + Math.max(yA, yB);
  }

  // RayEntity::vfunc_46 @ 0x11023ec
  getBoardEntityTypeMask() {
    return RAY_TYPE_MASK;
  }

  // RayEntity::vfunc_50 @ 0x134e2e8
  playRayBeamAnimation(target = null) {
    // End-cap and repeating body segment layout from 0x134e2e8.
    this._segments = [
      { clip: RAY_CLIP_PRIMARY, offset: 0 },
      { clip: pickRaySegmentClip(), offset: Number(this._segmentLen ?? 96) },
    ];
    this._targetRef = target || this._targetRef || null;
    this._endX = Number(target?.x ?? this._endX ?? 1000);
    this._endY = Number(target?.y ?? this._endY ?? this.y ?? 0);
    return this._segments.length;
  }

  // RayEntity::vfunc_51 @ 0x11023f4
  getRayBeamSegmentClipName() {
    return this._segmentClipName || RAY_CLIP_PRIMARY;
  }
}
