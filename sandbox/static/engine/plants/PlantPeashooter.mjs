/**
 * PlantPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPeashooter.
 * RTTI Inheritance: PlantPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244bcf8 (121 virtual slots)
 * Bound Solstice Entities: peashooter, minipeashooter, firefly_jar
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244bcf8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["peashooter", "minipeashooter", "firefly_jar"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_plantfood = {
      m_shotsPerSecond: 0.0,
      m_startTime: 0.0,
      m_shotsFired: 0,
      m_shotTotal: 0,
      m_backwardsProjectiles: false,
      m_delay: 0.0,
    };
  }

  // sub_e1ef70 (0xe1ef70): resolve PeashooterProps (+0x54 PlantFoodDurationSeconds, +0x1c4 PlantFoodProjectileCount)
  resolveResolvePeashooterPropsPlantFoodDurationSeconds(board = null, tierProps = null) {
    const p = this.m_plant;
    const props = tierProps || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
    return {
      PlantFoodProjectileCount: Math.max(1, Number(props.PlantFoodProjectileCount ?? 60)),
      PlantFoodDurationSeconds: Math.max(0.2, Number(props.PlantFoodDurationSeconds ?? 2.0)),
    };
  }

  // sub_7d7c80 (0x7d7c80): initialize PeashooterPlantfood burst stream state
  resolveInitializesPeashooterPlantfoodRapid(shotTotal, pfDurationSec, animDelaySec = 0.0, curTimeSec = 0.0) {
    const activeWindow = Math.max(0.1, pfDurationSec - animDelaySec);
    this.m_plantfood.m_shotTotal = Math.max(1, shotTotal | 0);
    this.m_plantfood.m_shotsFired = 0;
    this.m_plantfood.m_startTime = curTimeSec;
    this.m_plantfood.m_delay = animDelaySec;
    this.m_plantfood.m_shotsPerSecond = this.m_plantfood.m_shotTotal / activeWindow;
    return this.m_plantfood;
  }

  // sub_7d7d1c (0x7d7d1c): step PeashooterPlantfood stream with sin(i * 10) * 5 Y-wave and MT19937 uniform [0.0, 0.7] speed jitter
  stepPeashooterPlantfoodStreamSin(board = null, curTimeSec = 0.0) {
    const pf = this.m_plantfood;
    const p = this.m_plant;
    if (!pf || pf.m_shotsFired >= pf.m_shotTotal) return 0;
    const elapsed = curTimeSec - pf.m_startTime - pf.m_delay;
    if (elapsed <= 0) return 0;
    const targetFired = Math.min(pf.m_shotTotal, Math.floor(elapsed * pf.m_shotsPerSecond));
    const due = Math.max(0, targetFired - pf.m_shotsFired);
    if (due <= 0) return 0;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    for (let k = 0; k < due; k++) {
      const shotIdx = pf.m_shotsFired;
      pf.m_shotsFired += 1;
      const waveOffsetY = Math.sin(shotIdx * 10.0) * 5.0 * BOARD_TO_PX;
      // MT19937 uniform [0.0, 0.7] speed scale (1.0 + rand * 0.7) from sub_7d7d1c
      const speedScale = 1.0 + Math.random() * 0.7;
      if (board && p && typeof board._makeProjectileFromPlant === "function") {
        const cx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
        const cy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
        const spec = p.pfProjectileSpec || p.projectileSpec || null;
        const baseSpd = ((spec && spec.speed) || 340) * BOARD_TO_PX * (pf.m_backwardsProjectiles ? -1 : 1);
        const pr = board._makeProjectileFromPlant(p, cx + 20 * BOARD_TO_PX, cy - 14 + waveOffsetY, p.row, baseSpd * speedScale, 0, 1.0, spec);
        board.projectiles.push(pr);
      }
    }
    return due;
  }

  // sub_1276144 (0x1276144): Plant::CreateProjectile
  firePlantProjectileAt(board = null, target = null, actionIdx = 0, specOverride = null) {
    const p = this.m_plant;
    if (board && p && typeof board._makeProjectileFromPlant === "function") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
      const cx = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
      const cy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H;
      const spec = specOverride || p.projectileSpec || null;
      const spd = ((spec && spec.speed) || 333) * BOARD_TO_PX;
      const pr = board._makeProjectileFromPlant(p, cx + 20 * BOARD_TO_PX, cy - 14, p.row, spd, 0, 1.0, spec, target);
      board.projectiles.push(pr);
      return pr;
    }
    return { actionIdx, target };
  }

  // sub_7c8834 (0x7c8834): PlantFramework::vfunc_41 base Plant Food activation
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (ctx && typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    if (this.m_plant) this.m_plant._pfActive = true;
    return true;
  }

  // PlantPeashooter::vfunc_18 — returns 0 during Plant Food, otherwise spawns normal pea via Plant::CreateProjectile (0x1276144)
  // vfunc_18 @ 0xe1f0cc
  onPlantDying(target = null, actionIdx = 0, board = null) {
    const p = this.m_plant;
    if (p && Number(p.pfTimer || 0) > 0) {
      return 0;
    }
    return this.firePlantProjectileAt(board, target, actionIdx);
  }

  // PlantPeashooter::vfunc_38 — delegates live 60FPS weapon firing when ctx is present, or steps PeashooterPlantfood::Update (0x7d7d1c)
  // vfunc_38 @ 0xe1f128
  fireAttack(board, ctx) {
    if (ctx) {
      return super.fireAttack(board, ctx);
    }
    const nowSec = Number((board && board.simTime) || 0);
    return this.stepPeashooterPlantfoodStreamSin(board, nowSec);
  }

  // vfunc_40 @ 0xe1ef08
  isInstantOrSingleUsePlant() {
    return true;
  }

  // PlantPeashooter::vfunc_41 — calls PlantFramework::vfunc_41 (0x7c8834), resolves PeashooterProps (0xe1ef70), initializes stream (0x7d7c80)
  // vfunc_41 @ 0xe1ef10
  activatePlantFood(board, ctx) {
    const props = this.resolveResolvePeashooterPropsPlantFoodDurationSeconds(board, ctx && ctx.tierProps);
    const nowSec = Number((board && board.simTime) || 0);
    this.resolveInitializesPeashooterPlantfoodRapid(props.PlantFoodProjectileCount, props.PlantFoodDurationSeconds, 0.2, nowSec);
    if (ctx) {
      return this.invokeBaseActivatePlantFood(board, ctx);
    }
    this.invokeBaseActivatePlantFood(board, null);
    return this.m_plantfood;
  }
}

RtClassRegistry.registerOopClass("PlantPeashooter", PlantPeashooter, "PlantFramework", PlantPeashooter.binaryMetadata);
export default PlantPeashooter;
