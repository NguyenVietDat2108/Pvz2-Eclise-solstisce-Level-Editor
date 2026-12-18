// PlantWinterMelon.mjs
// Pure ES6 implementation of libPVZ2.so PlantWinterMelon.
// RTTI Inheritance: PlantWinterMelon -> PlantMelonpult -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2449438 (124 virtual slots)
// Bound Solstice Entities: wintermelon, heathseeker

import { installCppCores } from "../core/CppCores.mjs";
import { PlantMelonpult } from "./PlantMelonpult.mjs";

function cppResolveWinterMelonPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveWinterMelonProfile(board, p, prof) {
  if (prof && typeof prof === "object") return prof;
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return null;
}

function cppResolveWinterMelonChillDuration(board, p, resolvedProf) {
  // sub_e09570 (0xe09570): dynamic_cast<WintermelonProps>(m_plant->props)->ChillDuration (+0x1d4)
  // PLANTLEVELS.json wintermelon FloatStats Wintermelon_ChillDuration = [10.0, 4.0, 9999.0]
  if (p && typeof p.chillDuration === "number" && p.chillDuration > 0) {
    return p.chillDuration;
  }
  if (resolvedProf) {
    if (typeof resolvedProf.chillDuration === "number" && resolvedProf.chillDuration > 0) {
      return resolvedProf.chillDuration;
    }
    const suf = resolvedProf.suffixStats || {};
    if (typeof suf.ChillDuration === "number" && suf.ChillDuration > 0) {
      return suf.ChillDuration;
    }
    const fStats = resolvedProf.floatStats || {};
    if (typeof fStats.Wintermelon_ChillDuration === "number" && fStats.Wintermelon_ChillDuration > 0) {
      return fStats.Wintermelon_ChillDuration;
    }
    const tProps = resolvedProf.tierProps || {};
    if (typeof tProps.ChillDuration === "number" && tProps.ChillDuration > 0) {
      return tProps.ChillDuration;
    }
  }
  const tier = Math.max(1, Number((p && p.tier) || 1));
  if (p && String(p.id || "").toLowerCase() === "wintermelon") {
    return tier >= 3 ? 9999.0 : (tier === 2 ? 4.0 : 10.0);
  }
  return 10.0;
}

function cppApplyMelonLobTrajectory(board, p, proj, isPf, resolvedProf) {
  // PlantMelonpult::vfunc_121 (0xe07a44 -> sub_e077c8 @ 0xe077c8, sub_ca2d50 @ 0xca2d50):
  // reads NormalProjectileLobHeight (+0x1c8 = 500) or PlantfoodProjectileLobHeight (+0x1d0 = 500)
  // and PlantfoodProjectileTimeOfFlight (+0x1cc = 2.0) with +-10% uniform MT19937 jitter (sub_14ceebc @ 0x14ceebc)
  if (!proj) return;
  const tProps = (resolvedProf && resolvedProf.tierProps) || {};
  const baseLobH = isPf
    ? Number(tProps.PlantfoodProjectileLobHeight ?? 500.0)
    : Number(tProps.NormalProjectileLobHeight ?? 500.0);
  const baseTof = isPf
    ? Number(tProps.PlantfoodProjectileTimeOfFlight ?? 2.0)
    : Number(tProps.NormalProjectileTimeOfFlight ?? 1.5);
  // sub_14ceebc (0x14ceebc) in PlantMelonpult::vfunc_121 (0xe07a44): +-10% uniform lob height / flight jitter
  const lobJitter = 1.0 + (Math.random() * 2.0 - 1.0) * 0.1;
  proj._melonConfiguredLobHeight = baseLobH * lobJitter;
  if (isPf) {
    // sub_14ceebc (0x14ceebc) in PlantMelonpult::vfunc_121 (0xe07a44): +-10% PF time-of-flight jitter
    const tofJitter = 1.0 + (Math.random() * 2.0 - 1.0) * 0.1;
    proj._melonConfiguredTimeOfFlight = baseTof * tofJitter;
  } else {
    proj._melonConfiguredTimeOfFlight = baseTof;
  }

  const tier = Math.max(1, Number((p && p.tier) || (resolvedProf && resolvedProf.tier) || 1));
  if (isPf) {
    const fStats = (resolvedProf && resolvedProf.floatStats) || {};
    const pfDmg = Number(fStats.ActionDamagePF ?? (tier >= 3 ? 240.0 : (tier === 2 ? 220.0 : 200.0)));
    const pfSplash = Number(fStats.ActionSplashDamagePF ?? 1.0);
    proj.dmg = pfDmg;
    proj.splash = pfSplash;
  } else if (resolvedProf) {
    if (typeof resolvedProf.damage === "number" && resolvedProf.damage > 0 && !(proj.dmg > 0)) {
      proj.dmg = resolvedProf.damage;
    }
    if (typeof resolvedProf.splash === "number" && resolvedProf.splash >= 0) {
      proj.splash = resolvedProf.splash;
    }
  }
  const splashRad = Number(proj.splashRadius || proj.splashRadiusTiles || 2.1);
  proj.splashRadius = splashRad;
  proj.rawSplashR = splashRad;
  proj.splashRadiusTiles = splashRad;
  if (board && p) {
    p._lastMelonLobHeight = proj._melonConfiguredLobHeight;
  }
}

function cppOverrideProjectileChillCondition(board, p, proj, chillDur) {
  // sub_e09178 (0xe09178): clones Projectile::m_conditions (+0x100..+0x108, 12-byte entries)
  // and overwrites minDur (+0x4) & maxDur (+0x8) with WintermelonProps::ChillDuration (+0x1d4) for conditionId == 0 ("chill")
  if (!proj || !(chillDur > 0)) return 0;
  const chillName = (board && typeof board._h2_condName === "function")
    ? (board._h2_condName(0) || "chill")
    : "chill";
  let updated = 0;
  if (Array.isArray(proj.condSpecs) && proj.condSpecs.length > 0) {
    proj.condSpecs = proj.condSpecs.map((cs) => {
      if (cs && String(cs.cond || "").toLowerCase() === String(chillName).toLowerCase()) {
        updated++;
        return Object.assign({}, cs, {
          min: chillDur,
          max: chillDur,
          minDur: chillDur,
          maxDur: chillDur,
          dur: chillDur,
        });
      }
      return Object.assign({}, cs);
    });
  } else {
    proj.condSpecs = [{
      cond: chillName,
      min: chillDur,
      max: chillDur,
      minDur: chillDur,
      maxDur: chillDur,
      dur: chillDur,
      value: null,
    }];
    updated = 1;
  }
  if (!Array.isArray(proj.conds)) {
    proj.conds = [chillName];
  } else if (!proj.conds.some((c) => String(c || "").toLowerCase() === String(chillName).toLowerCase())) {
    proj.conds.push(chillName);
  }
  proj.chillDuration = chillDur;
  return updated;
}

export class PlantWinterMelon extends PlantMelonpult {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2449438",
    virtualSlotCount: 124,
    rttiChain: ["PlantWinterMelon", "PlantMelonpult", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["wintermelon", "heathseeker"],
    referencedClipsAndEvents: ["PlantMelonpult", "attack", "plantfood", "use_action"],
  });

  constructor(plantEntity, className = "PlantWinterMelon") {
    super(plantEntity, className);
  }

  // PlantWinterMelon::vfunc_121 @ 0xe09144
  computeMelonSplashDamage(board = null, proj = null, isPf = false, prof = null) {
    // 0xe09144: calls PlantMelonpult::vfunc_121 (0xe07a44) then sub_e09178 (0xe09178) to stamp WintermelonProps::ChillDuration
    const p = cppResolveWinterMelonPlant(this);
    const resolvedProf = cppResolveWinterMelonProfile(board, p, prof);
    const chillDur = cppResolveWinterMelonChillDuration(board, p, resolvedProf);
    if (proj) {
      cppApplyMelonLobTrajectory(board, p, proj, Boolean(isPf), resolvedProf);
      cppOverrideProjectileChillCondition(board, p, proj, chillDur);
    }
    return proj;
  }

  // PlantWinterMelon::vfunc_122 @ 0xe09408
  getMelonNormalLaunchSound(board = null) {
    // 0xe09408: plays "Play_Plant_WinterMelon_Attack" via sub_10b0608(this->m_plant, "Play_Plant_WinterMelon_Attack", 0.0f)
    const p = cppResolveWinterMelonPlant(this);
    if (board && (!p || !p._isPreview) && typeof board._playSfx === "function") {
      board._playSfx("Play_Plant_WinterMelon_Attack");
    }
    return "Play_Plant_WinterMelon_Attack";
  }

  // PlantWinterMelon::vfunc_123 @ 0xe094bc
  getMelonPlantFoodLaunchSound(board = null) {
    // 0xe094bc: plays "Play_Plant_WinterMelon_Nitro" via sub_10b0608(this->m_plant, "Play_Plant_WinterMelon_Nitro", 0.0f)
    const p = cppResolveWinterMelonPlant(this);
    if (board && (!p || !p._isPreview) && typeof board._playSfx === "function") {
      board._playSfx("Play_Plant_WinterMelon_Nitro");
    }
    return "Play_Plant_WinterMelon_Nitro";
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantWinterMelon } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
