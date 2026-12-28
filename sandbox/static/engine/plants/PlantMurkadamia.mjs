/**
 * PlantMurkadamia.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMurkadamia.
 * RTTI Inheritance: PlantMurkadamia -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247e1c8 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 *
 * vfunc_7 (0xfbe988) builds two shields:
 *   - m_plantfoodShield (+0x10, Shield): max = PowerPropsShield.Health (Powers entry of type 4), starts empty.
 *   - m_murkShield (+0x18, RegeneratingShield): max = MurkArmorMax, regenerates MurkRegenerationDPS per second
 *     once MurkRegenerationDelay seconds have passed since it was last hit (sub_143bac8 / sub_143bad8).
 * vfunc_36 (0xfc1198) ticks the murk shield and watches the shadow boost (sub_127bbdc):
 *   - boost gained -> sub_fc0ca4: murk shield on, health = MurkArmorInitial, "murkadamia_tentacles" effect.
 *   - boost lost   -> sub_fc1050: murk shield off (vfunc_14), tentacles removed.
 * vfunc_77 (0xfbf520): a hit goes to the murk shield first; what it soaks from eating/mech (flags & 0x50000) is sent back
 * to the biter at MurkReflectionDamage x that amount (sub_fbf7d8, damage flag 0x8000). The rest goes to the
 * Plant Food shield, then the plant.
 * vfunc_40 (0xfbf9fc): Plant Food is allowed while the Plant Food shield, or (boosted) the murk shield, is not full.
 * vfunc_41 (0xfbfb44): refills the Plant Food shield, and the murk shield too while boosted.
 * vfunc_15 (0xfc0150): bites play Play_Chomp_Soft.
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { DamageFlags, parseDamageFlags } from "../core/CombatTypes.mjs";

function cppMurkPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppNum(v, dflt) {
  const n = Number(v);
  return Number.isFinite(n) ? n : dflt;
}

export class PlantMurkadamia extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247e1c8",
    virtualSlotCount: 121,
    rttiChain: ["PlantMurkadamia","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["PlantAnimRig_Murkadamia","Play_Chomp_Soft","murkadamia_tentacles","MurkBoostedLayers","MurkUnboostedLayers"],
  });

  constructor(plantEntity, className = "PlantMurkadamia") {
    super(plantEntity, className);
    this.m_shadowBoosted = false; // +0x20
    this.m_lastDamageReflectedTime = Infinity; // +0x24
  }

  // PlantMurkadamia::vfunc_7 @ 0xfbe988
  initPlantFramework(_board = null, prof = null, tierProps = null) {
    if (this.m_cppInitialized) return 1;
    this.m_cppInitialized = true;
    const tp = tierProps || {};
    const suf = (prof && prof.suffixStats) || {};
    const pick = (k, dflt) => cppNum(suf[k] ?? tp[k], dflt);
    // MurkadamiaProps defaults from its constructor (0xfbd9e0); the mod sets 0.5 / 5 / 2000 / 500 / 0.5 / 0.5
    this.m_props = {
      regenDelay: pick("MurkRegenerationDelay", 3.0),
      regenDps: pick("MurkRegenerationDPS", 5.0),
      armorMax: pick("MurkArmorMax", 1000.0),
      armorInitial: pick("MurkArmorInitial", 5000.0),
      reflection: pick("MurkReflectionDamage", 0.5),
    };
    this.m_plantfoodShield = { hp: 0, maxHp: Math.max(0, cppNum(prof && prof.shieldHealth, 0)) };
    this.m_murkShield = { hp: 0, maxHp: Math.max(0, this.m_props.armorMax), enabled: false, sinceHit: Infinity };
    this.m_shadowBoosted = false;
    return 1;
  }

  // PlantMurkadamia::vfunc_15 @ 0xfc0150
  getEatSoundName() {
    return "Play_Chomp_Soft";
  }

  // PlantMurkadamia::vfunc_36 @ 0xfc1198 (returns false so the plant's usual per-frame logic still runs)
  cppUpdateMurkArmor(board = null, dt = 0) {
    const p = cppMurkPlant(this);
    if (!p || !this.m_murkShield) return false;
    const ms = this.m_murkShield;
    const step = Math.max(0, Number(dt) || 0);
    // sub_143bad8: regenerate once the delay since the last hit has passed
    if (ms.enabled) {
      const before = ms.sinceHit;
      ms.sinceHit = before + step;
      const over = ms.sinceHit - this.m_props.regenDelay;
      if (over > 0 && ms.hp < ms.maxHp) {
        ms.hp = Math.min(ms.maxHp, ms.hp + this.m_props.regenDps * Math.min(step, over));
      }
    }
    this.m_lastDamageReflectedTime += step;
    const boosted = Boolean(p.shadowPowered);
    if (boosted !== this.m_shadowBoosted) {
      this.m_shadowBoosted = boosted;
      if (boosted) {
        // sub_fc0ca4: vfunc_13 (on, timer reset), then health = MurkArmorInitial
        ms.enabled = true;
        ms.sinceHit = 0;
        ms.hp = Math.min(ms.maxHp, Math.max(0, this.m_props.armorInitial));
      } else {
        // sub_fc1050: vfunc_14 turns the murk shield off
        ms.enabled = false;
        ms.hp = 0;
      }
    }
    p.murkArmorHp = ms.hp;
    p.murkArmorMaxHp = ms.maxHp;
    p.murkReflecting = this.m_lastDamageReflectedTime < 0.5;
    return false;
  }

  // PlantMurkadamia::vfunc_77 @ 0xfbf520: returns the damage left for the plant itself
  cppAbsorbDamage(board = null, dmg = 0, attacker = null, damageFlags = DamageFlags.EATING) {
    let left = Math.max(0, Number(dmg) || 0);
    const ms = this.m_murkShield;
    if (ms && ms.enabled && ms.hp > 0 && left > 0) {
      const soaked = Math.min(ms.hp, left);
      ms.hp -= soaked;
      ms.sinceHit = 0;
      left -= soaked;
      // sub_fbf7d8: send part of a bite back to the zombie that bit
      const mask = parseDamageFlags(damageFlags === true ? DamageFlags.EATING : damageFlags);
      if ((mask & (DamageFlags.EATING | DamageFlags.MECH)) && attacker && soaked > 0 && board && typeof board._damageZombie === "function" && attacker.hp > 0) {
        const back = this.m_props.reflection * soaked;
        if (back > 0) {
          board._damageZombie(attacker, back, false, [], false, { damageFlags: ["no_sound"], attacker: cppMurkPlant(this) });
          this.m_lastDamageReflectedTime = 0;
        }
      }
    }
    const ps = this.m_plantfoodShield;
    if (ps && ps.hp > 0 && left > 0) {
      const soaked = Math.min(ps.hp, left);
      ps.hp -= soaked;
      left -= soaked;
    }
    const p = cppMurkPlant(this);
    if (p && ms) p.murkArmorHp = ms.hp;
    return left;
  }

  // v81 0xfbffa8 -> 0x143b3ac tests only the Plant Food shield;
  // the regenerating shadow shield cannot intercept a smash.
  cppConsumeSmashShield() {
    if (!this.m_plantfoodShield || this.m_plantfoodShield.hp <= 0) return false;
    this.m_plantfoodShield.hp = 0;
    return true;
  }

  // PlantMurkadamia::vfunc_40 @ 0xfbf9fc
  isInstantOrSingleUsePlant() {
    const ps = this.m_plantfoodShield;
    const ms = this.m_murkShield;
    if (ps && ps.hp < ps.maxHp) return true;
    if (this.m_shadowBoosted && ms && ms.hp < ms.maxHp) return true;
    return false;
  }

  // PlantMurkadamia::vfunc_41 @ 0xfbfb44: refill the Plant Food shield, and the murk shield while boosted
  activatePlantFood(_board = null) {
    const ps = this.m_plantfoodShield;
    const ms = this.m_murkShield;
    if (ps && ps.hp < ps.maxHp) ps.hp = ps.maxHp;
    if (this.m_shadowBoosted && ms && ms.hp < ms.maxHp) {
      ms.hp = ms.maxHp;
      ms.sinceHit = 0;
    }
    const p = cppMurkPlant(this);
    if (p && ms) p.murkArmorHp = ms.hp;
    return 1;
  }

  // PlantMurkadamia::vfunc_50 @ 0xfbfe68: Plant Food shield health, murk shield max
  cppGetShieldHealth() {
    const ps = this.m_plantfoodShield;
    const ms = this.m_murkShield;
    return [Math.trunc((ps && ps.hp) || 0), Math.trunc((ms && ms.maxHp) || 0)];
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantMurkadamia } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
