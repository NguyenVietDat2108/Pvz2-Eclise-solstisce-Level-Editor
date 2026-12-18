// PlantSolarSage.mjs
// Pure ES6 implementation of libPVZ2.so PlantSolarSage.
// RTTI Inheritance: PlantSolarSage -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2483a48 (121 virtual slots)
// Bound Solstice Entities: izp_sunflower, izp_twinsunflower, murkadamia, solarsage, izp_solarsage

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const DEFAULT_SOLARSAGE_EXCLUDES = Object.freeze([
  "ZombieGargantuar",
  "ZombieZombossMech",
  "ZombieGeneralBase",
  "ZombieRomanHealer",
  "ZombiePirateCannon",
]);

function cppResolveSagePlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveSageProfile(board, p, profOverride = null) {
  if (profOverride && typeof profOverride === "object") {
    return profOverride;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  return null;
}

function cppResolveSageTierProps(board, p, prof = null, tierPropsOverride = null) {
  if (tierPropsOverride && typeof tierPropsOverride === "object") {
    return tierPropsOverride;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp && typeof tp === "object") {
      return tp;
    }
  }
  return {};
}

function cppResolveSunProducerAmount(board, p, prof, contextIndex) {
  // sub_fe8534 (0xfe8534): queries PowerPropsSunProducer (sub_13bb40c @ 0x13bb40c) for context 9 ("SolarSageSunPlanted"),
  // context 8 ("SolarSageSunTriggered"), or context 10 ("SolarSageSunProducedZombie"), and spawns sun via sub_a4329c (0xa4329c).
  const contextKey = contextIndex === 9
    ? "SolarSageSunPlanted"
    : (contextIndex === 10 ? "SolarSageSunProducedZombie" : "SolarSageSunTriggered");
  if (prof && Array.isArray(prof.resolvedPowers)) {
    let sum = 0;
    for (let i = 0; i < prof.resolvedPowers.length; i++) {
      const rp = prof.resolvedPowers[i];
      const ctx = String((rp && (rp.context || rp.Context)) || "");
      if (ctx === contextKey) {
        const amt = Number((rp && rp.data && rp.data.Amount) ?? 0);
        if (amt > 0) sum += amt;
      }
    }
    if (sum > 0) {
      return sum;
    }
  }
  const pid = String((p && p.id) || "").toLowerCase();
  if (contextIndex === 8) {
    // PLANTPROPERTIES.json &PROPERTYSHEETS.json: SolarSageSunTriggered = 25 (solarsage/murkadamia), 150 (izp_sunflower/izp_solarsage), 300 (izp_twinsunflower)
    if (pid === "izp_twinsunflower") return 300;
    if (pid === "izp_sunflower" || pid === "izp_solarsage") return 150;
    return 25;
  }
  if (contextIndex === 10) {
    return (pid === "solarsage" || pid === "murkadamia") ? 10 : 0;
  }
  return 0;
}

function cppSpawnSageContextSun(self, board, contextIndex) {
  // sub_fe8534 (0xfe8534): resolves SolarSageProps::SunSpawnOffset ({x: 0, y: -60} BU) and calls sub_a4329c (0xa4329c).
  const p = cppResolveSagePlant(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b || typeof b._spawnSunOrb !== "function") {
    return 0;
  }
  const prof = cppResolveSageProfile(b, p, self.m_cachedProf);
  const tierProps = cppResolveSageTierProps(b, p, prof, self.m_cachedTierProps);
  const amt = cppResolveSunProducerAmount(b, p, prof, contextIndex);
  if (amt <= 0) {
    return 0;
  }
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 150.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 117.0);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.65);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const off = (tierProps && tierProps.SunSpawnOffset) || { x: 0, y: -60 };
  const sx = lawnX + (Number(p.col || 0) + 0.5) * cellW + Number(off.x || 0) * boardToPx;
  const sy = lawnY + (Number(p.row || 0) + plantCellY) * cellH + Number(off.y ?? -60) * boardToPx * 0.6;
  b._spawnSunOrb(sx, sy, amt, null, false);
  return amt;
}

function cppResolveRadiusConfig(board, p, prof, isPf) {
  // sub_e22fa4 (0xe22fa4) & sub_cfb730 (0xcfb730): binds ComponentDamageRadius ("illuminate_radius" context 0 vs "pf_illuminate_radius" context 2).
  // PROPERTYSHEETS.json: SolarSageNormalDamageLvl1..3 Radius=1.5 tiles, BaseDamage=0/300/600;
  // SolarSagePFDamageLvl1..3 Radius=1.5/2.0/2.5 tiles, BaseDamage=600/900/1200.
  const tier = Math.max(1, Math.min(3, Number((p && p.tier) || 1)));
  if (isPf) {
    const inner = prof && prof.dmgRadiusPfInner;
    const radTiles = Number((inner && inner.Radius) ?? (tier === 3 ? 2.5 : (tier === 2 ? 2.0 : 1.5)));
    const dmg = Number((inner && inner.DamageProps && inner.DamageProps.BaseDamage) ?? (tier === 3 ? 1200 : (tier === 2 ? 900 : 600)));
    return { name: "pf_illuminate_radius", radiusTiles: radTiles, baseDamage: dmg };
  }
  const norm = prof && prof.dmgRadiusNormal;
  const radTiles = Number((norm && norm.Radius) ?? 1.5);
  const dmg = Number((norm && norm.DamageProps && norm.DamageProps.BaseDamage) ?? (tier === 3 ? 600 : (tier === 2 ? 300 : 0)));
  return { name: "illuminate_radius", radiusTiles: radTiles, baseDamage: dmg };
}

function cppIsZombieExcludedFromIllumination(self, board, p, z) {
  // sub_fe9998 (0xfe9998): evaluates SolarSageProps::IlluminationExcludeList via RestrictionSet::Matches (sub_603560 @ 0x603560).
  // Note: IZSunflowerDefault & IZTwinSunflowerDefault define IlluminationExcludeList = {"ListType": "includelist", "List": []},
  // so RestrictionSet::Matches returns 0 (excluded = true) for all zombies, disabling proximity illumination!
  if (!z || typeof z !== "object") {
    return true;
  }
  const prof = cppResolveSageProfile(board, p, self.m_cachedProf);
  const tierProps = cppResolveSageTierProps(board, p, prof, self.m_cachedTierProps);
  const excl = tierProps.IlluminationExcludeList || null;
  if (excl) {
    const lt = String(excl.ListType || "").toLowerCase();
    const arr = Array.isArray(excl.List) ? excl.List : (Array.isArray(excl.includelist) ? excl.includelist : null);
    if ((lt === "includelist" || Array.isArray(excl.includelist)) && Array.isArray(arr) && arr.length === 0) {
      return true;
    }
    if (board && typeof board._h2_evalListSpec === "function") {
      const allowed = board._h2_evalListSpec(excl, [z.id, z.typeName], z.classChain || []);
      return !allowed;
    }
  }
  if (z.isGarg || z.isZombossMech || z.isGeneralActor) {
    return true;
  }
  const chain = Array.isArray(z.classChain) ? z.classChain : [];
  for (let i = 0; i < DEFAULT_SOLARSAGE_EXCLUDES.length; i++) {
    if (chain.includes(DEFAULT_SOLARSAGE_EXCLUDES[i])) {
      return true;
    }
  }
  return false;
}

function cppStartSageAttackAnim(self, board) {
  // sub_fe8a4c (0xfe8a4c): marks triggered byte +0x60 = 1, sets Plant state = 8, plays "attack" clip (69f@30fps = 2.300s on solarsage,
  // or "special" 60f@30fps on izp_sunflower) with frame 0 Wwise "Play_Plant_SolarSage_Attack", frame 22 (0.733s) "use_action",
  // and on completion invokes PlantSolarSage::vfunc_96 (0xfe9b04).
  const p = cppResolveSagePlant(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b || self.m_triggered) {
    return 0;
  }
  self.m_triggered = true;
  p._solarSageAttacking = true;
  p.introTimer = 0;
  p._spawnCustomClip = null;
  const pamId = typeof b._plantPamId === "function" ? b._plantPamId(p) : p.id;
  const pam = typeof b._getPam === "function" ? b._getPam("plant", pamId) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const clipKey = (pam && pam.clips && !pam.clips.attack && pam.clips.special) ? "special" : "attack";
  const dur = (rig && pam && typeof rig.getClipDuration === "function")
    ? rig.getClipDuration(pam, clipKey, 69.0 / 30.0)
    : (69.0 / 30.0);
  const evtSec = (rig && pam && typeof rig.getClipEventTime === "function")
    ? rig.getClipEventTime(pam, clipKey, ["use_action"], 22.0 / 30.0)
    : (22.0 / 30.0);
  self.m_attackClipKey = clipKey;
  self.m_attackDur = Math.max(0.5, dur);
  self.m_attackEvtSec = evtSec > 0.01 ? evtSec : (22.0 / 30.0);
  self.m_attackElapsed = 0;
  self.m_attackEventFired = false;
  p.attackClipKey = clipKey;
  p.attackAnimDur = self.m_attackDur;
  p.attackAnimTimer = self.m_attackDur;
  p.attackAnimElapsed = 0;
  if (clipKey === "attack" && typeof b._playSfx === "function") {
    b._playSfx("Play_Plant_SolarSage_Attack");
  }
  return 1;
}

function cppIlluminateSingleZombie(self, board, p, z) {
  // sub_fe929c (0xfe929c): converts qualifying zombie to enlightened state (ZombieSolarSageEnlightened @ 0xb81f64 / condition 40),
  // reverses walk direction rightward, drops loot/score once, and schedules periodic sun orbs every SunProductionTimer (5s)
  // up to SunProductionTimerCap (60s) of amount SolarSageSunProducedZombie (10 sun on solarsage/murkadamia).
  if (!z || !board || z.hp <= 0 || z._solarIlluminated) {
    return 0;
  }
  const prof = cppResolveSageProfile(board, p, self.m_cachedProf);
  const tierProps = cppResolveSageTierProps(board, p, prof, self.m_cachedTierProps);
  const sunIv = Math.max(0.5, Number(tierProps.SunProductionTimer ?? 5.0));
  const sunCapSec = Math.max(0, Number(tierProps.SunProductionTimerCap ?? 60.0));
  const zombieOrbSun = cppResolveSunProducerAmount(board, p, prof, 10);
  z._solarIlluminated = true;
  z._solarSunInterval = sunIv;
  z._solarSunTimer = sunIv * 0.5;
  z._solarSunOrbAmt = zombieOrbSun;
  z._solarSunCapRem = sunCapSec;
  z.walkingRight = true;
  z.eating = false;
  z.canTriggerWin = false;
  if (typeof board._dropZombieLootAndScoreOnce === "function") {
    board._dropZombieLootAndScoreOnce(z);
  }
  return 1;
}

export class PlantSolarSage extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2483a48",
    virtualSlotCount: 121,
    rttiChain: ["PlantSolarSage", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["izp_sunflower", "izp_twinsunflower", "murkadamia", "solarsage", "izp_solarsage"],
    referencedClipsAndEvents: ["illuminate_radius", "pf_illuminate_radius", "explorer_veteran", "use_special", "use_action", "attack"],
  });

  constructor(plantEntity, className = "PlantSolarSage") {
    super(plantEntity, className);
    this.m_triggered = false;
    this.m_sunEmittedOnLeave = false;
    this.m_queuedZombies = [];
    this.m_normalRadiusCfg = { name: "illuminate_radius", radiusTiles: 1.5, baseDamage: 0 };
    this.m_pfRadiusCfg = { name: "pf_illuminate_radius", radiusTiles: 1.5, baseDamage: 600 };
    this.m_activeRadiusCfg = this.m_normalRadiusCfg;
    this.m_attackClipKey = "attack";
    this.m_attackDur = 69.0 / 30.0;
    this.m_attackEvtSec = 22.0 / 30.0;
    this.m_attackElapsed = 0;
    this.m_attackEventFired = false;
    this.m_wasInPf = false;
    this.m_pfSpecialCount = 0;
    this.m_cachedProf = null;
    this.m_cachedTierProps = null;
  }

  // PlantSolarSage::vfunc_7 @ 0xfe7e10
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xfe7e10: attaches ComponentDamageRadius "illuminate_radius" (context 0) and "pf_illuminate_radius" (context 2)
    // via sub_e22fa4 (0xe22fa4) / sub_cfb730 (0xcfb730), invokes vfunc_116 (0xfe8bb8), and emits context 9
    // ("SolarSageSunPlanted") sun via sub_fe8534 (0xfe8534) when planted during active gameplay.
    const p = cppResolveSagePlant(this);
    const b = board || (p && p.m_board) || null;
    this.m_cachedProf = cppResolveSageProfile(b, p, prof);
    this.m_cachedTierProps = cppResolveSageTierProps(b, p, this.m_cachedProf, tierProps);
    this.m_triggered = false;
    this.m_sunEmittedOnLeave = false;
    this.m_queuedZombies = [];
    this.m_attackElapsed = 0;
    this.m_attackEventFired = false;
    this.m_wasInPf = false;
    this.m_pfSpecialCount = 0;
    this.canFireWeaponAction();
    this.isInstantOrSingleUsePlant();
    this.resetAttackAndReloadState(b, this.m_cachedProf, this.m_cachedTierProps);
    if (p) {
      p.instantFuse = 0;
      const artX = Number((this.m_cachedTierProps && this.m_cachedTierProps.ArtCenter && this.m_cachedTierProps.ArtCenter.x) ?? 0);
      if (Math.abs(artX) > 100000) {
        p.hideArtOffscreen = true;
      }
      if (!p._isPreplaced && b && b.mode === "battle") {
        cppSpawnSageContextSun(this, b, 9);
      }
    }
    return 1;
  }

  // PlantSolarSage::vfunc_31 @ 0xfe9b74
  stopPlantLoopingAudio(isShoveled = 0, board = null) {
    // 0xfe9b74: clears queued zombie weak pointers; if plant flag bit 38 (shoveled) is NOT set, calls sub_fe8534(this, 8)
    // ("SolarSageSunTriggered": 25 sun for solarsage/murkadamia, 150 for izp_sunflower/izp_solarsage, 300 for izp_twinsunflower).
    this.m_queuedZombies.length = 0;
    const p = cppResolveSagePlant(this);
    const b = board || (p && p.m_board) || null;
    const shoveled = Boolean(isShoveled || (p && p._wasShoveled));
    if (!shoveled && !this.m_sunEmittedOnLeave && p && !p._solarTriggeredOnce) {
      this.m_sunEmittedOnLeave = true;
      p._solarTriggeredOnce = true;
      return cppSpawnSageContextSun(this, b, 8);
    }
    return 0;
  }

  // PlantSolarSage::vfunc_36 @ 0xfe8718
  updatePlantAbility(board = null, dt = 1 / 60, tierProps = null, chillRate = 1) {
    // 0xfe8718: calls PlantFramework::vfunc_36 (0x7c7224); while not triggered and not in Plant Food (vfunc_39 @ 0x7c9e38),
    // queries zombies inside "illuminate_radius" on the same row, filters through vfunc_110 (0xfe994c), queues targets,
    // and starts "attack" via sub_fe8a4c (0xfe8a4c).
    const p = cppResolveSagePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    if (tierProps && typeof tierProps === "object") {
      this.m_cachedTierProps = tierProps;
    }
    const stepDt = Math.max(0, Number(dt || 0)) * Math.max(0, Number(chillRate ?? 1));
    const inPf = Number(p.pfTimer || 0) > 0;
    if (inPf) {
      if (!this.m_wasInPf) {
        this.m_wasInPf = true;
        this.m_pfSpecialCount = 0;
        this.resetAttackAndReloadState(b, this.m_cachedProf, this.m_cachedTierProps);
        const pamId = typeof b._plantPamId === "function" ? b._plantPamId(p) : p.id;
        const pam = typeof b._getPam === "function" ? b._getPam("plant", pamId) : null;
        if (pam && pam.clips && pam.clips.plantfood && !pam.clips.plantfood_on && typeof b._playSfx === "function") {
          b._playSfx("Play_Plant_SolarSage_Plantfood");
        }
      }
      const pfEl = Number(p.pfElapsed || 0);
      const seq = p._threePhasePfSeq;
      if (seq && seq.onDur > 0) {
        // POPANIM_PLANT_SUNFLOWER_IZ plantfood (15f@30fps) has use_special at frames 3, 7, 11 after plantfood_on (15f = 0.500s)
        const loopT = pfEl - Number(seq.onDur);
        const thresholds = [3.0 / 30.0, 7.0 / 30.0, 11.0 / 30.0];
        while (this.m_pfSpecialCount < thresholds.length && loopT >= thresholds[this.m_pfSpecialCount]) {
          this.m_pfSpecialCount++;
          this.onPlantAnimEvent("use_special", b);
        }
      } else if (this.m_pfSpecialCount === 0 && pfEl >= 22.0 / 30.0) {
        // POPANIM_PLANT_SOLARSAGE plantfood (59f@30fps = 1.967s): frame 22 (0.733s) fires use_special
        this.m_pfSpecialCount = 1;
        this.onPlantAnimEvent("use_special", b);
      }
      return 1;
    }
    if (this.m_wasInPf) {
      this.m_wasInPf = false;
      this.m_pfSpecialCount = 0;
      this.resetAttackAndReloadState(b, this.m_cachedProf, this.m_cachedTierProps);
    }

    if (this.m_triggered) {
      this.m_attackElapsed += stepDt;
      p.attackClipKey = this.m_attackClipKey;
      p.attackAnimDur = this.m_attackDur;
      p.attackAnimElapsed = this.m_attackElapsed;
      p.attackAnimTimer = Math.max(1.0 / 60.0, this.m_attackDur - this.m_attackElapsed);
      if (!this.m_attackEventFired && this.m_attackElapsed >= this.m_attackEvtSec) {
        this.m_attackEventFired = true;
        this.onPlantAnimEvent("use_action", b);
      }
      if (this.m_attackElapsed >= this.m_attackDur) {
        p.attackAnimTimer = 0;
        this.syncPlantAnimRigClips(this.m_attackClipKey, b);
      }
      return 1;
    }

    const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
    const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
    const cellW = Number((shared && shared.CELL_W) ?? 98.304);
    const cx = p.worldX != null ? Number(p.worldX) : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const radPx = Math.max(0.5, Number(this.m_normalRadiusCfg.radiusTiles || 1.5)) * cellW;
    const matched = [];
    const zombies = Array.isArray(b.zombies) ? b.zombies : [];
    for (let i = 0; i < zombies.length; i++) {
      const z = zombies[i];
      if (!z || z.row !== p.row) continue;
      if (Math.abs(Number(z.x || 0) - cx) > radPx) continue;
      if (this.canTriggerAbilityNow(z, b)) {
        matched.push(z);
      }
    }
    if (matched.length > 0) {
      this.m_queuedZombies = matched;
      cppStartSageAttackAnim(this, b);
      return 1;
    }
    return 0;
  }

  // PlantSolarSage::vfunc_40 @ 0xfe9afc
  isInstantOrSingleUsePlant() {
    // 0xfe9afc: returns 1 (PlantSolarSage accepts Plant Food while not yet triggered)
    return this.m_triggered ? 0 : 1;
  }

  // PlantSolarSage::vfunc_76 @ 0x1026610
  canFireWeaponAction() {
    // 0x1026610: returns 0 (Solar Sage has no standard PlantAction weapon)
    return 0;
  }

  // PlantSolarSage::vfunc_77 @ 0xfe9ce8
  getWeaponSpawnOffset(damageEvent = null, board = null) {
    // 0xfe9ce8: intercepts contact burn from ZombieExplorer (0xb1ab18) including "explorer_veteran" (sub_c3e268 @ 0xc3e268);
    // queues the Explorer zombie, triggers sub_fe8a4c ("attack"), and absorbs the instant torch kill.
    const p = cppResolveSagePlant(this);
    const b = board || (p && p.m_board) || null;
    const attacker = damageEvent && damageEvent.attacker;
    if (!p || !b || !attacker || !damageEvent.hasZombieAttacker) {
      return { absorbed: false, amount: Number((damageEvent && damageEvent.amount) || 0) };
    }
    const zId = String(attacker.id || attacker.typeName || "").toLowerCase();
    const zChain = Array.isArray(attacker.classChain) ? attacker.classChain : [];
    const isExplorer = Boolean(
      attacker.isTorch ||
      zChain.includes("ZombieExplorer") ||
      zId === "explorer" ||
      zId === "explorer_veteran"
    );
    if (isExplorer) {
      if (!this.m_queuedZombies.includes(attacker)) {
        this.m_queuedZombies.push(attacker);
      }
      if (!this.m_triggered) {
        cppStartSageAttackAnim(this, b);
      }
      return { absorbed: true, amount: 0 };
    }
    return { absorbed: false, amount: Number(damageEvent.amount || 0) };
  }

  // PlantSolarSage::vfunc_86 @ 0xfe9014
  onPlantAnimEvent(eventName = "", board = null) {
    // 0xfe9014: handles PopAnim frame commands "use_special" (Plant Food multi-row illumination + SolarSagePFDamageLvl1..3)
    // and "use_action" (normal queued-zombie illumination via sub_fe929c + SolarSageNormalDamageLvl1..3 on excluded targets).
    const p = cppResolveSagePlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const ev = String(eventName || "");
    const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
    const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
    const cellW = Number((shared && shared.CELL_W) ?? 98.304);
    const cx = p.worldX != null ? Number(p.worldX) : (lawnX + (Number(p.col || 0) + 0.5) * cellW);

    if (ev === "use_special") {
      const radTiles = Math.max(1.0, Number(this.m_pfRadiusCfg.radiusTiles || 1.5));
      const radPx = radTiles * cellW;
      const rowSpan = Math.max(1, Math.floor(radTiles));
      const pfDmg = Number(this.m_pfRadiusCfg.baseDamage ?? 600);
      let illumCount = 0;
      const zombies = Array.isArray(b.zombies) ? b.zombies : [];
      for (let i = 0; i < zombies.length; i++) {
        const z = zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
        if (Math.abs(Number(z.row || 0) - Number(p.row || 0)) > rowSpan) continue;
        if (Math.abs(Number(z.x || 0) - cx) > radPx) continue;
        if (this.canTriggerAbilityNow(z, b)) {
          illumCount += cppIlluminateSingleZombie(this, b, p, z);
        } else if (!z._solarIlluminated && pfDmg > 0 && typeof b._damageZombie === "function") {
          b._damageZombie(z, pfDmg, true, [], false, { damageFlags: ["bypass_shield"] });
        }
      }
      if (illumCount === 0) {
        cppSpawnSageContextSun(this, b, 8);
      }
      return illumCount;
    }

    if (ev === "use_action") {
      const normRadPx = Math.max(0.5, Number(this.m_normalRadiusCfg.radiusTiles || 1.5)) * cellW;
      const normDmg = Number(this.m_normalRadiusCfg.baseDamage ?? 0);
      const seen = new Set();
      for (let i = 0; i < this.m_queuedZombies.length; i++) {
        const qz = this.m_queuedZombies[i];
        if (!qz || seen.has(qz)) continue;
        seen.add(qz);
        if (this.canTriggerAbilityNow(qz, b)) {
          cppIlluminateSingleZombie(this, b, p, qz);
        }
      }
      const zombies = Array.isArray(b.zombies) ? b.zombies : [];
      for (let i = 0; i < zombies.length; i++) {
        const z = zombies[i];
        if (!z || seen.has(z) || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.row !== p.row) continue;
        if (Math.abs(Number(z.x || 0) - cx) > normRadPx) continue;
        if (this.canTriggerAbilityNow(z, b)) {
          cppIlluminateSingleZombie(this, b, p, z);
        } else if (!z._solarIlluminated && normDmg > 0 && typeof b._damageZombie === "function") {
          b._damageZombie(z, normDmg, true, [], false, { damageFlags: ["bypass_shield"] });
        }
      }
      this.m_queuedZombies.length = 0;
      return 1;
    }
    return 0;
  }

  // PlantSolarSage::vfunc_96 @ 0xfe9b04
  syncPlantAnimRigClips(clipName = "", board = null) {
    // 0xfe9b04: when finished clip is "attack" (or "special" on izp_sunflower), emits triggered sun via vfunc_31 (0xfe9b74)
    // and removes the plant from the board via sub_1273244 (0x1273244).
    const c = String(clipName || "");
    if (c !== "attack" && c !== "special") {
      return 0;
    }
    const p = cppResolveSagePlant(this);
    const b = board || (p && p.m_board) || null;
    this.stopPlantLoopingAudio(0, b);
    if (p && b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(p);
      if (idx !== -1) {
        b.plants.splice(idx, 1);
      }
    }
    return 1;
  }

  // PlantSolarSage::vfunc_110 @ 0xfe994c
  canTriggerAbilityNow(targetZombie = null, board = null) {
    // 0xfe994c: checks !sub_fe9998 (IlluminationExcludeList), !condition(40) (sub_c3e44c @ 0xc3e44c), and sub_c3e258 (0xc3e258).
    const z = targetZombie;
    if (!z || z.hp <= 0 || z.hypnotized || z._solarIlluminated || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp) {
      return 0;
    }
    const p = cppResolveSagePlant(this);
    const b = board || (p && p.m_board) || null;
    if (cppIsZombieExcludedFromIllumination(this, b, p, z)) {
      return 0;
    }
    return 1;
  }

  // PlantSolarSage::vfunc_116 @ 0xfe8bb8
  resetAttackAndReloadState(board = null, prof = null, tierProps = null) {
    // 0xfe8bb8: calls sub_cfb75c (0xcfb75c) on "pf_illuminate_radius" when Plant Food is active (vfunc_39 @ 0x7c9e38),
    // otherwise on "illuminate_radius".
    const p = cppResolveSagePlant(this);
    const b = board || (p && p.m_board) || null;
    const rProf = cppResolveSageProfile(b, p, prof || this.m_cachedProf);
    this.m_cachedProf = rProf;
    if (tierProps) {
      this.m_cachedTierProps = tierProps;
    }
    this.m_normalRadiusCfg = cppResolveRadiusConfig(b, p, rProf, false);
    this.m_pfRadiusCfg = cppResolveRadiusConfig(b, p, rProf, true);
    const inPf = Boolean(p && Number(p.pfTimer || 0) > 0);
    this.m_activeRadiusCfg = inPf ? this.m_pfRadiusCfg : this.m_normalRadiusCfg;
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantSolarSage } }]);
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
