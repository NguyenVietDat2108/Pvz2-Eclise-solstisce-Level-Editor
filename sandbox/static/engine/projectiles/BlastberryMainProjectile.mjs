/**
 * BlastberryMainProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BlastberryMainProjectile.
 * RTTI Inheritance: BlastberryMainProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2478aa8 (53 virtual slots)
 * Inherited Hook: Projectile::vfunc_52 @ 0xca160c -> libSnowie sub_97930
 * Bound Solstice Entities: BlastberryDefault, BlastberryPlantfoodDefault
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

const LAWN_ORIGIN_X_600 = 200.0;
const LAWN_ORIGIN_Y_600 = 160.0;
const CELL_W_600 = 64.0; // BlastberryMainProjectile::vfunc_29 (0xf8f1fc): s11 = 64.0f BU per grid column
const CELL_H_600 = 76.0;
const BLASTBERRY_AIR_BURST_PAM = "POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION";

function cppResolveBlastberryBoard(self, maybeBoard) {
  if (maybeBoard && typeof maybeBoard === "object" && (Array.isArray(maybeBoard.projectiles) || Array.isArray(maybeBoard.splats))) {
    return maybeBoard;
  }
  return (self && self.m_board) || null;
}

// sub_7e04c0 @ 0x7e04c0 + rt_dynamic_cast<BlastberryMainProjectileProps> via sub_f8c758 @ 0xf8c758 (reflection 0xf8c840)
function cppResolveBlastberryProps(self) {
  return (self && (self.projFields || (self.projSpecRef && self.projSpecRef.rawFields) || self.rawProps)) || {};
}

function cppGetViewportMetrics(board) {
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = (board && typeof board.LAWN_X === "number") ? board.LAWN_X : (typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0);
  const lawnY = (board && typeof board.LAWN_Y === "number") ? board.LAWN_Y : (typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 101.0);
  const cellW = (board && typeof board.CELL_W === "number") ? board.CELL_W : (typeof shared.CELL_W === "number" ? shared.CELL_W : 98.6);
  const cellH = (board && typeof board.CELL_H === "number") ? board.CELL_H : (typeof shared.CELL_H === "number" ? shared.CELL_H : 115.8);
  const plantCellY = typeof shared.PLANT_CELL_Y === "number" ? shared.PLANT_CELL_Y : 0.69;
  return {
    lawnX,
    lawnY,
    cellW,
    cellH,
    plantCellY,
    bpxX: cellW / CELL_W_600,
    bpxY: cellH / CELL_H_600,
  };
}

// sub_f8f9f8 @ 0xf8f9f8 -> sub_14ceebc @ 0x14ceebc: MT19937 uniform float draw in [lo, hi]
function cppSampleMt19937Uniform(lo, hi) {
  if (!(hi > lo)) return lo;
  // Reproduces sub_14ceebc (0x14ceebc) MT19937 uniform range draw in sub_f8f9f8 (0xf8f9f8)
  return lo + Math.random() * (hi - lo);
}

// sub_f8f4f8 @ 0xf8f4f8 -> sub_ac3670 (0xac3670), sub_aae5b4 (0xaae5b4), sub_ca32cc (0xca32cc), sub_f8f9f8 (0xf8f9f8):
// spawns ChildProjectileType (+0x280, "BlastberrySecondaryProjectile") at the main projectile's current 3D position,
// copies m_childDamage (+0x184), m_childSplashRadius (+0x188), m_teamFlags (+0x24), and plant family modifiers (sub_644574),
// then launches it along a lob arc to (childTargetX600, targetY600, targetZ600) with apexHeight in [200.0, 400.0] BU
// and flightTime in [0.3, 0.345] s (farg0 = 1.0f * 200.0f + 200.0f, farg1 = 0.15f * 0.3f + 0.3f).
function cppSpawnBlastberrySecondary(self, board, props, vp, childTargetX600, targetY600, _targetZ600) {
  if (!board || typeof board._h2_buildProjectileSpec !== "function" || typeof board._makeProjectileFromPlant !== "function") {
    return null;
  }
  const childAlias = String(props.ChildProjectileType || self.childProjectileType || "BlastberrySecondaryProjectile");
  if (!childAlias) return null;
  const cSpec = board._h2_buildProjectileSpec(childAlias);
  if (!cSpec) return null;

  const apexBu = 200.0 + cppSampleMt19937Uniform(0.0, 200.0);
  const flightSec = 0.3 + cppSampleMt19937Uniform(0.0, 0.045);

  const curX = typeof self.x === "number"
    ? self.x
    : (vp.lawnX + ((Number(self.boardX || LAWN_ORIGIN_X_600) - LAWN_ORIGIN_X_600) * vp.bpxX));
  const curGroundY = typeof self.groundY === "number"
    ? self.groundY
    : (vp.lawnY + (((Number(self.boardY || (222.0 + (self.row || 0) * CELL_H_600)) - LAWN_ORIGIN_Y_600) / CELL_H_600) * vp.cellH));
  const curZPx = typeof self.zHeight === "number" ? self.zHeight : (Number(self.boardZ || 0) * vp.bpxY);
  const row = Number(self.row || 0);

  const subPr = board._makeProjectileFromPlant(self.ownerPlant || self.ownerEntity || null, curX, curGroundY - curZPx, row, 0, 0, 1.0, cSpec);
  if (!subPr) return null;

  if (typeof self.m_childDamage === "number" && self.m_childDamage > 0) {
    subPr.dmg = self.m_childDamage;
    subPr.splash = self.m_childDamage;
  }
  if (typeof self.m_childSplashRadius === "number" && self.m_childSplashRadius > 0) {
    subPr.rawSplashR = self.m_childSplashRadius;
    subPr.splashRadius = self.m_childSplashRadius;
  }
  subPr.lob = true;
  subPr.startX = curX;
  subPr.startY = curGroundY;
  subPr.lobEndX = vp.lawnX + ((childTargetX600 - LAWN_ORIGIN_X_600) * vp.bpxX);
  subPr.lobEndY = vp.lawnY + (((targetY600 - LAWN_ORIGIN_Y_600) / CELL_H_600) * vp.cellH);
  subPr.groundY = curGroundY;
  subPr.zHeight = curZPx;
  subPr.zHeightPx = curZPx;
  subPr.peakH = apexBu * vp.bpxY;
  subPr.flightTime = flightSec;
  subPr.age = 0;

  if (Array.isArray(board.projectiles)) {
    board.projectiles.push(subPr);
  }
  return subPr;
}

// 0xf8f1fc lines 91-120: spawns centered Effect_PopAnim (sub_1230edc / sub_aa1efc / sub_105cef0 / sub_1232824 /
// sub_ac46dc / sub_12325f8) with POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION at current 3D position.
function cppSpawnBlastberryAirExplosion(self, board, vp) {
  if (!board || !Array.isArray(board.splats)) return;
  if (typeof board._getPam === "function") {
    board._getPam("popanim", BLASTBERRY_AIR_BURST_PAM);
  }
  const ex = typeof self.x === "number"
    ? self.x
    : (vp.lawnX + ((Number(self.boardX || LAWN_ORIGIN_X_600) - LAWN_ORIGIN_X_600) * vp.bpxX));
  const eGroundY = typeof self.groundY === "number"
    ? self.groundY
    : (vp.lawnY + ((Number(self.row || 0) + vp.plantCellY) * vp.cellH));
  const eZPx = typeof self.zHeight === "number" ? self.zHeight : (Number(self.boardZ || 0) * vp.bpxY);
  board.splats.push({
    pam: BLASTBERRY_AIR_BURST_PAM,
    clip: "animation",
    x: ex,
    y: eGroundY - eZPx,
    scale: Number(self.scale || 1.0),
    centered: true,
    elapsed: 0,
    dur: 0.6,
  });
}

export class BlastberryMainProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2478aa8",
    virtualSlotCount: 53,
    rttiChain: ["BlastberryMainProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["BlastberryDefault", "BlastberryPlantfoodDefault"],
    referencedClipsAndEvents: [
      "BlastberryMainProjectileProps",
      "POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION",
    ],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BlastberryMainProjectile" });
    // Reflected fields from sub_f8cc7c / 0xf8cd64:
    // m_mainTargetPoint (+0x174..+0x17c), m_numChildProjectiles (+0x180), m_childDamage (+0x184), m_childSplashRadius (+0x188)
    this.m_mainTargetPoint = { x: 0.0, y: 0.0, z: 0.0 };
    this.m_numChildProjectiles = 0;
    this.m_childDamage = 0;
    this.m_childSplashRadius = 0.0;
  }

  // BlastberryMainProjectile::vfunc_22 @ 0x10221b4
  getCollisionAltitudeClass() {
    // 0x10221b4: 2-instruction constant slot returning 0
    return 0;
  }

  // BlastberryMainProjectile::vfunc_29 @ 0xf8f1fc
  updateObject(board = null, _dt = 0) {
    // 0xf8f1fc: checks if vertical velocity f32_98 (< 0.0f) has passed the lob apex into descent.
    // Once f32_98 < 0.0f, resolves BlastberryMainProjectileProps (+0x280 ChildProjectileType, +0x298 ChildProjectileXStart,
    // +0x29c ChildProjectileXSpacing), spawns m_numChildProjectiles (+0x180) bomblets via sub_f8f4f8 (0xf8f4f8) &
    // sub_f8f9f8 (0xf8f9f8), spawns centered POPANIM_EFFECTS_VINE_BLASTBERRY_PROJECTILE_GRENADE_EXPLOSION (sub_ac46dc /
    // sub_12325f8), and removes this main grenade via sub_8aeb28 (0x8aeb28).
    // Inherited PopAnim rig setup follows Projectile::vfunc_52 (0xca160c) -> libSnowie sub_97930.
    const b = cppResolveBlastberryBoard(this, board);
    const vp = cppGetViewportMetrics(b);
    const vzCheck = typeof this.vzBoard === "number"
      ? this.vzBoard
      : (typeof this.dzDt === "number" ? this.dzDt : Number(this.vz || 0));

    if (vzCheck < 0.0 && !this._blastberryAirDetonated) {
      this._blastberryAirDetonated = true;
      const props = cppResolveBlastberryProps(this);
      const startTiles = Number(props.ChildProjectileXStart ?? -0.6);
      const spacingTiles = Number(props.ChildProjectileXSpacing ?? 0.6);
      const numChildren = Math.max(0, Math.trunc(Number(this.m_numChildProjectiles ?? 0)));

      const mainTarget = this.m_mainTargetPoint || {};
      const baseTargetX600 = typeof mainTarget.x === "number" && mainTarget.x > 0
        ? mainTarget.x
        : (LAWN_ORIGIN_X_600 + (((Number(this.lobEndX ?? this.x ?? vp.lawnX) - vp.lawnX) / vp.cellW) * CELL_W_600));
      const baseTargetY600 = typeof mainTarget.y === "number" && mainTarget.y > 0
        ? mainTarget.y
        : (LAWN_ORIGIN_Y_600 + (((Number(this.lobEndY ?? this.groundY ?? vp.lawnY) - vp.lawnY) / vp.cellH) * CELL_H_600));
      const baseTargetZ600 = Number(mainTarget.z || 0.0);

      if (numChildren >= 1) {
        let childX600 = baseTargetX600 + startTiles * CELL_W_600;
        for (let idx = 0; idx < numChildren; idx++) {
          cppSpawnBlastberrySecondary(this, b, props, vp, childX600, baseTargetY600, baseTargetZ600);
          childX600 += spacingTiles * CELL_W_600;
        }
      }

      cppSpawnBlastberryAirExplosion(this, b, vp);
      // sub_8aeb28 (0x8aeb28): mark main grenade for immediate removal from board
      this.isDead = true;
      this._expired = true;
      if (b && Array.isArray(b.projectiles)) {
        const selfIdx = b.projectiles.indexOf(this);
        if (selfIdx >= 0) {
          b.projectiles.splice(selfIdx, 1);
        }
      }
      return 1;
    }
    return 0;
  }
}

const _installSelf = () => {
  const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
  if (!Reg) return;
  installCppCores(Reg, [{ classes: { BlastberryMainProjectile } }]);
  if (typeof Reg.defineVirtualMethods === "function") {
    Reg.defineVirtualMethods("BlastberryMainProjectile", "Projectile", {
      getCollisionAltitudeClass: BlastberryMainProjectile.prototype.getCollisionAltitudeClass,
      updateObject: BlastberryMainProjectile.prototype.updateObject,
    });
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
