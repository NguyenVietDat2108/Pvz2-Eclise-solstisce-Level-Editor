/**
 * PlantPrimalWallnut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPrimalWallnut.
 * RTTI Inheritance: PlantPrimalWallnut -> PlantWallnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x244b478 (121 virtual slots)
 * Bound Solstice Entities: tallnut, primalwallnut
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantWallnut } from "./PlantWallnut.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolvePrimalWallnutSmashDamage(board, p, tierProps = null) {
  // sub_e1d6f4 (0xe1d6f4): resolves Plant::m_propertySheet (+312), dynamic-casts to PrimalWallnutProps (0xe1cea4),
  // and reads int32 SmashDamage at +0x1c4 (TallnutDefault = 3000, PrimalWallnutDefault = 200).
  if (tierProps && Number(tierProps.SmashDamage) > 0) {
    return Math.trunc(Number(tierProps.SmashDamage));
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp && Number(tp.SmashDamage) > 0) {
      return Math.trunc(Number(tp.SmashDamage));
    }
  }
  if (p) {
    if (p.profile && p.profile.rawProps && Number(p.profile.rawProps.SmashDamage) > 0) {
      return Math.trunc(Number(p.profile.rawProps.SmashDamage));
    }
    if (Number(p.maxInstantCrushDamage) > 0) {
      return Math.trunc(Number(p.maxInstantCrushDamage));
    }
    if (Number(p.plantSmashDamage) > 0) {
      return Math.trunc(Number(p.plantSmashDamage));
    }
    if (String(p.id || "").toLowerCase() === "primalwallnut") {
      return 200;
    }
  }
  return 3000;
}

export class PlantPrimalWallnut extends PlantWallnut {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244b478",
    virtualSlotCount: 121,
    rttiChain: ["PlantPrimalWallnut", "PlantWallnut", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["tallnut", "primalwallnut"],
    referencedClipsAndEvents: ["Play_Chomp_Soft", "plantfood_on"],
  });

  constructor(plantEntity, className = "PlantPrimalWallnut") {
    super(plantEntity, className);
  }

  // PlantPrimalWallnut::vfunc_81 @ 0xe1d470
  isPlantIncapacitated(_attackerZombie = null, _rawCrushDmg = 0, board = null, tierProps = null) {
    // 0xe1d470..0xe1d548: resolves PlantWallnut::m_shield (+0x10) and calls sub_143b3ac (0x143b3ac):
    // 1) If shield->m_hitpoints (+0x18) > 0.0f, sacrifices the active Plant Food shield (Shield::vfunc_14) and returns 1.
    // 2) Otherwise calls sub_e1d548 (0xe1d548 -> sub_e1d6f4 @ 0xe1d6f4), reading PrimalWallnutProps::SmashDamage (+0x1c4)
    //    and applying exact SmashDamage via Plant::vfunc_35 (TakeDamage) instead of instant destruction (0xe211ec -> 0x1273244).
    const p = cppResolvePlantEntity(this);
    if (!p) return 0;
    const b = board || p.m_board || null;

    const curShieldHp = Math.max(
      Number(p.pfArmorHp || 0),
      Number((this.m_shield && this.m_shield.hitpoints) || 0)
    );
    if (curShieldHp > 0.0) {
      if (this.m_shield) {
        this.m_shield.hitpoints = 0.0;
      }
      p.pfArmorHp = 0;
      p.pfArmor = false;
      p.pfHelmet = false;
      p._armorBreakOffTimer = 8.0 / 30.0;
      p._armorBreakOffElapsed = 0;
      p.regenTimer = 0;
      p.biteFlashTimer = 0.11;
      p.eatFlashTimer = 0.11;
      if (typeof this.cppUpdateShieldArmorStage === "function") {
        this.cppUpdateShieldArmorStage();
      }
      return 1;
    }

    const smashDamage = cppResolvePrimalWallnutSmashDamage(b, p, tierProps);

    if (Number(p.hp || 0) > smashDamage) {
      p.hp = Number(p.hp || 0) - smashDamage;
      p.regenTimer = 0;
      p.biteFlashTimer = 0.11;
      p.eatFlashTimer = 0.11;
      return 1;
    }

    p.hp = 0;
    p.pfArmorHp = 0;
    p.pfArmor = false;
    p.pfHelmet = false;
    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPrimalWallnut } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
