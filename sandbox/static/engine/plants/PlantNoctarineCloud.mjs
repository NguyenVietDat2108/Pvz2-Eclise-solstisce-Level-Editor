// PlantNoctarineCloud.mjs
// Pure ES6 implementation of libPVZ2.so PlantNoctarineCloud.
// RTTI Inheritance: PlantNoctarineCloud -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2484948 (121 virtual slots)
// Bound Solstice Entities: noctarinecloud

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const DEFAULT_NOCTARINE_CLOUD_EXCLUDE = Object.freeze([
  "ZombieRomanHealer",
  "ZombieTreasureYeti",
]);

function cppResolveCloudPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveCloudProps(board, p, tierProps = null) {
  // sub_ff2ea0 (0xff2ea0): resolves NoctarineCloudProps (BoostRadius.RadiusInGridSquareWidths = 1.5, Actions[0]/[1])
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  return {};
}

function cppResolveParentNoctarineProps(self, board, p) {
  // sub_ff2ffc (0xff2ffc): resolves NoctarineProps (GasDuration = 10.5, PoweredGasDuration = 15.5,
  // GasDamageBonus = 1.5, PoweredGasDamageBonus = 2.1, PoweredSlowDuration = 15.5, PoweredExplosionChance = 0.25,
  // CorpseExplosionDamage = 0.1, CorpseExplosionGridSquareWidth/Height = 1.25, ZombieExcludeList)
  if (self && self.m_parentNoctarineProps && typeof self.m_parentNoctarineProps === "object") {
    return self.m_parentNoctarineProps;
  }
  if (board && board._pendingNoctarineParentProps && typeof board._pendingNoctarineParentProps === "object") {
    return board._pendingNoctarineParentProps;
  }
  if (board && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const nocCat = board.plantMap.get("noctarine");
    const tier = (p && p.tier) || 1;
    const prof = nocCat ? board._h2_resolvePlantTierProfile(nocCat, tier) : null;
    if (prof && prof.tierProps) {
      return prof.tierProps;
    }
  }
  return {};
}

function cppDetectAmbientShadowSourceForCloud(board, p) {
  if (!board || !p || !Array.isArray(board.plants)) {
    return false;
  }
  for (let i = 0; i < board.plants.length; i++) {
    const sp = board.plants[i];
    if (!sp || sp === p || sp.hp <= 0) continue;
    const sm = typeof board._h4_getPlantMeta === "function" ? board._h4_getPlantMeta(sp) : null;
    const chain = (sm && sm.frameworkChain) || sp.frameworkChain || [];
    if (chain.includes("PlantNoctarineCloud")) continue;
    if (sm && sm.hasConcealmintProps) return true;
    const isGloomVine = Boolean((sm && sm.isGloomVineShadow) || chain.includes("PlantGloomVine"));
    if (isGloomVine && sp.col === p.col && sp.row === p.row) return true;
    const isMoonSource = Boolean(
      sp.isShadowAuraSource ||
      sp.isShadowSource ||
      (sm && (sm.isShadowSource || sm.hasMoonflowerNeighborProps)) ||
      String(sp.id || "").toLowerCase() === "moonflower" ||
      chain.includes("PlantMoonFlower") ||
      chain.includes("PlantMoonflower") ||
      chain.includes("PlantConcealmint")
    );
    if (isMoonSource && Math.abs(sp.col - p.col) <= 1 && Math.abs(sp.row - p.row) <= 1) {
      return true;
    }
  }
  return false;
}

function cppZombieExcludedFromCloud(z, excludeList) {
  // sub_1366d8c (0x1366d8c): checks NoctarineProps.ZombieExcludeList ("ZombieRomanHealer", "ZombieTreasureYeti")
  if (!z) {
    return false;
  }
  const list = (excludeList && Array.isArray(excludeList.List) && excludeList.List.length)
    ? excludeList.List
    : DEFAULT_NOCTARINE_CLOUD_EXCLUDE;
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

function cppSyncPoweredTilesSubsystem(self, board, registerActive) {
  // sub_e88f48 (0xe88f48, register/update powered tiles) & sub_e88cdc (0xe88cdc, unregister powered tiles)
  // on MoonFlowerPoweredTilesSubsystem within BoostRadius (RadiusInGridSquareWidths = 1.5).
  const p = cppResolveCloudPlant(self);
  const b = board || (p && p.m_board) || null;
  if (!p || !b) {
    return 0;
  }
  const rad = self.getPlantAuraCloudRadius(b);
  p._noctarineAuraRadius = rad;
  p._noctarineAuraActive = Boolean(registerActive);
  if (!Array.isArray(b.plants)) {
    return 0;
  }
  for (let i = 0; i < b.plants.length; i++) {
    const op = b.plants[i];
    if (!op || op === p || op.hp <= 0) continue;
    const pm = typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(op) : null;
    if (!pm || !pm.hasShadowProps) continue;
    if (Math.hypot(op.col - p.col, op.row - p.row) <= rad) {
      if (registerActive) {
        op.shadowPowered = true;
        op.powered = true;
      }
    }
  }
  return 1;
}

function cppUpdateCloudVisualClipState(self) {
  // PlantAnimRig_NoctarineCloud clip table:
  // unpowered (u8_20 == 0): spawn "animation" (16f = 0.533s) -> loop "animation2" (35f = 1.167s) -> dissipate "animation3" (15f = 0.500s)
  // powered   (u8_20 != 0): spawn "animation4" (16f = 0.533s) -> loop "animation5" (35f = 1.167s) -> dissipate "animation6" (15f = 0.500s)
  const p = cppResolveCloudPlant(self);
  if (!p) {
    return;
  }
  let clip = self.m_powered ? "animation5" : "animation2";
  let t = 0;
  if (self.m_dissipating) {
    clip = self.m_powered ? "animation6" : "animation3";
    t = Math.min(self.m_dissipateElapsed, Math.max(0, self.m_dissipateDur - 1.0 / 60.0));
  } else if (self.m_age < self.m_spawnDur) {
    clip = self.m_powered ? "animation4" : "animation";
    t = self.m_age;
  } else {
    clip = self.m_powered ? "animation5" : "animation2";
    const loopT = Math.max(0, self.m_age - self.m_spawnDur);
    t = self.m_loopDur > 0 ? (loopT % self.m_loopDur) : loopT;
  }
  p._noctarineCloudState = {
    powered: self.m_powered,
    dissipating: self.m_dissipating,
    clip,
    t,
  };
}

function cppTriggerCorpseExplosion(board, deadZ, nocProps) {
  // 0xff3850 -> sub_9b1570 & sub_c42108:
  // deals CorpseExplosionDamage (0.1) * deadZ.maxHp in CorpseExplosionGridSquareWidth (1.25) x CorpseExplosionGridSquareHeight (1.25)
  if (!board || !deadZ || !Array.isArray(board.zombies)) {
    return;
  }
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const ratio = Math.max(0, Number(nocProps.CorpseExplosionDamage ?? 0.1));
  const zMaxHp = Math.max(190, Number(deadZ.maxHp || deadZ.baseHp || 190));
  const blastDmg = ratio * zMaxHp;
  if (blastDmg <= 0 || typeof board._damageZombie !== "function") {
    return;
  }
  const halfW = Math.max(0.5, Number(nocProps.CorpseExplosionGridSquareWidth ?? 1.25)) * 0.5 * cellW;
  const halfRows = Math.max(0.5, Number(nocProps.CorpseExplosionGridSquareHeight ?? 1.25)) * 0.5;
  for (let i = 0; i < board.zombies.length; i++) {
    const oz = board.zombies[i];
    if (!oz || oz === deadZ || oz.hp <= 0 || oz.hypnotized || oz.bleedingOut || oz.mowedDown) continue;
    if (Math.abs(oz.row - deadZ.row) <= halfRows + 0.35 && Math.abs(oz.x - deadZ.x) <= halfW) {
      board._damageZombie(oz, blastDmg, true, [], false, { damageFlags: ["bypass_shield"] });
    }
  }
}

export class PlantNoctarineCloud extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2484948",
    virtualSlotCount: 121,
    rttiChain: ["PlantNoctarineCloud", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["noctarinecloud"],
    referencedClipsAndEvents: ["ConcealmintBoostRadius", "MoonFlowerPoweredTilesSubsystem", "PlantAnimRig_NoctarineCloud"],
  });

  constructor(plantEntity, className = "PlantNoctarineCloud") {
    super(plantEntity, className);
    this.m_powered = false;
    this.m_parentNoctarineProps = null;
    this.m_age = 0;
    this.m_expireRem = 10.5;
    this.m_dotTimer = 1.0;
    this.m_spawnDur = 16.0 / 30.0;
    this.m_loopDur = 35.0 / 30.0;
    this.m_dissipateDur = 15.0 / 30.0;
    this.m_dissipating = false;
    this.m_dissipateElapsed = 0;
    this.m_poweredTilesRegistered = false;
  }

  // PlantNoctarineCloud::vfunc_7 @ 0xff2c44
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xff2c44: sets m_plant state (+0x9c) = 10, attaches "ConcealmintBoostRadius" aura and "MoonFlowerPoweredTilesSubsystem"
    // handle, initializes GasDuration (10.5s) / PoweredGasDuration (15.5s), and registers powered shadow tiles.
    const p = cppResolveCloudPlant(this);
    const b = board || (p && p.m_board) || null;
    this.m_parentNoctarineProps = cppResolveParentNoctarineProps(this, b, p);
    const explicitPowered = b && typeof b._pendingNoctarineCloudPowered === "boolean"
      ? b._pendingNoctarineCloudPowered
      : (p && typeof p._noctarinePowered === "boolean" ? p._noctarinePowered : null);
    this.m_powered = explicitPowered !== null ? explicitPowered : cppDetectAmbientShadowSourceForCloud(b, p);
    const nocProps = this.m_parentNoctarineProps || {};
    const cloudProps = cppResolveCloudProps(b, p, tierProps);

    const pam = b && p && typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const spClip = this.m_powered ? "animation4" : "animation";
    const lpClip = this.m_powered ? "animation5" : "animation2";
    const dsClip = this.m_powered ? "animation6" : "animation3";
    this.m_spawnDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, spClip, 16.0 / 30.0) : (16.0 / 30.0);
    this.m_loopDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, lpClip, 35.0 / 30.0) : (35.0 / 30.0);
    this.m_dissipateDur = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, dsClip, 15.0 / 30.0) : (15.0 / 30.0);

    const totalDur = Math.max(
      1.5,
      Number(this.m_powered ? (nocProps.PoweredGasDuration ?? 15.5) : (nocProps.GasDuration ?? 10.5))
    );
    const actIdx = this.m_powered ? 1 : 0;
    const actCfg = (Array.isArray(cloudProps.Actions) && cloudProps.Actions[actIdx]) || (Array.isArray(cloudProps.Actions) && cloudProps.Actions[0]) || {};
    this.m_age = 0;
    this.m_expireRem = totalDur;
    this.m_dotTimer = Math.max(0.2, Number(actCfg.CooldownTimeMax ?? actCfg.CooldownTimeMin ?? 1.0));
    this.m_dissipating = false;
    this.m_dissipateElapsed = 0;
    this.m_poweredTilesRegistered = true;

    if (p) {
      p.instantFuse = 0;
      p._noctarinePowered = this.m_powered;
      p.noctarineCloudRem = totalDur;
      p.untargetable = !this.canBeTargetedByZombieEat() && !this.canBeDamagedByZombies();
      p._cloudState = 10;
    }

    this.getPlantAuraCloudRadius(b, cloudProps);
    this.onBoardGridChanged(b);
    this.refreshNeighborLinks(b);
    this.onShadowOrNetworkDepowered(b);
    cppUpdateCloudVisualClipState(this);
    return 1;
  }

  // PlantNoctarineCloud::vfunc_16 @ 0xff363c
  setupPlantAnimRig(board = null, tierProps = null) {
    // 0xff363c: 1.0s periodic gas action tick — queries parent NoctarineProps (sub_ff2ffc), scans enemy zombies in
    // Actions[0]/[1].RectTriggerRange ({-96, -114, 187, 200} BU), filters with canTriggerAbilityNow (vfunc_110),
    // applies condition 64 (GasDamageBonus = 1.5) or upgrades 64 -> 65 (PoweredGasDamageBonus = 2.1) + chill/slow (15.5s),
    // deals gas DOT (20 unpowered / 40 powered), and when powered rolls PoweredExplosionChance (0.25 @ 0xff3844) for corpse explosion.
    const p = cppResolveCloudPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return 0;
    }
    const cloudProps = cppResolveCloudProps(b, p, tierProps);
    const nocProps = cppResolveParentNoctarineProps(this, b, p);
    this.getPlantAuraCloudRadius(b, cloudProps);

    const actIdx = this.m_powered ? 1 : 0;
    const actCfg = (Array.isArray(cloudProps.Actions) && cloudProps.Actions[actIdx]) || (Array.isArray(cloudProps.Actions) && cloudProps.Actions[0]) || {};
    const rect = actCfg.RectTriggerRange || { mX: -96, mY: -114, mWidth: 187, mHeight: 200 };
    const dotDmg = Number(
      this.m_powered
        ? ((nocProps.PoweredActionDamageCloud > 0 ? nocProps.PoweredActionDamageCloud : null) ?? actCfg.Damage ?? 40)
        : ((nocProps.ActionDamageCloud > 0 ? nocProps.ActionDamageCloud : null) ?? actCfg.Damage ?? 20)
    );
    const dmgBonus = Number(this.m_powered ? (nocProps.PoweredGasDamageBonus ?? 2.1) : (nocProps.GasDamageBonus ?? 1.5));
    const slowDur = Number(nocProps.PoweredSlowDuration ?? 15.5);
    const expChance = Number(nocProps.PoweredExplosionChance ?? 0.25);

    const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
    const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
    const cellW = Number((shared && shared.CELL_W) ?? 98.304);
    const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
    const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    const minX = footX + Number(rect.mX ?? -96) * boardToPx;
    const maxX = minX + Number(rect.mWidth ?? 187) * boardToPx;

    if (Array.isArray(b.zombies)) {
      const snapshot = b.zombies.slice();
      for (let i = 0; i < snapshot.length; i++) {
        const z = snapshot[i];
        if (!this.canTriggerAbilityNow(z, nocProps)) continue;
        if (Math.abs(z.row - p.row) > 1 || z.x < minX || z.x > maxX) continue;

        const condName = this.m_powered ? "poweredconcealmintdamagescalepowered" : "concealmintdamagescale";
        if (typeof b._applyZombieCondition === "function") {
          b._applyZombieCondition(z, condName, 2.0);
          if (this.m_powered && slowDur > 0) {
            b._applyZombieCondition(z, "chill", slowDur);
          }
        }
        const prevScale = Number(z._noctarineDamageScale || 1.0);
        if (prevScale < dmgBonus || (z._noctarineDamageScaleUntil || 0) < (b.time || 0)) {
          z._noctarineDamageScale = dmgBonus;
        }
        z._noctarineDamageScaleUntil = (b.time || 0) + 2.0;

        const scaleMult = Number(z._noctarineDamageScale || dmgBonus) > 1.0 ? Number(z._noctarineDamageScale || dmgBonus) : 1.0;
        const effectiveDot = dotDmg * scaleMult;
        const hadCorpseCond = Boolean(
          z._corpseExploded ||
          (typeof b._r4_hasZombieConditionEnum === "function" && b._r4_hasZombieConditionEnum(z, 66))
        );
        if (effectiveDot > 0 && typeof b._damageZombie === "function") {
          b._damageZombie(z, effectiveDot, true, [], false, { damageFlags: ["bypass_shield"], noFlash: false });
        }
        if ((z.hp <= 0 || z.bleedingOut) && this.m_powered && !hadCorpseCond) {
          // 0xff3844 -> sub_14a4210(0.0f, 1.0f) < PoweredExplosionChance (0.25)
          if (Math.random() < expChance) {
            z._corpseExploded = true;
            if (typeof b._applyZombieCondition === "function") {
              b._applyZombieCondition(z, "corpseexplosion", 10.0);
            }
            cppTriggerCorpseExplosion(b, z, nocProps);
          }
        }
      }
    }

    p._cloudState = 2;
    this.m_dotTimer = Math.max(0.2, Number(actCfg.CooldownTimeMax ?? actCfg.CooldownTimeMin ?? 1.0));
    return 1;
  }

  // PlantNoctarineCloud::vfunc_31 @ 0xff3e80
  stopPlantLoopingAudio(_board = null) {
    // 0xff3e80: transitions PlantAnimRig_NoctarineCloud into dissipation clip ("animation3" / "animation6") via sub_ff3fb8
    if (!this.m_dissipating) {
      this.m_dissipating = true;
      this.m_dissipateElapsed = 0;
      cppUpdateCloudVisualClipState(this);
    }
    return 1;
  }

  // PlantNoctarineCloud::vfunc_36 @ 0xff3d84
  updatePlantAbility(board = null, dt = 0, pProps = null, _chillRate = 1.0) {
    // 0xff3d84: checks TimeMgr::m_curTime >= f32_24 expiration timestamp, runs periodic setupPlantAnimRig gas pulses,
    // plays dissipation via stopPlantLoopingAudio, and removes expired cloud via PlantFramework::vfunc_17 & onShadowOrNetworkPowered.
    const p = cppResolveCloudPlant(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) {
      return false;
    }
    const stepDt = Math.max(0, Number(dt || 0));
    this.m_age += stepDt;
    this.m_expireRem -= stepDt;
    p.noctarineCloudRem = this.m_expireRem;

    if (!this.m_dissipating) {
      this.m_dotTimer -= stepDt;
      if (this.m_dotTimer <= 0) {
        this.setupPlantAnimRig(b, pProps);
      }
      if (this.m_expireRem <= this.m_dissipateDur) {
        this.stopPlantLoopingAudio(b);
      }
    } else {
      this.m_dissipateElapsed += stepDt;
    }

    cppUpdateCloudVisualClipState(this);

    if (this.m_expireRem <= 0) {
      p.hp = 0;
      this.onShadowOrNetworkPowered(b);
      this.onBoardGridChanged(b);
      if (Array.isArray(b.plants)) {
        const idx = b.plants.indexOf(p);
        if (idx !== -1) {
          b.plants.splice(idx, 1);
        }
      }
      return true;
    }
    return true;
  }

  // PlantNoctarineCloud::vfunc_60 @ 0x1026cc4
  canBeTargetedByZombieEat() {
    // 0x1026cc4: returns 0 (gas cloud cannot be targeted by zombie eat)
    return 0;
  }

  // PlantNoctarineCloud::vfunc_61 @ 0x1026ccc
  canBeDamagedByZombies() {
    // 0x1026ccc: returns 0 (gas cloud cannot be damaged by zombies)
    return 0;
  }

  // PlantNoctarineCloud::vfunc_70 @ 0xff3260
  getPlantAuraCloudRadius(board = null, tierProps = null) {
    // 0xff3260: reads NoctarineCloudProps.BoostRadius.RadiusInGridSquareWidths (1.5) via sub_ff2ea0
    const p = cppResolveCloudPlant(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveCloudProps(b, p, tierProps);
    const boost = props && props.BoostRadius;
    return Number((boost && boost.RadiusInGridSquareWidths) ?? 1.5);
  }

  // PlantNoctarineCloud::vfunc_92 @ 0xff348c
  onShadowOrNetworkPowered(board = null) {
    // 0xff348c: unregisters cloud from MoonFlowerPoweredTilesSubsystem via sub_e88cdc
    this.m_poweredTilesRegistered = false;
    return cppSyncPoweredTilesSubsystem(this, board, false);
  }

  // PlantNoctarineCloud::vfunc_93 @ 0xff355c
  onShadowOrNetworkDepowered(board = null) {
    // 0xff355c: registers active cloud on MoonFlowerPoweredTilesSubsystem via sub_e88f48 when sub_127323c(m_plant) is active
    this.m_poweredTilesRegistered = true;
    return cppSyncPoweredTilesSubsystem(this, board, true);
  }

  // PlantNoctarineCloud::vfunc_102 @ 0xff3278
  onBoardGridChanged(board = null) {
    // 0xff3278: updates MoonFlowerPoweredTilesSubsystem registration based on plant alive state and hp > 0.1f (sub_e88f48 / sub_e88cdc)
    const p = cppResolveCloudPlant(this);
    const active = Boolean(p && Number(p.hp ?? 3000) > 0.1 && this.m_expireRem > 0);
    return cppSyncPoweredTilesSubsystem(this, board, active);
  }

  // PlantNoctarineCloud::vfunc_103 @ 0xff337c
  refreshNeighborLinks(board = null) {
    // 0xff337c: refreshes MoonFlowerPoweredTilesSubsystem neighbor links when board is active (sub_aab660 == 0)
    const p = cppResolveCloudPlant(this);
    const active = Boolean(p && Number(p.hp ?? 3000) > 0.1 && this.m_expireRem > 0);
    return cppSyncPoweredTilesSubsystem(this, board, active);
  }

  // PlantNoctarineCloud::vfunc_110 @ 0xff3e10
  canTriggerAbilityNow(targetZombie = null, parentNoctarineProps = null) {
    // 0xff3e10: rejects dying/dead zombies (sub_c3e258), hypnotized/allied zombies (sub_c56b90),
    // condition 23 zombies (sub_c3e44c(z, 23)), and NoctarineProps.ZombieExcludeList (sub_1366d8c).
    if (!targetZombie || targetZombie.hp <= 0 || targetZombie.bleedingOut || targetZombie.mowedDown || targetZombie.hypnotized || targetZombie.isUnderDancerPiano) {
      return 0;
    }
    const p = cppResolveCloudPlant(this);
    const b = p && p.m_board ? p.m_board : null;
    if (b && typeof b._r4_hasZombieConditionEnum === "function" && b._r4_hasZombieConditionEnum(targetZombie, 23)) {
      return 0;
    }
    const nocProps = parentNoctarineProps || cppResolveParentNoctarineProps(this, b, p);
    if (cppZombieExcludedFromCloud(targetZombie, nocProps.ZombieExcludeList)) {
      return 0;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantNoctarineCloud } }]);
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
