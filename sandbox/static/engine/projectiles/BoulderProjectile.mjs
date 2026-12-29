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
import { getZombieMeta } from "../core/UpdateCaches.mjs";
import { Projectile } from "./Projectile.mjs";
import { applyPlantDamageInfo } from "../boardEntities/PlantGroup.mjs";
import { damageGridItem } from "../gridItems/GridItemSystem.mjs";
import { zombieConditions, resolveZombieCondition } from "../zombies/ZombieConditionTracker.mjs";
import { DamageInfo, parseDamageFlags } from "../core/CombatTypes.mjs";

const LAWN_ORIGIN_X_600 = 200.0;
const LAWN_ORIGIN_Y_600 = 160.0;
const CELL_W_600 = 64.0;
const CELL_H_600 = 76.0;
const BOULDER_FLING_SIDE_600 = 850.0; // BoulderProjectile::vfunc_35 (0x1235d3c): x -/+ 850 (g_data 0x1c2a2f0)
const BOULDER_FLING_Z_LIFT_600 = 150.0; // BoulderProjectile::vfunc_35 (0x1235d3c): +150.0f Z lift
const BOULDER_FLING_SPEED_600 = 400.0; // -> sub_c52bfc (0xc52bfc): farg0 = 400 units/s
const BOULDER_FLING_SPIN_DEG = -1120.0; // -> sub_c52bfc (0xc52bfc): farg1 = -1120 deg/s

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
  if (typeof target.livePlants === "function" || Array.isArray(target.frameworkChain)) return true;
  return Boolean(board && Array.isArray(board.plants) && board.plants.includes(target));
}

// sub_628734 (0x628734): checks entity hit eligibility against projectile team/hit set
function cppCanBoulderCollideTarget(self, target) {
  if (!target || typeof target !== "object") return false;
  if (self.hitEntityUids && target.uid && self.hitEntityUids.has(target.uid)) return false;
  if (cppIsZombieEntity(target, null)) {
    // a hypnotized zombie is hit too: vfunc_35 cannot flick it (vfunc_96) and damages it instead
    if (target.isDead || target.mowedDown || target.bleedingOut || Number(target.hp ?? 0) <= 0) {
      return false;
    }
  }
  return true;
}

// sub_ca2070 (0xca2070): computes integer 600p Board-Space CollisionRect of the boulder
function cppGetBoulderCollisionBox600p(self, props, vp) {
  const cr = (self && (self.collisionRectBoard || self.collisionRect)) || (props && props.CollisionRect) || { mX: -15, mY: -15, mWidth: 30, mHeight: 30 };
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
  // Plant::vfunc_20 (0x1276dac), HitRectAdjust included; a PlantGroup answers with its plant's rectangle (0x13394d0)
  if (board && typeof board._getPlantCollisionRectBoard === "function" && typeof target.col === "number") {
    return board._getPlantCollisionRectBoard(target);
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
export function clearProjectileFlingConditions(board,zombie) {
  const tracker=zombieConditions(board,zombie);
  if(tracker) tracker.clearExcept(id=>PERSISTENT_FLING_COND_IDS.has(id));
  else if(board?._h3_ensureZombieEngineIndex) {
    const index=board._h3_ensureZombieEngineIndex();
    for(const store of [zombie.activeConditions,zombie.speedCondTimers]) {
      if(!store)continue;
      for(const key of store instanceof Map?[...store.keys()]:Object.keys(store)) {
        const id=resolveZombieCondition(index,key);
        if(id===null||PERSISTENT_FLING_COND_IDS.has(id))continue;
        if(store instanceof Map)store.delete(key);else delete store[key];
        cppOnZombieConditionClearedSnowie87458(zombie,id);
      }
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

  return true;
}

function cppFlingZombieByBoulder(self,board,zombie,props,vp) {
  clearProjectileFlingConditions(board,zombie);
  const bBox = cppGetBoulderCollisionBox600p(self, props, vp);
  const zBox = cppGetTargetCollisionBox600p(zombie, board, vp);
  // 0x1235e70: away from the boulder, by the side of the zombie's hit rectangle centre
  const side = zBox.mX + zBox.mWidth * 0.5 > bBox.mX + bBox.mWidth * 0.5 ? 1 : -1;
  // sub_c52bfc -> state 8 (flicked off): it flies there spinning, nothing can hit it, and it is gone at the screen edge
  zombie.cppFlickOff(
    board,
    board._screenToBoardX(zombie.x) + side * BOULDER_FLING_SIDE_600,
    Number(zombie.zHeightBoard || 0) + BOULDER_FLING_Z_LIFT_600,
    BOULDER_FLING_SPEED_600,
    BOULDER_FLING_SPIN_DEG
  );
  return 1;
}

// Zombie::vfunc_96 (0xc56908): a zombie of the zombie team (+0x24 & 2) whose props have CanBeFlickedOff (+0x229; the
// property sheet constructor 0xc136a4 writes 1 there, so only an explicit false in the data stops it).
// ZombieGargantuar::vfunc_96 (0xb53ef0) also lets a shrunk gargantuar go; ZombieGeneralBase (0xbffad8) and
// ZombieZombossMech (0xc079d8) return 0.
function cppZombieCanBeFlickedOff(z, board) {
  if (typeof z.canBeFlickedOff==="function") return Boolean(z.canBeFlickedOff(board));
  if (z.hypnotized || z.isAlliedZomboid) return false;
  const zm=getZombieMeta(board,z);
  return zm?.props?.CanBeFlickedOff!==false;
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
export function cppCanBoulderFlingPlantGroup(plant, board) {
  if (!plant || !board || typeof board._h4_pushPlantStack !== "function") return false;
  const members=plant.livePlants?.() ?? [plant];
  // sub_13388a8 walks every weak member, any rejection aborts.
  return members.length>0 && members.every(p=>!p.isPad && !(p.instantFuse>0) && !p._boulderBouncing &&
    cppCanPlantBeDamagedSnowie827d0(p,board));
}

// sub_9e8f44 (0x9e8f44) -> sub_9e92f0 (0x9e92f0) -> sub_9e8cd8 / sub_9e9c28 / sub_9e8e04 / sub_9e8528 / sub_1271b1c (0x1271b1c):
// plays Play_Zomb_Future_Football_Mvmt_Fling (sub_9e83f4 @ 0x9e83f4 -> sub_10b0608 @ 0x10b0608) and flings the plant to an open
// column along pushDir (or off-lawn removal when no open cell exists).
function cppFlingPlantByBoulder(self, board, plant, props, vp) {
  const bBox = cppGetBoulderCollisionBox600p(self, props, vp);
  const members=plant.livePlants?.();
  const pBox=cppGetTargetCollisionBox600p(members?.[members.length-1] ?? plant,board,vp);
  // 0x1235fb8: +1 (right) when the plant's centre is right of the boulder's, else -1 (0x2513098 / 0x2513094)
  const pushDir = pBox.mX + pBox.mWidth * 0.5 > bBox.mX + bBox.mWidth * 0.5 ? 1 : -1;
  // sub_9e8f44: the whole stack hops to the next free cell that way, or flies off the lawn (the Punk's push)
  board._h4_pushPlantStack(plant.outermostPlant?.() ?? plant, pushDir, null);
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
    // sub_628734 @ 628734: actual target row anchor from floor((y-160)/76),
    // plus virtual GridExtents.mY. It does not compare visual lane centers.
    const targetRow=typeof targetEntity?.visualRow==="number" ? Math.floor(targetEntity.visualRow+62/76) : Number(targetEntity?.row);
    const extent=Number(targetEntity?.getGridExtents?.()?.mY ?? targetEntity?.gridExtents?.mY ?? targetEntity?.gridHeight ?? 1);
    const shotRow=Number(this.row ?? 0);
    if (!Number.isFinite(targetRow) || targetRow<shotRow || targetRow+1-Math.max(1,extent)>shotRow) return 0;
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
      const canFlingZombie = isZombie && !isMech && !targetEntity.isGeneralActor &&
        typeof targetEntity.cppFlickOff === "function" && cppZombieCanBeFlickedOff(targetEntity, b);

      if (canFlingZombie) {
        cppFlingZombieByBoulder(this, b, targetEntity, props, vp);
      } else if (isPlant && cppCanBoulderFlingPlantGroup(targetEntity, b)) {
        // 0x1235eb4..0x1236030: sub_13388a8 (libSnowie sub_827d0) -> Play_Zomb_Future_Football_Mvmt_Fling + sub_9e8f44
        cppFlingPlantByBoulder(this, b, targetEntity, props, vp);
      } else if (!isMech) {
        // 0x1236038: non-Zomboss fallback direct damage / squish
        // v47 (0x1236044) dispatches ordinary projectile DamageInfo, not
        // a fabricated squish or forced shield bypass. Source/conditions are
        // the projectile's current payload.
        const dmg=Number(this.dmg ?? props.BaseDamage ?? 0);
        const flags=this.damageFlags ?? props.DamageFlags ?? [];
        const opts={damageFlags:flags,attacker:this.ownerPlant??this.instigator??null,sourceTags:this.sourceTags,
          resistancePiercing:this.resistancePiercing,condSpecs:this.condSpecs};
        if (isZombie && b && typeof b._damageZombie==="function") {
          b._damageZombie(targetEntity,dmg,Boolean(parseDamageFlags(flags)&4),this.conds||[],false,opts);
        } else if (isPlant) {
          // Nonbite receiver, preserving plant armour without firing bite
          // callbacks or treating this as a garg crush.
          const plant=targetEntity.outermostPlant?.() ?? targetEntity;
          const info=new DamageInfo({amount:dmg,flags,attacker:opts.attacker,sourceTags:opts.sourceTags,
            resistancePiercing:opts.resistancePiercing,conditions:this.condSpecs});
          applyPlantDamageInfo(b,targetEntity.outermostPlant ? targetEntity : plant,info);
        } else if (b?.gridItems?.includes(targetEntity)) {
          damageGridItem(b,targetEntity,dmg,{flags,source:opts.attacker,conditions:this.condSpecs});
        }
      }
    }

    // 0x123604c: sub_c9f570(this, target) + Projectile::vfunc_41 (0xca065c)
    cppPlayBoulderImpactSound(this, b, props, vp);
    if (typeof this.onGroundOrTargetImpact === "function") {
      this.onGroundOrTargetImpact(b, targetEntity);
    }
    return Number(props.DiesOnImpact ?? this.diesOnImpact ?? true) ? 1 : 0;
  }

  // BoulderProjectile::vfunc_36 @ 0x12361c8
  onFlightComplete(board = null, prRow = 0, _caches = null) {
    // 0x12361c8: reads BoulderProjectileProps (0x123542c): RollingVelocity (+0x280), BounceElasticity (+0x28c),
    // BounceThreshold (+0x290). On first touchdown (m_currentState <= 0), sets m_currentState = 1, plays
    // Play_LostCity_Trap_Boulder_Rolling_Bounce (0x10b0608), adds RollingVelocity, and reflects vz by -BounceElasticity.
    const b = cppResolveBoulderBoard(this, board);
    const props = cppResolveBoulderProps(this);
    const vp = cppGetViewportMetrics(b);

    const bounceThreshold = Math.max(0.0, Number(props.BounceThreshold ?? .005));
    const bounceElasticity = Math.max(0.0, Number(props.BounceElasticity ?? .3));
    const rv = props.RollingVelocity || { x: 0, y: 0, z: 0 };

    let vzBu = typeof this.vz === "number" ? (this.vz / vp.bpxY) : 0.0;
    if (Math.abs(vzBu) <= bounceThreshold) {
      this.ax = this.ay = this.az = 0; // 1236284-88 clears all three acceleration components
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
      // 12362fc adds the rolling vector to the existing velocity once.
      this.vx = Number(this.vx || 0) + rvxPx;
      this.vy = Number(this.vy || 0) + rvyPx;
      vzBu += rvzBu;
      this.multiRowDiag = Math.abs(Number(this.vy || 0)) > 1;
      this.pierce = props.DiesOnImpact === false || this.diesOnImpact === false || Boolean(this.pierce);
    }

    this.vz = -(vzBu * bounceElasticity) * vp.bpxY;
    // Projectile::vfunc_36 (0xc9fd7c): play ImpactSoundEvent if configured and return diesOnImpact flag
    cppPlayBoulderImpactSound(this, b, props, vp);
    return Number(props.DiesOnImpact ?? this.diesOnImpact ?? true) ? 1 : 0;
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
