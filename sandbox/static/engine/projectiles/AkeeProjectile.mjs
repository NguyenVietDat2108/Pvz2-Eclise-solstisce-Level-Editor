// AkeeProjectile.mjs
// Pure ES6 implementation of libPVZ2.so AkeeProjectile.
// RTTI Inheritance: AkeeProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x2458238 (53 virtual slots)
// Bound Solstice Entities: AkeeDefault, MegaAkeeDefault

import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? (64.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, zombieCellY };
}

function cppExtractRawProjectileFields(proj, projSpec, pFields) {
  if (pFields && typeof pFields === "object" && Object.keys(pFields).length > 0) {
    return pFields;
  }
  const spec = projSpec || (proj && (proj.spec || proj.projSpecRef)) || {};
  if (spec.obb && spec.obb.objdata) return spec.obb.objdata;
  if (spec.rawProps) return spec.rawProps;
  if (spec.fields) return spec.fields;
  return spec;
}

export class AkeeProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2458238",
    virtualSlotCount: 53,
    rttiChain: ["AkeeProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["AkeeDefault", "MegaAkeeDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "AkeeProjectile" });
  }

  // AkeeProjectile::vfunc_35 @ 0xe81894
  onTargetImpact(board = null, hitEntity = null, pFields = null, row = 0, refX = 0) {
    // 0xe81894 -> sub_e819c4 (0xe819c4) & sub_e81b74 (0xe81b74): tracks m_targetsAlreadyHit, scales bounce trajectory, and retargets forward in lane
    if (!board) return false;
    const fields = cppExtractRawProjectileFields(this, null, pFields);
    if (!this._akeePropsInited) {
      this.onPostImpact(board, this.spec || this.projSpecRef);
    }
    if (!Array.isArray(this._targetsAlreadyHit)) {
      this._targetsAlreadyHit = [];
    }
    if (hitEntity && !this._targetsAlreadyHit.includes(hitEntity)) {
      this._targetsAlreadyHit.push(hitEntity);
    }
    if (this.hitSet && hitEntity) {
      this.hitSet.add(hitEntity);
    }

    this.spawnImpactSplashEffects(board, fields);

    const mult = typeof this.m_reductionRatio === "number"
      ? this.m_reductionRatio
      : (typeof fields.PropertyReductionMultiplierPerBounce === "number" ? fields.PropertyReductionMultiplierPerBounce : 0.85);
    const searchRad = Number(this.retargetRadius || (400 * cppGetLayoutMetrics().boardToPx));
    this.retargetRadius = searchRad * mult;
    this.m_targetingRadius = Number(this.m_targetingRadius || 400) * mult;

    const baseLobHB = Number(
      this._akeeLobHeightBoard ||
      (this.isPfShot
        ? (this.ownerPlant && this.ownerPlant.pfLaunchProps && this.ownerPlant.pfLaunchProps.lobHeight)
        : (this.ownerPlant && this.ownerPlant.normalLaunchProps && this.ownerPlant.normalLaunchProps.lobHeight)) ||
      500.0
    );
    const nextLobHB = Math.max(60.0, baseLobHB * mult);
    this._akeeLobHeightBoard = nextLobHB;
    const bounceT = Math.max(0.18, Number(fields.TimeToNextTarget || ((this._akeeNextFlightTime || this.flightTime || 1.2) * mult)));
    this._akeeNextFlightTime = bounceT;

    const { lawnX, lawnY, cellW, cellH, zombieCellY } = cppGetLayoutMetrics();
    const useRow = typeof this.m_rowBeingFiredAt === "number" ? this.m_rowBeingFiredAt : row;
    const overlapSlackPx = 32.0;
    const cands = [];

    for (let zi = 0; zi < (board.zombies || []).length; zi++) {
      const nz = board.zombies[zi];
      if (
        !nz ||
        nz === hitEntity ||
        nz.row !== useRow ||
        Number(nz.hp || 0) <= 0 ||
        nz.hypnotized ||
        nz._thymeWarp ||
        nz._citronTossed ||
        nz.isUnderDancerPiano ||
        nz.bleedingOut ||
        nz.mowedDown ||
        nz.isGumObstacle ||
        (this.hitSet && this.hitSet.has(nz)) ||
        this._targetsAlreadyHit.includes(nz)
      ) {
        continue;
      }
      if (nz.isPetActor && nz.invincible && (nz.artScale ?? 1) === 0) continue;
      if (nz.x >= refX - overlapSlackPx && nz.x <= refX + searchRad && nz.x <= lawnX + 8.95 * cellW) {
        cands.push(nz);
      }
    }

    for (let gi = 0; gi < (board.gridItems || []).length; gi++) {
      const ng = board.gridItems[gi];
      if (!ng || ng === hitEntity || !(ng.destructible && ng.hasDirectHitRect !== false) || Number(ng.hp || 0) <= 0 || ng.row !== useRow) continue;
      if ((this.hitSet && this.hitSet.has(ng)) || this._targetsAlreadyHit.includes(ng)) continue;
      if (typeof board._h4_isBiteableObstacleGridItem === "function" && !board._h4_isBiteableObstacleGridItem(ng)) continue;
      const ngX = ng.worldX ?? (lawnX + (Number(ng.col || 0) + 0.5) * cellW);
      if (ngX >= refX - overlapSlackPx && ngX <= refX + searchRad) {
        cands.push({ isGridTarget: true, gridRef: ng, x: ngX, row: useRow, speed: 0, eating: true });
      }
    }

    cands.sort((a, b) => {
      const da = Math.max(0, a.x - refX);
      const db = Math.max(0, b.x - refX);
      if (Math.abs(da - db) > 1e-4) return da - db;
      return a.x - b.x;
    });

    const nextTgt = cands[0] || null;
    if (!nextTgt) {
      return false;
    }

    // sub_ca2d50 (0xca2d50): retargets parabolic lob trajectory to next bounce destination
    this.age = 0;
    this.x = refX;
    this.startX = refX;
    this.lobTargetZ = nextTgt;
    this._isAkeeBounceArc = true;
    if (typeof board._h2_initTrue3DLobTrajectory === "function") {
      board._h2_initTrue3DLobTrajectory(
        this,
        this.ownerPlant || null,
        { lobHeight: nextLobHB, timeOfFlight: bounceT, fireOnlyForward: false },
        nextTgt,
        null,
        useRow
      );
    } else {
      const bpxY = cellH / 76.0;
      this.startY = this.y;
      this.flightTime = bounceT;
      this.peakH = nextLobHB * 0.43 * bpxY;
      const zSpd = (nextTgt.isGridTarget || typeof board._estimateZombieLeadSpeedPx !== "function")
        ? 0
        : board._estimateZombieLeadSpeedPx(nextTgt);
      this.lobEndX = nextTgt.x - zSpd * this.flightTime;
      this.lobEndY = lawnY + (nextTgt.row + zombieCellY) * cellH - 38;
      this.vx = (this.lobEndX - this.startX) / this.flightTime;
    }
    return true;
  }

  // AkeeProjectile::vfunc_36 @ 0xe81b08
  onFlightComplete(_board = null) {
    // 0xe81b08 -> sub_8aeb28 (0x8aeb28): destroys lobbed AkeeProjectile when it completes flight onto the ground
    this._expired = true;
    return true;
  }

  // AkeeProjectile::vfunc_39 @ 0xe81864
  onPostImpact(_board = null, projSpec = null) {
    // 0xe81864 -> sub_7e04c0 (0x7e04c0): loads ProjectileRetargetingRadius (+0x280) and PropertyReductionMultiplierPerBounce (+0x284)
    const { boardToPx } = cppGetLayoutMetrics();
    const fields = cppExtractRawProjectileFields(this, projSpec, null);
    const radiusBu = Number(fields.ProjectileRetargetingRadius ?? fields.retargetRadius ?? (this.isPfShot ? 800 : 400));
    const ratio = Number(fields.PropertyReductionMultiplierPerBounce ?? 0.85);
    this.m_targetingRadius = radiusBu;
    this.retargetRadius = radiusBu * boardToPx;
    this.m_reductionRatio = ratio;
    this._damageReductionPerBounce = Number(fields.DamageReductionAmountPerBounce ?? (this.isPfShot ? 50 : -15));
    this._akeePropsInited = true;
    return 1;
  }

  // AkeeProjectile::vfunc_50 @ 0xe81e3c
  spawnImpactSplashEffects(_board = null, pFields = null) {
    // 0xe81e3c: updates m_damage -= props->DamageReductionAmountPerBounce (-(-15) = +15 on AkeeDefault, -50 on MegaAkeeDefault)
    const fields = cppExtractRawProjectileFields(this, null, pFields);
    const redAmt = typeof fields.DamageReductionAmountPerBounce === "number"
      ? fields.DamageReductionAmountPerBounce
      : Number(this._damageReductionPerBounce ?? 0);
    this.dmg = Math.max(0, Number(this.dmg || 0) - redAmt);
    return this.dmg;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { AkeeProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
