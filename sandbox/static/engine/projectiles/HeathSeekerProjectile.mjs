/**
 * HeathSeekerProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so HeathSeekerProjectile.
 * RTTI Inheritance: HeathSeekerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2443fc8 (53 virtual slots; inherited Projectile::vfunc_52 @ 0xca160c -> libSnowie sub_97930)
 * Bound Solstice Entities: HeathSeekerDefaultProjectile
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

const TWO_PI_F32 = 6.2831855;
const PI_F32 = 3.1415927;
const HALF_PI_F32 = 1.57079635;

function resolveHeathSeekerBoard(self, boardArg = null) {
  if (boardArg && typeof boardArg === "object" && (Array.isArray(boardArg.zombies) || Array.isArray(boardArg.projectiles))) {
    return boardArg;
  }
  return (self && self.m_board) || null;
}

function resolveHeathSeekerProps(self) {
  // sub_7e04c0 (0x7e04c0) -> HeathSeekerProjectileProps (sub_ff6cc0 @ 0xff6cc0):
  // +0x280 (640) float MaxRotationsPerSecond (2.75), +0x284 (644) float Lifetime (5.0).
  return (self && (self.projFields || self.rawProps || (self.spec && self.spec.obb && self.spec.obb.objdata))) || {};
}

function readHeathSeekerSimTime(self, board = null) {
  const b = resolveHeathSeekerBoard(self, board);
  if (b && typeof b.simTime === "number" && Number.isFinite(b.simTime)) return b.simTime;
  if (b && typeof b.animTime === "number" && Number.isFinite(b.animTime)) return b.animTime;
  if (self && typeof self.age === "number" && Number.isFinite(self.age)) return self.age;
  return 0;
}

function ensureHeathSeekerState(self, board = null) {
  // sub_ff7118 (0xff7118) registers:
  // +0x178 (376) RtWeakPtr<BoardEntity> m_homingTarget, +0x180 (384) std::vector<RtWeakPtr<BoardEntity>> m_targetsAlreadyHit,
  // +0x198 (408) bool m_deflected, +0x19c (412) float m_createTime, +0x1a0 (416) int32 m_numberOfTargetsHit,
  // +0x1a4 (420) int32 m_finalDamage, +0x1a8 (424) int32 m_maxTargets.
  const props = resolveHeathSeekerProps(self);
  if (!Array.isArray(self.m_targetsAlreadyHit)) {
    self.m_targetsAlreadyHit = [];
  }
  if (typeof self.m_deflected !== "boolean") {
    self.m_deflected = Boolean(self.m_deflected);
  }
  if (typeof self.m_createTime !== "number" || !Number.isFinite(self.m_createTime)) {
    self.m_createTime = readHeathSeekerSimTime(self, board);
  }
  if (typeof self.m_numberOfTargetsHit !== "number") {
    self.m_numberOfTargetsHit = self.hitSet instanceof Set ? self.hitSet.size : 0;
  }
  if (typeof self.m_maxTargets !== "number" || !(self.m_maxTargets > 0)) {
    const rawMax = Math.trunc(Number(self.maxPierceHits ?? props.MaxTargetHits ?? 3));
    self.m_maxTargets = rawMax > 0 ? rawMax : 3;
  }
  const baseDmg = Number(self.dmg ?? self.damage ?? props.BaseDamage ?? 190);
  if (typeof self.m_damage !== "number") {
    self.m_damage = baseDmg;
  }
  if (typeof self.m_finalDamage !== "number") {
    const mult = Number(props.FinalHitDamageMultiplier ?? 0);
    const explicitFinal = Number(self.finalHitDamage ?? 0);
    if (explicitFinal > 0) {
      self.m_finalDamage = Math.trunc(explicitFinal);
    } else if (mult > 0) {
      self.m_finalDamage = Math.trunc(baseDmg * mult);
    } else {
      self.m_finalDamage = Math.trunc(baseDmg);
    }
  }
  if (typeof self.m_rotation !== "number") {
    self.m_rotation = Number(self.rotationRad || 0);
  }
}

function readEntityPos600p(entity, board = null) {
  const b = board || null;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number((b && b.LAWN_X) ?? shared.LAWN_X ?? 457.0);
  const lawnY = Number((b && b.LAWN_Y) ?? shared.LAWN_Y ?? 107.36);
  const cellW = Number((b && b.CELL_W) ?? shared.CELL_W ?? 98.304);
  const cellH = Number((b && b.CELL_H) ?? shared.CELL_H ?? 116.736);

  let bx = typeof entity.boardX === "number" && entity.boardX > 0 ? entity.boardX : null;
  if (bx == null) {
    if (typeof entity.x === "number") {
      bx = (b && typeof b._screenToBoardX === "function")
        ? b._screenToBoardX(entity.x)
        : (200.0 + ((entity.x - lawnX) / Math.max(1e-6, cellW)) * 64.0);
    } else if (typeof entity.col === "number") {
      bx = 232.0 + entity.col * 64.0;
    } else {
      bx = 400.0;
    }
  }

  let by = typeof entity.boardY === "number" && entity.boardY > 0 ? entity.boardY : null;
  if (by == null) {
    const visRow = typeof entity.visualRow === "number" ? entity.visualRow : Number(entity.row || 0);
    if (typeof entity.y === "number" && entity.projClassName) {
      by = 160.0 + ((entity.y - lawnY) / Math.max(1e-6, cellH)) * 76.0;
    } else {
      by = 222.0 + visRow * 76.0;
    }
  }
  const bz = Number(entity.zHeightBoard ?? entity.boardZ ?? 0);
  return { x: bx, y: by, z: bz };
}

function isProtectorShieldSegment(entity, board = null) {
  // sub_96e034 (0x96e034) + sub_96e178 (0x96e178): RTTI check for GridItemProtectorShieldSegment
  if (!entity || typeof entity !== "object") return false;
  const chain = entity.classChain || (entity.constructor && entity.constructor.binaryMetadata && entity.constructor.binaryMetadata.rttiChain) || [];
  if (board && typeof board._h4_hasExact === "function" && board._h4_hasExact(chain, "GridItemProtectorShieldSegment")) return true;
  if (Array.isArray(chain) && chain.includes("GridItemProtectorShieldSegment")) return true;
  return Boolean(
    entity.gridClass === "GridItemProtectorShieldSegment" ||
    entity.cppClass === "GridItemProtectorShieldSegment" ||
    entity.isProtectorShield ||
    entity.shieldActive
  );
}

function isValidHeathSeekerTarget(self, candidate, board = null) {
  // sub_ff769c (0xff769c): validates alive/registered BoardEntity (sub_5d8abc @ 0x5d8abc):
  // - Zombie (sub_c36fe4 @ 0xc36fe4): rejects ZS_Winning state 13 / untargetable condition (sub_c56a54 @ 0xc56a54),
  //   dead/removing flag (+0x24 & 1), plant-team/hypnotized flag (+0x173 & 2), or condition 23 (sub_c3e44c @ 0xc3e44c).
  // - GridItem (sub_8051ec @ 0x8051ec): requires alive (!isDead) and destroyable + active obstacle (isDestroyableObstacle & isCrushableOrActiveObstacle).
  if (!candidate || typeof candidate !== "object") return false;
  if (candidate.isDead || (typeof candidate.hp === "number" && candidate.hp <= 0)) return false;
  const b = resolveHeathSeekerBoard(self, board);

  const chain = candidate.classChain || (candidate.constructor && candidate.constructor.binaryMetadata && candidate.constructor.binaryMetadata.rttiChain) || [];
  const isZombie = Boolean(
    (b && Array.isArray(b.zombies) && b.zombies.includes(candidate)) ||
    (Array.isArray(chain) && chain.includes("Zombie")) ||
    candidate.zombieClass
  );
  if (isZombie) {
    if (candidate.hypnotized || candidate.isHypnotized || candidate.isAlliedZomboid) return false;
    if (candidate.bleedingOut || candidate.dyingHeadless || candidate.mowedDown || candidate.isDying || candidate._isDyingZombie) return false;
    if (candidate.m_state === 13 || candidate.invulnerable || candidate.isUnderDancerPiano) return false;
    if (typeof candidate.canBeTargetedByHoming === "function" && !candidate.canBeTargetedByHoming()) return false;
    return true;
  }

  const isGrid = Boolean(
    (b && Array.isArray(b.gridItems) && b.gridItems.includes(candidate)) ||
    (Array.isArray(chain) && chain.includes("GridItem")) ||
    candidate.gridClass
  );
  if (isGrid) {
    if (typeof candidate.isDestroyableObstacle === "function" && !candidate.isDestroyableObstacle()) return false;
    if (typeof candidate.isCrushableOrActiveObstacle === "function" && !candidate.isCrushableOrActiveObstacle()) return false;
    return Number(candidate.hp || 0) > 0 && !candidate.isPlantTeam && !candidate.isHoloShield;
  }
  return false;
}

function collectSortedHeathSeekerTargets(self, board = null) {
  // sub_ff8144 (0xff8144) + sub_ff84b8 (0xff84b8) + sub_870e68 (0x870e68) + sub_8728a4 (0x8728a4):
  // queries lawn rect {0, 0, 9, 5} with EntityFinder_BoardEntitySorter_Closest_PreferNewTargets (copying m_targetsAlreadyHit via sub_870fcc @ 0x870fcc),
  // preferring unhit targets before already-hit targets, ordered by closest 3D distance to the seeker dart.
  ensureHeathSeekerState(self, board);
  const b = resolveHeathSeekerBoard(self, board);
  if (!b) return [];
  const selfPos = readEntityPos600p(self, b);
  const alreadyHit = new Set(self.m_targetsAlreadyHit);
  if (self.hitSet instanceof Set) {
    for (const h of self.hitSet) alreadyHit.add(h);
  }

  const pool = [];
  if (Array.isArray(b.zombies)) {
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (isValidHeathSeekerTarget(self, z, b)) pool.push(z);
    }
  }
  if (Array.isArray(b.gridItems)) {
    for (let i = 0; i < b.gridItems.length; i++) {
      const gi = b.gridItems[i];
      if (isValidHeathSeekerTarget(self, gi, b)) pool.push(gi);
    }
  }

  pool.sort((a, c) => {
    const aHit = alreadyHit.has(a) ? 1 : 0;
    const cHit = alreadyHit.has(c) ? 1 : 0;
    if (aHit !== cHit) return aHit - cHit;
    const pa = readEntityPos600p(a, b);
    const pc = readEntityPos600p(c, b);
    const da = (pa.x - selfPos.x) ** 2 + (pa.y - selfPos.y) ** 2 + (pa.z - selfPos.z) ** 2;
    const dc = (pc.x - selfPos.x) ** 2 + (pc.y - selfPos.y) ** 2 + (pc.z - selfPos.z) ** 2;
    return da - dc;
  });
  return pool;
}

function acquireNextHeathSeekerTarget(self, board = null) {
  // sub_ff7b68 (0xff7b68): when m_numberOfTargetsHit (+0x1a0) < m_maxTargets (+0x1a8), pops next valid target from
  // sub_ff8144 (0xff8144) via sub_871820 (0x871820), updates m_homingTarget (+376), sets m_damage (+0xec) = float(m_finalDamage)
  // on the penultimate hit (m_numberOfTargetsHit == m_maxTargets - 1), and returns 0.
  // When m_numberOfTargetsHit >= m_maxTargets, clears m_homingTarget, retires via sub_8aeb28 (0x8aeb28), and returns 1.
  ensureHeathSeekerState(self, board);
  const b = resolveHeathSeekerBoard(self, board);
  if (self.m_numberOfTargetsHit < self.m_maxTargets) {
    const candidates = collectSortedHeathSeekerTargets(self, b);
    let chosen = null;
    for (let i = 0; i < candidates.length; i++) {
      if (isValidHeathSeekerTarget(self, candidates[i], b)) {
        chosen = candidates[i];
        break;
      }
    }
    self.m_homingTarget = chosen;
    self.homingTarget = chosen;
    if (self.m_numberOfTargetsHit === self.m_maxTargets - 1) {
      self.m_damage = Number(self.m_finalDamage);
      self.dmg = self.m_damage;
      self.damage = self.m_damage;
    }
    return 0;
  }

  self.m_homingTarget = null;
  self.homingTarget = null;
  retireHeathSeekerProjectile(self, b);
  return 1;
}

function retireHeathSeekerProjectile(self, board = null) {
  // sub_8aeb28 (0x8aeb28): marks projectile for removal (inherited Projectile::vfunc_52 @ 0xca160c -> libSnowie sub_97930)
  self.isDead = true;
  self._heathSeekerRetired = true;
  const b = resolveHeathSeekerBoard(self, board);
  if (b && Array.isArray(b.projectiles)) {
    const idx = b.projectiles.indexOf(self);
    if (idx !== -1) b.projectiles.splice(idx, 1);
  }
}

function applyHeadingRotationToVelocity(self, speedScalar) {
  // sub_ca327c (0xca327c): vx = cosf(m_rotation) * speed, vy = -sinf(m_rotation) * speed, vz = 0
  const rot = Number(self.m_rotation || 0);
  self.vx = Math.cos(rot) * speedScalar;
  self.vy = -Math.sin(rot) * speedScalar;
  self.vz = 0.0;
  self.rotationRad = rot;
}

export class HeathSeekerProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2443fc8",
    virtualSlotCount: 53,
    rttiChain: ["HeathSeekerProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["HeathSeekerDefaultProjectile"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "HeathSeekerProjectile" });
    ensureHeathSeekerState(this, null);
  }

  // HeathSeekerProjectile::vfunc_40 @ 0xff7864
  updateAngularRotation(dt = 1 / 60, board = null) {
    // 0xff7864: checks m_curTime > m_createTime (+0x19c) + props->Lifetime (+0x284 = 5.0s via sub_7e04c0 @ 0x7e04c0) -> sub_8aeb28 (0x8aeb28).
    // When m_homingTarget (+376) is valid, aims at (target.x, target.y - 15.0f [sub_6d0dd4 @ 0x6d0dd4], target.z),
    // clamps turn step by MaxRotationsPerSecond (+0x280 = 2.75) * 2*PI * dt, wraps m_rotation (+0xd8) to [-PI, PI],
    // rotates velocity via sub_ca327c (0xca327c), steps base kinematics (Projectile::vfunc_40 @ 0xc9f010),
    // and re-acquires target via sub_ff7b68 (0xff7b68) if sub_ff769c (0xff769c) reports current target invalid.
    ensureHeathSeekerState(this, board);
    const b = resolveHeathSeekerBoard(this, board);
    const props = resolveHeathSeekerProps(this);
    const lifetime = Number(props.Lifetime ?? 5.0);
    const curTime = readHeathSeekerSimTime(this, b);
    if (Number.isFinite(lifetime) && lifetime > 0 && curTime > this.m_createTime + lifetime) {
      retireHeathSeekerProjectile(this, b);
    }

    const stepDt = typeof dt === "number" && dt > 0 ? dt : 1 / 60;
    const target = this.m_homingTarget || this.homingTarget || null;
    if (!target) {
      this.m_rotation = Number(this.m_rotation || 0) + Number(this.spinSpeed || 0) * stepDt;
      this.rotationRad = this.m_rotation;
      return 1;
    }

    const selfPos = readEntityPos600p(this, b);
    const tgtPos = readEntityPos600p(target, b);
    const aimOffsetY = -15.0;
    let dx = tgtPos.x - selfPos.x;
    let dy = (tgtPos.y + aimOffsetY) - selfPos.y;
    const dz = tgtPos.z - selfPos.z;
    const dist = Math.hypot(dx, dy, dz);
    if (dist > 0.0) {
      dx /= dist;
      dy /= dist;
    }

    const curRot = Number(this.m_rotation || 0);
    let desiredRot;
    if (Math.abs(dx) < 0.001) {
      desiredRot = dy < 0.0 ? HALF_PI_F32 : -HALF_PI_F32;
    } else {
      const rawAtan = Math.atan2(-dy, dx);
      const wrapShift = curRot < 0.0 ? -TWO_PI_F32 : TWO_PI_F32;
      desiredRot = Math.abs(curRot - rawAtan) < Math.abs(curRot - (rawAtan + wrapShift))
        ? rawAtan
        : (rawAtan + wrapShift);
    }

    const deltaRot = desiredRot - curRot;
    const maxRotPerSec = Number(props.MaxRotationsPerSecond ?? 2.75);
    const maxTurnStep = maxRotPerSec * TWO_PI_F32 * stepDt;
    const stepMag = Math.min(maxTurnStep, Math.abs(deltaRot));
    const signedStep = deltaRot < 0.0 ? -stepMag : stepMag;
    let nextRot = curRot + signedStep;
    if (Math.abs(nextRot) > PI_F32) {
      nextRot -= signedStep < 0.0 ? -TWO_PI_F32 : TWO_PI_F32;
    }
    this.m_rotation = nextRot;

    const curSpeed = Math.hypot(Number(this.vx || 0), Number(this.vy || 0), Number(this.vz || 0)) || 700.0;
    applyHeadingRotationToVelocity(this, curSpeed);

    if (!isValidHeathSeekerTarget(this, target, b)) {
      acquireNextHeathSeekerTarget(this, b);
    }
    return 1;
  }

  // HeathSeekerProjectile::vfunc_41 @ 0xff7d34
  onGroundOrTargetImpact(target = null, board = null) {
    // 0xff7d34: increments m_numberOfTargetsHit (+0x1a0), records target into m_targetsAlreadyHit (+384 via sub_5ab660 @ 0x5ab660 & sub_7ca3c0 @ 0x7ca3c0)
    // if not yet present, calls sub_ff7b68 (0xff7b68) to retarget or retire at MaxTargetHits (3), invokes Projectile::vfunc_41 @ 0xca065c
    // (spawning POPANIM_EFFECTS_HEATHSEEKER_PROJECTILE_HIT & Play_Plant_HeathSeeker_Impact via sub_ca0760 @ 0xca0760; DiesOnImpact = false),
    // and returns (retired | baseDied) & 1.
    ensureHeathSeekerState(this, board);
    const b = resolveHeathSeekerBoard(this, board);
    this.m_numberOfTargetsHit = Math.trunc(Number(this.m_numberOfTargetsHit || 0)) + 1;
    if (target && !this.m_targetsAlreadyHit.includes(target)) {
      this.m_targetsAlreadyHit.push(target);
    }
    const retiredByMaxHits = acquireNextHeathSeekerTarget(this, b);
    const baseDied = this.diesOnImpact === true ? 1 : 0;
    if (baseDied) {
      retireHeathSeekerProjectile(this, b);
    }
    return (retiredByMaxHits | baseDied) & 1;
  }

  // HeathSeekerProjectile::vfunc_47 @ 0xff8074
  selectHomingTarget(target = null, board = null) {
    // 0xff8074: queries all valid board targets via sub_ff8144 (0xff8144); when exactly 1 target exists on the board
    // and targets[0] === target, upgrades this impact directly to the final hit (m_damage = float(m_finalDamage) at +0xec,
    // m_numberOfTargetsHit = m_maxTargets - 1 at +0x1a0), then delegates to Projectile::vfunc_47 @ 0xc9fa14.
    ensureHeathSeekerState(this, board);
    const b = resolveHeathSeekerBoard(this, board);
    const activeTargets = collectSortedHeathSeekerTargets(this, b);
    if (activeTargets.length > 0) {
      if (activeTargets.length === 1 && activeTargets[0] === target) {
        this.m_damage = Number(this.m_finalDamage);
        this.dmg = this.m_damage;
        this.damage = this.m_damage;
        this.m_numberOfTargetsHit = Math.max(0, this.m_maxTargets - 1);
      }
    }
    return this.m_damage;
  }

  // HeathSeekerProjectile::vfunc_48 @ 0xff77e0
  onSpawnedFromWeapon() {
    // 0xff77e0: called on projectile deflection/reflection — zeroes m_rotation (+0xd8 = 0), resets m_homingTarget (+376 -> null),
    // and sets m_deflected (+0x198) = 1.
    ensureHeathSeekerState(this, null);
    this.m_rotation = 0.0;
    this.rotationRad = 0.0;
    this.m_homingTarget = null;
    this.homingTarget = null;
    this.m_deflected = true;
    return 1;
  }

  // HeathSeekerProjectile::vfunc_51 @ 0xff7eb0
  shouldCollideWithBoardEntity(candidatesOrEntity = null, board = null) {
    // 0xff7eb0: resolves m_homingTarget (+376); when m_homingTarget != null and m_deflected (+0x198) == 0,
    // filters base Projectile::vfunc_51 @ 0xca2dc8 overlapping entities to ONLY m_homingTarget itself or
    // GridItemProtectorShieldSegment (sub_96e034 @ 0x96e034). When deflected or unguided, accepts all base collisions.
    ensureHeathSeekerState(this, board);
    const b = resolveHeathSeekerBoard(this, board);
    const homingTarget = this.m_homingTarget || this.homingTarget || null;
    const hasLiveHomingTarget = Boolean(homingTarget && !homingTarget.isDead && !(typeof homingTarget.hp === "number" && homingTarget.hp <= 0));

    if (Array.isArray(candidatesOrEntity)) {
      if (!hasLiveHomingTarget || this.m_deflected) {
        return candidatesOrEntity.slice();
      }
      return candidatesOrEntity.filter((ent) => ent === homingTarget || isProtectorShieldSegment(ent, b));
    }

    if (!candidatesOrEntity) return false;
    if (!hasLiveHomingTarget || this.m_deflected) {
      return true;
    }
    return candidatesOrEntity === homingTarget || isProtectorShieldSegment(candidatesOrEntity, b);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { HeathSeekerProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
