/**
 * DusklobberPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so DusklobberPlantfoodProjectile.
 * RTTI Inheritance: DusklobberPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245b178 (53 virtual slots; inherited Projectile::vfunc_52 @ 0xca160c -> libSnowie sub_97930)
 * Bound Solstice Entities: DusklobberPlantfoodDefault
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function resolveDusklobberPfBoard(self, boardArg = null) {
  if (boardArg && typeof boardArg === "object" && (Array.isArray(boardArg.gridItems) || Array.isArray(boardArg.projectiles))) {
    return boardArg;
  }
  return (self && self.m_board) || null;
}

function resolveDusklobberPfProps(self) {
  // sub_7e04c0 (0x7e04c0) -> DusklobberPlantfoodProjectileProps (sub_e9cf1c @ 0xe9cf1c):
  // +0x280 (640) float ShrapnelDamage (50), +0x284 (644) float ShrapnelRadius (2.1), +0x288 (648) float PauseBeforeStartingFlower (1.0).
  return (self && (self.projFields || self.rawProps || (self.spec && self.spec.obb && self.spec.obb.objdata))) || {};
}

function readDusklobberPfSimTime(self, board = null) {
  const b = resolveDusklobberPfBoard(self, board);
  if (b && typeof b.time === "number" && Number.isFinite(b.time)) return b.time;
  if (b && typeof b.simTime === "number" && Number.isFinite(b.simTime)) return b.simTime;
  if (b && typeof b.animTime === "number" && Number.isFinite(b.animTime)) return b.animTime;
  if (self && typeof self.age === "number" && Number.isFinite(self.age)) return self.age;
  return 0;
}

function resolveLinkedDusklobberFlower(self, board = null) {
  // sub_e9d20c (0xe9d20c): resolves RtWeakPtr<GridItemDusklobberFlower> m_flower at this + 376 (+0x178, registered in sub_e9ca08 @ 0xe9ca08)
  // via RtObjectIdMgr (0x14ead90, 0x14f39cc, 0x14d926c, 0x14d9178, 0x14f31a4, 0x14ede00, 0x14d9154).
  if (!self) return null;
  const candidate = self.m_flower || self._dusklobberFlower || null;
  if (!candidate) return null;
  if (typeof candidate.resolve === "function") {
    const resolved = candidate.resolve();
    if (!resolved || resolved.isDead || resolved.hp <= 0) return null;
    return resolved;
  }
  if (candidate.isDead || (typeof candidate.hp === "number" && candidate.hp <= 0)) return null;
  const b = resolveDusklobberPfBoard(self, board);
  if (b && Array.isArray(b.gridItems) && !b.gridItems.includes(candidate)) return null;
  return candidate;
}

function computeProjectedScreenTopBoardY(self, board = null) {
  // 0xe9d2c8 evaluates (this->f32_1c - this->f32_20) = (m_position.y - m_position.z) in 600p Board Space.
  const b = resolveDusklobberPfBoard(self, board);
  if (typeof self.boardY === "number" && Number.isFinite(self.boardY) && typeof self.boardZ === "number" && Number.isFinite(self.boardZ)) {
    if (self.boardY !== 0 || self.boardZ !== 0) {
      return self.boardY - self.boardZ;
    }
  }
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnY = Number((b && b.LAWN_Y) ?? shared.LAWN_Y ?? 107.36);
  const cellH = Number((b && b.CELL_H) ?? shared.CELL_H ?? 116.736);
  const bpxY = cellH / 76.0;
  if (typeof self.y === "number" && Number.isFinite(self.y)) {
    const zPx = Number(self.lob ? (self.zHeight || 0) : (self.zHeightPx ?? self.zHeight ?? 0));
    const projScreenY = self.y - (self.lob ? zPx : 0);
    return 160.0 + ((projScreenY - lawnY) / Math.max(1e-6, cellH)) * 76.0;
  }
  const row = Number(self.row || 0);
  const zBu = Number(self.zHeight || 0) / Math.max(1e-6, bpxY);
  return 222.0 + row * 76.0 - zBu;
}

function retireAscendingDusklobberProjectile(self, board = null) {
  // sub_8aeb28 (0x8aeb28): retires projectile from board (inherited Projectile::vfunc_52 @ 0xca160c -> libSnowie sub_97930 cleans up AttachedPAM rig).
  self.isDead = true;
  self._dusklobberPfFlowerTriggered = true;
  const b = resolveDusklobberPfBoard(self, board);
  if (b && Array.isArray(b.projectiles)) {
    const idx = b.projectiles.indexOf(self);
    if (idx !== -1) b.projectiles.splice(idx, 1);
  }
  return 1;
}

export class DusklobberPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245b178",
    virtualSlotCount: 53,
    rttiChain: ["DusklobberPlantfoodProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["DusklobberPlantfoodDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "DusklobberPlantfoodProjectile" });
  }

  // DusklobberPlantfoodProjectile::vfunc_29 @ 0xe9d2c8
  updateObject(board = null) {
    // 0xe9d2c8: invokes ModularRealObject::vfunc_29 @ 0x7bf6f8, then tests (m_position.y - m_position.z) < -50.0f.
    // Once the ascending Plant Food bud (InitialVelocity.z in [500, 700]) rises above -50.0f off the top of the 600p board,
    // resolves RtWeakPtr<GridItemDusklobberFlower> m_flower (+376) via sub_e9d20c (0xe9d20c), schedules
    // flower->m_nextStateTime (+0x144) = TimeMgr::m_curTime (+0x24) + PauseBeforeStartingFlower (+0x288 = 1.0f via sub_7e04c0 @ 0x7e04c0),
    // makes flower visible (vfunc_26(1, ...) and flags_0x28 |= 4), sets flower->m_state (+0x140) = 2, and retires via sub_8aeb28 (0x8aeb28).
    const b = resolveDusklobberPfBoard(this, board);
    if (typeof super.updateObject === "function") {
      super.updateObject(b);
    }
    const projectedY = computeProjectedScreenTopBoardY(this, b);
    if (projectedY < -50.0) {
      const flower = resolveLinkedDusklobberFlower(this, b);
      if (flower) {
        const props = resolveDusklobberPfProps(this);
        const pauseSec = Number(props.PauseBeforeStartingFlower ?? 1.0);
        const curTime = readDusklobberPfSimTime(this, b);
        flower.m_stateTimeTarget = curTime + (Number.isFinite(pauseSec) ? pauseSec : 1.0);
        flower.m_flowerState = 2;
        flower.visible = true;
        flower.m_renderFlags = (Number(flower.m_renderFlags || 0) | 4);
      }
      return retireAscendingDusklobberProjectile(this, b);
    }
    return 1;
  }

  // DusklobberPlantfoodProjectile::vfunc_41 @ 0xe9d3b8
  onGroundOrTargetImpact(_target = null) {
    // 0xe9d3b8 (8 bytes, 2 instructions): returns constant 1 without calling Projectile::vfunc_41 (0xca065c),
    // preventing ground collision at launch (z = 0, CollisionFlags = ["ground"]) from prematurely exploding the ascending bud.
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { DusklobberPlantfoodProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
