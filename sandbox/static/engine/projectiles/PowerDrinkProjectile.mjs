/**
 * PowerDrinkProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so PowerDrinkProjectile.
 * RTTI Inheritance: PowerDrinkProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fcb48 (53 virtual slots)
 * Bound Solstice Entities: PowerDrinkDefault, PowerDrinkSquared, PowerDrinkCubed
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

const PERMANENT_CONDITION_DURATION = 3.4028235e38;
const POWER_DRINK_BRAIN_LAYERS = Object.freeze([
  "brain_red_small",
  "brain_red_med",
  "brain_red_large",
]);

export class PowerDrinkProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fcb48",
    virtualSlotCount: 53,
    rttiChain: [
      "PowerDrinkProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["PowerDrinkDefault", "PowerDrinkSquared", "PowerDrinkCubed"],
    referencedClipsAndEvents: ["PowerDrinkProjectileProps", "ZombieGeneralBase"],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_b78b6c @ 0xb78b6c
  _getPowerDrinkBrainLayerTable() {
    return POWER_DRINK_BRAIN_LAYERS;
  }

  // sub_9df0a8 @ 0x9df0a8
  _selectVisibleRigLayerByTier(rig, layerNames, tierIndex) {
    if (!Array.isArray(layerNames) || layerNames.length === 0) return null;
    const clampedIdx = Math.max(0, Math.min(layerNames.length - 1, Math.trunc(Number(tierIndex ?? 0))));
    const activeLayer = layerNames[clampedIdx];
    const hiddenSet = new Set();
    for (let i = 0; i < layerNames.length; i++) {
      if (i !== clampedIdx) hiddenSet.add(layerNames[i]);
    }
    this.activeBrainLayer = activeLayer;
    this.hiddenLayers = hiddenSet;
    if (rig && typeof rig === "object") {
      rig.activeLayer = activeLayer;
      rig.hiddenLayers = hiddenSet;
    }
    return activeLayer;
  }

  // vfunc_35 @ 0xb788a4
  onTargetImpact(target, board) {
    if (!target) return false;
    const zombieRt = this.getZombieRtClass?.() || target.getZombieRtClass?.() || "Zombie";
    const isZombie = Boolean(target.isKindOf?.(zombieRt) || target.isKindOf?.("Zombie") || target.isZombie);
    const teamFlags = Number(target.u8_24 ?? (isZombie ? 2 : 0));
    if (!isZombie || (teamFlags & 2) === 0) {
      return false;
    }

    const rawProps = this.getProjectileProps?.() || this.props || {};
    const props = rawProps.className === "PowerDrinkProjectileProps" ? rawProps : rawProps;
    const conditionId = Math.trunc(Number(props.Condition ?? props.i32_280 ?? 0));
    this.applyZombieCondition(target, conditionId, PERMANENT_CONDITION_DURATION, 0.0);
    this.onGroundOrTargetImpact?.(target, board);
    return true;
  }

  // vfunc_37 @ 0xb789a4
  setInstigatorEntity(instigator) {
    super.setInstigatorEntity(instigator);
    if (!instigator) return this;
    const isGeneral = Boolean(
      instigator.isKindOf?.("ZombieGeneralBase") ||
        instigator.className === "ZombieGeneralBase"
    );
    if (isGeneral) {
      const rawGeneralProps = instigator.props || {};
      const generalProps =
        rawGeneralProps.className === "ZombieGeneralProps" ? rawGeneralProps : rawGeneralProps;
      const tierIndex = Math.trunc(Number(generalProps.PotionTier ?? generalProps.i32_254 ?? 0));
      const rig = this.getGridItemProps?.() || this.animRig || this;
      const layers = this._getPowerDrinkBrainLayerTable();
      this._selectVisibleRigLayerByTier(rig, layers, tierIndex);
    }
    return this;
  }
}

RtClassRegistry.registerOopClass(
  "PowerDrinkProjectile",
  PowerDrinkProjectile,
  "Projectile",
  PowerDrinkProjectile.binaryMetadata
);
export default PowerDrinkProjectile;
