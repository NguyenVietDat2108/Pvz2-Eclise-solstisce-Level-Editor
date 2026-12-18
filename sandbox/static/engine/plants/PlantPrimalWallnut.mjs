/**
 * PlantPrimalWallnut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPrimalWallnut.
 * RTTI Inheritance: PlantPrimalWallnut -> PlantWallnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244b478 (121 virtual slots)
 * Bound Solstice Entities: tallnut, primalwallnut
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantWallnut } from "./PlantWallnut.mjs";

export class PrimalWallnutProps {
  constructor() {
    this.SmashDamage = 0.0; // +0x1c4 (OBB overrides to e.g. 1500.0)
  }
}

export class PlantPrimalWallnut extends PlantWallnut {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244b478",
    virtualSlotCount: 121,
    rttiChain: ["PlantPrimalWallnut", "PlantWallnut", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["tallnut", "primalwallnut"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
  }

  // Helper sub_e1d6f4 @ 0xe1d6f4: resolve PrimalWallnutProps from m_plant->m_propertySheet
  resolveResolvePrimalWallnutPropsPlant() {
    const p = this.m_plant;
    if (p && p.m_propertySheet && typeof p.m_propertySheet === "object") return p.m_propertySheet;
    if (p && p.tierProps && typeof p.tierProps === "object") return p.tierProps;
    if (!this._fallbackPrimalWallnutProps) {
      this._fallbackPrimalWallnutProps = new PrimalWallnutProps();
    }
    return this._fallbackPrimalWallnutProps;
  }

  // Helper sub_143b3ac @ 0x143b3ac: check if Wall-nut Plant Food armor (+0x10) has remaining HP (> 0) and absorb smash
  invokeHandleIncapacitateCheck(armorComponent, _crusher) {
    if (armorComponent && Number(armorComponent.hp ?? armorComponent.m_armorHp ?? 0) > 0.0) {
      armorComponent.hp = 0;
      armorComponent.m_armorHp = 0;
      if (typeof armorComponent.onArmorBroken === "function") {
        armorComponent.onArmorBroken();
      }
      return true;
    }
    if (this.m_plant && Number(this.m_plant.pfArmorHp ?? 0) > 0.0) {
      this.m_plant.pfArmorHp = 0;
      return true;
    }
    return false;
  }

  // Helper sub_e1d548 @ 0xe1d548: apply capped SmashDamage (+0x1c4) instead of instant Gargantuar/All-Star squish death
  resolveApplyCappedSmashDamage(crusher = null) {
    const props = this.resolveResolvePrimalWallnutPropsPlant();
    const smashDmg = Number(props?.SmashDamage ?? 1500.0);
    const dmgInfo = {
      attacker: crusher || null,
      damage: Number.isFinite(smashDmg) ? smashDmg : 1500.0,
      flags: 0,
    };
    const p = this.m_plant;
    if (p) {
      if (typeof p.takeDamage === "function") {
        p.takeDamage(dmgInfo);
      } else if (typeof p.hp === "number") {
        p.hp = Math.max(0, p.hp - dmgInfo.damage);
        if (p.hp <= 0) p.dead = true;
      }
    }
    return dmgInfo;
  }

  // vfunc_81 @ 0xe1d470
  isPlantIncapacitated(crusherEntity = null) {
    const armorComp = this.m_armorComponent || (this.m_plant && this.m_plant.m_armorComponent) || null;
    if (this.invokeHandleIncapacitateCheck(armorComp, crusherEntity)) {
      return true;
    }
    this.resolveApplyCappedSmashDamage(crusherEntity);
    return !!(this.m_plant && this.m_plant.dead);
  }
}

RtClassRegistry.registerOopClass("PlantPrimalWallnut", PlantPrimalWallnut, "PlantWallnut", PlantPrimalWallnut.binaryMetadata);
export default PlantPrimalWallnut;
