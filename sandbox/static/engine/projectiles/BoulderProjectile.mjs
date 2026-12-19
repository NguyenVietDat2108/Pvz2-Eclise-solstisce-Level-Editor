/**
 * BoulderProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so BoulderProjectile + libSnowie.so hooks.
 * RTTI Inheritance: BoulderProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b3480 (53 virtual slots; destructor vtable[2] @ 0x1235b4c plays Play_LostCity_Trap_Boulder_Rolling_Stop)
 * Inherited Hook: Projectile::vfunc_52 @ 0xca160c -> libSnowie sub_97930 (attaches projectile PopAnim rig & stop callback)
 * Callee Hooks: sub_c4bc48 -> libSnowie sub_87458 @ 0x87458; sub_1274888 -> libSnowie sub_827d0 @ 0x827d0
 * Bound Solstice Entities: BoulderOne, BoulderTwo, BoulderFallingForward
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

const LAWN_ORIGIN_X_600 = 200.0;
const LAWN_ORIGIN_Y_600 = 160.0;
const CELL_W_600 = 64.0;
const CELL_H_600 = 76.0;
const BOULDER_FLING_Z_LIFT_600 = 150.0; // BoulderProjectile::vfunc_35 (0x1235d3c): +150.0f Z lift
const BOULDER_FLING_SPEED_600 = 400.0; // BoulderProjectile::vfunc_35 (0x1235d3c) -> sub_c52bfc (0xc52bfc): farg0 = 400.0f
const BOULDER_FLING_GRAVITY_600 = -1120.0; // BoulderProjectile::vfunc_35 (0x1235d3c) -> sub_c52bfc (0xc52bfc): farg1 = -1120.0f

// sub_c52bfc (0xc52bfc lines 781-860): persistent condition IDs preserved across boulder zombie fling
const PERSISTENT_FLING_COND_IDS = new Set([14, 15, 16, 17, 18, 19, 27, 44]);
const TRANSIENT_FLING_TIMER_KEYS = Object.freeze([
  "chillTimer",
  "freezeTimer",
  "butterTimer",
  "stunTimer",
  "stallTimer",
  "sapTimer",
  "gumTimer",
]);

function cppResolveBoulderBoard(self, maybeBoard) {
  if (maybeBoard && typeof maybeBoard === "object" && (Array.isArray(maybeBoard.zombies) || typeof maybeBoard._playSfx === "function")) {
    return maybeBoard;
  }
  return (self && self.m_board) || null;
}

// sub_7e04c0 (0x7e04c0) + rt_dynamic_cast<BoulderProjectileProps> via sub_1235364 (0x1235364) / reflection 0x123542c
function cppResolveBoulderProps(self, explicitFields = null) {
  if (explicitFields && typeof explicitFields === "object" && !Array.isArray(explicitFields)) {
    return explicitFields;
  }
  return (self && (self.projFields || (self.projSpecRef && self.projSpecRef.rawFields) || self.rawProps)) || {};
}

function cppGetViewportMetrics(board) {
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = (board && typeof board.LAWN_X === "number") ? board.LAWN_X : (typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0);
  const lawnY = (board && typeof board.LAWN_Y === "number") ? board.LAWN_Y : (typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 101.0);
  const cellW = (board && typeof board.CELL_W === "number") ? board.CELL_W : (typeof shared.CELL_W === "number" ? shared.CELL_W : 98.6);
  const cellH = (board && typeof board.CELL_H === "number") ? board.CELL_H : (typeof shared.CELL_H === "number" ? shared.CELL_H : 115.8);
  const plantCellY = typeof shared.PLANT_CELL_Y === "number" ? shared.PLANT_CELL_Y : 0.69;
  const cols = typeof shared.COLS === "number" ? shared.COLS : 9;
  const rows = typeof shared.ROWS === "number" ? shared.ROWS : 5;
  return {
    lawnX,
    lawnY,
    cellW,
    cellH,
    plantCellY,
    cols,
    rows,
    bpxX: cellW / CELL_W_600,
    bpxY: cellH / CELL_H_600,
  };
}

function cppScreenToBoardX(self, vp) {
  if (typeof self.boardX === "number" && Number.isFinite(self.boardX) && typeof self.x !== "number") {
    return self.boardX;
  }
  return LAWN_ORIGIN_X_600 + (((Number(self.x ?? vp.lawnX) - vp.lawnX) / vp.cellW) * CELL_W_600);
}

function cppScreenToBoardY(self, vp) {
  if (typeof self.boardY === "number" && Number.isFinite(self.boardY) && typeof self.groundY !== "number") {
    return self.boardY;
  }
  const gy = typeof self.groundY === "number" ? self.groundY : Number(self.y ?? vp.lawnY);
  return LAWN_ORIGIN_Y_600 + (((gy - vp.lawnY) / vp.cellH) * CELL_H_600);
}

// sub_c36fe4 (0xc36fe4): target->isKindOf(Zombie)
function cppIsZombieEntity(target, board) {
  if (!target || typeof target !== "object") return false;
  if (typeof target.isKindOf === "function" && target.isKindOf("Zombie")) return true;
  if (Array.isArray(target.classChain) && target.classChain.includes("Zombie")) return true;
  return Boolean(board && Array.isArray(board.zombies) && board.zombies.includes(target));
}

// sub_adcdfc (0xadcdfc): target->isKindOf(ZombieZombossMech)
function cppIsZombossMechEntity(target) {
  if (!target || typeof target !== "object") return false;
  if (target.isZombossMech) return true;
  if (typeof target.isKindOf === "function" && target.isKindOf("ZombieZombossMech")) return true;
  return Array.isArray(target.classChain) && target.classChain.includes("ZombieZombossMech");
}

// sub_133566c (0x133566c): target->isKindOf(PlantGroup) / Plant on board
function cppIsPlantOrGroupEntity(target, board) {
  if (!target || typeof target !== "object") return false;
  if (typeof target.isKindOf === "function" && (target.isKindOf("PlantGroup") || target.isKindOf("Plant"))) return true;
  if (Array.isArray(target.frameworkChain)) return true;
  return Boolean(board && Array.isArray(board.plants) && board.plants.includes(target));
}

// sub_628734 (0x628734): checks entity hit eligibility against projectile team/hit set
function cppCanBoulderCollideTarget(self, target) {
  if (!target || typeof target !== "object") return false;
  if (self.hitEntityUids && target.uid && self.hitEntityUids.has(target.uid)) return false;
  if (cppIsZombieEntity(target, null)) {
    if (target.hypnotized || target.isDead || target.mowedDown || target.bleedingOut || Number(target.hp ?? 0) <= 0) {
      return false;
    }
  }
  return true;
}

// sub_ca2070 (0xca2070): computes integer 600p Board-Space CollisionRect of the boulder
function cppGetBoulderCollisionBox600p(self, props, vp) {
  const cr = (self && self.collisionRect) || (props && props.CollisionRect) || { mX: -15, mY: -15, mWidth: 30, mHeight: 30 };
  const bx = cppScreenToBoardX(self, vp);
  const by = cppScreenToBoardY(self, vp);
  const bz = typeof self.zHeight === "number" ? (self.zHeight / vp.bpxY) : Number(self.boardZ || 0);
  return {
    mX: Math.trunc(bx + Number(cr.mX ?? -15)),
    mY: Math.trunc((by - bz) + Number(cr.mY ?? -15)),
    mWidth: Math.trunc(Number(cr.mWidth ?? 30)),
    mHeight: Math.trunc(Number(cr.mHeight ?? 30)),
  };
}

function cppGetTargetCollisionBox600p(target, board, vp) {
  if (target && typeof target.getCollisionRect === "function") {
    const r = target.getCollisionRect(board);
    if (r && typeof r.mX === "number" && typeof r.mWidth === "number") return r;
  }
  if (board && cppIsZombieEntity(target, board) && typeof board._getZombieCollisionRectBoard === "function") {
    const zr = board._getZombieCollisionRectBoard(target);
    if (zr && typeof zr.mX === "number") return zr;
  }
  if (typeof target.col === "number" && typeof target.row === "number") {
    // Plant::vfunc_20 base {51, 64} centered around (232 + col * 64, 222 + row * 76)
    const px = 232.0 + target.col * CELL_W_600;
    const py = 222.0 + target.row * CELL_H_600;
    return { mX: Math.trunc(px - 25), mY: Math.trunc(py - 54), mWidth: 51, mHeight: 64 };
  }
  const tx = LAWN_ORIGIN_X_600 + (((Number(target.x ?? vp.lawnX) - vp.lawnX) / vp.cellW) * CELL_W_600);
  const trow = typeof target.visualRow === "number" ? target.visualRow : Number(target.row || 0);
  const ty = 222.0 + trow * CELL_H_600;
  return { mX: Math.trunc(tx - 20), mY: Math.trunc(ty - 80), mWidth: 40, mHeight: 80 };
}

// libSnowie sub_87458 @ 0x87458 (inline hook replacing sub_c4bc48 @ 0xc4bc48):
// clears removed condition state and, when condition 71 is removed, detaches "zombie_sun_effect" (0x662360).
function cppOnZombieConditionClearedSnowie87458(zombie, condId = 0) {
  if (!zombie || typeof zombie !== "object") return 0;
  if (condId === 71) {
    zombie._zombieSunEffect = false;
    if (Array.isArray(zombie.attachedEffects)) {
      for (let i = zombie.attachedEffects.length - 1; i >= 0; i--) {
        const eff = zombie.attachedEffects[i];
        if (eff && (eff.name === "zombie_sun_effect" || eff.id === "zombie_sun_effect")) {
          zombie.attachedEffects.splice(i, 1);
        }
      }
    }
  }
  return 1;
}

// sub_c52bfc (0xc52bfc) + libSnowie sub_87458 @ 0x87458:
// clears non-persistent conditions (preserving IDs 14..19, 27, 44), sets ZS_FlickedOff kinematics (speed 400.0f, gravity -1120.0f),
// and deals BoulderProjectileProps BaseDamage (99999, DamageFlags ["rolling", "bypass_shield"]).
function cppFlingZombieByBoulder(self, board, zombie, props, vp) {
  for (let cid = 0; cid < 76; cid++) {
    if (PERSISTENT_FLING_COND_IDS.has(cid)) continue;
    if (zombie.conditions && zombie.conditions[cid]) {
      zombie.conditions[cid] = 0;
      cppOnZombieConditionClearedSnowie87458(zombie, cid);
    }
  }
  if (zombie._zombieSunEffect) {
    cppOnZombieConditionClearedSnowie87458(zombie, 71);
  }
  for (let ti = 0; ti < TRANSIENT_FLING_TIMER_KEYS.length; ti++) {
    const tk = TRANSIENT_FLING_TIMER_KEYS[ti];
    if (typeof zombie[tk] === "number" && zombie[tk] > 0) {
      zombie[tk] = 0;
    }
  }

  const bBox = cppGetBoulderCollisionBox600p(self, props, vp);
  const zBox = cppGetTargetCollisionBox600p(zombie, board, vp);
  const boulderCenterX = bBox.mX + bBox.mWidth * 0.5;
  const zombieCenterX = zBox.mX + zBox.mWidth * 0.5;
  // 0x1235e70: g_data_0x1c2a2f0 side sign offset around zombie->m_position.x (+0x18) and z + 150.0f (+0x20)
  const dirSign = zombieCenterX > boulderCenterX ? 1.0 : -1.0;
  const zPosX = LAWN_ORIGIN_X_600 + (((Number(zombie.x ?? vp.lawnX) - vp.lawnX) / vp.cellW) * CELL_W_600);
  const zRow = typeof zombie.visualRow === "number" ? zombie.visualRow : Number(zombie.row || 0);
  const zPosY = 222.0 + zRow * CELL_H_600;
  const zPosZ = Number(zombie.zHeightBoard || 0);
  const targetX = zPosX + dirSign * 200.0;
  const targetY = zPosY;
  const targetZ = zPosZ + BOULDER_FLING_Z_LIFT_600;
  const dx = zPosX - targetX;
  const dy = zPosY - targetY;
  const dz = zPosZ - targetZ;
  const dist = Math.hypot(dx, dy, dz) || 1.0;
  // 0xc52f40..0xc52f58: +0x1cc = dist / 400.0f, +0x1d0 = (dist / 400.0f) * -1120.0f, sub_c3d428(zombie, 8, 0)
  zombie._flickTargetBoard = { x: targetX, y: targetY, z: targetZ };
  zombie._flickDuration = dist / BOULDER_FLING_SPEED_600;
  zombie._flickGravity = zombie._flickDuration * BOULDER_FLING_GRAVITY_600;

  const baseDmg = Math.max(1, Number(self.dmg ?? props.BaseDamage ?? 99999));
  const rawFlags = Array.isArray(self.damageFlags) && self.damageFlags.length
    ? self.damageFlags
    : (Array.isArray(props.DamageFlags) && props.DamageFlags.length ? props.DamageFlags : ["rolling", "bypass_shield"]);
  if (board && typeof board._damageZombie === "function") {
    board._damageZombie(zombie, baseDmg, true, [], false, { damageFlags: rawFlags });
  } else {
    zombie.hp = Math.max(0, Number(zombie.hp || 0) - baseDmg);
  }
  return 1;
}

// libSnowie sub_827d0 @ 0x827d0 (inline hook replacing sub_1274888 @ 0x1274888):
// returns 0 if plant is already mid-bounce (+0x148 != 0), removed (+0x28 & 4), or invulnerable (+0x1e0 + 1 != 0);
// otherwise checks libSnowie custom plant property map (sub_564fc / sub_9f530 +0x9b) before PlantFramework::vfunc_61.
function cppCanPlantBeDamagedSnowie827d0(plant, board) {
  if (!plant || typeof plant !== "object") return false;
  if (plant._boulderBouncing || plant.isDead || Number(plant.hp ?? 300) <= 0) return false;
  if (plant._invulnerable || plant.pfInvulnerable || (Number(plant.pfTimer || 0) > 0)) return false;
  const pProps = (board && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(plant) : null) || {};
  if (typeof pProps.CanBeDamagedByZombies === "boolean") {
    return pProps.CanBeDamagedByZombies;
  }
  if (plant.m_framework && typeof plant.m_framework.canBeDamagedByZombies === "function") {
    return Boolean(plant.m_framework.canBeDamagedByZombies(board));
  }
  return true;
}

// sub_13388a8 (0x13388a8) -> sub_9e84dc (0x9e84dc) + sub_1279f70 (0x1279f70) + libSnowie sub_827d0 (0x827d0)
function cppCanBoulderFlingPlantGroup(plant, board) {
  if (!plant || plant.isPad || plant.instantFuse > 0) return false;
  if (plant._boulderBouncing) return false;
  return cppCanPlantBeDamagedSnowie827d0(plant, board);
}

// sub_9e8f44 (0x9e8f44) -> sub_9e92f0 (0x9e92f0) -> sub_9e8cd8 / sub_9e9c28 / sub_9e8e04 / sub_9e8528 / sub_1271b1c (0x1271b1c):
// plays Play_Zomb_Future_Football_Mvmt_Fling (sub_9e83f4 @ 0x9e83f4 -> sub_10b0608 @ 0x10b0608) and flings the plant to an open
// column along pushDir (or off-lawn removal when no open cell exists).
function cppFlingPlantByBoulder(self, board, plant, props, vp) {
  const bBox = cppGetBoulderCollisionBox600p(self, props, vp);
  const pBox = cppGetTargetCollisionBox600p(plant, board, vp);
  const boulderCenterX = bBox.mX + bBox.mWidth * 0.5;
  const plantCenterX = pBox.mX + pBox.mWidth * 0.5;
  // 0x1235fb8: push direction (+1 right or -1 left) from AABB center comparison
  const pushDir = plantCenterX > boulderCenterX ? 1 : -1;

  if (board && typeof board._playSfx === "function") {
    // sub_9e83f4 (0x9e83f4) & sub_9e92f0 (0x9e92f0 line 549) -> sub_10b0608: Play_Zomb_Future_Football_Mvmt_Fling
    board._playSfx("Play_Zomb_Future_Football_Mvmt_Fling", plant.col);
  }

  const row = Number(plant.row ?? 0);
  const startCol = Number(plant.col ?? 0);
  let targetCol = -1;
  if (board && Array.isArray(board.plants)) {
    // sub_9e8e04 (0x9e8e04) / sub_9e9c28 (0x9e9c28): check immediate neighbor first, then scan outward in pushDir across [0, cols)
    for (let step = 1; step < vp.cols; step++) {
      const candCol = startCol + pushDir * step;
      if (candCol < 0 || candCol >= vp.cols) break;
      const occupiedByPlant = board.plants.some((op) => op && op !== plant && !op.isPad && op.row === row && op.col === candCol && op.hp > 0);
      const blockedByGrid = Array.isArray(board.gridItems) && board.gridItems.some((g) => {
        if (!g || g.row !== row || g.col !== candCol) return false;
        const gm = typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(g) : null;
        return Boolean(gm && (gm.isGravestone || gm.isCrater || gm.isFreezeEncase || gm.isOctoTarget || gm.isVase || gm.isTent));
      });
      if (!occupiedByPlant && !blockedByGrid) {
        targetCol = candCol;
        break;
      }
    }
  }

  if (targetCol >= 0) {
    // sub_1271b1c (0x1271b1c): relocate plant to (232 + targetCol * 64, 212 + row * 76)
    plant.col = targetCol;
    plant.worldX = vp.lawnX + (targetCol + 0.5) * vp.cellW;
    plant.boardX = 232.0 + targetCol * CELL_W_600;
    plant.boardY = 212.0 + row * CELL_H_600;
  } else if (board) {
    // sub_9e8528 (0x9e8528): off-lawn landing target (col >= 10 or col <= -4) removes displaced plant
    if (typeof board._squishPlant === "function") {
      board._squishPlant(plant, null, Number(self.dmg ?? props.BaseDamage ?? 99999));
    } else if (Array.isArray(board.plants)) {
      const idx = board.plants.indexOf(plant);
      if (idx >= 0) board.plants.splice(idx, 1);
    }
  }
  return 1;
}

// sub_c9f570 (0xc9f570): plays ProjectilePropertySheet ImpactSoundEvent (+0x180) via sub_10b0608 (0x10b0608)
function cppPlayBoulderImpactSound(self, board, props, vp) {
  if (!board || typeof board._playSfx !== "function") return 0;
  const sfx = String((props && props.ImpactSoundEvent) || self.impactSoundEvent || "");
  // Only emit when explicitly configured in OBB props (BoulderOne/BoulderTwo: "Play_Splat"; BoulderFallingForward: "")
  const hasExplicitSfx = Object.prototype.hasOwnProperty.call(props, "ImpactSoundEvent")
    ? Boolean(props.ImpactSoundEvent)
    : Boolean(self.projFields && self.projFields.ImpactSoundEvent);
  if (!hasExplicitSfx || !sfx) return 0;
  const col = Math.floor((Number(self.x ?? vp.lawnX) - vp.lawnX) / vp.cellW);
  board._playSfx(sfx, col);
  return 1;
}

export class BoulderProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b3480",
    virtualSlotCount: 53,
    rttiChain: ["BoulderProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["BoulderOne", "BoulderTwo", "BoulderFallingForward"],
    referencedClipsAndEvents: [
      "Play_LostCity_Trap_Boulder_Rolling_Stop",
      "Play_Zomb_Future_Football_Mvmt_Fling",
      "BoulderProjectileProps",
      "Play_LostCity_Trap_Boulder_Rolling_Bounce",
      "Play_LostCity_Trap_Boulder_Start",
    ],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "BoulderProjectile" });
    this.m_currentState = 0; // +0x174 (reflection 0x1235950)
  }

  // BoulderProjectile::vfunc_35 @ 0x1235d3c
  onTargetImpact(board = null, targetEntity = null, _caches = null) {
    // 0x1235d3c: active only once rolling (m_currentState >= 1). Flings eligible Zombies via sub_c52bfc (0xc52bfc)
    // using libSnowie sub_87458 (0x87458, replacing sub_c4bc48), and flings eligible PlantGroups via sub_13388a8 (0x13388a8)
    // using libSnowie sub_827d0 (0x827d0, replacing sub_1274888) + sub_9e8f44 (0x9e8f44) with Play_Zomb_Future_Football_Mvmt_Fling.
    // Inherited PopAnim rig setup follows Projectile::vfunc_52 (0xca160c) -> libSnowie sub_97930.
    const b = cppResolveBoulderBoard(this, board);
    const rollingState = typeof this.m_currentState === "number" ? this.m_currentState : (this._boulderRolling ? 1 : 0);
    if (rollingState < 1) {
      return 0;
    }
    if (!cppCanBoulderCollideTarget(this, targetEntity)) {
      return 0;
    }
    const props = cppResolveBoulderProps(this);
    const vp = cppGetViewportMetrics(b);
    if (this.hitEntityUids && targetEntity && targetEntity.uid) {
      this.hitEntityUids.add(targetEntity.uid);
    }

    if (targetEntity) {
      const isMech = cppIsZombossMechEntity(targetEntity);
      const isZombie = cppIsZombieEntity(targetEntity, b);
      const isPlant = !isZombie && cppIsPlantOrGroupEntity(targetEntity, b);

      // 0x1235de4..0x1235ea8: Zombie::vfunc_96 (canBeFlicked) -> sub_ca2070 + sub_c52bfc (with libSnowie sub_87458)
      const canFlingZombie = isZombie && !isMech && !targetEntity.isGeneralActor && (
        typeof targetEntity.canBeFlicked === "function" ? Boolean(targetEntity.canBeFlicked()) : true
      );

      if (canFlingZombie) {
        cppFlingZombieByBoulder(this, b, targetEntity, props, vp);
      } else if (isPlant && cppCanBoulderFlingPlantGroup(targetEntity, b)) {
        // 0x1235eb4..0x1236030: sub_13388a8 (libSnowie sub_827d0) -> Play_Zomb_Future_Football_Mvmt_Fling + sub_9e8f44
        cppFlingPlantByBoulder(this, b, targetEntity, props, vp);
      } else if (!isMech) {
        // 0x1236038: non-Zomboss fallback direct damage / squish
        const dmg = Math.max(1, Number(this.dmg ?? props.BaseDamage ?? 99999));
        if (isZombie && b && typeof b._damageZombie === "function") {
          const flags = Array.isArray(props.DamageFlags) && props.DamageFlags.length ? props.DamageFlags : ["rolling", "bypass_shield"];
          b._damageZombie(targetEntity, dmg, true, [], false, { damageFlags: flags });
        } else if (isPlant && b && typeof b._squishPlant === "function") {
          b._squishPlant(targetEntity, null, dmg);
        }
      }
    }

    // 0x123604c: sub_c9f570(this, target) + Projectile::vfunc_41 (0xca065c)
    cppPlayBoulderImpactSound(this, b, props, vp);
    if (typeof this.onGroundOrTargetImpact === "function") {
      this.onGroundOrTargetImpact(b, targetEntity);
    }
    return 1;
  }

  // BoulderProjectile::vfunc_36 @ 0x12361c8
  onFlightComplete(board = null, prRow = 0, _caches = null) {
    // 0x12361c8: reads BoulderProjectileProps (0x123542c): RollingVelocity (+0x280), BounceElasticity (+0x28c),
    // BounceThreshold (+0x290). On first touchdown (m_currentState <= 0), sets m_currentState = 1, plays
    // Play_LostCity_Trap_Boulder_Rolling_Bounce (0x10b0608), adds RollingVelocity, and reflects vz by -BounceElasticity.
    const b = cppResolveBoulderBoard(this, board);
    const props = cppResolveBoulderProps(this);
    const vp = cppGetViewportMetrics(b);

    const bounceThreshold = Math.max(0.0, Number(props.BounceThreshold ?? 0.0));
    const bounceElasticity = Math.max(0.0, Number(props.BounceElasticity ?? 0.0));
    const rv = props.RollingVelocity || { x: 0, y: 0, z: 0 };

    let vzBu = typeof this.vz === "number" ? (this.vz / vp.bpxY) : 0.0;
    if (Math.abs(vzBu) <= bounceThreshold) {
      this.az = 0;
      vzBu = 0.0;
    }

    const curState = typeof this.m_currentState === "number" ? this.m_currentState : 0;
    if (curState <= 0) {
      this.m_currentState = 1;
      this._boulderRolling = true;
      if (b && typeof b._playSfx === "function") {
        const col = Math.floor((Number(this.x ?? vp.lawnX) - vp.lawnX) / vp.cellW);
        b._playSfx("Play_LostCity_Trap_Boulder_Rolling_Bounce", Number.isFinite(col) ? col : prRow);
      }
      const rvxPx = Number(rv.x || 0) * vp.bpxX;
      const rvyPx = Number(rv.y || 0) * vp.bpxY;
      const rvzBu = Number(rv.z || 0);
      // Avoid double-adding RollingVelocity if BoardUpdate kinematics already seeded vx/vy on the same touchdown tick
      if (Math.abs(Number(this.vx || 0)) < 1e-3 && rvxPx !== 0) {
        this.vx = rvxPx;
      }
      if (Math.abs(Number(this.vy || 0)) < 1e-3 && rvyPx !== 0) {
        this.vy = rvyPx;
      }
      vzBu += rvzBu;
      this.multiRowDiag = Math.abs(Number(this.vy || 0)) > 1;
      this.pierce = props.DiesOnImpact === false || this.diesOnImpact === false || Boolean(this.pierce);
    }

    this.vz = -(vzBu * bounceElasticity) * vp.bpxY;
    // Projectile::vfunc_36 (0xc9fd7c): play ImpactSoundEvent if configured and return diesOnImpact flag
    cppPlayBoulderImpactSound(this, b, props, vp);
    return (props.DiesOnImpact === true) ? 1 : 0;
  }

  // BoulderProjectile::vfunc_39 @ 0x1235c8c
  onPostImpact(boardOrFields = null, maybeFields = null) {
    // 0x1235c8c: resets m_currentState (+0x174) = 0 and plays Play_LostCity_Trap_Boulder_Start via sub_10b0608 (0x10b0608);
    // inherited Projectile::vfunc_52 (0xca160c) runs libSnowie sub_97930, and destructor vtable[2] (0x1235b4c) plays
    // Play_LostCity_Trap_Boulder_Rolling_Stop.
    const hasBoard = Boolean(boardOrFields && typeof boardOrFields === "object" && typeof boardOrFields._playSfx === "function");
    const b = hasBoard ? boardOrFields : cppResolveBoulderBoard(this, null);
    const props = cppResolveBoulderProps(this, hasBoard ? maybeFields : boardOrFields);
    const vp = cppGetViewportMetrics(b);

    this.m_currentState = 0;
    if (props && props.DiesOnImpact === false) {
      this.diesOnImpact = false;
      this.pierce = true;
    }
    if (b && typeof b._playSfx === "function") {
      const col = Math.floor((Number(this.x ?? vp.lawnX) - vp.lawnX) / vp.cellW);
      b._playSfx("Play_LostCity_Trap_Boulder_Start", Number.isFinite(col) ? col : 0);
    }
    return 0;
  }
}

const _installSelf = () => {
  const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
  if (!Reg) return;
  installCppCores(Reg, [{ classes: { BoulderProjectile } }]);
  if (typeof Reg.defineVirtualMethods === "function") {
    Reg.defineVirtualMethods("BoulderProjectile", "Projectile", {
      onTargetImpact: BoulderProjectile.prototype.onTargetImpact,
      onFlightComplete: BoulderProjectile.prototype.onFlightComplete,
      onPostImpact: BoulderProjectile.prototype.onPostImpact,
    });
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
