import { nativePlantActionDamage } from "./PlantConditionTracker.mjs";
// PlantNoctarine.mjs
// Pure ES6 implementation of libPVZ2.so PlantNoctarine.
// RTTI Inheritance: PlantNoctarine -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2484228 (121 virtual slots)
// Bound Solstice Entities: noctarine

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const DEFAULT_NOCTARINE_EXCLUDE_CLASSES = Object.freeze([
  "ZombieRomanHealer",
  "ZombieTreasureYeti",
]);

function cppResolveNoctarinePlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveNoctarineProps(board, p, tierProps = null) {
  // sub_ff0d14 (0xff0d14): resolves NoctarineProps from PlantPropertySheet
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) {
      return prof.tierProps;
    }
  }
  return {};
}

function cppDetectNoctarineShadowBoost(board, p) {
  // sub_127bbdc (0x127bbdc): checks active shadow aura on m_plant (including adjacent Moonflower / NoctarineCloud / GloomVine / Conceal-mint)
  if (!p) {
    return false;
  }
  if (p.shadowPowered || p.powered) {
    return true;
  }
  if (!board || !Array.isArray(board.plants)) {
    return false;
  }
  for (let i = 0; i < board.plants.length; i++) {
    const sp = board.plants[i];
    if (!sp || sp === p || sp.hp <= 0) continue;
    const sm = typeof board._h4_getPlantMeta === "function" ? board._h4_getPlantMeta(sp) : null;
    const chain = (sm && sm.frameworkChain) || sp.frameworkChain || [];
    if (sm && sm.hasConcealmintProps) {
      return true;
    }
    const isGloomVine = Boolean((sm && sm.isGloomVineShadow) || chain.includes("PlantGloomVine"));
    if (isGloomVine && sp.col === p.col && sp.row === p.row) {
      return true;
    }
    const isShadowAuraSource = Boolean(
      (sm && sm.isShadowSource) ||
      chain.includes("PlantMoonflower") ||
      chain.includes("PlantNoctarineCloud") ||
      chain.includes("PlantConcealmint")
    );
    if (isShadowAuraSource && Math.abs(sp.col - p.col) <= 1 && Math.abs(sp.row - p.row) <= 1) {
      return true;
    }
  }
  return false;
}

function cppResolveNoctarineCloudPlantId(board) {
  if (board && board.plantMap) {
    let found = "";
    board.plantMap.forEach((candCat) => {
      if (!found && candCat && Array.isArray(candCat.frameworkChain) && candCat.frameworkChain.includes("PlantNoctarineCloud")) {
        found = candCat.id;
      }
    });
    if (found) {
      return found;
    }
  }
  return "noctarinecloud";
}

function cppZombieMatchesExcludeList(z, excludeList) {
  // sub_1366d8c (0x1366d8c): evaluates NoctarineProps.ZombieExcludeList ("excludelist": ["ZombieRomanHealer", "ZombieTreasureYeti"])
  if (!z) {
    return false;
  }
  const list = (excludeList && Array.isArray(excludeList.List) && excludeList.List.length)
    ? excludeList.List
    : DEFAULT_NOCTARINE_EXCLUDE_CLASSES;
  const chain = Array.isArray(z.classChain) ? z.classChain : [];
  for (let i = 0; i < list.length; i++) {
    const cls = list[i];
    if (chain.includes(cls) || (typeof z.isKindOf === "function" && z.isKindOf(cls))) {
      return true;
    }
  }
  const lowId = String(z.id || "").toLowerCase();
  return lowId.includes("roman_healer") || lowId.includes("romanhealer") || lowId.includes("treasure_yeti") || lowId.includes("treasureyeti");
}

function cppDetonateNoctarineAndSpawnClouds(self, board, tierProps = null) {
  // sub_ff11bc (0xff11bc) & sub_ff14d0 (0xff14d0): spawns POPANIM_EFFECTS_NOCTARINE_EFFECT at ExplosionPAMOffset,
  // invokes 3x3 cloud placement ("noctarinecloud" with powered state + GasDuration / PoweredGasDuration),
  // applies explosion damage filtered by canTriggerAbilityNow (vfunc_110) and adjusted by onPlantPushedZombieContact (vfunc_114),
  // shakes the board (sub_abb580), and removes Noctarine from the lawn.
  const p = cppResolveNoctarinePlant(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b || self.m_detonated) {
    return 0;
  }
  self.m_detonated = true;
  const props = cppResolveNoctarineProps(b, p, tierProps);
  const isPowered = Boolean(self.m_shadowBoosted || cppDetectNoctarineShadowBoost(b, p));
  self.m_shadowBoosted = isPowered;

  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 180.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.0);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const cx = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const cy = lawnY + (p.row + 0.55) * cellH;

  if (typeof b._getPam === "function" && Array.isArray(b.splats)) {
    b._getPam("popanim", "POPANIM_EFFECTS_NOCTARINE_EFFECT");
    b.splats.push({
      pam: "POPANIM_EFFECTS_NOCTARINE_EFFECT",
      clip: "animation",
      x: cx,
      y: cy,
      scale: 1.0,
      elapsed: 0,
      dur: 36.0 / 30.0,
    });
  }

  this_spawnClouds: {
    const cloudId = cppResolveNoctarineCloudPlantId(b);
    const gasDur = Number(isPowered ? (props.PoweredGasDuration ?? 15.5) : (props.GasDuration ?? 10.5));
    if (!cloudId || typeof b.spawnPlant !== "function") {
      break this_spawnClouds;
    }
    for (let dr = -1; dr <= 1; dr++) {
      for (let dc = -1; dc <= 1; dc++) {
        const cc = p.col + dc;
        const cr = p.row + dr;
        if (cc < 0 || cc >= cols || cr < 0 || cr >= rows) continue;
        let existingCloud = Array.isArray(b.plants)
          ? b.plants.find((op) => op && op !== p && op.col === cc && op.row === cr && Array.isArray(op.frameworkChain) && op.frameworkChain.includes("PlantNoctarineCloud"))
          : null;
        if (existingCloud) {
          if (isPowered || !existingCloud._noctarinePowered) {
            existingCloud._noctarinePowered = Boolean(existingCloud._noctarinePowered || isPowered);
            existingCloud.noctarineCloudRem = Math.max(Number(existingCloud.noctarineCloudRem || 0), gasDur);
            if (existingCloud.m_framework && typeof existingCloud.m_framework.initPlantFramework === "function") {
              existingCloud.m_framework.m_powered = Boolean(existingCloud._noctarinePowered);
              existingCloud.m_framework.m_expireRem = existingCloud.noctarineCloudRem;
            }
          }
          continue;
        }
        const beforeSet = new Set(Array.isArray(b.plants) ? b.plants : []);
        b._pendingNoctarineCloudPowered = isPowered;
        b._pendingNoctarineParentProps = props;
        try {
          b.spawnPlant(cloudId, cc, cr, p.tier || 1, false, false, false, true, false);
        } finally {
          b._pendingNoctarineCloudPowered = undefined;
          b._pendingNoctarineParentProps = undefined;
        }
        if (Array.isArray(b.plants)) {
          const spawnedCloud = b.plants.find((cand) => !beforeSet.has(cand));
          if (spawnedCloud) {
            spawnedCloud._noctarinePowered = isPowered;
            spawnedCloud.noctarineCloudRem = gasDur;
          }
        }
      }
    }
  }

  const act0 = (Array.isArray(props.Actions) && props.Actions[0]) || (Array.isArray(p.actions) && p.actions[0]) || {};
  const dmgBox = { damage: nativePlantActionDamage(b,p,act0.Damage ?? p.dmg ?? 20) };
  self.onPlantPushedZombieContact(p, dmgBox, props);
  const finalDmg = Math.max(0, Number(dmgBox.damage || 0));
  const gasDur = Number(isPowered ? (props.PoweredGasDuration ?? 15.5) : (props.GasDuration ?? 10.5));

  if (Array.isArray(b.zombies)) {
    for (let zi = 0; zi < b.zombies.length; zi++) {
      const z = b.zombies[zi];
      if (!self.canTriggerAbilityNow(z, props)) continue;
      const zc = (z.x - lawnX) / cellW;
      if (Math.abs(z.row - p.row) <= 1 && Math.abs(zc - (p.col + 0.5)) <= 1.75) {
        if (finalDmg > 0 && typeof b._damageZombie === "function") {
          // sub_1272260: a Burns action makes 0xA10 (hits_shield_and_body | fire | ash_death), otherwise no flags
          const flags = act0.Burns ? ["hits_shield_and_body", "fire", "ash_death"] : [];
          b._damageZombie(z, finalDmg, false, [], Boolean(act0.Burns), { damageFlags: flags });
        }
        z._noctarineGasTimer = Math.max(Number(z._noctarineGasTimer || 0), gasDur);
      }
    }
  }

  self.stopPlantLoopingAudio(b, props);

  if (Array.isArray(b.plants)) {
    const idx = b.plants.indexOf(p);
    if (idx !== -1) {
      b.plants.splice(idx, 1);
    }
  }
  return 1;
}

export class PlantNoctarine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2484228",
    virtualSlotCount: 121,
    rttiChain: ["PlantNoctarine", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["noctarine"],
    referencedClipsAndEvents: ["PlantAnimRig_Noctarine", "onAnimStoppedCallback"],
  });

  constructor(plantEntity, className = "PlantNoctarine") {
    super(plantEntity, className);
    this.m_shadowBoosted = false;
    this.m_phase = "warmup";
    this.m_warmupRem = 1.0;
    this.m_attackRem = 0;
    this.m_attackClip = "attack";
    this.m_detonated = false;
  }

  // PlantNoctarine::vfunc_7 @ 0xff0c84
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xff0c84: checks sub_127323c(m_plant) and schedules m_plant + 0xc8 = m_curTime + Actions[0].CooldownTimeMax (1.0s)
    // from NoctarineProps (sub_ff0d14) before setupPlantAnimRig triggers attack / attack_2.
    const p = cppResolveNoctarinePlant(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveNoctarineProps(b, p, tierProps);
    const act0 = (Array.isArray(props.Actions) && props.Actions[0]) || {};
    const cdMax = Math.max(0.05, Number(act0.CooldownTimeMax ?? act0.CooldownTimeMin ?? 1.0));
    this.m_detonated = false;
    this.m_shadowBoosted = cppDetectNoctarineShadowBoost(b, p);
    this.m_phase = "warmup";
    this.m_warmupRem = cdMax;
    this.m_attackRem = 0;
    this.m_attackClip = this.m_shadowBoosted ? "attack_2" : "attack";
    this.isPlantIncapacitated();
    if (p) {
      p.instantFuse = 0;
      p.attackAnimTimer = 0;
      p.attackAnimElapsed = 0;
      p.attackClipKey = this.m_attackClip;
      p.untargetable = !this.canBeTargetedByZombieEat() && !this.canBeDamagedByZombies() && Boolean(this.isPlantUntargetableLow());
    }
    return 1;
  }

  // PlantNoctarine::vfunc_16 @ 0xff0f2c
  setupPlantAnimRig(board = null, tierProps = null) {
    // 0xff0f2c: checks sub_127323c & sub_127bbdc, writes shadow flag to PlantAnimRig_Noctarine (+0x424),
    // plays attack_2 (when shadow-powered, 22f = 0.733s) or attack (when unpowered, 22f = 0.733s) via PlantAnimRig::vfunc_34
    // with "onAnimStoppedCallback" bound to syncPlantAnimRigClips, and updates m_plant + 0xc8.
    const p = cppResolveNoctarinePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p) {
      return 0;
    }
    this.m_shadowBoosted = cppDetectNoctarineShadowBoost(b, p);
    const clipKey = this.m_shadowBoosted ? "attack_2" : "attack";
    this.m_attackClip = clipKey;
    const pam = b && typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const dur = (rigApi && pam && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, clipKey, 22.0 / 30.0)
      : (22.0 / 30.0);
    this.m_phase = "attacking";
    this.m_attackRem = Math.max(0.1, dur);
    p.attackClipKey = clipKey;
    p.attackAnimElapsed = 0;
    p.attackAnimTimer = this.m_attackRem;
    if (b && typeof b._playSfx === "function") {
      b._playSfx(this.m_shadowBoosted ? "Play_Plant_Noctarine_Plantfood" : "Play_Plant_Noctarine_Attack");
    }
    const props = cppResolveNoctarineProps(b, p, tierProps);
    const act0 = (Array.isArray(props.Actions) && props.Actions[0]) || {};
    this.m_warmupRem = Math.max(0.05, Number(act0.CooldownTimeMax ?? 1.0));
    return 1;
  }

  // PlantNoctarine::vfunc_31 @ 0xff14cc
  stopPlantLoopingAudio(_board = null, _tierProps = null) {
    // 0xff14cc: tail-calls sub_ff14d0 (0xff14d0) cleanup on Noctarine removal/explosion completion
    this.m_phase = "done";
    return 0;
  }

  // PlantNoctarine::vfunc_36 @ 0xff0e70
  updatePlantAbility(board = null, dt = 0, pProps = null, _chillRate = 1.0) {
    // 0xff0e70: polls sub_127bbdc(m_plant), updates u8_10 and PlantAnimRig_Noctarine (+0x424) when shadow boost changes,
    // and advances the 1.0s warmup timer into setupPlantAnimRig -> syncPlantAnimRigClips.
    const p = cppResolveNoctarinePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || this.m_detonated) {
      return true;
    }
    const stepDt = Math.max(0, Number(dt || 0));
    const shadowNow = cppDetectNoctarineShadowBoost(b, p);
    if (this.m_shadowBoosted !== shadowNow) {
      this.m_shadowBoosted = shadowNow;
      if (this.m_phase === "warmup") {
        this.m_attackClip = shadowNow ? "attack_2" : "attack";
        p.attackClipKey = this.m_attackClip;
      }
    }
    p.untargetable = !this.canBeTargetedByZombieEat() && !this.canBeDamagedByZombies() && Boolean(this.isPlantUntargetableLow());

    if (this.m_phase === "warmup") {
      this.m_warmupRem -= stepDt;
      if (this.m_warmupRem <= 0) {
        this.setupPlantAnimRig(b, pProps);
      }
      return true;
    }

    if (this.m_phase === "attacking") {
      p.attackAnimElapsed = (p.attackAnimElapsed || 0) + stepDt;
      this.m_attackRem -= stepDt;
      p.attackAnimTimer = Math.max(0.001, this.m_attackRem);
      if (this.m_attackRem <= 0) {
        this.syncPlantAnimRigClips(this.m_attackClip, b, pProps);
      }
      return true;
    }

    return true;
  }

  // PlantNoctarine::vfunc_60 @ 0x1026a8c
  canBeTargetedByZombieEat() {
    // 0x1026a8c: returns 0 (zombies cannot eat Noctarine)
    return 0;
  }

  // PlantNoctarine::vfunc_61 @ 0x1026a94
  canBeDamagedByZombies() {
    // 0x1026a94: returns 0 (zombies cannot damage Noctarine)
    return 0;
  }

  // PlantNoctarine::vfunc_81 @ 0x1026a9c
  isPlantIncapacitated() {
    // 0x1026a9c: single-instruction ret no-op
    return;
  }

  // PlantNoctarine::vfunc_87 @ 0x1026aa0
  isPlantUntargetableLow() {
    // 0x1026aa0: returns 1 (untargetable instant plant)
    return 1;
  }

  // PlantNoctarine::vfunc_96 @ 0xff1184
  syncPlantAnimRigClips(_clipName = "", board = null, tierProps = null) {
    // 0xff1184: onAnimStoppedCallback — checks sub_127323c(m_plant) and invokes sub_ff11bc(this) to detonate and spawn 3x3 gas clouds
    return cppDetonateNoctarineAndSpawnClouds(this, board, tierProps);
  }

  // PlantNoctarine::vfunc_110 @ 0xff145c
  canTriggerAbilityNow(targetZombie = null, tierProps = null) {
    // 0xff145c: rejects dying/dead zombies (sub_c3e258), hypnotized/team-filtered zombies (sub_c56b90),
    // zombies with condition 23 (sub_c3e44c(z, 23)), and NoctarineProps.ZombieExcludeList (sub_1366d8c: ZombieRomanHealer, ZombieTreasureYeti).
    if (!targetZombie || targetZombie.hp <= 0 || targetZombie.bleedingOut || targetZombie.mowedDown || targetZombie.hypnotized || targetZombie.isUnderDancerPiano) {
      return 0;
    }
    const p = cppResolveNoctarinePlant(this);
    const b = p && p.m_board ? p.m_board : null;
    if (b && typeof b._r4_hasZombieConditionEnum === "function" && b._r4_hasZombieConditionEnum(targetZombie, 23)) {
      return 0;
    }
    const props = cppResolveNoctarineProps(b, p, tierProps);
    if (cppZombieMatchesExcludeList(targetZombie, props.ZombieExcludeList)) {
      return 0;
    }
    return 1;
  }

  // PlantNoctarine::vfunc_114 @ 0xff142c
  onPlantPushedZombieContact(_sourcePlant = null, damageInfoOut = null, tierProps = null) {
    // 0xff142c: when shadow-boosted (u8_10 != 0), overwrites DamageInfo.damage (+0x8) with NoctarineProps.PoweredActionDamage (+0x1cc, 0 in NoctarineDefault)
    if (this.m_shadowBoosted && damageInfoOut && typeof damageInfoOut === "object") {
      const p = cppResolveNoctarinePlant(this);
      const b = p && p.m_board ? p.m_board : null;
      const props = cppResolveNoctarineProps(b, p, tierProps);
      damageInfoOut.damage = Number(props.PoweredActionDamage ?? 0);
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantNoctarine } }]);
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
