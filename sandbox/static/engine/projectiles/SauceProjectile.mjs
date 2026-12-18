/**
 * SauceProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SauceProjectile.
 * RTTI Inheritance: SauceProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23fbba8 (53 virtual slots)
 * Bound Solstice Entities: SauceDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

const PLANT_COND_SAUCED = 16;
const PLANT_COND_GROUP_SAUCED = 24;
const FLT_MAX_SAUCE_DURATION = 3.4028235e38;

export class SauceProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23fbba8",
    virtualSlotCount: 53,
    rttiChain: [
      "SauceProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["SauceDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_1338ae8 @ 0x1338ae8
  _canPlantGroupReceiveSauce(plantGroup) {
    if (!plantGroup || plantGroup._destroyed) return false;
    const members = Array.isArray(plantGroup.plants) ? plantGroup.plants : [plantGroup];
    if (!members.length) return false;
    for (const entry of members) {
      const plant = this.resolveWeakPtr(entry);
      if (!plant || plant._destroyed || (typeof plant.hp === "number" && plant.hp <= 0)) {
        return false;
      }
      if (plant.u8_128 || plant.u8_148) {
        return false;
      }
      if (plant.m_framework && typeof plant.m_framework.isPlantUntargetableLow === "function" && plant.m_framework.isPlantUntargetableLow()) {
        return false;
      }
    }
    return true;
  }

  // sub_13399f8 @ 0x13399f8
  _applySaucedConditionToPlantGroup(plantGroup, primaryConditionId, duration, tickDelay) {
    const members = Array.isArray(plantGroup.plants) ? plantGroup.plants : [plantGroup];
    if (!members.length) return 0;

    const primaryPlant = this.resolveWeakPtr(members[0]);
    if (primaryPlant) {
      if (!primaryPlant.m_conditions) primaryPlant.m_conditions = new Map();
      if (typeof primaryPlant.m_conditions.set === "function") {
        primaryPlant.m_conditions.set(primaryConditionId, { duration, tickDelay });
      }
      primaryPlant.sauced = true;
    }

    for (let i = 1; i < members.length; i += 1) {
      const subPlant = this.resolveWeakPtr(members[i]);
      if (!subPlant) continue;
      if (!subPlant.m_conditions) subPlant.m_conditions = new Map();
      if (typeof subPlant.m_conditions.set === "function") {
        subPlant.m_conditions.set(PLANT_COND_GROUP_SAUCED, { duration, tickDelay });
      }
      subPlant.groupSauced = true;
    }
    return members.length;
  }

  // vfunc_35 @ 0xb73b60
  onTargetImpact(target = null, board = null) {
    if (target) {
      const isPlantGroup = Boolean(
        (typeof target.isKindOf === "function" && (target.isKindOf("PlantGroup") || target.isKindOf("Plant"))) ||
        Array.isArray(target.plants),
      );
      if (isPlantGroup && this._canPlantGroupReceiveSauce(target)) {
        this._applySaucedConditionToPlantGroup(target, PLANT_COND_SAUCED, FLT_MAX_SAUCE_DURATION, 0.5);
        if (typeof this.onGroundOrTargetImpact === "function") {
          this.onGroundOrTargetImpact(target, board);
        }
      }
    }
    return true;
  }
}

void getApkShared;
RtClassRegistry.registerOopClass("SauceProjectile", SauceProjectile, "Projectile", SauceProjectile.binaryMetadata);
export default SauceProjectile;
