/**
 * PlantPoisonPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPoisonPeashooter.
 * RTTI Inheritance: PlantPoisonPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24744d8 (121 virtual slots)
 * Bound Solstice Entities: poisonpeashooter
 */
import { PropertySheetBase, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PoisonPeashooterProps extends PropertySheetBase {
  constructor() {
    super();
    this.MaxStacks = 0; // +0x1c4
    this.PoisonDPSPerStack = 0.0; // +0x1c8
    this.SpeedPercentDecreasePerStack = 0.0; // +0x1cc
    this.PoisonAndSlowDuration = 0.0; // +0x1d0
    this.PlantfoodPoisonDPS = 0.0; // +0x1d4
    this.PlantfoodSpeedPercentDecrease = 0.0; // +0x1d8
    this.PlantfoodPoisonAndSlowDuration = 0.0; // +0x1dc
    this.PlantfoodKnockBackDistance = 0.0; // +0x1e0
    this.PlantfoodKnockBackTime = 0.0; // +0x1e4
    this.PlantfoodKnockBackHeight = 0.0; // +0x1e8
    this.GridItemLifetime = 0.0; // +0x1ec
    this.GridItemPoisonAndSlowDuration = 0.0; // +0x1f0
    this.GridItemSpeedPercentDebuff = 0.0; // +0x1f4
    this.GridItemPoisonDPS = 0.0; // +0x1f8
  }
}

export class PlantPoisonPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24744d8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPoisonPeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["poisonpeashooter"],
    referencedClipsAndEvents: ["plantfood_start", "use_action"],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_f6ed44 @ 0xf6ed44: resolve PoisonPeashooterProps property sheet (sub_6202ac RTTI check)
  resolveResolvePoisonPeashooterPropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = (b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null) || {};
    const rawProps = (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
    return Object.assign(new PoisonPeashooterProps(), rawProps, tierProps);
  }

  // sub_f6ee8c @ 0xf6ee8c: spawn PlantPoisonPeashooterProjectile (action[0], sub_aae5b4, sub_f6f664)
  // and populate MaxStacks (+0x1c4 -> +0x174), PoisonDPSPerStack (+0x1c8 -> +0x178), SpeedPercentDecreasePerStack (+0x1cc -> +0x17c),
  // and PoisonAndSlowDuration (+0x1d0 -> +0x180).
  appendPoisonPeashooterEntry(board = null, actionIdx = 0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return null;
    const props = this.resolveResolvePoisonPeashooterPropsProperty(b);
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = getApkShared();
    const cx = p.worldX ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
    const cy = LAWN_Y + (Number(p.row ?? 0) + 0.45) * CELL_H;
    const spec = (p.actions && p.actions[actionIdx | 0] && p.actions[actionIdx | 0].projSpec) || p.projectileSpec || null;
    let proj = null;
    if (b && typeof b._makeProjectileFromPlant === "function") {
      proj = b._makeProjectileFromPlant(p, cx + 24 * BOARD_TO_PX, cy - 14, p.row, 380, 0, 1.0, spec);
      if (proj) {
        proj.maxPoisonStacks = Number(props.MaxStacks || 3);
        proj.poisonDpsPerStack = Number(props.PoisonDPSPerStack || 10);
        proj.speedPercentDecreasePerStack = Number(props.SpeedPercentDecreasePerStack || 0);
        proj.poisonAndSlowDuration = Number(props.PoisonAndSlowDuration || 5);
        if (Array.isArray(b.projectiles)) b.projectiles.push(proj);
      }
    }
    return proj;
  }

  // sub_f6eb2c @ 0xf6eb2c: spawn PlantPoisonPeashooterPlantFoodProjectile (action[1], sub_aae5b4, sub_f70658)
  // copying PlantfoodPoisonDPS..GridItemPoisonDPS (+0x1d4..+0x1f8 -> +0x178..+0x19c) and lane row baseline (vfunc_47 -> +0x168).
  resolveLaneRowBaseline(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return null;
    const props = this.resolveResolvePoisonPeashooterPropsProperty(b);
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX } = getApkShared();
    const cx = p.worldX ?? (LAWN_X + (Number(p.col ?? 0) + 0.5) * CELL_W);
    const cy = LAWN_Y + (Number(p.row ?? 0) + 0.45) * CELL_H;
    const pfSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec || null;
    let proj = null;
    if (b && typeof b._makeProjectileFromPlant === "function") {
      const customPo = pfSpec ? Object.assign({}, pfSpec, { pierces: true, _isPfShot: true }) : null;
      proj = b._makeProjectileFromPlant(p, cx + 32 * BOARD_TO_PX, cy - 14, p.row, 420, 0, 1.0, customPo);
      if (proj) {
        proj.pierce = true;
        proj.diesOnImpact = false;
        proj.plantfoodPoisonDPS = Number(props.PlantfoodPoisonDPS || 50);
        proj.plantfoodSpeedPercentDecrease = Number(props.PlantfoodSpeedPercentDecrease || 0);
        proj.plantfoodPoisonAndSlowDuration = Number(props.PlantfoodPoisonAndSlowDuration || 5);
        proj.plantfoodKnockBackDistance = Number(props.PlantfoodKnockBackDistance || 20);
        proj.plantfoodKnockBackTime = Number(props.PlantfoodKnockBackTime || 1.0);
        proj.plantfoodKnockBackHeight = Number(props.PlantfoodKnockBackHeight || 50);
        proj.gridItemLifetime = Number(props.GridItemLifetime || 0);
        proj.gridItemPoisonAndSlowDuration = Number(props.GridItemPoisonAndSlowDuration || 0);
        proj.gridItemSpeedPercentDebuff = Number(props.GridItemSpeedPercentDebuff || 0);
        proj.gridItemPoisonDPS = Number(props.GridItemPoisonDPS || 0);
        if (Array.isArray(b.projectiles)) b.projectiles.push(proj);
      }
    }
    return proj;
  }

  // sub_1276144 @ 0x1276144: Plant::FireProjectileAt default weapon spawn helper
  firePlantProjectileAt(target = null, actionIdx = 0, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return null;
    if (p.m_audioSfx && b && typeof b._playSfx === "function") {
      b._playSfx(p.m_audioSfx);
    }
    return this.appendPoisonPeashooterEntry(b, actionIdx | 0);
  }

  // vfunc_18 @ 0xf6f138
  // Skips normal shot during Plant Food (vfunc_39); fires custom poison projectile via sub_f6ee8c when target != null,
  // or falls back to Plant::FireProjectileAt sub_1276144(m_plant, 0, actionIdx).
  onPlantDying(target = null, actionIdx = 0, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return 0;
    if (p.pfTimer > 0 || p.inPlantFood) {
      return 0;
    }
    if (target) {
      return this.appendPoisonPeashooterEntry(b, actionIdx | 0) ? 1 : 0;
    }
    return this.firePlantProjectileAt(target, actionIdx | 0, b) ? 1 : 0;
  }

  // vfunc_40 @ 0xf6eb24
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_86 @ 0xf6f094
  // During Plant Food (vfunc_39), listens for "plantfood_start" or "use_action" frame command and launches giant poison blob via sub_f6eb2c.
  onPlantAnimEvent(boardOrEvent = null, cmdName = "", _pProps = null) {
    const p = this.m_plant;
    const ev = typeof boardOrEvent === "string" ? boardOrEvent : String(cmdName || "");
    const b = typeof boardOrEvent === "object" ? boardOrEvent : (p && p.m_board);
    if (p && (p.pfTimer > 0 || p.inPlantFood)) {
      if (ev === "plantfood_start" || ev === "use_action") {
        this.resolveLaneRowBaseline(b);
      }
    }
    return false;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { LAWN_X, CELL_W, CELL_H, COLS, BOARD_TO_PX } = getApkShared();
    const { p, pam, rigApi, tierProps, cx, cy } = ctx;
    const pfDurPo = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 69.0 / 30.0) : (69.0 / 30.0);
    const fireAtPo = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["plantfood_start", "use_action", "use_special"], 35.0 / 30.0)
      : (35.0 / 30.0);
    const pfSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec;
    const pfDps = Math.max(20, Number(tierProps.PlantfoodPoisonDPS || 50));
    const pfDur = Math.max(3, Number(tierProps.PlantfoodPoisonAndSlowDuration || 5));
    const kbPx = Math.max(12, Number(tierProps.PlantfoodKnockBackDistance || 20) * BOARD_TO_PX);
    const kbTime = Math.max(0.3, Number(tierProps.PlantfoodKnockBackTime || 1.0));
    const kbHeightPx = Math.max(16, Number(tierProps.PlantfoodKnockBackHeight || 50) * (CELL_H / 76.0));
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDurPo, loop: false }];
    p.pfTimer = pfDurPo;
    p.pfElapsed = 0;
    board.pendingAmbushActions.push({
      rem: Math.max(0.05, fireAtPo),
      fn: () => {
        if (!board.plants.includes(p)) return;
        const customPo = pfSpec ? Object.assign({}, pfSpec, { pierces: true, _isPfShot: true }) : null;
        const pr = board._makeProjectileFromPlant(p, cx + 32 * BOARD_TO_PX, cy - 14, p.row, 420, 0, 1.0, customPo);
        pr.pierce = true;
        pr.diesOnImpact = false;
        board.projectiles.push(pr);
        const poisonToken = board._h2_condName(45) || "poisoned";
        const stallToken = board._h2_condName(35) || board._h2_condName(0);
        for (const z of board.zombies) {
          if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.row !== p.row || z.x < cx - 12) continue;
          if (!z.isZombossMech && !z.isGeneralActor && !(z.isStiltwalker && !z.stiltsLost)) {
            z.launchArc = {
              startX: z.x,
              endX: Math.min(LAWN_X + (COLS - 0.15) * CELL_W, z.x + kbPx),
              apexPx: kbHeightPx,
              parabolic: true,
              elapsed: 0,
              dur: kbTime,
            };
          }
          board._applyZombieCondition(z, poisonToken, pfDur, { poisonDps: pfDps });
          if (stallToken) board._applyZombieCondition(z, stallToken, pfDur);
          z._poisonStacks = Math.max(3, z._poisonStacks || 1);
          z._poisonDpsPerStack = Math.max(z._poisonDpsPerStack || 0, pfDps);
          z._poisonRem = Math.max(z._poisonRem || 0, pfDur);
        }
      },
    });
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantPoisonPeashooter", PlantPoisonPeashooter, "PlantFramework", PlantPoisonPeashooter.binaryMetadata);
export default PlantPoisonPeashooter;
