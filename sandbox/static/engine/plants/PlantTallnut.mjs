/**
 * PlantTallnut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTallnut.
 * RTTI Inheritance: PlantTallnut -> PlantWallnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2448bb8 (121 virtual slots; 0 own gameplay virtual slot overrides)
 * Bound Solstice Entities: custom_tallnut
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantWallnut } from "./PlantWallnut.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveShieldArmorHitpoints(self, board, prof, tierProps, fallbackMaxHp) {
  // PlantWallnut::vfunc_7 (0xe209cc) & PlantWallnut::vfunc_41 (0xe20ed8): resolves Shield power hitpoints
  // (TallnutDefault Powers Shield12000 = 12000, overridden by PLANTLEVELS.json custom_tallnut TallnutShield = Shield16000 -> 16000).
  const strStats = (prof && prof.stringSuffixStats) || {};
  const shieldToken = String(strStats.TallnutShield || "");
  const m = /(\d+)/.exec(shieldToken);
  if (m) {
    return Math.max(1, Number(m[1]));
  }
  if (typeof self.cppResolveShieldMaxHp === "function") {
    const resolved = Number(self.cppResolveShieldMaxHp(board, prof, tierProps));
    if (resolved > 0) {
      return resolved;
    }
  }
  return Math.max(12000, Number(fallbackMaxHp || 6000));
}

export class PlantTallnut extends PlantWallnut {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2448bb8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTallnut", "PlantWallnut", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["custom_tallnut"],
    referencedClipsAndEvents: [
      "Play_Chomp_Soft",
      "Play_Plant_WallNut_Nitro",
      "idle",
      "damage",
      "damage2",
    ],
  });

  constructor(plantEntity, className = "PlantTallnut") {
    super(plantEntity, className);
  }

  cppResolveTallnutHeight(_board = null) {
    // PlantFramework::vfunc_80 (0x7c9f74) + TallnutDefault@PlantProperties Height = "tall":
    // blocks airborne vaulting, Dodo flight, Bug flight, and Jetpack/Balloon low-flyer bypass.
    return "tall";
  }

  cppHandleTallnutSmash(board = null, attackerZ = null, rawCrushDmg = 0, tierProps = null) {
    // Inherited PlantWallnut::vfunc_81 (0xe211ec -> sub_143b3ac @ 0x143b3ac) sacrifices active Plant Food Shield in full first;
    // when unshielded, TallnutDefault@PlantProperties (PrimalWallnutProps::SmashDamage = 3000, PlantPrimalWallnut::vfunc_81 @ 0xe1d470)
    // caps single Gargantuar / crush smash damage to 3000.
    const p = cppResolvePlantEntity(this);
    if (!p) {
      return { survived: false };
    }
    const curShield = Math.max(
      Number(p.pfArmorHp || 0),
      Number((this.m_shield && this.m_shield.hitpoints) || 0)
    );
    if (curShield > 0.0) {
      if (typeof this.isPlantIncapacitated === "function") {
        this.isPlantIncapacitated(attackerZ);
      }
      p.pfArmorHp = 0;
      p.pfArmor = false;
      p.pfHelmet = false;
      p._armorBreakOffTimer = 8.0 / 30.0;
      p._armorBreakOffElapsed = 0;
      p.regenTimer = 0;
      p.biteFlashTimer = 0.11;
      p.eatFlashTimer = 0.11;
      if (attackerZ && attackerZ.eating) {
        attackerZ.eating = false;
      }
      return { survived: true, shieldSacrificed: true };
    }

    const props = tierProps || (board && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null) || {};
    const smashCap = Math.max(1, Number(props.SmashDamage > 0 ? props.SmashDamage : 3000));
    const useRaw = Number(rawCrushDmg) > 0 ? Number(rawCrushDmg) : smashCap;
    const applied = Math.min(useRaw, smashCap);
    if (Number(p.hp || 0) > applied) {
      p.hp = Number(p.hp || 0) - applied;
      p.regenTimer = 0;
      p.biteFlashTimer = 0.11;
      p.eatFlashTimer = 0.11;
      if (attackerZ && attackerZ.eating) {
        attackerZ.eating = false;
      }
      return { survived: true, shieldSacrificed: false, applied };
    }
    p.hp = 0;
    return { survived: false, shieldSacrificed: false, applied };
  }

  cppApplyTallnutPlantFoodShield(board = null, prof = null, tierProps = null) {
    // Inherited PlantWallnut::vfunc_40 (0xe20e14 -> sub_143b414 @ 0x143b414), PlantWallnut::vfunc_41 (0xe20ed8 -> sub_1274648 @ 0x1274648
    // full heal + shield activation), and PlantWallnut::vfunc_42 (0xe20fbc). POPANIM_PLANT_TALLNUT contains idle/damage/damage2/water (no plantfood_on).
    const p = cppResolvePlantEntity(this);
    if (!p) {
      return 0;
    }
    const shieldHp = cppResolveShieldArmorHitpoints(this, board, prof, tierProps, p.maxHp);
    if (typeof this.initPlantFramework === "function" && (!this._wallnutShieldReady || !this.m_shield)) {
      this.initPlantFramework(board, prof, tierProps);
    }
    if (this.m_shield) {
      this.m_shield.maxHitpoints = shieldHp;
    }
    if (typeof this.isInstantOrSingleUsePlant === "function" && !this.isInstantOrSingleUsePlant() && Number(p.hp) >= Number(p.maxHp)) {
      return shieldHp;
    }
    if (typeof this.activatePlantFood === "function") {
      this.activatePlantFood(board, null, null, prof, Object.assign({}, tierProps || {}, { PlantFoodShieldHitpoints: shieldHp }));
    }
    p.hp = p.maxHp;
    p.pfArmorMaxHp = shieldHp;
    p.pfArmorHp = shieldHp;
    p.pfArmor = true;
    p.pfHelmet = true;
    p.pfTimer = 20.0 / 30.0;
    p.pfElapsed = 0;
    p._armorBreakOffTimer = 0;
    return shieldHp;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantTallnut } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
