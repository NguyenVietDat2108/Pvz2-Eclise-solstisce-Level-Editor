/**
 * SquidProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SquidProjectile.
 * RTTI Inheritance: SquidProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23da268 (53 virtual slots)
 * Bound Solstice Entities: SquidDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

const SQUID_INFINITE_LOCK_DURATION = 3.4028235e38;

export class SquidProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23da268",
    virtualSlotCount: 53,
    rttiChain: [
      "SquidProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["SquidDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_1338ae8 @ 0x1338ae8
  _canSquidBindPlantGroup(plantGroup) {
    if (!plantGroup) return false;
    const plants = Array.isArray(plantGroup.plants) ? plantGroup.plants : [plantGroup];
    if (plants.length === 0) return false;
    return plants.every((p) => p && !p.dead && (p.instantFuse ?? 0) <= 0 && !p.octoBound);
  }

  // sub_13399f8 @ 0x13399f8
  _applySquidLockConditionToPlantGroup(plantGroup, conditionId = 1, duration = SQUID_INFINITE_LOCK_DURATION, fadeSec = 0.5) {
    const plants = Array.isArray(plantGroup?.plants) ? plantGroup.plants : [plantGroup];
    for (const plant of plants) {
      if (!plant) continue;
      plant.octoBound = true;
      plant.squidConditionId = conditionId;
      plant.squidLockDuration = duration;
      plant.squidLockFade = fadeSec;
    }
    return true;
  }

  // vfunc_35 @ 0xacd0ac
  onTargetImpact(target = null, hitContext = null) {
    if (!target) {
      return false;
    }
    const isPlantGroup = Boolean(target.isKindOf?.("PlantGroup") || target.plants || target.plantId || target.typeName);
    if (isPlantGroup && this._canSquidBindPlantGroup(target)) {
      this._applySquidLockConditionToPlantGroup(target, 1, SQUID_INFINITE_LOCK_DURATION, 0.5);
      if (typeof this.onGroundOrTargetImpact === "function") {
        this.onGroundOrTargetImpact(target, hitContext);
      }
      return true;
    }
    return false;
  }

  vfunc_36_OnFlightComplete(board, prRow, caches) {
    const { LAWN_X, CELL_W, COLS, ROWS, clamp } = getApkShared();
    if (this.lob) {
      if (this.age < (this.flightTime || 1.25)) return false;
      const dstR = typeof this.targetRow === "number" ? clamp(this.targetRow, 0, ROWS - 1) : prRow;
      const tc = typeof this.targetCol === "number"
        ? clamp(this.targetCol, 0, COLS - 1)
        : clamp(Math.floor((this.x - LAWN_X) / CELL_W), 0, COLS - 1);
      const sqId = (this.pamId && caches && caches.squidByPopAnim && caches.squidByPopAnim.get(String(this.pamId).toUpperCase())) || (caches && caches.defaultSquidGridId);
      if (sqId) {
        const gi = board.spawnGridItem(sqId, tc, dstR);
        if (gi) gi.spawnElapsed = 0;
      }
      if (this.impactSound && typeof board._playSfx === "function") board._playSfx(this.impactSound, tc);
      return true;
    }
    const hitP = board.plants.find((p) => p.row === prRow && p.instantFuse <= 0 && Math.abs(LAWN_X + (p.col + 0.5) * CELL_W - this.x) < 30);
    if (hitP) {
      const sqId = (this.pamId && caches && caches.squidByPopAnim && caches.squidByPopAnim.get(String(this.pamId).toUpperCase())) || (caches && caches.defaultSquidGridId);
      if (sqId) board.spawnGridItem(sqId, hitP.col, prRow);
      return true;
    }
    return false;
  }
}

RtClassRegistry.registerOopClass(
  "SquidProjectile",
  SquidProjectile,
  "Projectile",
  SquidProjectile.binaryMetadata
);
export default SquidProjectile;
