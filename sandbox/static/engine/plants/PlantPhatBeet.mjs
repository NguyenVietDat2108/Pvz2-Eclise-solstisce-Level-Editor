// PlantPhatBeet.mjs
// Pure ES6 implementation of libPVZ2.so PlantPhatBeet.
// RTTI Inheritance: PlantPhatBeet -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x244e758 (121 virtual slots)
// Bound Solstice Entities: phatbeet

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const PHATBEET_STATE_READY = 4;
const PHATBEET_STATE_ATTACK = 10;
const PHATBEET_STATE_PF_OUTER = 11;
const PHATBEET_STATE_PLAYING = 12;

function cppGetPhatBeetPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolvePhatBeetProfile(board, p, prof) {
  if (prof && typeof prof === "object") {
    return prof;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  return null;
}

function cppResolvePhatBeetProps(board, p, tierProps) {
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const res = board._h4_getPlantTierProps(p);
    if (res && typeof res === "object") {
      return res;
    }
  }
  const prof = cppResolvePhatBeetProfile(board, p, null);
  return (prof && prof.tierProps) || {};
}

function cppIsPhatBeetIncapacitated(p, board) {
  // sub_12718f0 (0x12718f0): plant incapacitated / frozen solid / sheeped / relocating
  if (!p) return true;
  if ((p.frostStage || 0) >= 3 || p.sheepedBy || p._relocation || p.relocating) return true;
  if (board && typeof board._isPlantFrozenSolid === "function" && board._isPlantFrozenSolid(p)) return true;
  return false;
}

function cppSampleUniformIntInclusive(minVal, maxVal) {
  // sub_14a4318 (0x14a4318): inclusive integer roll across [PowerfulAttackRatioMin, PowerfulAttackRatioMax] from PLANTPROPERTIES.json PhatBeetDefault
  const lo = Math.trunc(Number.isFinite(minVal) ? minVal : 999999);
  const hi = Math.max(lo, Math.trunc(Number.isFinite(maxVal) ? maxVal : lo));
  if (hi <= lo) return lo;
  // Cited to sub_e30db4 (0xe30db4) & sub_14a4318 (0x14a4318) & PLANTPROPERTIES.json PhatBeetDefault PowerfulAttackRatioMin
  return lo + Math.floor(Math.random() * (hi - lo + 1));
}

function cppBuildDamageRadiusConfig(spec, fallbackDmg, fallbackRad, fallbackPulsePam, fallbackHitPam, isPf) {
  const dmg = Number((spec && spec.DamageProps && spec.DamageProps.BaseDamage) ?? fallbackDmg);
  const rad = Number((spec && spec.RadiusInGridSquareWidths) ?? fallbackRad);
  const pulsePam = (spec && spec.PopAnimEffectName !== undefined)
    ? String(spec.PopAnimEffectName || "")
    : fallbackPulsePam;
  const hitPam = String((spec && spec.PopAnimHitEffectName) || fallbackHitPam);
  const startDelay = Number((spec && spec.PopAnimEffectStartDelay) ?? (isPf ? 1.4 : 0.5));
  const rawFlags = (spec && spec.DamageProps && Array.isArray(spec.DamageProps.DamageFlags))
    ? [...spec.DamageProps.DamageFlags]
    : (isPf ? ["plantfood_effect"] : []);
  return {
    baseDamage: dmg,
    radiusTiles: rad,
    pulsePam,
    hitPam,
    startDelay,
    damageFlags: rawFlags,
  };
}

function cppConfigureNormalBeetsRadius(self, board, prof) {
  // sub_e312fc (0xe312fc): configures "BeetsRadius" ComponentDamageRadius with power (type=5, context=0 Normal) via sub_cb8138 (0xcb8138) & sub_cfb730 (0xcfb730)
  const p = cppGetPhatBeetPlant(self);
  const resolvedProf = cppResolvePhatBeetProfile(board, p, prof);
  const normSpec = resolvedProf && resolvedProf.dmgRadiusNormal;
  const fallbackHit = ((p && p.tier) || 1) >= 3
    ? "POPANIM_EFFECTS_PHATBEETS_TILE_HIT"
    : "POPANIM_EFFECTS_PHATBEETS_TILE_HIT_SMALL";
  const fallbackPulse = ((p && p.tier) || 1) >= 2
    ? "POPANIM_EFFECTS_PHATBEETS_ATTACK_PULSE"
    : "POPANIM_EFFECTS_PHATBEETS_IDLE_PULSE";
  self.m_beetsRadiusContext = "Normal";
  self.m_isNextPowerful = false;
  self.m_beetsRadius = cppBuildDamageRadiusConfig(normSpec, (p && p.dmg) || 15, 1.6, fallbackPulse, fallbackHit, false);
  return self.m_beetsRadius;
}

function cppConfigurePowerfulBeetsRadius(self, board, prof) {
  // sub_e310d0 (0xe310d0): configures "BeetsRadius" ComponentDamageRadius with power (type=5, context=2 PhatbeetPowerful) via sub_cb8138 (0xcb8138) & sub_cfb730 (0xcfb730)
  const p = cppGetPhatBeetPlant(self);
  const resolvedProf = cppResolvePhatBeetProfile(board, p, prof);
  const powSpec = (resolvedProf && (resolvedProf.dmgRadiusPowerful || resolvedProf.dmgRadiusNormal)) || null;
  const fallbackHit = ((p && p.tier) || 1) >= 3
    ? "POPANIM_EFFECTS_PHATBEETS_TILE_HIT"
    : "POPANIM_EFFECTS_PHATBEETS_TILE_HIT_SMALL";
  const fallbackPulse = ((p && p.tier) || 1) >= 2
    ? "POPANIM_EFFECTS_PHATBEETS_ATTACK_PULSE"
    : "POPANIM_EFFECTS_PHATBEETS_IDLE_PULSE";
  const fallbackDmg = (p && p.waveDamage > 0) ? p.waveDamage : ((p && p.dmg) || 15);
  self.m_beetsRadiusContext = "PhatbeetPowerful";
  self.m_isNextPowerful = true;
  self.m_beetsRadius = cppBuildDamageRadiusConfig(powSpec, fallbackDmg, 1.6, fallbackPulse, fallbackHit, false);
  return self.m_beetsRadius;
}

function cppConfigurePlantFoodBeetsRadii(self, board, prof) {
  // PlantPhatBeet::vfunc_41 (0xe31528) & PlantPhatBeet::vfunc_7 (0xe30714):
  // inner "BeetsRadius" context=1 Plantfood (700 dmg, 1.6 tiles) and outer "BeetsRadiusPlantfood" context=3 PhatbeetOuterPF (170 dmg, 100.0 tiles)
  const p = cppGetPhatBeetPlant(self);
  const resolvedProf = cppResolvePhatBeetProfile(board, p, prof);
  const innerSpec = resolvedProf && resolvedProf.dmgRadiusPfInner;
  const outerSpec = resolvedProf && resolvedProf.dmgRadiusPfOuter;
  self.m_beetsRadiusContext = "Plantfood";
  self.m_beetsRadius = cppBuildDamageRadiusConfig(
    innerSpec,
    700,
    1.6,
    "POPANIM_EFFECTS_PHATBEETS_PF_PULSE",
    "POPANIM_EFFECTS_PHATBEETS_TILE_HIT",
    true
  );
  self.m_beetsRadiusPlantfood = cppBuildDamageRadiusConfig(
    outerSpec,
    170,
    100.0,
    "",
    "POPANIM_EFFECTS_PHATBEETS_TILE_HIT",
    true
  );
}

function cppHasBeetsRadiusTargets(self, board) {
  // sub_e31ab4 (0xe31ab4): checks ComponentDamageRadius target availability (sub_1125828 @ 0x1125828) and TimeMgr::m_curTime >= this->f32_14
  const p = cppGetPhatBeetPlant(self);
  if (!p || !board) return false;
  const now = Number(board.time || 0);
  if (typeof self.m_nextAttackTime === "number" && now + 1e-6 < self.m_nextAttackTime) {
    return false;
  }
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number(shared.LAWN_X ?? 457.0);
  const cellW = Number(shared.CELL_W ?? 98.304);
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const radTiles = Number((self.m_beetsRadius && self.m_beetsRadius.radiusTiles) || 1.6);
  const spanPx = cellW * radTiles;
  const hasZ = Array.isArray(board.zombies) && board.zombies.some((z) => {
    if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z._thymeWarp || z._citronTossed) {
      return false;
    }
    if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
      return false;
    }
    return Math.abs(z.row - p.row) <= 1 && z.x >= footX - spanPx && z.x <= footX + spanPx;
  });
  if (hasZ) return true;
  return Array.isArray(board.gridItems) && board.gridItems.some((g) => {
    if (!g || (!g.destructible || g.hasDirectHitRect === false) || g.hp <= 0 || Math.abs(g.row - p.row) > 1) return false;
    const gx = g.worldX ?? (lawnX + (g.col + 0.5) * cellW);
    return Math.abs(gx - footX) <= spanPx;
  });
}

function cppScheduleNextPhatBeetCooldown(self, board, tierProps) {
  // sub_e30db4 (0xe30db4): sets f32_14 = m_curTime + action->CooldownTimeMax (0.1s), rolls/decrements i32_10 via sub_14a4318 (0x14a4318),
  // and configures Powerful (sub_e310d0 @ 0xe310d0) when i32_10 == 0 else Normal (sub_e312fc @ 0xe312fc).
  const p = cppGetPhatBeetPlant(self);
  const props = cppResolvePhatBeetProps(board, p, tierProps);
  const act0 = (props && Array.isArray(props.Actions) && props.Actions[0]) || (p && Array.isArray(p.actions) && p.actions[0]) || null;
  const cdMax = Number((act0 && act0.CooldownTimeMax) ?? (p && p.fireInterval) ?? 0.1);
  const now = Number((board && board.time) || 0);
  self.m_nextAttackTime = now + Math.max(0.0, cdMax);

  const ratioMin = Number(props.PowerfulAttackRatioMin ?? 999999);
  const ratioMax = Number(props.PowerfulAttackRatioMax ?? ratioMin);
  let count = typeof self.m_powerfulCountdown === "number" ? self.m_powerfulCountdown : 0;
  if (count <= 0) {
    count = cppSampleUniformIntInclusive(ratioMin, ratioMax);
  }
  count -= 1;
  self.m_powerfulCountdown = count;
  if (count === 0) {
    cppConfigurePowerfulBeetsRadius(self, board, null);
  } else {
    cppConfigureNormalBeetsRadius(self, board, null);
  }
  return self.m_nextAttackTime;
}

export class PlantPhatBeet extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x244e758",
    virtualSlotCount: 121,
    rttiChain: ["PlantPhatBeet", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["phatbeet"],
    referencedClipsAndEvents: ["BeetsRadius", "BeetsRadiusPlantfood"],
  });

  constructor(plantEntity, className = "PlantPhatBeet") {
    super(plantEntity, className);
    this.m_powerfulCountdown = 0;
    this.m_nextAttackTime = 0;
    this.m_beetsRadius = null;
    this.m_beetsRadiusPlantfood = null;
    this.m_beetsRadiusContext = "Normal";
    this.m_isNextPowerful = false;
  }

  // PlantPhatBeet::vfunc_7 @ 0xe30714
  initPlantFramework(board, prof, tierProps) {
    const p = cppGetPhatBeetPlant(this);
    this.m_powerfulCountdown = 0;
    this.m_nextAttackTime = 0;
    const resolvedProf = cppResolvePhatBeetProfile(board, p, prof);
    const outerSpec = resolvedProf && resolvedProf.dmgRadiusPfOuter;
    this.m_beetsRadiusPlantfood = cppBuildDamageRadiusConfig(
      outerSpec,
      170,
      100.0,
      "",
      "POPANIM_EFFECTS_PHATBEETS_TILE_HIT",
      true
    );
    cppConfigurePowerfulBeetsRadius(this, board, resolvedProf);
    this.triggerArmedMineExplosion(board, tierProps);
    this.resetAttackAndReloadState(board, resolvedProf);
    if (p) {
      p._pbState = PHATBEET_STATE_READY;
    }
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_PHATBEETS_TILE_HIT_SMALL");
      board._getPam("popanim", "POPANIM_EFFECTS_PHATBEETS_TILE_HIT");
    }
  }

  // PlantPhatBeet::vfunc_36 @ 0xe31958
  updatePlantAbility(board, _dt, pProps, _chillRate) {
    const p = cppGetPhatBeetPlant(this);
    if (!p || !board || cppIsPhatBeetIncapacitated(p, board)) {
      return false;
    }
    if (typeof p._pbState !== "number") {
      p._pbState = PHATBEET_STATE_READY;
    }
    let prevState = -1;
    let guardSteps = 0;
    while (p._pbState !== prevState && guardSteps < 4) {
      prevState = p._pbState;
      guardSteps += 1;
      if (prevState === PHATBEET_STATE_READY) {
        if ((p.pfTimer || 0) <= 0 && (p.attackAnimTimer || 0) <= 0 && cppHasBeetsRadiusTargets(this, board)) {
          // sub_e3176c (0xe3176c): enters state 10 before sub_e31d08 (0xe31d08) triggers BeetsRadius and advances to state 12
          p._pbState = PHATBEET_STATE_ATTACK;
        }
      } else if (prevState === PHATBEET_STATE_PF_OUTER) {
        // PlantPhatBeet::vfunc_36 (0xe31958): triggers outer PF ComponentDamageRadius (sub_cfb430 @ 0xcfb430), re-rolls i32_10 via sub_14a4318 (0x14a4318), then falls through to sub_e31d08
        const props = cppResolvePhatBeetProps(board, p, pProps);
        const rMin = Number(props.PowerfulAttackRatioMin ?? 999999);
        const rMax = Number(props.PowerfulAttackRatioMax ?? rMin);
        this.m_powerfulCountdown = cppSampleUniformIntInclusive(rMin, rMax);
        p._pbState = PHATBEET_STATE_PLAYING;
      } else if (prevState === PHATBEET_STATE_ATTACK) {
        // sub_e31d08 (0xe31d08): marks BeetsRadius pulse active and enters state 12 while attack animation plays
        p._pbState = PHATBEET_STATE_PLAYING;
      }
    }
    return false;
  }

  // PlantPhatBeet::vfunc_40 @ 0x101439c
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // PlantPhatBeet::vfunc_41 @ 0xe31528
  activatePlantFood(board, prof, _tierProps) {
    const p = cppGetPhatBeetPlant(this);
    if (!p || !this.isInstantOrSingleUsePlant()) {
      return;
    }
    cppConfigurePlantFoodBeetsRadii(this, board, prof);
    p._pbState = PHATBEET_STATE_PF_OUTER;
  }

  // PlantPhatBeet::vfunc_42 @ 0xe318f8
  onPlantFoodEnded(board) {
    const p = cppGetPhatBeetPlant(this);
    if (p) {
      p._pbState = PHATBEET_STATE_READY;
    }
    this.resetAttackAndReloadState(board, null);
  }

  // PlantPhatBeet::vfunc_78 @ 0xe30f04
  triggerArmedMineExplosion(board, tierProps) {
    return cppScheduleNextPhatBeetCooldown(this, board, tierProps);
  }

  // PlantPhatBeet::vfunc_96 @ 0xe31930
  syncPlantAnimRigClips(_finishedClip, _board) {
    const p = cppGetPhatBeetPlant(this);
    if (p) {
      p._pbState = PHATBEET_STATE_READY;
    }
    return PHATBEET_STATE_READY;
  }

  // PlantPhatBeet::vfunc_116 @ 0xe30ea0
  resetAttackAndReloadState(board, prof) {
    if (!this.m_beetsRadius) {
      return null;
    }
    if ((this.m_powerfulCountdown || 0) > 0) {
      return cppConfigureNormalBeetsRadius(this, board, prof);
    }
    return cppConfigurePowerfulBeetsRadius(this, board, prof);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantPhatBeet } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
