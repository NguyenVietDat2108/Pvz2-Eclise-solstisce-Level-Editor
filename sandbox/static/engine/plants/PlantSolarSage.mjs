/**
 * PlantSolarSage.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSolarSage.
 * RTTI Inheritance: PlantSolarSage -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2483a48 (121 virtual slots)
 * Bound Solstice Entities: izp_sunflower, izp_twinsunflower, murkadamia, solarsage, izp_solarsage
 */
import { PlantAnimRig, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, clamp } = getApkShared();
const Apk = typeof window !== "undefined" ? window.PvZ2Apk : {};

export class SolarSageProps extends PlantPropertySheet {
  constructor() {
    super();
    this.IlluminationExcludeList = { ListType: "excludelist", List: [] };
    this.SunSpawnOffset = { x: 0.0, y: 0.0 };
    this.InfectivityPercentage = 0.1;
    this.InfectivityPercentagePF = 0.25;
    this.SunProductionTimer = 3.0;
    this.SunProductionTimerCap = 60.0;
    this.InfectivityCooldown = 1.0;
    this.InfectivityRange = 0.75;
  }
}

export class PlantSolarSage extends PlantFramework {
  static resolveContextSun(prof, contextKey, fallbackVal = 0) {
    if (!prof || !Array.isArray(prof.resolvedPowers)) return fallbackVal;
    for (let i = 0; i < prof.resolvedPowers.length; i++) {
      const rp = prof.resolvedPowers[i];
      if (rp && rp.objclass === "PowerPropsSunProducer" && rp.context === contextKey) {
        return Number((rp.data && rp.data.Amount) ?? fallbackVal);
      }
    }
    return fallbackVal;
  }

  static onPlanted(board, plant, prof, isPreplaced) {
    if (!board || !plant) return;
    const rawArtX = Number(
      (prof && prof.tierProps && prof.tierProps.ArtCenter && prof.tierProps.ArtCenter.x) ??
      (plant.obb && plant.obb.props && plant.obb.props.objdata && plant.obb.props.objdata.ArtCenter && plant.obb.props.objdata.ArtCenter.x) ??
      0
    );
    if (Math.abs(rawArtX) > 100000) {
      plant.hideArtOffscreen = true;
    }
    if (isPreplaced || board.mode !== "battle") return;
    const plantedSun = PlantSolarSage.resolveContextSun(prof, "SolarSageSunPlanted", 0);
    if (plantedSun > 0) {
      const cx = LAWN_X + (plant.col + 0.5) * CELL_W;
      const cy = LAWN_Y + (plant.row + PLANT_CELL_Y) * CELL_H;
      board._spawnSunOrb(cx, cy - 28, plantedSun, null, false);
    }
  }

  static canProximityIlluminate(tierProps) {
    if (!tierProps) return true;
    const infectPct = Number(tierProps.InfectivityPercentage ?? 100);
    if (infectPct <= 0) return false;
    const excl = tierProps.IlluminationExcludeList || null;
    if (excl) {
      const lt = String(excl.ListType || "").toLowerCase();
      const arr = Array.isArray(excl.List) ? excl.List : (Array.isArray(excl.includelist) ? excl.includelist : null);
      if ((lt === "includelist" || Array.isArray(excl.includelist)) && Array.isArray(arr) && arr.length === 0) {
        return false;
      }
    }
    return true;
  }

  static trigger(board, plant, prof, isPf = false) {
    if (!board || !plant) return;
    const sunflowerCls = Apk && Apk.PlantSunflower;
    const rProf = prof || (sunflowerCls && typeof sunflowerCls.resolveProfile === "function" ? sunflowerCls.resolveProfile(board, plant) : null);
    const tierProps = (rProf && rProf.tierProps) || {};
    const excl = tierProps.IlluminationExcludeList || null;
    const cx = LAWN_X + (plant.col + 0.5) * CELL_W;
    const cy = LAWN_Y + (plant.row + PLANT_CELL_Y) * CELL_H;

    const trigSun = PlantSolarSage.resolveContextSun(rProf, "SolarSageSunTriggered", 0);
    if (trigSun > 0) {
      board._spawnSunOrb(cx, cy - 36, trigSun, null, false);
    }
    plant._solarTriggeredOnce = true;

    if (!isPf && !PlantSolarSage.canProximityIlluminate(tierProps)) {
      return;
    }

    const zombieOrbSun = PlantSolarSage.resolveContextSun(rProf, "SolarSageSunProducedZombie", 0);
    const sunIv = Math.max(0.5, Number(tierProps.SunProductionTimer ?? 3.0));
    const sunCapSec = Math.max(0, Number(tierProps.SunProductionTimerCap ?? 60.0));
    const rangePx = isPf
      ? CELL_W * 1.75
      : Math.max(CELL_W * 0.85, Number(tierProps.InfectivityRange ?? 0.75) * CELL_W * 1.35);
    const rowSpan = isPf ? 1 : 0;

    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hypnotized || z.isUnderDancerPiano || z._solarIlluminated || z.hp <= 0) continue;
      if (Math.abs(z.row - plant.row) > rowSpan || Math.abs(z.x - cx) > rangePx) continue;

      let blocked = Boolean(z.isGarg);
      if (!blocked && excl && typeof board._h2_evalListSpec === "function") {
        blocked = !board._h2_evalListSpec(excl, [z.id, z.typeName], z.classChain);
      }

      if (blocked) {
        const hitDmg = isPf
          ? Number((rProf && rProf.dmgRadiusPfInner && rProf.dmgRadiusPfInner.DamageProps && rProf.dmgRadiusPfInner.DamageProps.BaseDamage) ?? 600)
          : Number((rProf && rProf.dmgRadiusNormal && rProf.dmgRadiusNormal.DamageProps && rProf.dmgRadiusNormal.DamageProps.BaseDamage) ?? 0);
        if (hitDmg > 0) {
          board._damageZombie(z, hitDmg, true, [], false, { damageFlags: ["bypass_shield"] });
        }
      } else {
        z._solarIlluminated = true;
        z._solarSunInterval = sunIv;
        z._solarSunTimer = sunIv * 0.5;
        z._solarSunOrbAmt = zombieOrbSun;
        z._solarSunCapRem = sunCapSec;
        z.walkingRight = true;
        z.eating = false;
        z.canTriggerWin = false;
        board._dropZombieLootAndScoreOnce(z);
      }
    }

    if (!isPf) {
      const idx = board.plants.indexOf(plant);
      if (idx !== -1) board.plants.splice(idx, 1);
    }
  }

  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2483a48",
    virtualSlotCount: 121,
    rttiChain: ["PlantSolarSage", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["izp_sunflower", "izp_twinsunflower", "murkadamia", "solarsage", "izp_solarsage"],
    referencedClipsAndEvents: ["illuminate_radius", "pf_illuminate_radius", "explorer_veteran", "use_special", "use_action", "attack"],
  });

  constructor(plant) {
    super(plant);
    this.m_illuminateRadius = null;
    this.m_pfIlluminateRadius = null;
    this.m_queuedTargets = [];
  }

  // sub_fe9b8c @ 0xfe9b8c
  getSolarSageProps() {
    const p = this.m_plant;
    return (p && (p.m_propertySheet || p.tierProps || p.props)) || new SolarSageProps();
  }

  // sub_b9285c @ 0xb9285c
  resolveObjectWeakPtr(plant) {
    return (plant && plant.m_componentMgr) || { components: [] };
  }

  // sub_e22fa4 @ 0xe22fa4
  createIlluminateRadiusComponent(compMgr, ownerRef, name) {
    const comp = {
      name: String(name || ""),
      owner: ownerRef || null,
      radiusTiles: name === "pf_illuminate_radius" ? 1.75 : 0.75,
      rowSpan: name === "pf_illuminate_radius" ? 1 : 0,
      baseDamage: name === "pf_illuminate_radius" ? 600.0 : 0.0,
    };
    if (compMgr && Array.isArray(compMgr.components)) {
      compMgr.components.push(comp);
    }
    return comp;
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(refObj) {
    return refObj || null;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(slotName, val) {
    this[slotName] = val;
    return val;
  }

  // sub_cb8138 @ 0xcb8138
  selectDamageRadiusPowerEntry(props, powerType = 5, index = 0) {
    const powers = (props && Array.isArray(props.Powers)) ? props.Powers : [];
    const matches = powers.filter((pw) => pw && (pw.type === powerType || pw.objclass === "PowerPropsDamageRadius"));
    return matches[index] || {
      objclass: "PowerPropsDamageRadius",
      Radius: index === 1 ? 1.75 : Number((props && props.InfectivityRange) ?? 0.75),
      BaseDamage: index === 1 ? 600.0 : 0.0,
    };
  }

  // sub_13bc0bc @ 0x13bc0bc
  resolveBcBcResolve() {
    return "PowerPropsDamageRadius";
  }

  // sub_cfb730 @ 0xcfb730
  applyRadiusComponentPowerProps(radiusComp, powerData) {
    if (radiusComp && powerData) {
      radiusComp.radiusTiles = Number(powerData.Radius ?? radiusComp.radiusTiles);
      radiusComp.baseDamage = Number(powerData.BaseDamage ?? radiusComp.baseDamage);
    }
    return radiusComp;
  }

  // sub_9dbce4 @ 0x9dbce4
  playAnimRigClip(animRig, handler) {
    if (animRig) {
      animRig._eventListener = handler;
    }
    return 1;
  }

  // sub_fe8534 @ 0xfe8534
  updateSolarSageInternal(sunContextCode, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!p || !b || typeof b._spawnSunOrb !== "function") return 0;
    const prof = p.m_profile || p.prof || null;
    const key = sunContextCode === 9
      ? "SolarSageSunPlanted"
      : (sunContextCode === 8 ? "SolarSageSunTriggered" : "SolarSageSunProducedZombie");
    const amt = PlantSolarSage.resolveContextSun(prof, key, 0);
    if (amt > 0) {
      const props = this.getSolarSageProps();
      const offX = Number((props.SunSpawnOffset && props.SunSpawnOffset.x) || 0.0);
      const offY = Number((props.SunSpawnOffset && props.SunSpawnOffset.y) || -28.0);
      const cx = LAWN_X + ((p.col ?? 0) + 0.5) * CELL_W + offX;
      const cy = LAWN_Y + ((p.row ?? 0) + PLANT_CELL_Y) * CELL_H + offY;
      b._spawnSunOrb(cx, cy, amt, null, false);
      return amt;
    }
    return 0;
  }

  // sub_c36fe4 @ 0xc36fe4
  isZombieEntityInstance() {
    return "Zombie";
  }

  // sub_14a4210 @ 0x14a4210
  resolveSamplesDurationIn(minVal = 0.0, maxVal = 1.0) {
    const lo = Number(minVal);
    const hi = Number(maxVal);
    // MT19937 uniform float in [minVal, maxVal)
    return lo + Math.random() * (hi - lo);
  }

  // sub_5e5cd0 @ 0x5e5cd0
  resolveCdPushCandidate(target) {
    if (target && !this.m_queuedTargets.includes(target)) {
      this.m_queuedTargets.push(target);
    }
    return this.m_queuedTargets.length;
  }

  // sub_9dcb30 @ 0x9dcb30
  updateSolarSageInternalSecondary(animRig, clipName) {
    if (!animRig) return 0;
    return animRig.currentClip === clipName ? 1 : 0;
  }

  // sub_fe8a4c @ 0xfe8a4c
  bindOnAnimStoppedCallback(board = null) {
    const p = this.m_plant;
    if (p && p.m_animRig) {
      p.m_animRig.currentClip = "attack";
    }
    return 1;
  }

  // sub_7ca164 @ 0x7ca164
  clonePlantStateSnapshot(dstInfo, srcInfo) {
    if (!dstInfo || !srcInfo) return srcInfo;
    Object.assign(dstInfo, srcInfo);
    return dstInfo;
  }

  // sub_fe929c @ 0xfe929c
  updateSolarSageInternalTertiary(zombie, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!zombie || !this.canTriggerAbilityNow(zombie)) return 0;
    const props = this.getSolarSageProps();
    zombie._solarIlluminated = true;
    zombie._solarSunInterval = Math.max(0.5, Number(props.SunProductionTimer ?? 3.0));
    zombie._solarSunTimer = zombie._solarSunInterval * 0.5;
    zombie._solarSunCapRem = Math.max(0.0, Number(props.SunProductionTimerCap ?? 60.0));
    zombie.walkingRight = true;
    zombie.eating = false;
    zombie.canTriggerWin = false;
    if (b && typeof b._dropZombieLootAndScoreOnce === "function") {
      b._dropZombieLootAndScoreOnce(zombie);
    }
    return 1;
  }

  // sub_1273244 @ 0x1273244
  destroyOwningPlant(plant, deathFlags, killer = null) {
    if (!plant) return 0;
    plant.m_dying = true;
    plant.m_deathFlags = deathFlags;
    plant.hp = 0;
    return 1;
  }

  // sub_fe9998 @ 0xfe9998
  updateSolarSageInternalQuaternary(target = null) {
    if (!target) return 1;
    if (target.isGarg) return 1;
    const props = this.getSolarSageProps();
    const excl = props.IlluminationExcludeList || null;
    const p = this.m_plant;
    const b = p && p.m_board;
    if (excl && b && typeof b._h2_evalListSpec === "function") {
      return b._h2_evalListSpec(excl, [target.id, target.typeName], target.classChain) ? 0 : 1;
    }
    return 0;
  }

  // sub_c3e44c @ 0xc3e44c
  hasZombieConditionFlag(target, condId) {
    if (!target) return 0;
    if (condId === 40 && target._solarIlluminated) return 1;
    return Array.isArray(target.conditions) && target.conditions.includes(condId) ? 1 : 0;
  }

  // sub_c3e258 @ 0xc3e258
  resolveInternalStateHelper(target) {
    return Boolean(!target || target.hp <= 0 || target.hypnotized || target.isUnderDancerPiano || target.bleedingOut);
  }

  // sub_5ab660 @ 0x5ab660
  resolveAbTestRtWeakPtr(compRef) {
    return compRef == null ? 1 : 0;
  }

  // vfunc_7 @ 0xfe7e10
  initPlantFramework() {
    const p = this.m_plant;
    const compMgr = this.resolveObjectWeakPtr(p);
    const ownerRef = this.wrapWeakPtr(p);
    const normComp = this.allocatePlantRadiusComponent(compMgr, ownerRef, "illuminate_radius");
    this.assignWeakPtr("m_illuminateRadius", this.wrapWeakPtr(normComp));
    const pfComp = this.allocatePlantRadiusComponent(compMgr, ownerRef, "pf_illuminate_radius");
    this.assignWeakPtr("m_pfIlluminateRadius", this.wrapWeakPtr(pfComp));

    const props = this.getSolarSageProps();
    const tag = this.resolveBcBcResolve();
    if (tag) {
      this.bindPlantPowerRadiusProps(props, 4, 0);
      this.applyRadiusComponentPowerProps(this.m_illuminateRadius, this.selectDamageRadiusPowerEntry(props, 5, 0));
      this.applyRadiusComponentPowerProps(this.m_pfIlluminateRadius, this.bindPlantPowerRadiusProps(props, 5, 1));
    }
    this.updateSolarSageInternal(9);
    return this.playAnimRigClip(p && p.m_animRig, this);
  }

  // vfunc_31 @ 0xfe9b74
  stopPlantLoopingAudio(deathFlags = 0) {
    this.m_queuedTargets = [];
    const mask = BigInt(Math.trunc(Number(deathFlags || 0)));
    if ((mask & (1n << 38n)) === 0n) {
      return this.updateSolarSageInternal(8);
    }
    return 0;
  }

  // vfunc_36 @ 0xfe8718
  updatePlantAbility(board = null, dt = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    const inPf = Boolean(p && (p.m_inPlantFood || (p.pfTimer || 0) > 0));
    if (!inPf && p && b && Array.isArray(b.zombies) && this.m_illuminateRadius) {
      const zTag = this.isZombieEntityInstance();
      const props = this.getSolarSageProps();
      const pct = Number(props.InfectivityPercentage ?? 0.1);
      const normPct = pct > 1.0 ? pct * 0.01 : pct;
      const cx = LAWN_X + ((p.col ?? 0) + 0.5) * CELL_W;
      const rangePx = Math.max(CELL_W * 0.8, Number(this.m_illuminateRadius.radiusTiles || 0.75) * CELL_W * 1.3);
      for (const z of b.zombies) {
        if (!zTag || !this.canTriggerAbilityNow(z)) continue;
        if (z.row !== p.row || Math.abs(z.x - cx) > rangePx) continue;
        if (this.m_queuedTargets.includes(z)) continue;
        if (this.resolveSamplesDurationIn(0.0, 1.0) <= normPct) {
          this.resolveCdPushCandidate(z);
        }
      }
      if (this.m_queuedTargets.length > 0 && !this.updateSolarSageInternalSecondary(p.m_animRig, "attack")) {
        this.bindOnAnimStoppedCallback(b);
      }
    }
    if (typeof dt === "number") return false;
    return 0;
  }

  // vfunc_40 @ 0xfe9afc
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_76 @ 0x1026610
  canFireWeaponAction() {
    return 0;
  }

  // vfunc_77 @ 0xfe9ce8
  getWeaponSpawnOffset(dmgInfo = null, outInfo = null) {
    const src = dmgInfo || { damage: 0.0, contactFlags: 0, attacker: null };
    const dst = outInfo || Object.assign({}, src);
    this.clonePlantStateSnapshot(dst, src);
    const contactFlags = Number(src.contactFlags ?? 0);
    const attacker = src.attacker;
    const zTag = this.isZombieEntityInstance();
    if ((contactFlags & 1) !== 0 && attacker && zTag) {
      const typeStr = String(attacker.typeName || attacker.id || "");
      if (typeStr === "explorer" || typeStr === "explorer_veteran") {
        const p = this.m_plant;
        const inPf = Boolean(p && (p.m_inPlantFood || (p.pfTimer || 0) > 0));
        const props = this.getSolarSageProps();
        const pct = inPf ? Number(props.InfectivityPercentagePF ?? 0.25) : 1.0;
        const normPct = pct > 1.0 ? pct * 0.01 : pct;
        if (this.resolveSamplesDurationIn(0.0, 1.0) <= normPct) {
          this.resolveCdPushCandidate(attacker);
          this.bindOnAnimStoppedCallback(p && p.m_board);
          dst.damage = 0.0;
        }
      }
    }
    return dst;
  }

  // vfunc_86 @ 0xfe9014
  onPlantAnimEvent(eventName = "", board = null) {
    const ev = String(eventName || "");
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    const inPf = Boolean(p && (p.m_inPlantFood || (p.pfTimer || 0) > 0));
    if (inPf && ev === "use_special") {
      const zTag = this.isZombieEntityInstance();
      const props = this.getSolarSageProps();
      const pctPf = Number(props.InfectivityPercentagePF ?? 0.25);
      const normPctPf = pctPf > 1.0 ? pctPf * 0.01 : pctPf;
      if (b && Array.isArray(b.zombies) && p && zTag) {
        const cx = LAWN_X + ((p.col ?? 0) + 0.5) * CELL_W;
        const rPx = Number((this.m_pfIlluminateRadius && this.m_pfIlluminateRadius.radiusTiles) || 1.75) * CELL_W;
        for (const z of b.zombies) {
          if (Math.abs((z.row ?? 0) - (p.row ?? 0)) > 1 || Math.abs((z.x ?? 0) - cx) > rPx) continue;
          if (this.resolveSamplesDurationIn(0.0, 1.0) <= normPctPf) {
            this.updateSolarSageInternalTertiary(z, b);
          }
        }
      }
      this.updateSolarSageInternal(8, b);
      return 1;
    }
    if (ev === "use_action") {
      for (const z of this.m_queuedTargets) {
        this.updateSolarSageInternalTertiary(z, b);
      }
      this.m_queuedTargets = [];
      return 1;
    }
    return 0;
  }

  // vfunc_96 @ 0xfe9b04
  syncPlantAnimRigClips(clipName = "") {
    if (String(clipName || "") === "attack") {
      return this.destroyOwningPlant(this.m_plant, 0x800000000, 0);
    }
    return 0;
  }

  // vfunc_110 @ 0xfe994c
  canTriggerAbilityNow(target = null) {
    if (!this.updateSolarSageInternalQuaternary(target) && !this.hasZombieConditionFlag(target, 40)) {
      return this.resolveInternalStateHelper(target) ? 0 : 1;
    }
    return 0;
  }

  // vfunc_116 @ 0xfe8bb8
  resetAttackAndReloadState() {
    const p = this.m_plant;
    const inPf = Boolean(p && (p.m_inPlantFood || (p.pfTimer || 0) > 0));
    const props = this.getSolarSageProps();
    this.bindPlantPowerRadiusProps(props, 4, 0);
    const tag = this.resolveBcBcResolve();
    if (inPf) {
      if (!this.resolveAbTestRtWeakPtr(this.m_pfIlluminateRadius) && tag) {
        return this.applyRadiusComponentPowerProps(this.m_pfIlluminateRadius, this.bindPlantPowerRadiusProps(props, 5, 1));
      }
    } else if (!this.resolveAbTestRtWeakPtr(this.m_illuminateRadius) && tag) {
      return this.applyRadiusComponentPowerProps(this.m_illuminateRadius, this.selectDamageRadiusPowerEntry(props, 5, 0));
    }
    return 0;
  }

  vfunc_41_ActivatePlantFood(board, ctx) {
    const { p, prof } = ctx;
    const host = typeof this._h2_triggerSolarSage === "function" ? this : board;
    if (host && typeof host._h2_triggerSolarSage === "function") {
      host._h2_triggerSolarSage(p, prof, true);
    }
    return;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, prof, tierProps, fwChain, footX } = ctx;
    if (board._h2_hasItem(fwChain, "PlantSolarSage")) {
      const canIllum = !(window.PvZ2Apk && window.PvZ2Apk.PlantSolarSage) ||
        window.PvZ2Apk.PlantSolarSage.canProximityIlluminate(tierProps);
      if (canIllum) {
        const rPx = Math.max(CELL_W * 0.8, Number(tierProps.InfectivityRange || 0.65) * CELL_W * 1.3);
        const nearZ = board.zombies.some((z) => !z.hypnotized && !z.isUnderDancerPiano && !z._solarIlluminated && z.hp > 0 && z.row === p.row && Math.abs(z.x - footX) <= rPx);
        if (nearZ) {
          board._h2_triggerSolarSage(p, prof, false);
          return "continue";
        }
      }
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("SolarSageProps", SolarSageProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantSolarSage", PlantSolarSage, "PlantFramework", PlantSolarSage.binaryMetadata);
export default PlantSolarSage;
