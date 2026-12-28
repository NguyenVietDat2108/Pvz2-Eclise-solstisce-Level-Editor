/**
 * ParsnipProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ParsnipProjectile.
 * RTTI Inheritance: ParsnipProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x246d228 (53 virtual slots)
 * Bound Solstice Entities: ParsnipDefault
 */
import { unionDamageFlags } from "../core/CombatTypes.mjs";
import { Projectile, boxesOverlap600p, DamageFlags, DamageInfo } from "./Projectile.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const PARSNIP_DEFAULT_CHOMPS_PER_SEC = 5.0;
const PARSNIP_DEFAULT_DAMAGE_PER_CHOMP = 150.0;
const PARSNIP_DEFAULT_COLLISION_RECT = Object.freeze({
  mX: -56,
  mY: -15,
  mWidth: 160,
  mHeight: 60,
});

function cppResolveProjectileTimeSeconds(proj, board) {
  if (board && typeof board.simTime === "number" && Number.isFinite(board.simTime)) {
    return board.simTime;
  }
  if (board && typeof board.elapsed === "number" && Number.isFinite(board.elapsed)) {
    return board.elapsed;
  }
  return Number(proj._cppLocalClock || 0);
}

// sub_f3f184 @ 0xf3f184: select looping PopAnim clip on rushing ParsnipProjectile
export function cppPlayParsnipProjectileRunClip(proj, isPlantFood) {
  if (!proj) return -1;
  const pfFlag = Boolean(isPlantFood || proj._isInPlantFoodState || proj._isPfShot || proj.fromPlantFood);
  proj._isInPlantFoodState = pfFlag ? 1 : 0;
  proj.clipName = pfFlag ? "plantfood_run" : "attack_run";
  proj._animHandle = 1;
  return proj._animHandle;
}

// sub_aada00 / sub_aadbb0 @ 0xaada00: check BoardRegion PitOfDoom under projectile coordinates
function cppIsOverPitOfDoomRegion(proj, board) {
  if (!proj || !board) return false;
  if (Array.isArray(board.pitOfDoomRegions) && board.pitOfDoomRegions.length > 0) {
    const px = Number(proj.x ?? proj.boardX ?? 0);
    const py = Number(proj.groundY ?? proj.y ?? proj.boardY ?? 0);
    for (let i = 0; i < board.pitOfDoomRegions.length; i++) {
      const reg = board.pitOfDoomRegions[i];
      if (!reg) continue;
      if (px >= reg.x && px <= reg.x + reg.w && py >= reg.y && py <= reg.y + reg.h) {
        return true;
      }
    }
  }
  return false;
}

// sub_f3f540 @ 0xf3f540: periodic chomp pulse across colliding zombies and grid items
function cppExecuteParsnipProjectileChomp(proj, board) {
  if (!proj) return 0;
  if (proj.hitSet && typeof proj.hitSet.clear === "function") {
    proj.hitSet.clear();
  }
  if (proj.hitEntityUids && typeof proj.hitEntityUids.clear === "function") {
    proj.hitEntityUids.clear();
  }
  // Inside BoardUpdate's projectile step, clearing hitSet lets the collision pass apply single-pulse chomp damage.
  if (board && Array.isArray(board.projectiles) && board.projectiles.includes(proj)) {
    return 1;
  }
  if (!board || typeof proj.getCollisionRect600p !== "function") {
    return 0;
  }
  const chompDmg = Number(proj.chompDamage || proj.dmg || proj.damage || proj.rawProps?.DamagePerChomp || PARSNIP_DEFAULT_DAMAGE_PER_CHOMP);
  const rect = proj.getCollisionRect600p();
  let hitCount = 0;
  if (Array.isArray(board.zombies)) {
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.isDead || z.isDying || z.isHypnotized) continue;
      if (Math.abs((z.row ?? 0) - (proj.row ?? 0)) > 0.5) continue;
      if (typeof z.getHitRect600p === "function" && boxesOverlap600p(rect, z.getHitRect600p())) {
        if (typeof z.takeDamage === "function") {
          z.takeDamage(
            new DamageInfo({
              amount: chompDmg,
              flags: unionDamageFlags(proj.damageFlags, DamageFlags.BYPASS_SHIELD),
              attacker: proj.ownerEntity || null,
            }),
            board
          );
          hitCount++;
        }
      }
    }
  }
  if (Array.isArray(board.gridItems)) {
    for (let i = 0; i < board.gridItems.length; i++) {
      const gi = board.gridItems[i];
      if (!gi || gi.hasDirectHitRect === false) continue;
      if (!gi || gi.isDead || gi.row !== proj.row) continue;
      if (typeof gi.getHitRect600p === "function" && boxesOverlap600p(rect, gi.getHitRect600p())) {
        if (typeof gi.takeDamage === "function") {
          gi.takeDamage(chompDmg, proj.damageFlags || 0, board);
          hitCount++;
        }
      }
    }
  }
  return hitCount;
}

export class ParsnipProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246d228",
    virtualSlotCount: 53,
    rttiChain: ["ParsnipProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ParsnipDefault"],
    referencedClipsAndEvents: ["attack_run", "plantfood_run", "use_action", "Play_Splat"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ParsnipProjectile" });
    this.diesOnImpact = false;
    this.collisionRect = (projectileSpec && projectileSpec.collisionRect) || { ...PARSNIP_DEFAULT_COLLISION_RECT };
    this._animHandle = -1;
    this._nextChompTime = 0;
    this._cppLocalClock = 0;
  }

  // ParsnipProjectile::vfunc_18 @ 0x101efb0
  getShadowGroundY() {
    return 1;
  }

  // ParsnipProjectile::vfunc_29 @ 0xf3f400
  updateObject(board, dt = 1 / 60) {
    const stepDt = typeof dt === "number" && dt > 0 ? dt : 1 / 60;
    this._cppLocalClock = Number(this._cppLocalClock || 0) + stepDt;
    if (this._nextChompTime === undefined || this._nextChompTime === null) {
      this.onPostImpact(board);
    }
    const curTime = cppResolveProjectileTimeSeconds(this, board);
    const chompsPerSec = Math.max(
      0.5,
      Number(this.chompsPerSec || this.rawProps?.ChompsPerSecond || PARSNIP_DEFAULT_CHOMPS_PER_SEC)
    );
    if (Number(this._nextChompTime) <= curTime + 1e-6) {
      cppExecuteParsnipProjectileChomp(this, board);
      this._nextChompTime = curTime + 1.0 / chompsPerSec;
    }
    if (cppIsOverPitOfDoomRegion(this, board)) {
      this.isDead = true;
      this.expired = true;
      return 1;
    }
    return 0;
  }

  // ParsnipProjectile::vfunc_35 @ 0xf3f7c4
  onTargetImpact(_target, _board) {
    return 0;
  }

  // ParsnipProjectile::vfunc_39 @ 0xf3f2b8
  onPostImpact(board) {
    this._animHandle = -1;
    this._cppLocalClock = Number(this._cppLocalClock || 0);
    this._nextChompTime = cppResolveProjectileTimeSeconds(this, board);
    this.diesOnImpact = false;
    if (!this.collisionRect) {
      this.collisionRect = { ...PARSNIP_DEFAULT_COLLISION_RECT };
    }
    cppPlayParsnipProjectileRunClip(this, Boolean(this._isInPlantFoodState || this._isPfShot || this.fromPlantFood));
    return this._animHandle;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { ParsnipProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
