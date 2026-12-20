// PlantAkee.mjs
// Pure ES6 implementation of libPVZ2.so PlantAkee.
// RTTI Inheritance: PlantAkee -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2457e48 (121 virtual slots)
// Bound Solstice Entities: akee

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY, bpxY };
}

function cppResolveAkeeProfile(board, p, prof) {
  if (prof && typeof prof === "object") return prof;
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return null;
}

function cppResolveAkeeProps(board, p, prof, tierProps) {
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") return resolved;
  }
  return {};
}

function cppPromoteAndInitAkeeProjectile(board, pr, projSpec, row, bounceCount) {
  if (!pr) return pr;
  pr.projClassName = "AkeeProjectile";
  pr.akeeBounce = true;
  pr.bounces = bounceCount;
  pr.m_bounceCount = bounceCount;
  pr.m_rowBeingFiredAt = row;
  pr.shakeBoardOnSplash = false;
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    window.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", board);
  }
  if (typeof pr.onPostImpact === "function") {
    pr.onPostImpact(board, projSpec || pr.spec || pr.projSpecRef);
  }
  return pr;
}

function cppFindLanePfTarget(board, row) {
  // sub_e81010 (0xe81010) & sub_e81134 (0xe81134): finds closest valid zombie (type 2) or destructible GridItem (type 4) in row
  const { lawnX, cellW } = cppGetLayoutMetrics();
  if (!board) return null;
  const laneZ = (board.zombies || [])
    .filter((z) => z && Number(z.hp || 0) > 0 && !z._thymeWarp && !z._citronTossed && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && !z.mowedDown && !z.isGumObstacle && z.row === row && z.x >= lawnX)
    .sort((a, b) => a.x - b.x)[0];
  if (laneZ) return laneZ;
  const laneG = (board.gridItems || [])
    .filter((g) => g && (g.destructible && g.hasDirectHitRect !== false) && Number(g.hp || 0) > 0 && g.row === row)
    .map((g) => ({
      isGridTarget: true,
      gridRef: g,
      x: g.worldX ?? (lawnX + (Number(g.col || 0) + 0.5) * cellW),
      row,
      speed: 0,
      eating: true,
    }))
    .sort((a, b) => a.x - b.x)[0];
  return laneG || null;
}

export class PlantAkee extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2457e48",
    virtualSlotCount: 121,
    rttiChain: ["PlantAkee", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["akee"],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantAkee") {
    super(plantEntity, className);
  }

  // PlantAkee::vfunc_16 @ 0xe81378
  setupPlantAnimRig(board = null, prof = null, tierProps = null) {
    // 0xe81378 -> sub_e81010 (0xe81010) & sub_e814ec (0xe814ec): launches MegaAkeeDefault Plant Food volley across lanes 0..4
    const p = cppResolvePlantEntity(this);
    if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return 0;
    const resolvedProf = cppResolveAkeeProfile(board, p, prof);
    const props = cppResolveAkeeProps(board, p, resolvedProf, tierProps);
    const { lawnX, lawnY, cellW, cellH, rows, boardToPx, plantCellY, bpxY } = cppGetLayoutMetrics();

    const cx = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
    const aFootY = lawnY + (effRow + plantCellY) * cellH - (p.cartRef ? 8 : 0);
    const pfAct = (Array.isArray(p.actions) && p.actions[1]) || null;
    const pfSpec = (pfAct && pfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
    if (!pfSpec) return 0;

    const pfSo = (pfAct && pfAct.SpawnOffset)
      ? [Number(pfAct.SpawnOffset.x ?? 0), Number(pfAct.SpawnOffset.y ?? -40)]
      : ((pfSpec && pfSpec.spawnOffset) || [0, -40]);
    const startZ = Math.max(0, -pfSo[1]) * bpxY;
    const pfBounces = Math.max(
      1,
      Math.round(Number(
        (resolvedProf && resolvedProf.suffixStats && (resolvedProf.suffixStats.Akee_PFProjectileBounceCount ?? resolvedProf.suffixStats.PFProjectileBounceCount)) ??
        props.PFProjectileBounceCount ??
        3
      ))
    );
    const pfBaseDmg = Number((pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ?? (pfSpec && pfSpec.baseDamage) ?? 400);
    const pfSplashDmg = Number((pfAct && (pfAct.SplashDamagePF ?? pfAct.SplashDamage)) ?? (pfSpec && pfSpec.splashDamage) ?? 200);
    const baseLobH = Number(props.ProjectileLobHeight ?? 500);
    const baseToF = Math.max(0.35, Number(props.ProjectileTimeOfFlight ?? 1.2));

    let launchedCount = 0;
    for (let rr = 0; rr < rows; rr++) {
      const rowTgt = cppFindLanePfTarget(board, rr);
      if (!rowTgt) continue;
      // sub_e814ec (0xe814ec): applies ±15% lob-height jitter (0.15f * ProjectileLobHeight) on Plant Food shots
      const jitterLobH = baseLobH * (1.0 + (Math.random() * 2.0 - 1.0) * 0.15);
      const shotSpec = Object.assign({}, pfSpec, {
        baseDamage: pfBaseDmg,
        splashDamage: pfSplashDmg,
        _bounces: pfBounces,
        _zHeight: startZ,
        _launchProps: Object.assign({}, p.pfLaunchProps || {}, {
          lobHeight: jitterLobH,
          timeOfFlight: baseToF,
          fireOnlyForward: false,
        }),
        _isPfShot: true,
      });
      const prA = board._makeProjectileFromPlant(p, cx + pfSo[0] * boardToPx, aFootY, rr, 300, 0, 1.0, shotSpec, rowTgt);
      cppPromoteAndInitAkeeProjectile(board, prA, shotSpec, rr, pfBounces);
      board.projectiles.push(prA);
      launchedCount += 1;
    }

    if (launchedCount === 0) {
      const fbTgt = { isGridTarget: true, x: lawnX + 5.5 * cellW, row: p.row, speed: 0, eating: true };
      const shotSpec = Object.assign({}, pfSpec, {
        baseDamage: pfBaseDmg,
        splashDamage: pfSplashDmg,
        _bounces: pfBounces,
        _zHeight: startZ,
        _isPfShot: true,
      });
      const prA = board._makeProjectileFromPlant(p, cx + pfSo[0] * boardToPx, aFootY, p.row, 300, 0, 1.0, shotSpec, fbTgt);
      cppPromoteAndInitAkeeProjectile(board, prA, shotSpec, p.row, pfBounces);
      board.projectiles.push(prA);
      launchedCount = 1;
    }
    return launchedCount;
  }

  // PlantAkee::vfunc_18 @ 0xe80920
  onPlantDying(board = null, targetOverride = null, prof = null, tierProps = null, shotCtx = null) {
    // 0xe80920 -> sub_e80d7c (0xe80d7c): routes PF state to setupPlantAnimRig, or launches normal bouncing AkeeDefault lob shot
    const p = cppResolvePlantEntity(this);
    if (!board || !p || typeof board._makeProjectileFromPlant !== "function") return 0;
    if (Number(p.pfTimer || 0) > 0 || !this.isInstantOrSingleUsePlant()) {
      return this.setupPlantAnimRig(board, prof, tierProps);
    }

    const resolvedProf = cppResolveAkeeProfile(board, p, prof);
    const props = cppResolveAkeeProps(board, p, resolvedProf, tierProps);
    const { lawnX, lawnY, cellW, cellH, boardToPx, plantCellY, bpxY } = cppGetLayoutMetrics();
    const footX = (shotCtx && typeof shotCtx.usePx === "number")
      ? shotCtx.usePx
      : (p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW));
    const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : Number(p.row || 0);
    const footY = (shotCtx && typeof shotCtx.usePy === "number")
      ? shotCtx.usePy
      : (lawnY + (effRow + plantCellY) * cellH);

    const normAct = (Array.isArray(p.actions) && p.actions[0]) || null;
    const baseSpec = (shotCtx && shotCtx.customShotSpec) || (normAct && normAct.projSpec) || p.projectileSpec;
    if (!baseSpec) return 0;

    const normBounces = Math.max(
      1,
      Math.round(Number(
        (resolvedProf && resolvedProf.suffixStats && (resolvedProf.suffixStats.Akee_NormalProjectileBounceCount ?? resolvedProf.suffixStats.NormalProjectileBounceCount)) ??
        props.NormalProjectileBounceCount ??
        p.bounces ??
        6
      ))
    );
    const baseLobH = Number(props.ProjectileLobHeight ?? 500);
    const baseToF = Math.max(0.35, Number(props.ProjectileTimeOfFlight ?? 1.2));
    // sub_e80d7c (0xe80d7c): applies ±10% jitter (0.1f) to ProjectileTimeOfFlight and ProjectileLobHeight
    const lobH = baseLobH * (1.0 + (Math.random() * 2.0 - 1.0) * 0.1);
    const tof = Math.max(0.25, baseToF * (1.0 + (Math.random() * 2.0 - 1.0) * 0.1));
    const soY = Number((normAct && normAct.SpawnOffset && normAct.SpawnOffset.y) ?? -65);
    const startZ = Math.max(0, -soY) * bpxY;
    const vineMult = Number((shotCtx && shotCtx.vineDmgMult) ?? 1.0);
    const baseSpd = Number((shotCtx && shotCtx.baseSpd) ?? 360);

    const tgt = targetOverride || cppFindLanePfTarget(board, p.row);
    const shotSpec = Object.assign({}, baseSpec, {
      _bounces: normBounces,
      _zHeight: startZ,
      _launchProps: {
        lobHeight: lobH,
        timeOfFlight: tof,
        fireOnlyForward: true,
      },
    });
    const pr = board._makeProjectileFromPlant(p, footX, footY, p.row, baseSpd, 0, vineMult, shotSpec, tgt);
    if (shotSpec.baseDamage > 0) {
      pr.dmg = shotSpec.baseDamage * vineMult;
    }
    cppPromoteAndInitAkeeProjectile(board, pr, shotSpec, p.row, normBounces);
    board.projectiles.push(pr);
    return 1;
  }

  // PlantAkee::vfunc_40 @ 0xe80918
  isInstantOrSingleUsePlant() {
    // 0xe80918: mov w0, #1; ret
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantAkee } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
