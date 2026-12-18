/**
 * PlantThreepeater.mjs
 * Pure ES6 implementation of libPVZ2.so PlantThreepeater.
 * RTTI Inheritance: PlantThreepeater -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245d878 (121 virtual slots)
 * Bound Solstice Entities: threepeater, custom_threepeater
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantThreepeater extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245d878",
    virtualSlotCount: 121,
    rttiChain: ["PlantThreepeater", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["threepeater", "custom_threepeater"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_nextPlantFoodShotTime = 0.0; // +0x10
    this.m_plantFoodShotAngle = 0; // +0x14
  }

  // sub_7c8834 @ 0x7c8834: delegate base PlantFramework::vfunc_41 (activatePlantFood)
  invokeBaseActivatePlantFood(board, ctx = null) {
    return typeof super.activatePlantFood === "function" ? super.activatePlantFood(board, ctx) : true;
  }

  // sub_ce4d8c @ 0xce4d8c: retrieve active Board instance and row count (+0xdc = 5)
  getActiveBoard(board) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const { ROWS } = getApkShared();
    return { board: b, rowCount: (b && b.rows) || ROWS || 5 };
  }

  // sub_1276144 @ 0x1276144: spawn one pea projectile from m_plant with custom board-space velocity / lane offset
  firePlantProjectileAt(board, targetRow, vxBu, vyBu, isPf = false, multiRowDiag = false) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!b || !p || typeof b._makeProjectileFromPlant !== "function") return null;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    const bpxY = CELL_H / 76.0;
    const spec = p.projectileSpec
      ? (isPf ? Object.assign({}, p.projectileSpec, { _isPfShot: true }) : p.projectileSpec)
      : null;
    const peaSo = (p.projectileSpec && p.projectileSpec.spawnOffset) || [20, -25];
    const sx = (p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W)) + Number(peaSo[0] ?? 20) * BOARD_TO_PX;
    const sy = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H + Number(peaSo[1] ?? -25) * bpxY;
    const pr = b._makeProjectileFromPlant(p, sx, sy, targetRow, vxBu * BOARD_TO_PX, vyBu * bpxY, 1.0, spec);
    if (pr) {
      pr.multiRowDiag = Boolean(multiRowDiag);
      if (isPf) pr.rotateToVel = true;
      if (Array.isArray(b.projectiles)) b.projectiles.push(pr);
    }
    return pr;
  }

  // vfunc_7 @ 0xeb9974
  // Resets m_plantFoodShotAngle = 0 (+0x14).
  initPlantFramework(_board, _prof = null, _tierProps = null) {
    this.m_plantFoodShotAngle = 0;
  }

  // vfunc_18 @ 0xeb9b10
  // During Plant Food, sweeps m_plantFoodShotAngle by +5 deg (wrapping >154 by -155, folding >80 as 160 - angle)
  // and fires 3 peas at 333.0f BU/s (sub_1276144). Otherwise fires 3-lane volley (row + 1 at +25/+350 BU/s, row - 1 at -25/-350 BU/s, row center; sub_ce4d8c).
  onPlantDying(board) {
    const p = this.m_plant;
    const { board: b, rowCount } = this.getActiveBoard(board);
    if (!p) return null;
    const baseVxBu = ((p.projSpeed || 480) / getApkShared().BOARD_TO_PX) || 333.0;
    if ((p.pfTimer || 0) > 0) {
      const step = this.m_plantFoodShotAngle > 154 ? -155 : 5;
      this.m_plantFoodShotAngle += step;
      const foldedDeg = this.m_plantFoodShotAngle > 80 ? (160 - this.m_plantFoodShotAngle) : this.m_plantFoodShotAngle;
      const rad = (foldedDeg * 3.1415927) / 180.0;
      const vxDiag = Math.cos(rad) * 333.0;
      const vyDiag = Math.sin(rad) * 333.0;
      this.firePlantProjectileAt(b, p.row, vxDiag, -vyDiag, true, true);
      this.firePlantProjectileAt(b, p.row, vxDiag, vyDiag, true, true);
      return this.firePlantProjectileAt(b, p.row, baseVxBu, 0.0, true, false);
    }
    const row = p.row | 0;
    if (row + 1 < rowCount) {
      this.firePlantProjectileAt(b, row + 1, baseVxBu, 350.0, false, false);
    }
    if (row >= 1) {
      this.firePlantProjectileAt(b, row - 1, baseVxBu, -350.0, false, false);
    }
    return this.firePlantProjectileAt(b, row, baseVxBu, 0.0, false, false);
  }

  // vfunc_36 @ 0xeb997c
  // Advances m_nextPlantFoodShotTime in 0.06s intervals while Plant Food is active.
  // Returns false when pendingBurstQueue drives live 60FPS shots in BoardUpdate so volleys are never duplicated.
  updatePlantAbility(board, dt = undefined) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (p && (p.pfTimer || 0) > 0) {
      const now = b && typeof b.simTime === "number" ? b.simTime : 0;
      const hasLiveQueue = Array.isArray(p.pendingBurstQueue) && p.pendingBurstQueue.length > 0;
      while (now > this.m_nextPlantFoodShotTime && this.m_nextPlantFoodShotTime > 0) {
        if (!hasLiveQueue && dt === undefined) {
          this.onPlantDying(b);
        }
        this.m_nextPlantFoodShotTime += 0.06;
      }
    }
    return false;
  }

  // vfunc_40 @ 0xeb9a90
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xeb9a98
  // Resets m_plantFoodShotAngle = 0, schedules m_nextPlantFoodShotTime = curTime + 0.06f after PlantFramework_vfunc_41_0x7c8834 (0x7c8834),
  // and enqueues the 60FPS 3-way fan sweep burst queue.
  activatePlantFood(board, ctx = null) {
    this.m_plantFoodShotAngle = 0;
    const now = board && typeof board.simTime === "number" ? board.simTime : 0;
    this.m_nextPlantFoodShotTime = now + 0.06;
    if (!ctx) {
      return this.invokeBaseActivatePlantFood(board, ctx);
    }
    const { CELL_H, BOARD_TO_PX } = getApkShared();
    const { p, tierProps } = ctx;
    const pfDur = Math.max(1.5, Number(p.pfDuration || (tierProps && tierProps.PlantFoodDurationSeconds) || 6.0));
    const bpxY = CELL_H / 76.0;
    const sweepBoardSpd = 333.0;
    const centerVx = p.projSpeed || 480;
    const stepDt = 0.06;
    const totalSteps = Math.max(12, Math.floor(pfDur / stepDt));
    const pfPeaSpec = p.projectileSpec
      ? Object.assign({}, p.projectileSpec, { _isPfShot: true })
      : null;
    const peaSo = (p.projectileSpec && p.projectileSpec.spawnOffset) || [20, -25];
    const peaDx = Number(peaSo[0] ?? 20) * BOARD_TO_PX;
    const peaDy = Number(peaSo[1] ?? -25) * bpxY;
    p.pfTimer = pfDur;
    if (!p.pendingBurstQueue) p.pendingBurstQueue = [];
    let shotAngleCounter = 0;
    for (let s = 0; s < totalSteps; s++) {
      shotAngleCounter += shotAngleCounter > 154 ? -155 : 5;
      const deg = shotAngleCounter > 80 ? (160 - shotAngleCounter) : shotAngleCounter;
      const rad = (deg * Math.PI) / 180.0;
      const dSec = (s + 1) * stepDt;
      const diagVx = Math.cos(rad) * sweepBoardSpd * BOARD_TO_PX;
      const diagVy = Math.sin(rad) * sweepBoardSpd * bpxY;
      p.pendingBurstQueue.push({
        delay: dSec,
        dx: peaDx,
        dy: peaDy,
        groundDy: 0,
        row: p.row,
        vx: centerVx,
        vy: 0,
        rotateToVel: true,
        customSpec: pfPeaSpec,
        multiRowDiag: false,
      });
      p.pendingBurstQueue.push({
        delay: dSec,
        dx: peaDx,
        dy: peaDy,
        groundDy: 0,
        row: p.row,
        vx: diagVx,
        vy: -diagVy,
        rotateToVel: true,
        customSpec: pfPeaSpec,
        multiRowDiag: true,
      });
      p.pendingBurstQueue.push({
        delay: dSec,
        dx: peaDx,
        dy: peaDy,
        groundDy: 0,
        row: p.row,
        vx: diagVx,
        vy: diagVy,
        rotateToVel: true,
        customSpec: pfPeaSpec,
        multiRowDiag: true,
      });
    }
    this.m_plantFoodShotAngle = shotAngleCounter;
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantThreepeater", PlantThreepeater, "PlantFramework", PlantThreepeater.binaryMetadata);
export default PlantThreepeater;
