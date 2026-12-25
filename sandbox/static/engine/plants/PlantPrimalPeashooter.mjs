// PlantPrimalPeashooter.mjs
// Pure ES6 implementation of libPVZ2.so PlantPrimalPeashooter.
// RTTI Inheritance: PlantPrimalPeashooter -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x244afe8 (121 virtual slots)
// Bound Solstice Entities: primalpeashooter, armamint, gloomvine

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import "./../projectiles/PrimalPeashooterProjectile.mjs";

function cppResolvePrimalPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolvePrimalBoard(self, board) {
  if (board && typeof board === "object") return board;
  const p = cppResolvePrimalPlant(self);
  return (p && p.m_board) || (self && self.m_board) || null;
}

function cppGetPrimalLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? (64.0 / 76.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY, zombieCellY, bpxY };
}

function cppSampleRangeBu(rangeObj, fallback = 0) {
  // sub_14ceebc (0x14ceebc): samples uniform float in [Min, Max] from ValueRange
  if (typeof rangeObj === "number") return rangeObj;
  if (rangeObj && typeof rangeObj === "object") {
    const lo = Number(rangeObj.Min ?? rangeObj.min ?? fallback);
    const hi = Number(rangeObj.Max ?? rangeObj.max ?? lo);
    if (hi > lo) {
      // sub_14ceebc (0x14ceebc): MT19937 uniform float in [lo, hi]
      return lo + Math.random() * (hi - lo);
    }
    return lo;
  }
  return fallback;
}

// sub_1276144 (0x1276144) posts the action's ProjectileLaunchSound right before it creates the projectile.
// _makeProjectileFromPlant leaves shots with their own spec silent, so they post it here.
function cppPlayLaunchSound(board, p, action) {
  const sfx = action && action.ProjectileLaunchSound;
  if (sfx && typeof board._playSfx === "function") board._playSfx(String(sfx), p.col);
}

function cppFinalizeSpawnedProjectile(board, pr, isPlantFood) {
  if (!pr) return null;
  if (isPlantFood) {
    // 0xe1cd00: ORs 0x1000 (plantfood_effect) into proj->m_damageFlags (+0xf8)
    pr.isPfShot = true;
    pr.damageFlagsBitmask = (Number(pr.damageFlagsBitmask || 0) | 0x1000);
    if (Array.isArray(pr.damageFlags)) {
      if (!pr.damageFlags.some((f) => String(f || "").toLowerCase() === "plantfood_effect")) {
        pr.damageFlags.push("plantfood_effect");
      }
    } else {
      pr.damageFlags = ["shooter", "plantfood_effect"];
    }
  }
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    window.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", board);
  }
  if (typeof pr.onPostImpact === "function") {
    pr.onPostImpact(board);
  }
  if (board && Array.isArray(board.projectiles)) {
    board.projectiles.push(pr);
  }
  return pr;
}

function cppResolvePvineDamageMultiplier(board, p) {
  if (!board || !p || p.isVine || !Array.isArray(board.plants)) return 1.0;
  const pvineHost = board.plants.find(
    (vp) =>
      vp &&
      vp.isVine &&
      vp.col === p.col &&
      vp.row === p.row &&
      Array.isArray(vp.frameworkChain) &&
      vp.frameworkChain.includes("PlantPvine")
  );
  if (!pvineHost || !board.plantMap) return 1.0;
  const pvCat = board.plantMap.get(String(pvineHost.id || "").toLowerCase());
  const pvOd = (pvCat && pvCat.obb && pvCat.obb.props && pvCat.obb.props.objdata) || {};
  return Number((pvOd.BoostRadius && pvOd.BoostRadius.AdditionalValue) || 1.5);
}

export class PlantPrimalPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244afe8",
    virtualSlotCount: 121,
    rttiChain: ["PlantPrimalPeashooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["primalpeashooter", "armamint", "gloomvine"],
    referencedClipsAndEvents: ["plantfood", "DandelionProjectile", "PrimalPeashooterProjectile"],
  });

  constructor(plantEntity, className = "PlantPrimalPeashooter") {
    super(plantEntity, className);
  }

  // PlantPrimalPeashooter::vfunc_18 @ 0xe1cca8
  onPlantDying(board = null, targetObj = null, actionIdx = 0, ctx = null) {
    // 0xe1cca8: weapon projectile spawn hook!
    // Checks PlantFramework::vfunc_39() (0x7c9e38: is in Plant Food):
    //   - if in Plant Food: sets *(m_plant + 0x108) = 1 (Actions[1]), spawns projectile via sub_1276144(m_plant, 0, 1),
    //     ORs 0x1000 (plantfood_effect) into *(proj + 0xf8), resets *(m_plant + 0x108) = -1;
    //   - else: spawns normal Actions[0] projectile via sub_1276144(m_plant, arg1, arg2) (0x1276144).
    const p = cppResolvePrimalPlant(this);
    const b = cppResolvePrimalBoard(this, board);
    if (!p || !b || typeof b._makeProjectileFromPlant !== "function") return null;

    const { lawnX, lawnY, cellW, cellH, cols, boardToPx, plantCellY, zombieCellY, bpxY } = cppGetPrimalLayout();
    const forceNormal = Boolean(ctx && ctx.forceNormalAction);
    const isPf = !forceNormal && Boolean(
      Number(actionIdx) === 1 ||
      (ctx && ctx.isPlantFood) ||
      Number(p.pfTimer || 0) > 0
    );

    if (isPf) {
      p._overrideActionIndex = 1;
      const cx = (ctx && typeof ctx.cx === "number")
        ? ctx.cx
        : (p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW));
      const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
      const ppFootY = (ctx && typeof ctx.ppFootY === "number")
        ? ctx.ppFootY
        : (lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0));
      const pfAct = (Array.isArray(p.actions) && p.actions[1]) || null;
      const pfSpec = (ctx && ctx.customPp) || (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
      if (!pfSpec) {
        p._overrideActionIndex = -1;
        return null;
      }
      const pfSo = (ctx && Array.isArray(ctx.pfSoPp))
        ? ctx.pfSoPp
        : ((pfAct && pfAct.SpawnOffset)
          ? [Number(pfAct.SpawnOffset.x ?? 35), Number(pfAct.SpawnOffset.y ?? -32)]
          : ((pfSpec && pfSpec.spawnOffset) || [35, -32]));
      const baseSpdPx = (ctx && typeof ctx.baseSpdPp === "number")
        ? ctx.baseSpdPp
        : (Number(pfSpec.speed || 450) * boardToPx);
      const vyBoard = (ctx && typeof ctx.vyBoardPp === "number") ? ctx.vyBoardPp : 0;
      const vyPx = (ctx && typeof ctx.vyPxPp === "number") ? ctx.vyPxPp : (vyBoard * bpxY);

      cppPlayLaunchSound(b, p, pfAct);
      const prPf = b._makeProjectileFromPlant(
        p,
        cx + pfSo[0] * boardToPx,
        ppFootY + pfSo[1] * bpxY,
        p.row,
        baseSpdPx,
        vyPx,
        1.0,
        pfSpec
      );
      p._overrideActionIndex = -1;
      if (Math.abs(vyBoard) > 0.5) {
        prPf.multiRowDiag = true;
        prPf.groundY = ppFootY;
        prPf.zHeightPx = Math.max(0, -pfSo[1] * bpxY);
      }
      if (Number(p.pfDamage || 0) > 0 && !(Number(pfSpec.baseDamage || 0) > 0)) {
        prPf.dmg = p.pfDamage;
      }
      return cppFinalizeSpawnedProjectile(b, prPf, true);
    }

    // Normal Actions[0] dispatch across bound entities: gloomvine ("board" -> DandelionProjectile),
    // armamint ("rect_grid" -> WheatProjectile), primalpeashooter (default lane -> PrimalPeashooterProjectile)
    const prof = (ctx && ctx.prof) || null;
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
    const footX = (ctx && typeof ctx.footX === "number")
      ? ctx.footX
      : (p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW));
    const footY = (ctx && typeof ctx.footY === "number")
      ? ctx.footY
      : (lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0));
    const plantScale = (ctx && typeof ctx.plantScale === "number") ? ctx.plantScale : 1.0;
    const act0 = (prof && prof.primaryAction) || (Array.isArray(p.actions) && p.actions[0]) || null;
    const spec = (ctx && (ctx.customShotSpec || ctx.spec)) || (act0 && act0.projSpec) || p.projectileSpec;
    if (!spec) return null;
    cppPlayLaunchSound(b, p, act0);

    const so = (ctx && Array.isArray(ctx.so))
      ? ctx.so
      : ((act0 && act0.SpawnOffset)
        ? [Number(act0.SpawnOffset.x ?? 35), Number(act0.SpawnOffset.y ?? -32)]
        : (spec.spawnOffset || [35, -32]));
    const px = (ctx && typeof ctx.px === "number") ? ctx.px : (footX + so[0] * plantScale * boardToPx);
    const py = (ctx && typeof ctx.py === "number") ? ctx.py : (footY + so[1] * plantScale * bpxY);
    const projSpd = (ctx && typeof ctx.projSpd === "number") ? ctx.projSpd : (Number(spec.speed || 0) * boardToPx);
    const pTrig = String((act0 && act0.TriggerType) || "").toLowerCase();

    if (pTrig === "board") {
      // gloomvine -> GloomVineDefault (DandelionProjectileProps: InitialVelocity[0] in [-70, 70] BU/s)
      const velSpec0 = Array.isArray(spec.initVelSpec) ? spec.initVelSpec[0] : null;
      const initVxPx = projSpd !== 0
        ? projSpd
        : (cppSampleRangeBu(velSpec0, 0) * boardToPx);
      const gpr = b._makeProjectileFromPlant(p, px, py, p.row, initVxPx, 0, 1.0, spec);
      if (spec.className === "DandelionProjectile" || gpr.projObjClass === "DandelionProjectileProps") {
        gpr.projClassName = "DandelionProjectile";
      }
      return cppFinalizeSpawnedProjectile(b, gpr, false);
    }

    if (pTrig === "rect_grid" && act0 && act0.RectTriggerRange) {
      if (spec.velZ > 0 && spec.initVelSpec && typeof b._sampleProjKinematics === "function") {
        const kin = b._sampleProjKinematics(spec);
        const startZPx = Math.max(0, -(so[1] || -50)) * bpxY;
        const arcSpec = Object.assign({}, spec, { _zHeight: startZPx, _groundY: footY, _noAutoScatter: true });
        const wpr = b._makeProjectileFromPlant(p, px, footY - startZPx, p.row, kin.vx * boardToPx, kin.vy * bpxY, 1.0, arcSpec);
        wpr.lob = false;
        wpr._isBallisticArc = true;
        wpr._hasExplicitCFlags = true;
        wpr.vx = kin.vx * boardToPx;
        wpr.vy = kin.vy * bpxY;
        wpr.vz = kin.vz * bpxY;
        wpr.ax = kin.ax * boardToPx;
        wpr.ay = kin.ay * bpxY;
        wpr.az = kin.az * bpxY;
        wpr.zHeight = startZPx;
        wpr.zHeightPx = startZPx;
        wpr.groundY = footY;
        wpr.y = footY - startZPx;
        if (wpr.rotateToVel) wpr.rot = Math.atan2(-wpr.vz, wpr.vx);
        return cppFinalizeSpawnedProjectile(b, wpr, false);
      }
      const rr = act0.RectTriggerRange;
      const minC = Number(p.col || 0) + Number(rr.mX || 0);
      const maxC = minC + Number(rr.mWidth || 1);
      const rectTgt = (Array.isArray(b.zombies)
        ? b.zombies
            .filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0 && z.row === p.row && ((z.x - lawnX) / cellW) >= minC - 0.2 && ((z.x - lawnX) / cellW) <= maxC + 0.2)
            .sort((a, b) => a.x - b.x)[0]
        : null) || targetObj;
      const wpr = b._makeProjectileFromPlant(p, px, py, p.row, Math.abs(projSpd || 360), 0, 1.0, spec, rectTgt);
      wpr.lob = true;
      const dstX = rectTgt ? rectTgt.x : lawnX + ((minC + maxC) * 0.5) * cellW;
      wpr.lobEndX = Math.max(lawnX + 16, Math.min(lawnX + cols * cellW - 10, dstX));
      wpr.lobEndY = lawnY + (Number(p.row || 0) + zombieCellY) * cellH - 38;
      wpr.flightTime = 0.88;
      wpr.peakH = 110;
      wpr.vx = (wpr.lobEndX - px) / 0.88;
      return cppFinalizeSpawnedProjectile(b, wpr, false);
    }

    // Default lane shot (primalpeashooter -> PrimalPeashooterPea / PrimalPeashooterProjectile)
    const baseSpd = projSpd || (Number(spec.speed || 360) * boardToPx);
    const vineDmgMult = cppResolvePvineDamageMultiplier(b, p);
    const pr = b._makeProjectileFromPlant(p, px, py, p.row, baseSpd, 0, vineDmgMult, spec, targetObj);
    if (spec.className === "PrimalPeashooterProjectile" || pr.projObjClass === "PrimalPeashooterProjectileProps") {
      pr.projClassName = "PrimalPeashooterProjectile";
    }
    if (ctx && ctx.customShotSpec && Number(ctx.customShotSpec.baseDamage || 0) > 0) {
      pr.dmg = ctx.customShotSpec.baseDamage * vineDmgMult;
    }
    return cppFinalizeSpawnedProjectile(b, pr, false);
  }

  // PlantPrimalPeashooter::vfunc_40 @ 0x1013738
  isInstantOrSingleUsePlant(_board = null) {
    // 0x1013738: mov w0, #1; ret
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPrimalPeashooter } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
