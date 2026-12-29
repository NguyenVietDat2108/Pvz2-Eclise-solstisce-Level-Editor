/**
 * PowerDrinkProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PowerDrinkProjectile.
 * RTTI Inheritance: PowerDrinkProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fcb48 (53 virtual slots)
 * Inherited Hook: Projectile::vfunc_52 @ 0xca160c -> libSnowie sub_97930
 * Bound Solstice Entities: PowerDrinkDefault, PowerDrinkSquared, PowerDrinkCubed
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

// PowerDrinkProjectile::vfunc_35 (0xb788a4): permanent condition duration FLT_MAX (3.4028235e+38f)
const POWER_DRINK_PERMANENT_DURATION = 3.4028235e38;

// sub_b78b6c @ 0xb78b6c: static 3-tier brain layer table (g_data_0x257ca20) indexed by ZombieGeneralProps::GeneralPhase (+0x254)
const POWER_DRINK_BRAIN_LAYERS = Object.freeze([
  "brain_red_small",
  "brain_red_med",
  "brain_red_large",
]);

function cppResolvePowerDrinkBoard(self, maybeBoard) {
  if (maybeBoard && typeof maybeBoard === "object" && (Array.isArray(maybeBoard.zombies) || typeof maybeBoard._applyZombieCondition === "function")) {
    return maybeBoard;
  }
  return (self && self.m_board) || null;
}

// sub_7e04c0 @ 0x7e04c0 + rt_dynamic_cast<PowerDrinkProjectileProps> via sub_b78450 @ 0xb78450 (reflection 0xb78538)
function cppResolvePowerDrinkProps(self, explicitFields = null) {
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

// sub_126b964 @ 0x126b964: Projectile::vfunc_37 @ 0xca1f18 checks if instigator is Plant
function cppIsPlantEntity(entity) {
  if (!entity || typeof entity !== "object") return false;
  if (typeof entity.isKindOf === "function" && entity.isKindOf("Plant")) return true;
  return Array.isArray(entity.frameworkChain);
}

// sub_b6ec50 @ 0xb6ec50: rt_dynamic_cast<ZombieGeneralBase>(entity)
function cppIsZombieGeneralBase(entity, board) {
  if (!entity || typeof entity !== "object") return false;
  if (entity.isGeneralActor || entity.isGeneralTreadmill) return true;
  if (typeof entity.isKindOf === "function" && entity.isKindOf("ZombieGeneralBase")) return true;
  if (Array.isArray(entity.classChain) && entity.classChain.includes("ZombieGeneralBase")) return true;
  if (board && typeof board._h4_getZombieMeta === "function") {
    const zm = board._h4_getZombieMeta(entity);
    if (zm && Array.isArray(zm.classChain) && zm.classChain.includes("ZombieGeneralBase")) return true;
  }
  return false;
}

// sub_b6f54c @ 0xb6f54c: resolves ZombieGeneralProps (+0x254 GeneralPhase, registered in sub_b6e394 @ 0xb6e394 / 0xb6e6e4)
function cppResolveGeneralPhase(generalZombie, board) {
  let rawProps = (generalZombie && generalZombie.obb && generalZombie.obb.props && generalZombie.obb.props.objdata) || null;
  if (!rawProps && board && typeof board._h4_getZombieMeta === "function") {
    const zm = board._h4_getZombieMeta(generalZombie);
    rawProps = (zm && zm.props) || null;
  }
  const phase = Math.trunc(Number((rawProps && rawProps.GeneralPhase) ?? (generalZombie && generalZombie.generalPhase) ?? 0));
  return Number.isFinite(phase) ? phase : 0;
}

// sub_9df0a8 @ 0x9df0a8 -> sub_1540254 @ 0x1540254: toggles visibility of ["brain_red_small", "brain_red_med", "brain_red_large"]
// so only index clamp(GeneralPhase, 0, count - 1) is visible on POPANIM_ZOMBIE_POWER_BRAIN_PROJECTILE.
function cppApplyBrainPhaseLayers(self, generalPhase) {
  const maxIdx = POWER_DRINK_BRAIN_LAYERS.length - 1;
  const clampedIdx = generalPhase > 0 ? (generalPhase > maxIdx ? maxIdx : generalPhase) : 0;
  const activeLayer = POWER_DRINK_BRAIN_LAYERS[clampedIdx];
  const hidden = [];
  for (let i = 0; i < POWER_DRINK_BRAIN_LAYERS.length; i++) {
    if (i !== clampedIdx) {
      hidden.push(POWER_DRINK_BRAIN_LAYERS[i]);
    }
  }
  self.activeBrainLayer = activeLayer;
  self.hiddenLayers = hidden;
  return activeLayer;
}

export class PowerDrinkProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fcb48",
    virtualSlotCount: 53,
    rttiChain: ["PowerDrinkProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["PowerDrinkDefault", "PowerDrinkSquared", "PowerDrinkCubed"],
    referencedClipsAndEvents: ["PowerDrinkProjectileProps", "ZombieGeneralBase"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "PowerDrinkProjectile" });
    this.activeBrainLayer = POWER_DRINK_BRAIN_LAYERS[0];
  }

  // PowerDrinkProjectile::vfunc_35 @ 0xb788a4
  onTargetImpact(board = null, targetEntity = null, projFields = null) {
    // 0xb788a4: if target isKindOf(Zombie) (sub_c36fe4 @ 0xc36fe4) and belongs to zombie team
    // ((*(uint8_t*)(target + 0x24) & 2) != 0, i.e. not hypnotized), resolves PowerDrinkProjectileProps (0xb78450)
    // and applies ConditionToApply (+0x280: potionsuper1 / potionsuper2 / potionsuper3) via sub_c40cc0 (0xc40cc0)
    // with duration 3.4028235e+38f, then calls Projectile::vfunc_41 (0xca065c) and returns 1.
    // Inherited PopAnim rig setup follows Projectile::vfunc_52 (0xca160c) -> libSnowie sub_97930.
    const b = cppResolvePowerDrinkBoard(this, board);
    if (targetEntity && cppIsZombieEntity(targetEntity, b)) {
      const onZombieTeam = Boolean(Number(targetEntity.cppTeamFlags?.()??targetEntity.m_teamFlags??(targetEntity.hypnotized?1:2))&2);
      if (onZombieTeam) {
        const props = cppResolvePowerDrinkProps(this, projFields);
        const condToApply = String(props.ConditionToApply || "");
        if (condToApply && condToApply.toLowerCase() !== "none") {
          if (b && typeof b._applyZombieCondition === "function") {
            b._applyZombieCondition(targetEntity, condToApply, POWER_DRINK_PERMANENT_DURATION);
          } else {
            targetEntity._powerDrinkCondition = condToApply;
          }
        }
        if (typeof this.onGroundOrTargetImpact === "function") {
          this.onGroundOrTargetImpact(b, targetEntity);
        }
      }
    }
    return 1;
  }

  // PowerDrinkProjectile::vfunc_37 @ 0xb789a4
  canAffectTargetEntity(targetOrInstigator = null, board = null) {
    // 0xb789a4: invokes Projectile::vfunc_37 (0xca1f18: copies plant family tags via sub_644574 when instigator is Plant),
    // then checks rt_dynamic_cast<ZombieGeneralBase> (sub_b6ec50 @ 0xb6ec50). When entity is a ZombieGeneralBase,
    // reads ZombieGeneralProps::GeneralPhase (+0x254 via sub_b6f54c @ 0xb6f54c), builds ["brain_red_small", "brain_red_med",
    // "brain_red_large"] (sub_b78b6c @ 0xb78b6c), and selects the phase brain layer on the projectile rig (sub_b78ab0 / sub_9df0a8 @ 0x9df0a8).
    const b = cppResolvePowerDrinkBoard(this, board);
    let result = 0;
    if (cppIsPlantEntity(targetOrInstigator)) {
      if (Array.isArray(targetOrInstigator.families)) {
        this.plantFamilies = [...targetOrInstigator.families];
      }
      result = 1;
    }
    if (targetOrInstigator) {
      const isGeneral = cppIsZombieGeneralBase(targetOrInstigator, b);
      result = isGeneral ? 1 : 0;
      if (isGeneral) {
        const phase = cppResolveGeneralPhase(targetOrInstigator, b);
        cppApplyBrainPhaseLayers(this, phase);
        return 1;
      }
    }
    return result;
  }
}

const _installSelf = () => {
  const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
  if (!Reg) return;
  installCppCores(Reg, [{ classes: { PowerDrinkProjectile } }]);
  if (typeof Reg.defineVirtualMethods === "function") {
    Reg.defineVirtualMethods("PowerDrinkProjectile", "Projectile", {
      onTargetImpact: PowerDrinkProjectile.prototype.onTargetImpact,
      canAffectTargetEntity: PowerDrinkProjectile.prototype.canAffectTargetEntity,
    });
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
