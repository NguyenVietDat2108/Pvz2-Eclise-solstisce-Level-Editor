/**
 * BoomFlowerPlantfoodProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BoomFlowerPlantfoodProjectile.
 * RTTI Inheritance: BoomFlowerPlantfoodProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2482598 (53 virtual slots)
 * Inherited Hook: Projectile::vfunc_52 @ 0xca160c -> libSnowie sub_97930
 * Bound Solstice Entities: BoomBalloonPlantfood
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

const LAWN_ORIGIN_X_600 = 200.0;
const CELL_W_600 = 64.0;
// BoomFlowerPlantfoodProjectile::vfunc_40 @ 0xfdebfc (line 84): center-board detonation X threshold = 467.2f BU
const BOOM_BALLOON_PF_DETONATE_X_600 = 467.2;

function cppResolveBoomFlowerPfBoard(self, maybeBoard) {
  if (maybeBoard && typeof maybeBoard === "object" && (Array.isArray(maybeBoard.zombies) || Array.isArray(maybeBoard.projectiles))) {
    return maybeBoard;
  }
  return (self && self.m_board) || null;
}

function cppResolveBoomFlowerPfProps(self, explicitFields = null) {
  if (explicitFields && typeof explicitFields === "object" && !Array.isArray(explicitFields)) {
    return explicitFields;
  }
  return (self && (self.projFields || (self.projSpecRef && self.projSpecRef.rawFields) || self.rawProps)) || {};
}

// sub_c36fe4 @ 0xc36fe4: target->isKindOf(Zombie)
function cppIsZombieEntity(entity, board) {
  if (!entity || typeof entity !== "object") return false;
  if (typeof entity.isKindOf === "function" && entity.isKindOf("Zombie")) return true;
  if (Array.isArray(entity.classChain) && entity.classChain.includes("Zombie")) return true;
  return Boolean(board && Array.isArray(board.zombies) && board.zombies.includes(entity));
}

// sub_c3e204 @ 0xc3e204: Zombie::IsDeadOrDying()
function cppIsZombieDeadOrDying(zombie) {
  return Boolean(
    !zombie ||
    zombie.isDead ||
    zombie.isDying ||
    zombie.bleedingOut ||
    zombie.mowedDown ||
    zombie.dyingHeadless
  );
}

function cppGetProjectileBoardX600(self, board) {
  if (typeof self.boardX === "number" && Number.isFinite(self.boardX) && typeof self.x !== "number") {
    return self.boardX;
  }
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = (board && typeof board.LAWN_X === "number") ? board.LAWN_X : (typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0);
  const cellW = (board && typeof board.CELL_W === "number") ? board.CELL_W : (typeof shared.CELL_W === "number" ? shared.CELL_W : 98.6);
  return LAWN_ORIGIN_X_600 + (((Number(self.x ?? lawnX) - lawnX) / cellW) * CELL_W_600);
}

// Projectile::vfunc_41 @ 0xca065c(this, target): triggers BoomBalloonPlantfood splash detonation
// (PROJECTILETYPES.json BoomBalloonPlantfood: SplashDamage = 1300, SplashRadius = 50, ShakeBoardOnSplash = true,
// DamageFlags = ["shooter"], ImpactPAM = "POPANIM_EFFECTS_BOOMBALLOON_EXPLOSION", ImpactPAMAnimationToPlay = ["ANIMATION4"]).
function cppDetonateCenterBoardBalloon(self, board, targetEntity = null) {
  if (self._boomPfDetonated) return 1;
  self._boomPfDetonated = true;
  if (typeof self.onGroundOrTargetImpact === "function") {
    self.onGroundOrTargetImpact(board, targetEntity);
  }
  if (board) {
    const props = cppResolveBoomFlowerPfProps(self);
    const dmgFlags = Array.isArray(self.damageFlags) && self.damageFlags.length
      ? [...self.damageFlags]
      : (Array.isArray(props.DamageFlags) && props.DamageFlags.length ? [...props.DamageFlags] : ["shooter"]);
    if (typeof board._h4_applySplashDamage === "function") {
      board._h4_applySplashDamage(self, Number(self.row || 0), targetEntity, dmgFlags);
    }
    if (typeof board._h4_spawnProjectileImpactSplat === "function") {
      board._h4_spawnProjectileImpactSplat(self, self.x, self.y, targetEntity);
    }
  }
  self._expired = true;
  self.isDead = true;
  return 1;
}

// fdebfc checks current (pre-integration) native X in direction of vx.
// Zero vx belongs to the nonnegative branch. Equality never detonates.
export function nativeBoomFlowerPFCrossed(board,pr){
 const x=Math.fround(board._screenToBoardX(pr.x)),limit=Math.fround(467.2);
 return pr.vx<0?x<limit:x>limit;
}

export class BoomFlowerPlantfoodProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2482598",
    virtualSlotCount: 53,
    rttiChain: ["BoomFlowerPlantfoodProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["BoomBalloonPlantfood"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BoomFlowerPlantfoodProjectile" });
  }

  // BoomFlowerPlantfoodProjectile::vfunc_35 @ 0xfdeb80
  onTargetImpact(board = null, targetEntity = null, projFields = null) {
    // 0xfdeb80: if targetEntity != null and targetEntity->isKindOf(Zombie) (sub_c36fe4 @ 0xc36fe4),
    // rejects impact (returns 0) when sub_c3e204(targetEntity) (0xc3e204) is true or targetEntity->m_hp (+0x178) <= 0.0f;
    // otherwise delegates to Projectile::vfunc_35 @ 0xc9f50c (applies impact / splash via Projectile::vfunc_41 @ 0xca065c).
    // Inherited PopAnim rig setup follows Projectile::vfunc_52 (0xca160c) -> libSnowie sub_97930.
    const b = cppResolveBoomFlowerPfBoard(this, board);
    if (targetEntity && cppIsZombieEntity(targetEntity, b)) {
      if (cppIsZombieDeadOrDying(targetEntity)) {
        return 0;
      }
      if (!(Number(targetEntity.hp ?? 0) > 0.0)) {
        return 0;
      }
    }
    const props = cppResolveBoomFlowerPfProps(this, projFields);
    const baseDmg = Number(this.dmg ?? props.BaseDamage ?? 0);
    if (targetEntity && baseDmg > 0 && b && typeof b._damageZombie === "function" && cppIsZombieEntity(targetEntity, b)) {
      const dmgFlags = Array.isArray(props.DamageFlags) && props.DamageFlags.length ? props.DamageFlags : ["shooter"];
      b._damageZombie(targetEntity, baseDmg, true, [], false, { damageFlags: dmgFlags });
    }
    return cppDetonateCenterBoardBalloon(this, b, targetEntity);
  }

  // BoomFlowerPlantfoodProjectile::vfunc_39 @ 0xfdeb7c
  onPostImpact() {
    // 0xfdeb7c: 1-instruction C++ no-op (ret)
    return;
  }

  // BoomFlowerPlantfoodProjectile::vfunc_40 @ 0xfdebfc
  updateAngularRotation(board = null, dt = 0) {
    // 0xfdebfc: compares m_position.x (f32_18) against 467.2f BU according to m_velocity.x (f32_90) direction:
    // if f32_90 < 0.0f and m_position.x < 467.2f -> triggers Projectile::vfunc_41 @ 0xca065c with null target;
    // if f32_90 >= 0.0f and m_position.x > 467.2f -> triggers Projectile::vfunc_41 @ 0xca065c with null target;
    // then delegates to Projectile::vfunc_40 @ 0xc9f010(this, dt).
    const b = cppResolveBoomFlowerPfBoard(this, board);
    const posX600 = cppGetProjectileBoardX600(this, b);
    const velX = typeof this.vxBoard === "number" ? this.vxBoard : Number(this.vx ?? 0.0);

    if (velX < 0.0) {
      if (posX600 < BOOM_BALLOON_PF_DETONATE_X_600) {
        cppDetonateCenterBoardBalloon(this, b, null);
      }
    } else if (posX600 > BOOM_BALLOON_PF_DETONATE_X_600) {
      cppDetonateCenterBoardBalloon(this, b, null);
    }

    // Projectile::vfunc_40 @ 0xc9f010: advance angular rotation by angular velocity * dt
    const stepDt = Number(dt || 0);
    if (stepDt > 0) {
      const angVel = Number(this.spin ?? this.angularVelocity ?? this.spinSpeed ?? 0);
      if (angVel !== 0) {
        if (typeof this.rot === "number") this.rot += angVel * stepDt;
        if (typeof this.rotationRad === "number") this.rotationRad += angVel * stepDt;
      }
    }
    return this._expired ? 1 : 0;
  }
}

const _installSelf = () => {
  const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
  if (!Reg) return;
  installCppCores(Reg, [{ classes: { BoomFlowerPlantfoodProjectile } }]);
  if (typeof Reg.defineVirtualMethods === "function") {
    Reg.defineVirtualMethods("BoomFlowerPlantfoodProjectile", "Projectile", {
      onTargetImpact: BoomFlowerPlantfoodProjectile.prototype.onTargetImpact,
      onPostImpact: BoomFlowerPlantfoodProjectile.prototype.onPostImpact,
      updateAngularRotation: BoomFlowerPlantfoodProjectile.prototype.updateAngularRotation,
    });
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
