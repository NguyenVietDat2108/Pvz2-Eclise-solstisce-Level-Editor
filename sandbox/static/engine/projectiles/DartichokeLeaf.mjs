// DartichokeLeaf.mjs
// Pure ES6 implementation of libPVZ2.so DartichokeLeaf.
// RTTI Inheritance: DartichokeLeaf -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x24427a8 (53 virtual slots)
// Bound Solstice Entities: DartichokeLeafDefault, DartichokeLeafPerfect, DiscoDeityAntistallDamageProjectile

import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function cppGetLeafLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const bpxY = cellH / 76.0;
  return { lawnY, cellW, cellH, rows, boardToPx, plantCellY, bpxY };
}

function cppIsLeafTargetAliveAndHostile(board, target) {
  // 0xfa9f10..0xfa9f78: checks !sub_c3e204 (0xc3e204), team alignment, !sub_c4ce38 (0xc4ce38), !sub_c3e258 (0xc3e258)
  if (!target || typeof target !== "object") {
    return false;
  }
  if (target.isGridTarget) {
    return Number(target.hp ?? 1) > 0;
  }
  if (board && Array.isArray(board.zombies) && !board.zombies.includes(target)) {
    return false;
  }
  if (Number(target.hp || 0) <= 0 || target.hypnotized || target.isPlantTeam || target._citronTossed || target._thymeWarp || target.isUnderDancerPiano || target.bleedingOut || target.mowedDown) {
    return false;
  }
  if (target.isUntargetable || target.untargetable) {
    return false;
  }
  return true;
}

function cppClearLeafLockedTarget(self) {
  // sub_fa79fc(this, 0) @ 0xfa79fc: resets RtWeakPtr (+376)
  self.m_lockedTarget = null;
  self.homingTarget = null;
  return 0;
}

export class DartichokeLeaf extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24427a8",
    virtualSlotCount: 53,
    rttiChain: ["DartichokeLeaf", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["DartichokeLeafDefault", "DartichokeLeafPerfect", "DiscoDeityAntistallDamageProjectile"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "DartichokeLeaf" });
    this.f32_d8 = 0.0;
    this.u8_180 = 1;
    this.u8_181 = 0;
    this.m_createTime = 0.0;
    this.m_lockedTarget = null;
  }

  // DartichokeLeaf::vfunc_40 @ 0xfa9c68
  updateAngularRotation(board = null, dt = 0) {
    // 0xfa9c68: expires projectile via sub_8aeb28 (0x8aeb28) if m_curTime > m_createTime + Lifetime (+0x284 = 5.0s);
    // steers toward locked target (+376) offset by Board::Scale(-15.0f) (sub_6d0dd4 @ 0x6d0dd4) with initial snap
    // 18.849556f rad when u8_180 != 0 else MaxRotationsPerSecond * 6.2831855f * dt (+0x280 = 0.1), updates velocity
    // via sub_ca327c (0xca327c), and clears (+376) if target zombie becomes dead/hypnotized/untargetable.
    const curTime = Number((board && board.time) ?? 0);
    if (typeof this.m_createTime !== "number") {
      this.m_createTime = curTime - Number(this.age || 0);
    }
    const maxLife = Number(this.maxLifetime ?? 5.0);
    if (curTime > this.m_createTime + maxLife) {
      this._expired = true;
      return 0;
    }

    const { lawnY, cellH, rows, boardToPx, plantCellY, bpxY } = cppGetLeafLayoutMetrics();
    const spdBoard = (typeof this.homingBoardSpeed === "number" && this.homingBoardSpeed > 0)
      ? this.homingBoardSpeed
      : ((Number(this.homingSpeed || 0) || Math.hypot(Number(this.vx || 300), Number(this.vy || 0))) / boardToPx);
    const spdPx = spdBoard * boardToPx;

    let curX = Number(this.x || 0);
    let curY = Number(this.y || 0);
    let curZ = typeof this.zHeight === "number"
      ? this.zHeight
      : (typeof this.zHeightPx === "number" ? this.zHeightPx : Math.max(0, Number(this.groundY || curY) - curY));

    let curScreenAng = typeof this.homingAngle === "number"
      ? this.homingAngle
      : Math.atan2(Number(this.vy || 0), Number(this.vx || spdPx));

    const target = !this.u8_181 ? (this.m_lockedTarget || this.homingTarget || null) : null;
    if (target) {
      const tx = Number(target.x || 0);
      const visRow = target.isGridTarget
        ? Number(target.row || 0)
        : (typeof target.visualRow === "number" ? target.visualRow : Number(target.row || 0));
      const tGroundY = lawnY + (visRow + plantCellY) * cellH;
      const tHitZ = target.isGridTarget
        ? (15.0 * bpxY)
        : ((Number(target.zHeightBoard || 0) + 15.0) * bpxY);
      const ty = tGroundY - tHitZ;
      const dxPx = tx - curX;
      const dyPx = ty - curY;
      const distPx = Math.hypot(dxPx, dyPx);

      if (this.u8_180 === undefined) {
        this.u8_180 = 1;
      }
      let maxTurnStep;
      if (this.u8_180 !== 0) {
        this.u8_180 = 0;
        maxTurnStep = 18.849556;
      } else {
        const maxRotPerSec = Number(this.maxRotationsPerSec ?? 0.1);
        maxTurnStep = maxRotPerSec * 6.2831855 * Math.max(0, Number(dt || 0));
      }

      if (distPx <= 0.01) {
        curX = tx;
        curY = ty;
        curZ = tHitZ;
      } else {
        const normDx = dxPx / distPx;
        const wantAng = Math.abs(normDx) < 0.001
          ? (dyPx < 0.0 ? -Math.PI * 0.5 : Math.PI * 0.5)
          : Math.atan2(dyPx, dxPx);
        const dAng = Math.atan2(Math.sin(wantAng - curScreenAng), Math.cos(wantAng - curScreenAng));
        const clampedStep = Math.max(-maxTurnStep, Math.min(maxTurnStep, dAng));
        curScreenAng += clampedStep;
        if (curScreenAng > 3.1415927) {
          curScreenAng -= 6.2831855;
        } else if (curScreenAng < -3.1415927) {
          curScreenAng += 6.2831855;
        }
        const stepLenPx = spdPx * Math.max(0, Number(dt || 0));
        if (Math.abs(dAng) <= maxTurnStep + 1e-4 && stepLenPx >= distPx) {
          curX = tx;
          curY = ty;
          curZ = tHitZ;
        } else {
          curX += Math.cos(curScreenAng) * stepLenPx;
          curY += Math.sin(curScreenAng) * stepLenPx;
          curZ += (tHitZ - curZ) * Math.max(0.0, Math.min(1.0, stepLenPx / distPx));
        }
      }
      this.f32_d8 = -curScreenAng;
      this.row = target.row;

      if (!cppIsLeafTargetAliveAndHostile(board, target)) {
        cppClearLeafLockedTarget(this);
      }
    } else {
      curX += Math.cos(curScreenAng) * spdPx * Math.max(0, Number(dt || 0));
      curY += Math.sin(curScreenAng) * spdPx * Math.max(0, Number(dt || 0));
    }

    const nextGroundY = curY + curZ;
    this.homingAngle = curScreenAng;
    this.rot = curScreenAng;
    this.vx = Math.cos(curScreenAng) * spdPx;
    this.vy = Math.sin(curScreenAng) * spdPx;
    const activeTarget = this.m_lockedTarget || this.homingTarget || null;
    const fallbackRow = Math.max(0, Math.min(rows - 1, Math.floor((nextGroundY - lawnY) / cellH)));
    this._homingSnapTo = {
      x: curX,
      y: curY,
      groundY: nextGroundY,
      zHeight: curZ,
      row: activeTarget ? activeTarget.row : fallbackRow,
    };
    return 1;
  }

  // DartichokeLeaf::vfunc_48 @ 0xfa9c38
  onSpawnedFromWeapon() {
    // 0xfa9c38: clears heading i32_d8 = 0, clears locked target via sub_fa79fc(this, 0) (0xfa79fc), and sets u8_181 = 1 (deflected)
    this.f32_d8 = 0.0;
    cppClearLeafLockedTarget(this);
    this.u8_181 = 1;
    this.isHomingLeaf = false;
    return 0;
  }

  // DartichokeLeaf::vfunc_51 @ 0xfa9fd4
  shouldCollideWithBoardEntity(board = null, candidateEntity = null, isProtectorShield = false) {
    // 0xfa9fd4: while locked target (+376) is valid and u8_181 == 0 (not deflected), filters collision candidates
    // to only the locked target or GridItemProtectorShieldSegment (sub_96e034 @ 0x96e034); otherwise delegates to base 0xca2dc8.
    const lockedTarget = this.m_lockedTarget || this.homingTarget || null;
    if (lockedTarget && !this.m_deflected && !this.u8_181 && cppIsLeafTargetAliveAndHostile(board, lockedTarget)) {
      if (isProtectorShield) {
        return 1;
      }
      if (candidateEntity && typeof candidateEntity === "object") {
        const gChain = Array.isArray(candidateEntity.classChain) ? candidateEntity.classChain : [];
        if (gChain.includes("GridItemProtectorShieldSegment")) {
          return 1;
        }
      }
      return candidateEntity === (lockedTarget.gridItem ?? lockedTarget) ? 1 : 0;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    const reg = window.PvZ2Apk.RtClassRegistry;
    installCppCores(reg, [{ classes: { DartichokeLeaf } }]);
    if (typeof reg.defineVirtualMethods === "function") {
      reg.defineVirtualMethods("DartichokeLeaf", "Projectile", {
        updateAngularRotation: DartichokeLeaf.prototype.updateAngularRotation,
        onSpawnedFromWeapon: DartichokeLeaf.prototype.onSpawnedFromWeapon,
        shouldCollideWithBoardEntity: DartichokeLeaf.prototype.shouldCollideWithBoardEntity,
      });
    }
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
