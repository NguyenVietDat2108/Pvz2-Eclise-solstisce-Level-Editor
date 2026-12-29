/**
 * BoomFlowerProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BoomFlowerProjectile.
 * RTTI Inheritance: BoomFlowerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2482398 (53 virtual slots; inherited Projectile::vfunc_52 @ 0xca160c -> libSnowie sub_97930)
 * Bound Solstice Entities: BoomBalloonNormal
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function resolveBoomFlowerBoard(self, boardArg = null) {
  if (boardArg && typeof boardArg === "object" && (Array.isArray(boardArg.zombies) || Array.isArray(boardArg.projectiles))) {
    return boardArg;
  }
  return (self && self.m_board) || null;
}

function resolveBoomFlowerProps(self, propsOrBoard = null) {
  // sub_7e04c0 (0x7e04c0) + rt_dynamic_cast<BoomFlowerProjectileProps> (sub_67ae58, sub_fdda84 @ 0xfdda84):
  // BoomFlowerProjectileProps (sub_fddb6c @ 0xfddb6c) registers int32 BalloonLifetime at +0x280 (640) and int32 BalloonMaxMerge at +0x284 (644).
  if (
    propsOrBoard &&
    typeof propsOrBoard === "object" &&
    !Array.isArray(propsOrBoard.zombies) &&
    !Array.isArray(propsOrBoard.projectiles)
  ) {
    return propsOrBoard;
  }
  return (self && (self.projFields || self.rawProps || (self.spec && self.spec.obb && self.spec.obb.objdata))) || {};
}

function readBoomFlowerSimTime(self, board = null) {
  const b = resolveBoomFlowerBoard(self, board);
  if (b && typeof b.simTime === "number" && Number.isFinite(b.simTime)) return b.simTime;
  if (b && typeof b.animTime === "number" && Number.isFinite(b.animTime)) return b.animTime;
  if (self && typeof self.age === "number" && Number.isFinite(self.age)) return self.age;
  if (self && typeof self.flightElapsed === "number" && Number.isFinite(self.flightElapsed)) return self.flightElapsed;
  return 0;
}

function isZombieEntityForBoomBalloon(target, board = null) {
  // sub_c36fe4 (0xc36fe4): RTTI check for Zombie (excludes GridItem / Plant obstacles)
  if (!target || typeof target !== "object") return false;
  const chain = target.classChain || (target.constructor && target.constructor.binaryMetadata && target.constructor.binaryMetadata.rttiChain) || [];
  if (board && typeof board._h4_hasExact === "function" && board._h4_hasExact(chain, "Zombie")) return true;
  if (Array.isArray(chain) && chain.includes("Zombie")) return true;
  if (board && Array.isArray(board.zombies) && board.zombies.includes(target)) return true;
  return Boolean(target.zombieClass || target.isBasicZombie !== undefined || target.bleedingOut !== undefined);
}

function isDeadOrInactiveZombieForBoomBalloon(zombie) {
  // sub_c3e204 (0xc3e204) -> Zombie state exclusions (sub_c370f4): ignores dying/retired zombies in
  // ZS_BleedingOut, ZS_Electrocute, ZS_FlickedOff, ZS_Grabbed, ZS_MowedDown, ZS_Plantify, ZS_RiseFromGround, etc.
  if (!zombie) return true;
  if (typeof zombie.cppIsDeadOrDying === "function" && zombie.cppIsDeadOrDying()) return true;
  if (typeof zombie.isZombieInBleedOutState === "function" && zombie.isZombieInBleedOutState()) return true;
  return Boolean(
    zombie.isDead ||
    zombie.bleedingOut ||
    zombie.dyingHeadless ||
    zombie.mowedDown ||
    zombie.isDying ||
    zombie._isDyingZombie ||
    zombie._ashKill ||
    zombie._electrocuteKill ||
    zombie._citronTossed
  );
}

function triggerBoomBalloonGroundOrTargetImpact(self, target = null, board = null) {
  // Projectile::vfunc_41 @ 0xca065c (onGroundOrTargetImpact): runs splash damage (vfunc_42 @ 0xc9ff2c),
  // spawns ImpactPAM "POPANIM_EFFECTS_BOOMBALLOON_EXPLOSION" ("ANIMATION") via sub_ca0760, and destroys projectile via sub_8aeb28 (0x8aeb28).
  // Inherited Projectile::vfunc_52 @ 0xca160c is hooked by libSnowie sub_97930 to clean up AttachedPAM rig (+288).
  if (typeof self.onGroundOrTargetImpact === "function") {
    return self.onGroundOrTargetImpact(target, board);
  }
  const b = resolveBoomFlowerBoard(self, board);
  const props = resolveBoomFlowerProps(self, null);
  const splashDmg = Number(self.splash ?? self.splashDamage ?? props.SplashDamage ?? 600);
  const splashRad = Number(self.splashRadius ?? props.SplashRadius ?? 1.1);
  const flags = Array.isArray(self.damageFlags)
    ? self.damageFlags
    : (Array.isArray(props.DamageFlags) ? props.DamageFlags : ["shooter"]);

  if (b && splashDmg > 0 && typeof b._h4_applySplashDamage === "function") {
    b._h4_applySplashDamage(
      { ...self, _splashDetonatedOnce: false, splash: splashDmg, splashRadius: splashRad },
      Number(self.row || 0),
      target || null,
      flags
    );
  }
  if (b && typeof b._h4_spawnProjectileImpactSplat === "function") {
    b._h4_spawnProjectileImpactSplat(self, self.x, self.y, target || null);
  }
  self.isDead = true;
  self._boomBalloonExpired = true;
  if (b && Array.isArray(b.projectiles)) {
    const idx = b.projectiles.indexOf(self);
    if (idx !== -1) b.projectiles.splice(idx, 1);
  }
  return 1;
}

function executeBaseProjectileTargetImpact(self, target = null, board = null) {
  // Projectile::vfunc_35 @ 0xc9f50c: calls selectHomingTarget / direct damage (Projectile::vfunc_47 @ 0xc9fa14),
  // then onGroundOrTargetImpact (Projectile::vfunc_41 @ 0xca065c), and returns (died & 1).
  const b = resolveBoomFlowerBoard(self, board);
  const props = resolveBoomFlowerProps(self, null);
  const baseDmg = Number(self.dmg ?? self.damage ?? props.BaseDamage ?? 600);
  const flags = Array.isArray(self.damageFlags)
    ? self.damageFlags
    : (Array.isArray(props.DamageFlags) ? props.DamageFlags : ["shooter"]);

  if (target) {
    if (typeof self.selectHomingTarget === "function") {
      self.selectHomingTarget(target, b);
    } else if (b && isZombieEntityForBoomBalloon(target, b) && typeof b._damageZombie === "function") {
      b._damageZombie(target, baseDmg, true, self.conds || [], false, {
        damageFlags: flags,
        condSpecs: self.condSpecs,
      });
    } else if (typeof target.applyDamage === "function") {
      target.applyDamage(baseDmg);
    } else if (typeof target.hp === "number") {
      target.hp = Math.max(0, target.hp - baseDmg);
    }
  }
  const died = triggerBoomBalloonGroundOrTargetImpact(self, target, b);
  return Number(died) & 1;
}

// fde250 stores curTime + signed int BalloonLifetime, fde3b8
// detonates only when curTime is STRICTLY greater than that timestamp.
export function nativeBoomBalloonDeadline(board,pr,fields){
 if(pr._nativeBoomDeadline===undefined){
   const lifetime=Number(fields?.BalloonLifetime??90)|0;
   pr._nativeBoomDeadline=Math.fround(Math.fround(pr._nativeBoomBornAt??board.time??0)+Math.fround(lifetime));
 }
 return pr._nativeBoomDeadline;
}
export function nativeBoomBalloonExpired(board,pr,fields){
 return Math.fround(board.time??0)>nativeBoomBalloonDeadline(board,pr,fields);
}
export function nativeBoomBalloonRejectsZombie(z){
 return isDeadOrInactiveZombieForBoomBalloon(z);
}

export class BoomFlowerProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2482398",
    virtualSlotCount: 53,
    rttiChain: ["BoomFlowerProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["BoomBalloonNormal"],
    referencedClipsAndEvents: ["BoomFlowerProjectileProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BoomFlowerProjectile" });
  }

  // BoomFlowerProjectile::vfunc_29 @ 0xfde3b8
  updateObject(board = null) {
    // 0xfde3b8: reads TimeMgr::GetInstance()->m_curTime and compares against m_explodeTime (this->f32_178 at +0x178,
    // registered in sub_fddfe4 @ 0xfddfe4); when m_curTime > m_explodeTime, detonates via onGroundOrTargetImpact(0)
    // (Projectile::vfunc_41 @ 0xca065c; inherited Projectile::vfunc_52 @ 0xca160c runs libSnowie sub_97930).
    const b = resolveBoomFlowerBoard(this, board);
    if (typeof this.m_explodeTime !== "number" || !Number.isFinite(this.m_explodeTime)) {
      this.onPostImpact(null, b);
    }
    if (nativeBoomBalloonExpired(b,this,resolveBoomFlowerProps(this))) {
      return triggerBoomBalloonGroundOrTargetImpact(this, null, b);
    }
    return this;
  }

  // BoomFlowerProjectile::vfunc_35 @ 0xfde33c
  onTargetImpact(target = null, board = null) {
    // 0xfde33c: when target != null and RTTI matches Zombie (sub_c36fe4 @ 0xc36fe4), skips detonation and returns 0
    // if sub_c3e204(target) (0xc3e204) marks the zombie inactive/dying or zombie->m_health (+0x178) <= 0.0f;
    // otherwise delegates to Projectile::vfunc_35 @ 0xc9f50c (PROJECTILETYPES.json BoomBalloonNormal BaseDamage = 600, SplashDamage = 600).
    const b = resolveBoomFlowerBoard(this, board);
    if (target != null && isZombieEntityForBoomBalloon(target, b)) {
      if (isDeadOrInactiveZombieForBoomBalloon(target)) {
        return 0;
      }
      const curHealth = Number(target.m_health ?? target.hp ?? 0);
      if (!(curHealth > 0.0)) {
        return 0;
      }
    }
    return executeBaseProjectileTargetImpact(this, target, b);
  }

  // BoomFlowerProjectile::vfunc_39 @ 0xfde250
  onPostImpact(propsOrBoard = null, board = null) {
    // 0xfde250: fetches ProjectilePropertySheet via sub_7e04c0 (0x7e04c0), casts to BoomFlowerProjectileProps
    // (sub_67ae58 @ 0x67ae58, sub_fdda84 @ 0xfdda84), reads int32 BalloonLifetime at +0x280 (BoomBalloonNormal BalloonLifetime = 90),
    // and stores m_explodeTime (this->f32_178 at +0x178) = TimeMgr::m_curTime + float(BalloonLifetime).
    const b = resolveBoomFlowerBoard(this, board || propsOrBoard);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const props = resolveBoomFlowerProps(this, propsOrBoard);
    const rawLifetime = props && props.BalloonLifetime !== undefined ? Math.trunc(Number(props.BalloonLifetime)) : 90;
    const balloonLifetime = Number.isFinite(rawLifetime) && rawLifetime > 0 ? rawLifetime : 90;
    const curTime = readBoomFlowerSimTime(this, b);
    if (typeof this.m_mergedBalloons !== "number") {
      this.m_mergedBalloons = 0;
    }
    this.m_explodeTime = curTime + balloonLifetime;
    if (!this.maxLifetime && balloonLifetime > 0) {
      this.maxLifetime = balloonLifetime;
    }
    this._detonateOnExpire = true;
    return this.m_explodeTime;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { BoomFlowerProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
