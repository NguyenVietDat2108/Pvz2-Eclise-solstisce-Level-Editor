/**
 * TombraiserProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so TombraiserProjectile.
 * RTTI Inheritance: TombraiserProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ea168 (53 virtual slots)
 * Bound Solstice Entities: ZombieBoneDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class TombraiserProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ea168",
    virtualSlotCount: 53,
    rttiChain: [
      "TombraiserProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["ZombieBoneDefault"],
    referencedClipsAndEvents: [
      "gravestone_egypt",
      "POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT",
      "animation",
      "Play_Zomb_Egypt_TombRaiser_Grave_Rise",
    ],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_aa2d10 @ 0xaa2d10
  _canSpawnGravestoneAtCell(board, col, row) {
    if (board && typeof board._tombGraveTileOk === "function") {
      return Boolean(board._tombGraveTileOk(col, row));
    }
    const { COLS = 9, ROWS = 5 } = getApkShared() || {};
    return col >= 0 && col < COLS && row >= 0 && row < ROWS;
  }

  // sub_aa230c @ 0xaa230c
  _spawnGravestoneGridItem(board, graveId, col, row) {
    if (board && typeof board.spawnGridItem === "function") {
      return board.spawnGridItem(graveId, col, row);
    }
    return { id: graveId, col, row, _tombRising: true, spawnElapsed: 0 };
  }

  // sub_1267674 @ 0x1267674
  _resetGravestoneRiseProgress(grave, initialProgress) {
    if (!grave) return false;
    grave._tombRising = true;
    grave.spawnElapsed = Number(initialProgress ?? 0.0);
    return true;
  }

  // sub_ac46dc @ 0xac46dc
  _positionEffectAtWorldOrder(effect, worldX, worldY, renderOrder) {
    if (!effect || typeof effect !== "object") return false;
    effect.worldX = Number(worldX ?? 0);
    effect.worldY = Number(worldY ?? 0);
    effect.renderOrder = Number(renderOrder ?? 310000);
    return true;
  }

  // sub_a38d18 @ 0xa38d18
  _playTombRaiserAudioEvent(soundEvent, col, board) {
    if (board && typeof board._playSfx === "function") {
      board._playSfx(soundEvent, col);
      return true;
    }
    this.playSoundEvent?.(soundEvent, 0.0);
    return true;
  }

  // vfunc_36 @ 0xb22ef8
  onFlightComplete(board, prRow, caches) {
    const shared = getApkShared() || {};
    const {
      LAWN_X = 200,
      LAWN_Y = 160,
      CELL_W = 64,
      CELL_H = 76,
      COLS = 9,
      ROWS = 5,
      PAM_SCALE = 0.5,
      clamp,
    } = shared;

    if (typeof this.age === "number" && this.age < (this.flightTime || 0.75)) {
      return false;
    }

    const clampFn = typeof clamp === "function" ? clamp : (v, lo, hi) => Math.max(lo, Math.min(hi, v));
    const gc =
      typeof this.tombTargetCol === "number"
        ? this.tombTargetCol
        : clampFn(Math.floor((Number(this.x ?? this.f32_18 ?? LAWN_X) - LAWN_X) / CELL_W), 0, COLS - 1);
    const gr =
      typeof this.tombTargetRow === "number"
        ? this.tombTargetRow
        : typeof prRow === "number"
          ? prRow
          : clampFn(Math.floor((Number(this.y ?? this.f32_1c ?? LAWN_Y) - LAWN_Y) / CELL_H), 0, ROWS - 1);

    const owner = this.tombOwner;
    if (owner && Array.isArray(owner._tombPendingGraves)) {
      const pIdx = owner._tombPendingGraves.findIndex((pg) => pg.col === gc && pg.row === gr);
      if (pIdx >= 0) owner._tombPendingGraves.splice(pIdx, 1);
    }

    if (this._canSpawnGravestoneAtCell(board, gc, gr)) {
      const gIdx = board && typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
      const graveId =
        !gIdx || (gIdx.byId && gIdx.byId.has("gravestone_egypt"))
          ? "gravestone_egypt"
          : (caches && caches.defaultGravestoneId) || "gravestone_egypt";

      if (graveId) {
        const spawnedGrave = this._spawnGravestoneGridItem(board, graveId, gc, gr);
        if (spawnedGrave) {
          this._resetGravestoneRiseProgress(spawnedGrave, 0.0);
        }
      }

      const hitPam = "POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT";
      const worldCoords = this.resolveEffectWorldPosition(gc * 64 + 232, gr * 76 + 192);
      const fx = this.spawnEffectPopAnim(hitPam) || {};
      this.bindEffectPopAnimDefinition(fx, hitPam);
      this.centerEffectPopAnimOrigin(fx);
      this.configureEffectPopAnimLayer(fx, 0);
      this.playEffectPopAnimClip(fx, "animation", 0);
      this._positionEffectAtWorldOrder(
        fx,
        worldCoords?.x ?? (gc * 64 + 232),
        worldCoords?.y ?? (gr * 76 + 192),
        (gr + 1) * 100000 + 500
      );

      if (board && Array.isArray(board.splats)) {
        if (typeof board._getPam === "function") board._getPam("popanim", hitPam);
        board.splats.push({
          pam: hitPam,
          clip: "animation",
          x: LAWN_X + (gc + 0.5) * CELL_W,
          y: LAWN_Y + (gr + 32.0 / 76.0) * CELL_H,
          pamAnchor: [195.0, 195.0],
          pamAnchorInPamUnits: true,
          scale: (CELL_H / 152.0) / PAM_SCALE,
          elapsed: 0,
          dur: 40.0 / 30.0,
        });
      }

      this._playTombRaiserAudioEvent("Play_Zomb_Egypt_TombRaiser_Grave_Rise", gc, board);
    }

    this.onGroundOrTargetImpact?.(null, board);
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "TombraiserProjectile",
  TombraiserProjectile,
  "Projectile",
  TombraiserProjectile.binaryMetadata
);
export default TombraiserProjectile;
