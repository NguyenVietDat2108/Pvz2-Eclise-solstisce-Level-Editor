// PlantShineVine.mjs
// Pure ES6 implementation of libPVZ2.so PlantShineVine.
// RTTI Inheritance: PlantShineVine -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2442990 (121 virtual slots)
// Bound Solstice Entities: shinevine

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY };
}

function cppResolveShineVineProfile(board, p, prof) {
  if (prof && typeof prof === "object") return prof;
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return null;
}

function cppResolveShineVineProps(board, p, prof, tierProps) {
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") return resolved;
  }
  return {};
}

function cppIsHostExcludedFromSunBoost(board, hostPlant, props) {
  // sub_1364a44 (0x1364a44): checks ShineVineProps::SunProducerExcludelist (excludes "moonflower")
  if (!hostPlant) return true;
  const excl = props && props.SunProducerExcludelist ? props.SunProducerExcludelist : null;
  const hostId = String(hostPlant.id || hostPlant.typeName || "").toLowerCase();
  if (excl && Array.isArray(excl.List)) {
    const inList = excl.List.some((x) => String(x || "").toLowerCase() === hostId);
    const isExcl = String(excl.ListType || "excludelist").toLowerCase() !== "includelist";
    return isExcl ? inList : !inList;
  }
  return hostId === "moonflower";
}

function cppBindSameCellHost(self, board, props) {
  // sub_fad988 (0xfad988): binds same-cell host plant (PlantMagnifyingGrass at ptr_20, or non-excluded sun producer u8_28 = 1)
  const p = cppResolvePlantEntity(self);
  self.ptr_20 = null;
  self.u8_28 = 0;
  if (!board || !p || !Array.isArray(board.plants)) return;
  for (let i = 0; i < board.plants.length; i++) {
    const op = board.plants[i];
    if (!op || op === p || op.isVine || op.col !== p.col || op.row !== p.row || Number(op.hp || 0) <= 0) {
      continue;
    }
    const chain = Array.isArray(op.frameworkChain) ? op.frameworkChain : [];
    if (chain.includes("PlantMagnifyingGrass")) {
      self.ptr_20 = op;
      return;
    }
    const isSunHost = Boolean(
      op.isSunProducer ||
      chain.includes("PlantSunflower") ||
      chain.includes("PlantTwinSunflower") ||
      chain.includes("PlantSunshroom")
    );
    if (isSunHost && !cppIsHostExcludedFromSunBoost(board, op, props)) {
      self.u8_28 = 1;
    }
  }
}

function cppQueryFlashTargets(board, p, actionSpec) {
  // sub_fae3b8 (0xfae3b8) & sub_fae750 (0xfae750): rect_grid target query for normal (2x1) and Plant Food (3x3) flash actions
  if (!board || !p || !Array.isArray(board.zombies)) return [];
  const { lawnX, cellW } = cppGetLayoutMetrics();
  const rr = (actionSpec && actionSpec.RectTriggerRange) || { mX: 0, mY: 0, mWidth: 2, mHeight: 1 };
  const minCol = Number(p.col || 0) + Number(rr.mX ?? 0);
  const maxCol = minCol + Math.max(1, Number(rr.mWidth ?? 2));
  const minRow = Number(p.row || 0) + Number(rr.mY ?? 0);
  const maxRow = minRow + Math.max(1, Number(rr.mHeight ?? 1)) - 1;
  const minX = lawnX + minCol * cellW - 14.0;
  const maxX = lawnX + maxCol * cellW + 10.0;
  const hits = [];
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || Number(z.hp || 0) <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) {
      continue;
    }
    if (z.flying || z.isSpawnedFlying || z.isGumObstacle || z.isStatueObstacle || z._thymeWarp) {
      continue;
    }
    if (z.row < minRow || z.row > maxRow) continue;
    if (z.x >= minX && z.x <= maxX) {
      hits.push(z);
    }
  }
  return hits;
}

function cppResolvePowerSunAmount(prof, props, contextName, fallbackVal) {
  // sub_cb8138 (0xcb8138) & sub_13bb40c (0x13bb40c): resolves PowerPropsSunProducer amount by context
  if (prof) {
    if (contextName === "PhatbeetPowerful" && typeof prof.shineRegularSun === "number") return prof.shineRegularSun;
    if (contextName === "PhatbeetOuterPF" && typeof prof.shinePfOuterSun === "number") return prof.shinePfOuterSun;
    if (contextName === "Normal" && typeof prof.shineAttackSun === "number") return prof.shineAttackSun;
    if (contextName === "Plantfood" && typeof prof.shinePfHitSun === "number") return prof.shinePfHitSun;
  }
  const list = props && props.Powers && Array.isArray(props.Powers.List) ? props.Powers.List : [];
  const found = list.find((item) => item && String(item.Context || "") === contextName);
  if (found && typeof found.Props === "string") {
    const m = found.Props.match(/(\d+)/);
    if (m) return Number(m[1]);
  }
  return fallbackVal;
}

export class PlantShineVine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2442990",
    virtualSlotCount: 121,
    rttiChain: ["PlantShineVine", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["shinevine"],
    referencedClipsAndEvents: ["PlantAnimRig_ShineVine", "onAnimStoppedCallback"],
  });

  constructor(plantEntity, className = "PlantShineVine") {
    super(plantEntity, className);
    this.i32_18 = 25;
    this.f32_1c = 0;
    this.ptr_20 = null;
    this.u8_28 = 0;
  }

  // PlantShineVine::vfunc_7 @ 0xfad660
  initPlantFramework(board = null, prof = null, tierProps = null) {
    // 0xfad660 -> sub_fad82c (0xfad82c) & sub_fad988 (0xfad988): loads SunProductionModifier (+0x1c4) and binds same-cell host
    const p = cppResolvePlantEntity(this);
    const resolvedProf = cppResolveShineVineProfile(board, p, prof);
    const props = cppResolveShineVineProps(board, p, resolvedProf, tierProps);
    const modVal = Number(
      (resolvedProf && resolvedProf.suffixStats && resolvedProf.suffixStats.ShineVine_SunProductionModifier) ??
      props.SunProductionModifier ??
      25
    );
    this.i32_18 = Number.isFinite(modVal) ? modVal : 25;
    this.f32_1c = 0;
    if (p) {
      p.sunBoostModifier = this.i32_18;
      p.shineFlashTimer = 0;
    }
    cppBindSameCellHost(this, board, props);
    this.onPlantAddedToBoard(board);
    this.syncPlantAnimRigClips(board);
    return 1;
  }

  // PlantShineVine::vfunc_9 @ 0xfae85c
  onPlantAddedToBoard(_board = null) {
    // 0xfae85c -> sub_12714fc(this->m_plant, 1) (0x12714fc): arms initial sun production schedule
    const p = cppResolvePlantEntity(this);
    if (p) {
      if (typeof p.sunTimer !== "number" || p.sunTimer <= 0) {
        p.sunTimer = 6.0;
      }
      p._pendingShineFlash = false;
      p._pendingShineFlashRem = 0;
    }
    return 1;
  }

  // PlantShineVine::vfunc_16 @ 0xfae710
  setupPlantAnimRig(board = null, isPf = false, prof = null) {
    // 0xfae710 -> sub_fae750 (0xfae750) & sub_fae998 (0xfae998): executes solar stun flash & sun-burst payload
    const p = cppResolvePlantEntity(this);
    if (!board || !p) return 0;
    const resolvedProf = cppResolveShineVineProfile(board, p, prof);
    const props = cppResolveShineVineProps(board, p, resolvedProf, null);
    const actions = (Array.isArray(p.actions) && p.actions.length ? p.actions : props.Actions) || [];
    const usePf = Boolean(isPf || (p.pfTimer || 0) > 0);
    const actSpec = usePf
      ? (actions[1] || { Damage: 0, StunDuration: 15, RectTriggerRange: { mX: -1, mY: -1, mWidth: 3, mHeight: 3 } })
      : (actions[0] || { Damage: 0, CooldownTimeMin: 4, StunDuration: 0, RectTriggerRange: { mX: 0, mY: 0, mWidth: 2, mHeight: 1 } });

    const dmgVal = Number(actSpec.Damage ?? 0);
    const stunDur = Number(actSpec.StunDuration ?? 0);
    const hitSun = usePf
      ? cppResolvePowerSunAmount(resolvedProf, props, "Plantfood", 25)
      : cppResolvePowerSunAmount(resolvedProf, props, "Normal", 0);
    const stunTok = (typeof board._h2_condName === "function" && board._h2_condName(2)) || "stun";
    const flareTok = (typeof board._h2_condName === "function" && board._h2_condName(50)) || "50";
    const { lawnY, cellH } = cppGetLayoutMetrics();

    if (typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_SUN_EFFECT");
    }

    const targets = cppQueryFlashTargets(board, p, actSpec);
    for (let i = 0; i < targets.length; i++) {
      const z = targets[i];
      if (dmgVal > 0 && typeof board._damageZombie === "function") {
        board._damageZombie(z, dmgVal, true, [], false, { damageFlags: ["bypass_shield"] });
      }
      if (stunDur > 0 && typeof board._applyZombieCondition === "function") {
        board._applyZombieCondition(z, stunTok, stunDur);
        board._applyZombieCondition(z, flareTok, stunDur);
      }
      if (hitSun > 0 && typeof board._spawnSunOrb === "function") {
        const zVisRow = typeof z.visualRow === "number" ? z.visualRow : z.row;
        board._spawnSunOrb(z.x, lawnY + (zVisRow + 0.38) * cellH, hitSun, null, false);
      }
    }

    if (usePf) {
      this.produceScheduledSunOutput(board, true, resolvedProf);
    }
    return targets.length;
  }

  // PlantShineVine::vfunc_36 @ 0xfade70
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    // 0xfade70: checks incapacitation (sub_1271f48 @ 0x1271f48), updates host link & secondary attack2 flash timer (sub_fae3b8 @ 0xfae3b8)
    const p = cppResolvePlantEntity(this);
    if (!board || !p || Number(p.hp || 0) <= 0) return 0;
    if ((p.stunTimer || 0) > 0 || (typeof board._isPlantFrozenSolid === "function" && board._isPlantFrozenSolid(p))) {
      return 0;
    }
    const resolvedProf = cppResolveShineVineProfile(board, p, null);
    const props = cppResolveShineVineProps(board, p, resolvedProf, pProps);
    cppBindSameCellHost(this, board, props);
    this.syncPlantAnimRigClips(board);
    if (this.canFireWeaponAction()) {
      return 0;
    }
    if (!this.isInstantOrSingleUsePlant()) {
      return 0;
    }

    const actions = (Array.isArray(p.actions) && p.actions.length ? p.actions : props.Actions) || [];
    const act0 = actions[0] || null;
    const attackSun = cppResolvePowerSunAmount(resolvedProf, props, "Normal", 0);
    const flashStun = Number((act0 && act0.StunDuration) ?? 0);
    const flashDmg = Number((act0 && act0.Damage) ?? 0);
    if (attackSun <= 0 && flashStun <= 0 && flashDmg <= 0) {
      p._pendingShineFlash = false;
      p._pendingShineFlashRem = 0;
      return 0;
    }

    const rateMult = Math.max(0, Number(chillRate ?? 1.0)) * (Number(board.enlightenTimer || 0) > 0 ? 2.5 : 1.0);
    const stepDt = Math.max(0, Number(dt || 0)) * rateMult;
    const cdSec = Math.max(0.5, Number((act0 && act0.CooldownTimeMin) ?? 4.0));
    if (typeof p.shineFlashTimer !== "number") {
      p.shineFlashTimer = 0;
    }
    if (p.shineFlashTimer > 0) {
      p.shineFlashTimer = Math.max(0, p.shineFlashTimer - stepDt);
    }
    this.f32_1c = p.shineFlashTimer;

    if (p._pendingShineFlash) {
      p._pendingShineFlashRem = Number(p._pendingShineFlashRem || 0) - stepDt;
      if (p._pendingShineFlashRem <= 0 || Number(p.attackAnimTimer || 0) <= 0) {
        p._pendingShineFlash = false;
        p._pendingShineFlashRem = 0;
        this.setupPlantAnimRig(board, false, resolvedProf);
      }
      return 0;
    }

    if (p.shineFlashTimer > 0 || Number(p.attackAnimTimer || 0) > 0) {
      return 0;
    }

    const targets = cppQueryFlashTargets(board, p, act0);
    if (!targets.length) {
      return 0;
    }

    // PlantAnimRig_ShineVine slot 34 (0xfaf2f4): plays secondary attack clip "attack2"
    p.shineFlashTimer = cdSec;
    this.f32_1c = cdSec;
    const clipKey = "attack2";
    if (typeof board._triggerPlantAttackAnim === "function") {
      board._triggerPlantAttackAnim(p, 1.05, clipKey);
    }
    const sPam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const sRig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const evtSec = (sRig && sPam && typeof sRig.getClipEventTime === "function")
      ? sRig.getClipEventTime(sPam, p.attackClipKey || clipKey, ["use_action", "use_special"], 0.28)
      : 0.28;
    const maxDelay = Math.max(0.08, Number(p.attackAnimTimer || 1.05) - 0.05);
    p._pendingShineFlash = true;
    p._pendingShineFlashRem = Math.min(Math.max(evtSec, 0.04), maxDelay);
    return 0;
  }

  // PlantShineVine::vfunc_40 @ 0xfae4ec
  isInstantOrSingleUsePlant() {
    // 0xfae4ec: returns (~this->vfunc_39()) & 1 (1 when Plant Food is inactive, 0 during Plant Food)
    const p = cppResolvePlantEntity(this);
    return p && Number(p.pfTimer || 0) > 0 ? 0 : 1;
  }

  // PlantShineVine::vfunc_69 @ 0xfae510
  produceScheduledSunOutput(board = null, isPf = false, prof = null) {
    // 0xfae510: delegates to Magnifying Grass free shot (sub_e53e20 @ 0xe53e20) or spawns sun orbs (sub_a431cc @ 0xa431cc)
    const p = cppResolvePlantEntity(this);
    if (!board || !p) return 0;
    const resolvedProf = cppResolveShineVineProfile(board, p, prof);
    const props = cppResolveShineVineProps(board, p, resolvedProf, null);
    cppBindSameCellHost(this, board, props);

    if (!isPf && this.ptr_20 && Number(this.ptr_20.pfTimer || 0) <= 0) {
      if (typeof board._w5b_fireMagnifyingGrassFreeShot === "function") {
        board._w5b_fireMagnifyingGrassFreeShot(this.ptr_20);
        return 1;
      }
    }

    const { lawnX, lawnY, cellW, cellH, rows, boardToPx, plantCellY } = cppGetLayoutMetrics();
    const footX = lawnX + (Number(p.col || 0) + 0.5) * cellW;
    const footY = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
    const totalSun = isPf
      ? cppResolvePowerSunAmount(resolvedProf, props, "PhatbeetOuterPF", 150)
      : cppResolvePowerSunAmount(resolvedProf, props, "PhatbeetPowerful", Number(p.sunAmount ?? 25));
    if (totalSun <= 0 || typeof board._spawnSunOrb !== "function") {
      return 0;
    }

    if (isPf) {
      const orbCount = Math.max(1, Math.round(totalSun / 50));
      const perOrb = Math.max(5, Math.round(totalSun / orbCount));
      const landY = Math.min(Math.max(footY - 6, lawnY + 34), lawnY + rows * cellH - 10);
      for (let si = 0; si < orbCount; si++) {
        const centered = si - (orbCount - 1) * 0.5;
        board._spawnSunOrb(footX + centered * 20, footY - 32, perOrb, landY, false, {
          landY,
          vx: centered * 26,
          vy: -138,
          gravity: 640,
        });
      }
      return orbCount;
    }

    const offsets = (Array.isArray(p.sunOffsets) && p.sunOffsets.length) ? p.sunOffsets : [{ x: 0, y: -52 }];
    const perOrb = Math.max(5, Math.round(totalSun / offsets.length));
    for (let idx = 0; idx < offsets.length; idx++) {
      const off = offsets[idx] || { x: 0, y: -52 };
      const sx = footX + Number(off.x || 0) * boardToPx;
      const sy = footY + Number(off.y ?? -52) * boardToPx;
      const landY = Math.min(Math.max(footY - 2, lawnY + 34), lawnY + rows * cellH - 10);
      const vx = idx % 2 === 0 ? 18 : -18;
      board._spawnSunOrb(sx, sy, perOrb, null, false, {
        landY,
        vx,
        vy: -135,
        gravity: 640,
      });
    }
    return offsets.length;
  }

  // PlantShineVine::vfunc_76 @ 0x10237d8
  canFireWeaponAction() {
    // 0x10237d8: mov w0, #0; ret
    return 0;
  }

  // PlantShineVine::vfunc_96 @ 0xfae4cc
  syncPlantAnimRigClips(_board = null) {
    // 0xfae4cc: Plant_GetAnimRig_0x783f8c(m_plant)->vfunc_33() (0x783f8c)
    const p = cppResolvePlantEntity(this);
    if (p) {
      p._shineVineRigSynced = true;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantShineVine } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
