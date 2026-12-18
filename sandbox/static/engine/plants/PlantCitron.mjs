/**
 * PlantCitron.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCitron.
 * RTTI Inheritance: PlantCitron -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24512b8 (121 virtual slots)
 * Bound Solstice Entities: citron
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolveCitronChargeTiming(board, p, prof = null, tierProps = null) {
  // sub_e4a730 (0xe4a730): resolves CitronProps::ChargeTimeMultiplier (base 7.0s charge duration)
  const pcat = (p && p.plantCat) || (board && board.plantMap && p ? board.plantMap.get(String(p.id || "").toLowerCase()) : null);
  const useProf = prof || ((pcat && board && typeof board._h2_resolvePlantTierProfile === "function")
    ? board._h2_resolvePlantTierProfile(pcat, (p && p.tier) || 1)
    : null);
  const tp = tierProps || (useProf && useProf.tierProps) || {};
  const suf = (useProf && useProf.suffixStats) || {};
  const mult = Math.max(0.1, Number(suf.ChargeTimeMultiplier ?? tp.ChargeTimeMultiplier ?? (p && p.citronChargeRate) ?? 1.0));
  const chargeDur = 7.0 / mult;
  const pam = (board && typeof board._getPam === "function" && p) ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const recDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(pam, "recovery", 43.0 / 30.0)
    : (43.0 / 30.0);
  const pfDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(pam, "plantfood", 41.0 / 30.0)
    : (41.0 / 30.0);
  const pfFireAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
    ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special", "fire"], 24.0 / 30.0)
    : (24.0 / 30.0);
  return {
    mult,
    chargeDur,
    recDur: Math.max(0.2, Number(recDur || (43.0 / 30.0))),
    pfDur: Math.max(0.4, Number(pfDur || (41.0 / 30.0))),
    pfFireAt: pfFireAt > 0 ? pfFireAt : (24.0 / 30.0),
    pam,
    rigApi,
  };
}

function cppEnterCitronState(fw, nextState, board = null, ctx = null) {
  // sub_e49d10 (0xe49d10): transitions Plant::m_state (+0x9c) across states 10 (attack), 11 (charged), 12 (recovery), 13 (charging), 14 (plantfood)
  const p = fw.plant || fw.m_plant;
  if (!p) return 0;
  const timing = cppResolveCitronChargeTiming(board, p, ctx && ctx.prof, ctx && ctx.tierProps);
  p.citronChargeRate = timing.mult;
  p.citronChargeTime = timing.chargeDur;
  p.citronRecoveryTime = timing.recDur;

  if (fw.m_state === nextState && nextState !== 14 && nextState !== 13) {
    return 0;
  }
  fw.m_state = nextState;

  if (nextState === 13) {
    p.citronPfState = null;
    p.citronState = "charging";
    p.citronPhaseElapsed = 0;
    p.citronPhaseTimer = timing.chargeDur;
    return 13;
  }

  if (nextState === 11) {
    p.citronPfState = null;
    p.citronState = "charged";
    p.citronPhaseElapsed = 0;
    p.citronPhaseTimer = 0;
    p.fireTimer = 0;
    return 11;
  }

  if (nextState === 12) {
    p.citronPfState = null;
    p.pfAnimClip = null;
    p.pfAnimTime = undefined;
    p.citronState = "recovery";
    p.citronPhaseElapsed = 0;
    p.citronPhaseTimer = timing.recDur;
    return 12;
  }

  if (nextState === 14) {
    // sub_e49d10 case 4 (loc_e49e88): spawns POPANIM_EFFECTS_CITRON_PLANTFOOD_LIGHTNING_CHARGE ("Citron_Plantfood_Lightning_Charge") via sub_aa1efc & sub_ac46dc
    const gSpec = (p.actions && p.actions[1] && p.actions[1].projSpec) || p.pfProjectileSpec || p.projectileSpec;
    if (board && typeof board._getPam === "function") {
      if (gSpec && gSpec.pam) board._getPam("popanim", gSpec.pam);
      if (gSpec && gSpec.impactPam) board._getPam("popanim", gSpec.impactPam);
      board._getPam("popanim", "POPANIM_EFFECTS_CITRON_PLANTFOOD_LIGHTNING_CHARGE");
    }
    p.pendingShotTimer = -1;
    if (Array.isArray(p._pendingActionQueue)) p._pendingActionQueue.length = 0;

    if (board && Array.isArray(board.splats)) {
      const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
      const lawnX = Number(L.LAWN_X ?? 260);
      const lawnY = Number(L.LAWN_Y ?? 156);
      const cellW = Number(L.CELL_W ?? 82);
      const cellH = Number(L.CELL_H ?? 98);
      const plantCellY = Number(L.PLANT_CELL_Y ?? (62.0 / 76.0));
      const bpxYC = cellH / 76.0;
      const cx = (ctx && typeof ctx.cx === "number") ? ctx.cx : (p.worldX ?? (lawnX + (p.col + 0.5) * cellW));
      const cFootY = lawnY + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + plantCellY) * cellH;
      board.splats.push({
        pam: "POPANIM_EFFECTS_CITRON_PLANTFOOD_LIGHTNING_CHARGE",
        clip: "Citron_Plantfood_Lightning_Charge",
        x: cx,
        y: cFootY - 28 * bpxYC,
        scale: 1.0,
        elapsed: 0,
        dur: 30.0 / 30.0,
      });
    }

    p.pfTimer = timing.pfDur;
    p.pfElapsed = 0;
    p.pfAnimClip = "plantfood";
    p.pfAnimTime = 0;
    p.reloadTimer = 0;
    p.citronPfState = {
      elapsed: 0,
      totalDur: timing.pfDur,
      fireAt: timing.pfFireAt,
      fired: false,
    };
    return 14;
  }

  return nextState;
}

function cppSpawnCitronPfOrb(fw, board) {
  const p = fw.plant || fw.m_plant;
  if (!p || !board || typeof board._makeProjectileFromPlant !== "function") return null;
  const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
  const lawnX = Number(L.LAWN_X ?? 260);
  const lawnY = Number(L.LAWN_Y ?? 156);
  const cellW = Number(L.CELL_W ?? 82);
  const cellH = Number(L.CELL_H ?? 98);
  const boardToPx = Number(L.BOARD_TO_PX ?? (cellW / 64.0));
  const plantCellY = Number(L.PLANT_CELL_Y ?? (62.0 / 76.0));
  const bpxYC = cellH / 76.0;

  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const effRow = (p.cartRef && typeof p.cartRef.rowPos === "number") ? p.cartRef.rowPos : p.row;
  const footY = lawnY + (effRow + plantCellY) * cellH;

  const cPfAct = (p.actions && p.actions[1]) || null;
  const gSpec = (cPfAct && cPfAct.projSpec) || p.pfProjectileSpec || p.projectileSpec;
  const soOrb = (cPfAct && cPfAct.SpawnOffset)
    ? [Number(cPfAct.SpawnOffset.x ?? 20), Number(cPfAct.SpawnOffset.y ?? -20)]
    : ((gSpec && gSpec.spawnOffset) || [20, -20]);
  const orbSpd = ((gSpec && gSpec.speed) || 210) * boardToPx;
  const orbCustom = gSpec ? Object.assign({}, gSpec, { _isPfShot: true }) : { _isPfShot: true };
  const pr = board._makeProjectileFromPlant(
    p,
    footX + soOrb[0] * boardToPx,
    footY + soOrb[1] * bpxYC,
    p.row,
    orbSpd,
    0,
    1.0,
    orbCustom
  );
  pr.dmg = Number(
    (cPfAct && (cPfAct.Damage ?? cPfAct.DamagePF)) ??
    (gSpec && gSpec.baseDamage) ??
    (p.pfDamage > 0 ? p.pfDamage : 2500)
  );
  pr.pierce = true;
  pr.diesOnImpact = false;
  pr.citronPfOrb = true;
  pr.projClassName = "GiantPlasmaProjectile";
  pr.projObjClass = "GiantPlasmaProjectileProps";
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry && typeof window.PvZ2Apk.RtClassRegistry.promoteEntity === "function") {
    window.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", board);
  }
  if (Array.isArray(board.projectiles)) {
    board.projectiles.push(pr);
  }
  return pr;
}

export class PlantCitron extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24512b8",
    virtualSlotCount: 121,
    rttiChain: ["PlantCitron", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["citron"],
    referencedClipsAndEvents: ["PlantAnimRig_Citron"],
  });

  constructor(plantEntity, className = "PlantCitron") {
    super(plantEntity, className);
    this.m_state = 0;
    this.m_rigDelegatesBound = false;
  }

  // PlantCitron::vfunc_7 @ 0xe49d00
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xe49d00: writes Plant::m_state = 0 and enters state 13 (charging) via sub_e49d10(this, 13)
    this.m_state = 0;
    cppEnterCitronState(this, 13, board, { prof, tierProps });
    this.cleanupPlantEffects(board);
    return 13;
  }

  // PlantCitron::vfunc_14 @ 0xe4a88c
  cleanupPlantEffects(_board = null) {
    // 0xe4a88c: invokes PlantFramework base (0x7c9588) and binds PlantAnimRig_Citron speed delegates via sub_5c70e8
    const p = this.plant || this.m_plant;
    this.m_rigDelegatesBound = true;
    if (p) {
      p._citronRigBound = true;
    }
    return 1;
  }

  // PlantCitron::vfunc_36 @ 0xe4a440
  updatePlantAbility(board = null, dt = 0, _pProps = null, chillRate = 1.0) {
    // 0xe4a440: steps Citron state machine across 14 (plantfood), 12 (recovery -> 13 charging), and 13 (charging -> 11 charged)
    const p = this.plant || this.m_plant;
    if (!p) return false;
    const stepDt = Math.max(0, Number(dt || 0));
    const effChill = typeof chillRate === "number" && chillRate >= 0
      ? chillRate
      : 1.0 /* PlantConditionTracker::vfunc_3 (0x129bff4): frost stages 1-2 do not slow plants (user-confirmed 2026-12-18) */;

    if (p.citronPfState) {
      this.m_state = 14;
      const stC = p.citronPfState;
      stC.elapsed += stepDt;
      p.pfAnimClip = "plantfood";
      p.pfAnimTime = stC.elapsed;
      if (!stC.fired && stC.elapsed >= stC.fireAt) {
        stC.fired = true;
        cppSpawnCitronPfOrb(this, board);
      }
      if (stC.elapsed >= stC.totalDur) {
        this.onPlantFoodEnded(board);
      }
      return false;
    }

    if (p.citronState === "recovery" && this.m_state !== 12) {
      this.m_state = 12;
    } else if (p.citronState === "charging" && this.m_state !== 13) {
      this.m_state = 13;
    } else if (p.citronState === "charged" && this.m_state !== 11) {
      this.m_state = 11;
    }

    if ((p.pfTimer || 0) <= 0 && (p.attackAnimTimer || 0) <= 0) {
      if (this.m_state === 12 || p.citronState === "recovery") {
        p.citronPhaseElapsed = (p.citronPhaseElapsed || 0) + stepDt * effChill;
        p.citronPhaseTimer = Math.max(0, (p.citronPhaseTimer || 0) - stepDt * effChill);
        if (p.citronPhaseTimer <= 0) {
          cppEnterCitronState(this, 13, board);
        }
      } else if (this.m_state === 13 || p.citronState === "charging") {
        p.citronPhaseElapsed = (p.citronPhaseElapsed || 0) + stepDt * effChill;
        p.citronPhaseTimer = Math.max(0, (p.citronPhaseTimer || 0) - stepDt * effChill);
        if (p.citronPhaseTimer <= 0) {
          cppEnterCitronState(this, 11, board);
        }
      }
    }

    return false;
  }

  // PlantCitron::vfunc_40 @ 0xe4a3c0
  isInstantOrSingleUsePlant() {
    // 0xe4a3c0: returns 1 (PlantCitron can receive Plant Food in any active state)
    return 1;
  }

  // PlantCitron::vfunc_41 @ 0xe4a3f0
  activatePlantFood(board = null, ctx = null) {
    // 0xe4a3f0: calls base PlantFramework PF start (0x7c8834) and sub_e49d10(this, 14)
    return cppEnterCitronState(this, 14, board, ctx);
  }

  // PlantCitron::vfunc_42 @ 0xe4a418
  onPlantFoodEnded(board = null) {
    // 0xe4a418: calls base PlantFramework PF end (0x7c8cc4) and sub_e49d10(this, 12) (recovery)
    const p = this.plant || this.m_plant;
    if (p) {
      p.pfTimer = 0;
      p.pfElapsed = 0;
    }
    return cppEnterCitronState(this, 12, board);
  }

  // PlantCitron::vfunc_110 @ 0xe4a3c8
  canTriggerAbilityNow(_board = null) {
    // 0xe4a3c8: gates weapon firing so Citron fires only while charged (state 11) and not incapacitated
    const p = this.plant || this.m_plant;
    if (!p) return 0;
    if ((p.frostStage || 0) >= 3 || p.sheepedBy || (p.pfTimer || 0) > 0 || p.citronPfState) return 0;
    if ((p.reloadTimer || 0) > 0) return 0;
    if (p.citronState && p.citronState !== "charged") return 0;
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantCitron } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
