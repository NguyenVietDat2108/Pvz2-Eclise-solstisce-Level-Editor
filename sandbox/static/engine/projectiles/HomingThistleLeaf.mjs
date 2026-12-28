/**
 * HomingThistleLeaf.mjs
 * Pure ES6 implementation of libPVZ2.so HomingThistleLeaf.
 * RTTI Inheritance: HomingThistleLeaf -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x243e6c8 (53 virtual slots)
 * Bound Solstice Entities: HomingThistleDefault, HomingThistlePlantfood, ThistleLeafPhase1, ThistleLeafPhase2
 */
import { Projectile } from "./Projectile.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const TWO_PI = 6.2831855; // 2 * PI float constant @ 0xee1b30 / 0xee1b80
const PI_RAD = 3.1415927; // PI float constant @ 0xee1b9c

function cppClampVal(val, lo, hi) {
  return val < lo ? lo : (val > hi ? hi : val);
}

function cppIsLiveLockedZombieTarget(board, t) {
  // HomingThistleLeaf::vfunc_40 (0xee194c): checks !sub_c3e204 (0xc3e204), active board bits, !sub_c4ce38 (0xc4ce38), !sub_c3e258 (0xc3e258)
  if (!t || Number(t.hp || 0) <= 0) return false;
  if (t.isGridTarget) return true;
  if (t.bleedingOut || t.mowedDown || t.hypnotized || t._thymeWarp || t.isUnderDancerPiano) return false;
  if (board && Array.isArray(board.zombies) && !board.zombies.includes(t)) return false;
  return true;
}

function cppIsProtectorShieldSegment(candidateEntity) {
  // sub_96e034 (0x96e034): GridItemProtectorShieldSegment RTTI check inside HomingThistleLeaf::vfunc_51 (0xee1ca0)
  if (!candidateEntity || typeof candidateEntity !== "object") return false;
  const gCls = String(candidateEntity.gridClass || candidateEntity.cppClass || "").toLowerCase();
  const gId = String(candidateEntity.id || candidateEntity.typeName || "").toLowerCase();
  return gCls.includes("protectorshield") || gId.includes("protector_shield") || gId.includes("forcefield");
}

export class HomingThistleLeaf extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243e6c8",
    virtualSlotCount: 53,
    rttiChain: ["HomingThistleLeaf", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["HomingThistleDefault", "HomingThistlePlantfood", "ThistleLeafPhase1", "ThistleLeafPhase2"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "HomingThistleLeaf" });
  }

  // HomingThistleLeaf::vfunc_40 @ 0xee194c
  updateAngularRotation(board = null, dt = 0) {
    // 0xee194c: checks Lifetime (+0x284) expiration via sub_8aeb28 (0x8aeb28), steers toward m_overrideTarget (+376) with
    // Board::Scale(-15.0f) vertical offset (sub_6d0dd4 @ 0x6d0dd4), clamps angular step to MaxRotationsPerSecond (+0x280) * 2*PI * dt,
    // updates velocity via sub_ca327c (0xca327c), and clears dead/phased/allied m_overrideTarget via sub_ee05e8 (0xee05e8)
    const b = board || this.m_board || null;
    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
    const lawnY = shared && typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 107.36;
    const cellW = shared && typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304;
    const cellH = shared && typeof shared.CELL_H === "number" ? shared.CELL_H : 116.736;
    const rows = shared && typeof shared.ROWS === "number" ? shared.ROWS : 5;
    const plantCellY = shared && typeof shared.PLANT_CELL_Y === "number" ? shared.PLANT_CELL_Y : 0.725;
    const boardToPx = cellW / 64.0;
    const bpxY = cellH / 76.0;

    const maxLife = Number(this.maxLifetime ?? (this.projSpecRef && this.projSpecRef.lifetime) ?? 2.0);
    if (typeof this.age === "number" && maxLife > 0 && this.age > maxLife) {
      this._expired = true;
      return 0;
    }

    if (this.m_deflected || Number(this.u8_180 || 0) !== 0 || this.enemyShot) {
      return 0;
    }

    let tgt = this.m_overrideTarget !== undefined ? this.m_overrideTarget : this.homingTarget;
    if (!cppIsLiveLockedZombieTarget(b, tgt)) {
      // 0xee1c40: sub_ee05e8(this, 0) clears dead/invalid m_overrideTarget; re-acquire if board target finder exists
      this.m_overrideTarget = null;
      this.homingTarget = null;
      if (b && typeof b._findThistleTarget === "function") {
        const ownerMeta = typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(this.ownerPlant) : null;
        const onlyRowFront = Boolean(
          ownerMeta &&
          typeof b._h4_hasExact === "function" &&
          b._h4_hasExact(ownerMeta.frameworkChain, "PlantDartichoke")
        );
        tgt = b._findThistleTarget(this.ownerPlant || null, this.x, onlyRowFront);
        this.m_overrideTarget = tgt;
        this.homingTarget = tgt;
      }
    }

    const spdBoard = (typeof this.homingBoardSpeed === "number" && this.homingBoardSpeed > 0)
      ? this.homingBoardSpeed
      : ((Number(this.homingSpeed) || Math.hypot(Number(this.vx || 320), Number(this.vy || 0))) / boardToPx);
    const spdPx = spdBoard * boardToPx;
    let curX = Number(this.x || 0);
    let curY = Number(this.y || 0);
    let curZ = typeof this.zHeight === "number"
      ? this.zHeight
      : (typeof this.zHeightPx === "number" ? this.zHeightPx : Math.max(0, Number(this.groundY || curY) - curY));
    let curAng = typeof this.homingAngle === "number"
      ? this.homingAngle
      : (typeof this.f32_d8 === "number" ? this.f32_d8 : Math.atan2(Number(this.vy || 0), Number(this.vx || 320)));

    if (tgt) {
      const tx = Number(tgt.x || 0);
      const tGroundY = tgt.isGridTarget
        ? (lawnY + (Number(tgt.row || 0) + plantCellY) * cellH)
        : (lawnY + ((typeof tgt.visualRow === "number" ? tgt.visualRow : Number(tgt.row || 0)) + plantCellY) * cellH);
      // 0xee1a5c: sub_6d0dd4(-15.0f) aims 15.0f scaled units above target m_position.y
      const tHitZ = tgt.isGridTarget
        ? (15.0 * bpxY)
        : ((Number(tgt.zHeightBoard || 0) + 15.0) * bpxY);
      const ty = tGroundY - tHitZ;
      const maxRotPerSec = Number((this.projSpecRef && this.projSpecRef.maxRotationsPerSecond) ?? 20.0);
      const effTurnRate = Number(this.maxTurnRadPerSec) || (maxRotPerSec * TWO_PI);
      const dxPx = tx - curX;
      const dyPx = ty - curY;
      const distPx = Math.hypot(dxPx, dyPx);

      if (distPx <= 0.01) {
        curX = tx;
        curY = ty;
        curZ = tHitZ;
      } else {
        const normDx = dxPx / distPx;
        const normDy = dyPx / distPx;
        const wantAng = Math.abs(normDx) < 0.001
          ? (normDy < 0 ? -PI_RAD * 0.5 : PI_RAD * 0.5)
          : Math.atan2(dyPx, dxPx);
        const dAng = Math.atan2(Math.sin(wantAng - curAng), Math.cos(wantAng - curAng));
        const maxStep = effTurnRate * dt;
        curAng += cppClampVal(dAng, -maxStep, maxStep);
        if (curAng > PI_RAD) curAng -= TWO_PI;
        else if (curAng < -PI_RAD) curAng += TWO_PI;

        const stepLenPx = spdPx * dt;
        if (Math.abs(dAng) <= maxStep + 1e-4 && stepLenPx >= distPx) {
          curX = tx;
          curY = ty;
          curZ = tHitZ;
        } else {
          curX += Math.cos(curAng) * stepLenPx;
          curY += Math.sin(curAng) * stepLenPx;
          curZ += (tHitZ - curZ) * cppClampVal(stepLenPx / distPx, 0.0, 1.0);
        }
      }
      this.row = tgt.row;
    } else {
      curX += Math.cos(curAng) * spdPx * dt;
      curY += Math.sin(curAng) * spdPx * dt;
    }

    // sub_ca327c (0xca327c): updates velocity vector from current heading f32_d8 and scalar speed
    const nextGroundY = curY + curZ;
    this.f32_d8 = curAng;
    this.homingAngle = curAng;
    this.rot = curAng;
    this.vx = Math.cos(curAng) * spdPx;
    this.vy = Math.sin(curAng) * spdPx;
    this._homingSnapTo = {
      x: curX,
      y: curY,
      groundY: nextGroundY,
      zHeight: curZ,
      row: tgt ? tgt.row : cppClampVal(Math.floor((nextGroundY - lawnY) / cellH), 0, rows - 1),
    };
    return 1;
  }

  // HomingThistleLeaf::vfunc_48 @ 0xee191c
  onSpawnedFromWeapon(_board = null) {
    // 0xee191c: resets heading f32_d8 = 0, clears m_overrideTarget (+376) via sub_ee05e8(this, 0) (0xee05e8),
    // and sets m_deflected (u8_180 at +0x180) = 1 when the projectile is reflected back
    this.f32_d8 = 0.0;
    this.m_overrideTarget = null;
    this.homingTarget = null;
    this.u8_180 = 1;
    this.isHomingLeaf = false;
    return 1;
  }

  // HomingThistleLeaf::vfunc_51 @ 0xee1ca0
  shouldCollideWithBoardEntity(board = null, candidateEntity = null, isProtectorShield = false) {
    // 0xee1ca0: while m_overrideTarget (+376) is valid and m_deflected (u8_180 at +0x180) == 0, filters Projectile::vfunc_51 (0xca2dc8)
    // collisions so the leaf only collides with m_overrideTarget or GridItemProtectorShieldSegment (sub_96e034 @ 0x96e034),
    // bypassing all non-targeted GridItems (gravestones, surfboards, etc.)
    const b = board || this.m_board || null;
    if (this.m_deflected || Number(this.u8_180 || 0) !== 0 || this.enemyShot) {
      return 1;
    }
    const tgt = this.m_overrideTarget !== undefined ? this.m_overrideTarget : this.homingTarget;
    if (tgt && cppIsLiveLockedZombieTarget(b, tgt)) {
      if (isProtectorShield || cppIsProtectorShieldSegment(candidateEntity)) {
        return 1;
      }
      if (candidateEntity && candidateEntity === (tgt.gridItem ?? tgt)) {
        return 1;
      }
      return 0;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { HomingThistleLeaf } }]);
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
