// PlantAloe.mjs
// Pure ES6 implementation of libPVZ2.so PlantAloe.
// RTTI Inheritance: PlantAloe -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2454548 (121 virtual slots)
// Bound Solstice Entities: aloe

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const ALOE_STATE_READY = 4;
const ALOE_STATE_PLANTFOOD = 5;
const ALOE_STATE_COOLDOWN = 8;
const ALOE_STATE_CHARGED = 11;
const ALOE_STATE_ATTACK = 12;

function cppResolvePlantEntity(self, ctx = null) {
  return (ctx && ctx.p) || (self && (self.m_plant || self.plant)) || null;
}

function cppResolveAloeProps(board, p, tierProps = null) {
  // sub_e64f54 (0xe64f54) -> sub_e63fc8 (0xe63fc8): resolves Plant::m_propertySheet as AloeProps
  if (tierProps && typeof tierProps === "object") {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") {
      return resolved;
    }
  }
  if (p && p.profile && p.profile.rawProps && typeof p.profile.rawProps === "object") {
    return p.profile.rawProps;
  }
  return {};
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? 0.78);
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, bpxY };
}

function cppMarkPamSfxFrame(p, pam, clipName, frameVal) {
  if (!p || !pam) return;
  if (!p._pamSfxByPam) {
    p._pamSfxByPam = Object.create(null);
  }
  const slotKey = String(pam._pamUid || pam.popAnim || "pam");
  p._pamSfxByPam[slotKey] = {
    clip: clipName,
    cycle: 0,
    frame: frameVal,
  };
}

function cppEmitAloeSound(board, p, pam, clipName, frameVal, sfxName) {
  if (!board || !p || !sfxName) return;
  cppMarkPamSfxFrame(p, pam, clipName, frameVal);
  if (typeof board._playSfx === "function") {
    const { lawnX, cellW } = cppGetLayoutMetrics();
    const px = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const panCol = Number.isFinite(px) ? ((px - lawnX) / Math.max(1.0, cellW)) : 4.0;
    board._playSfx(sfxName, panCol);
  }
}

function cppGetPlantMaxHealth(targetPlant) {
  // sub_12714b0 (0x12714b0): max(Plant::m_overrideMaxHp (+0xa8), PlantFramework::GetBaseMaxHealth)
  if (!targetPlant) return 300.0;
  return Math.max(
    Number(targetPlant.overrideMinMaxHp || 0.0),
    Number(targetPlant.baseMaxHp || targetPlant.maxHp || 300.0)
  );
}

function cppCanAloeHealPlant(board, aloePlant, props, candidate) {
  // sub_e65a1c (0xe65a1c): verifies candidate is alive (sub_5d8abc @ 0x5d8abc), not matched by AloeProps::UnhealablePlants
  // (+0x110 via sub_1364888 @ 0x1364888), not incapacitated/frozen (sub_127c2c0 @ 0x127c2c0), and eligible via sub_1274878 (0x1274878).
  if (!board || !aloePlant || !candidate || candidate === aloePlant) return false;
  if (!(Number(candidate.hp || 0) > 0) || candidate.isMint || candidate.isInstant) return false;
  if (Number(candidate.frostStage || 0) >= 3 || candidate.hypnotized) return false;
  const unhealSpec = props && props.UnhealablePlants ? props.UnhealablePlants : null;
  if (unhealSpec && typeof board._h2_evalListSpec === "function") {
    if (board._h2_evalListSpec(unhealSpec, [candidate.id], candidate.frameworkChain)) {
      return false;
    }
  } else if (unhealSpec && Array.isArray(unhealSpec.List)) {
    const lowId = String(candidate.id || "").toLowerCase();
    if (unhealSpec.List.some((x) => String(x || "").toLowerCase() === lowId)) {
      return false;
    }
  }
  return true;
}

function cppIsBelowHealTriggerThreshold(board, aloePlant, props, candidate) {
  // sub_e6605c (0xe6605c): checks sub_e65a1c (0xe65a1c) AND candidate->m_hp <= TargetHPTriggerPercent (+0x1c8) * sub_12714b0(candidate)
  if (!cppCanAloeHealPlant(board, aloePlant, props, candidate)) {
    return false;
  }
  // PLANTPROPERTIES.json AloeDefault TargetHPTriggerPercent (0.75)
  const triggerPct = Number(props.TargetHPTriggerPercent ?? 0.75);
  const curMax = cppGetPlantMaxHealth(candidate);
  return Number(candidate.hp || 0) <= curMax * triggerPct + 1e-5;
}

function cppApplyHealToPlant(self, props, targetPlant) {
  // sub_e65bdc (0xe65bdc): during Plant Food (0x7c9e38), heals target to maxHp * PFTargetHPHealPercent (+0x1d0 = 1.0)
  // via sub_12746f8 (0x12746f8); during normal heal, adds TargetHPHealAmount (+0x1cc = 500.0) clamped to maxHp.
  if (!targetPlant) return false;
  const curMax = cppGetPlantMaxHealth(targetPlant);
  if (self._inPlantFood) {
    // PLANTPROPERTIES.json AloeDefault PFTargetHPHealPercent (1.0) & sub_12746f8 (0x12746f8)
    const pfPct = Math.max(0.0, Number(props.PFTargetHPHealPercent ?? 1.0));
    const targetHp = Math.round(curMax * pfPct);
    const nextHp = Math.max(Number(targetPlant.hp || 0), targetHp);
    targetPlant.hp = nextHp;
    if (nextHp > curMax) {
      targetPlant.overrideMinMaxHp = Math.max(Number(targetPlant.overrideMinMaxHp || 0), nextHp);
      targetPlant.maxHp = Math.max(Number(targetPlant.baseMaxHp || targetPlant.maxHp || 300), targetPlant.overrideMinMaxHp);
    }
    return true;
  }
  // PLANTPROPERTIES.json AloeDefault TargetHPHealAmount (500)
  const healAmt = Math.max(0.0, Number(props.TargetHPHealAmount ?? 500.0));
  targetPlant.hp = Math.min(curMax, Number(targetPlant.hp || 0) + healAmt);
  return true;
}

function cppEnterAloeState(self, board, p, props, newState) {
  // sub_e64be8 (0xe64be8): sets Plant::m_state (+0x9c) = newState;
  // state 4/8 -> refreshes PlantAnimRig::vfunc_33 (0x5c5b08);
  // state 11 -> sub_e652ac (0xe652ac: plays "charged" with "onAnimStoppedCallback" -> slot 96, clears m_isCoolingDown = 0);
  // state 12 -> sets m_canHealAfterTime = m_curTime + AloeProps::HealCooldown (+0x1c4 = 10.0) and sub_e650b0 (0xe650b0: plays "attack" with "onAnimStoppedCallback" -> slot 96).
  self.m_state = newState;
  const pam = board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;

  if (newState === ALOE_STATE_READY) {
    p.aloeState = "ready";
    p.isCoolingDown = false;
    p.m_isCoolingDown = false;
    p._aloeChargeAnimTimer = 0;
    p._aloeChargeAnimElapsed = 0;
    return ALOE_STATE_READY;
  }

  if (newState === ALOE_STATE_COOLDOWN) {
    p.aloeState = "cooldown";
    p.isCoolingDown = true;
    p.m_isCoolingDown = true;
    p._aloeChargeAnimTimer = 0;
    p._aloeChargeAnimElapsed = 0;
    return ALOE_STATE_COOLDOWN;
  }

  if (newState === ALOE_STATE_CHARGED) {
    const chargeDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "charged", 45.0 / 30.0)
      : (45.0 / 30.0);
    p.aloeState = "charging";
    p.isCoolingDown = false;
    p.m_isCoolingDown = false;
    p._aloeChargeAnimTimer = chargeDur;
    p._aloeChargeAnimElapsed = 0;
    self._chargeSfxFired = false;
    return ALOE_STATE_CHARGED;
  }

  if (newState === ALOE_STATE_ATTACK) {
    // PLANTPROPERTIES.json AloeDefault HealCooldown (10.0s, armed at attack start in sub_e64be8 @ 0xe64cfc)
    const healCd = Math.max(0.1, Number(props.HealCooldown ?? 10.0));
    const curTime = Number((board && board.time) || 0.0);
    self.m_canHealAfterTime = curTime + healCd;
    const atkDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "attack", 38.0 / 30.0)
      : (38.0 / 30.0);
    const useActAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? (rigApi.getClipEventTime(pam, "attack", ["use_action"], 13.0 / 30.0) || (13.0 / 30.0))
      : (13.0 / 30.0);
    p.aloeState = "attack";
    p.isCoolingDown = false;
    p.m_isCoolingDown = false;
    p.aloeHealTimer = healCd;
    self._attackDur = atkDur;
    self._attackElapsed = 0.0;
    self._attackUseActionAt = useActAt;
    self._attackUseActionFired = false;
    self._attackSfxFired = false;
    if (board && typeof board._triggerPlantAttackAnim === "function") {
      board._triggerPlantAttackAnim(p, atkDur, "attack");
    } else {
      p.attackClipKey = "attack";
      p.attackAnimTimer = atkDur;
      p.attackAnimElapsed = 0;
    }
    return ALOE_STATE_ATTACK;
  }

  return newState;
}

export class PlantAloe extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2454548",
    virtualSlotCount: 121,
    rttiChain: ["PlantAloe", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["aloe"],
    referencedClipsAndEvents: [
      "Play_Chomp_Soft",
      "use_action",
      "POPANIM_EFFECTS_ALOE_HEAL_EFFECT",
      "animation",
      "animation2",
      "attack",
      "charged",
      "idle",
      "idle_nocharge",
      "plantfood_start",
      "plantfood_loop",
      "plantfood_end",
    ],
  });

  constructor(plantEntity, className = "PlantAloe") {
    super(plantEntity, className);
    this.m_canHealAfterTime = 0.0;
    this.m_state = ALOE_STATE_READY;
    this._inPlantFood = false;
    this._attackDur = 38.0 / 30.0;
    this._attackElapsed = 0.0;
    this._attackUseActionAt = 13.0 / 30.0;
    this._attackUseActionFired = false;
    this._attackSfxFired = false;
    this._chargeSfxFired = false;
    this._pfStartSfxFired = false;
    this._pfPowerSfxFired = false;
    this._pfLoopActionFired = false;
    this._pfEndSfxFired = false;
    this._pendingNormalSfxTimer = -1.0;
    this._cppInited = false;
  }

  // PlantAloe::vfunc_7 @ 0xe64890
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xe64890: initializes m_canHealAfterTime (f32_10) = TimeMgr::m_curTime so Aloe starts charged in state 4 ("idle")
    const p = cppResolvePlantEntity(this, null);
    const b = board || (p && p.m_board) || null;
    this.m_canHealAfterTime = Number((b && b.time) || 0.0);
    this.m_state = ALOE_STATE_READY;
    this._inPlantFood = false;
    this._attackElapsed = 0.0;
    this._attackUseActionFired = false;
    this._attackSfxFired = false;
    this._chargeSfxFired = false;
    this._pfStartSfxFired = false;
    this._pfPowerSfxFired = false;
    this._pfLoopActionFired = false;
    this._pfEndSfxFired = false;
    this._pendingNormalSfxTimer = -1.0;
    this._cppInited = true;
    if (p) {
      p.aloeState = "ready";
      p.isCoolingDown = false;
      p.m_isCoolingDown = false;
      p._aloeChargeAnimTimer = 0;
      p._aloeChargeAnimElapsed = 0;
    }
    return this;
  }

  // PlantAloe::vfunc_15 @ 0xe64954
  playBeingEatenSound(board = null) {
    // 0xe64954: plays "Play_Chomp_Soft" via sub_10b0608 (0x10b0608) when bitten by a zombie
    const p = cppResolvePlantEntity(this, null);
    const b = board || (p && p.m_board) || null;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_Chomp_Soft");
      return 1;
    }
    return 0;
  }

  // PlantAloe::vfunc_36 @ 0xe649f8
  updatePlantAbility(board = null, dt = 0.0, pProps = null, chillRate = 1.0) {
    // 0xe649f8: when not in Plant Food (0x7c9e38 == 0):
    // - in state 4 (ready), checks right-hand tile (col + 1, row) via sub_9b9c18 (0x9b9c18) & sub_e64b28 (0xe64b28) -> sub_e6605c (0xe6605c);
    //   if an eligible plant is at or below TargetHPTriggerPercent, enters state 12 ("attack") via sub_e64be8 (0xe64be8);
    // - in state 8 (cooling down / "idle_nocharge"), once TimeMgr::m_curTime >= m_canHealAfterTime (f32_10), enters state 11 ("charged") via sub_e64be8 (0xe64be8).
    const p = cppResolvePlantEntity(this, null);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;

    if (!this._cppInited) {
      this.initPlantFramework(b, null, pProps);
    }

    const props = cppResolveAloeProps(b, p, pProps);
    const pam = typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;

    if (this._pendingNormalSfxTimer >= 0.0) {
      this._pendingNormalSfxTimer -= dt;
      if (this._pendingNormalSfxTimer <= 0.0) {
        this._pendingNormalSfxTimer = -1.0;
        if (typeof b._playSfx === "function") {
          b._playSfx("Play_Plant_Aloe_Heal_Effect");
        }
      }
    }

    const pfRem = Number(p.pfTimer || 0.0);
    if (this._inPlantFood) {
      if (pfRem > 0.0 && p._aloePfSeq) {
        const el = Number(p.pfElapsed || 0.0);
        const sDur = Number(p._aloePfSeq.startDur || (39.0 / 30.0));
        const lDur = Number(p._aloePfSeq.loopDur || (60.0 / 30.0));
        const actAt = Number(p._aloePfSeq.loopActAt || (1.0 / 30.0));
        if (!this._pfStartSfxFired && el >= 1.0 / 30.0) {
          this._pfStartSfxFired = true;
          cppEmitAloeSound(b, p, pam, "plantfood_start", 1.05, "Play_Plant_Aloe_Plantfood_Start");
        }
        if (!this._pfPowerSfxFired && el >= 29.0 / 30.0) {
          this._pfPowerSfxFired = true;
          cppEmitAloeSound(b, p, pam, "plantfood_start", 29.05, "Play_Plant_Aloe_Plantfood_Power");
        }
        if (!this._pfLoopActionFired && el >= sDur + actAt) {
          this._pfLoopActionFired = true;
          this.onPlantAnimEvent("use_action", "", props);
        }
        if (!this._pfEndSfxFired && el >= sDur + lDur + (1.0 / 30.0)) {
          this._pfEndSfxFired = true;
          cppEmitAloeSound(b, p, pam, "plantfood_end", 1.05, "Play_Plant_Aloe_Plantfood_End");
        }
        return false;
      }
      this.onPlantFoodEnded(b);
    }

    if (pfRem > 0.0) {
      return false;
    }

    const rate = Number.isFinite(chillRate) && chillRate > 0 ? chillRate : 1.0;
    const stepDt = dt * rate;
    const curTime = Number(b.time || 0.0);

    if (this.m_state === ALOE_STATE_ATTACK) {
      // If chilled, stretch m_canHealAfterTime proportionally so HealCooldown matches chilled game clock
      if (rate < 0.999) {
        this.m_canHealAfterTime += dt * (1.0 - rate);
      }
      this._attackElapsed += stepDt;
      if (!this._attackSfxFired && this._attackElapsed >= 1.0 / 30.0) {
        this._attackSfxFired = true;
        cppEmitAloeSound(b, p, pam, "attack", 1.05, "Play_Plant_Aloe_Attack_Start");
      }
      if (!this._attackUseActionFired && this._attackElapsed >= this._attackUseActionAt) {
        this._attackUseActionFired = true;
        this.onPlantAnimEvent("use_action", "", props);
      }
      if (this._attackElapsed >= this._attackDur) {
        p.attackAnimTimer = 0;
        p.attackAnimElapsed = 0;
        this.syncPlantAnimRigClips("attack");
      }
      return false;
    }

    if (this.m_state === ALOE_STATE_CHARGED) {
      p._aloeChargeAnimElapsed = Number(p._aloeChargeAnimElapsed || 0.0) + stepDt;
      p._aloeChargeAnimTimer = Math.max(0.0, Number(p._aloeChargeAnimTimer || 0.0) - stepDt);
      if (!this._chargeSfxFired && p._aloeChargeAnimElapsed >= 1.0 / 30.0) {
        this._chargeSfxFired = true;
        cppEmitAloeSound(b, p, pam, "charged", 1.05, "Play_Plant_Aloe_Charged");
      }
      if (p._aloeChargeAnimTimer <= 0.0) {
        this.syncPlantAnimRigClips("charged");
      }
      return false;
    }

    if (this.m_state === ALOE_STATE_COOLDOWN) {
      if (rate < 0.999) {
        this.m_canHealAfterTime += dt * (1.0 - rate);
      }
      p.isCoolingDown = true;
      p.m_isCoolingDown = true;
      p.aloeHealTimer = Math.max(0.0, this.m_canHealAfterTime - curTime);
      if (curTime >= this.m_canHealAfterTime - 1e-6) {
        cppEnterAloeState(this, b, p, props, ALOE_STATE_CHARGED);
      }
      return false;
    }

    if (this.m_state === ALOE_STATE_READY) {
      p.isCoolingDown = false;
      p.m_isCoolingDown = false;
      const targetCol = Number(p.col || 0) + 1;
      const targetRow = Number(p.row || 0);
      const plants = Array.isArray(b.plants) ? b.plants : [];
      // sub_e64b28 (0xe64b28): checks all plants on tile (col + 1, row) via sub_e6605c (0xe6605c)
      let hasDamagedFront = false;
      for (let i = 0; i < plants.length; i++) {
        const cand = plants[i];
        if (!cand || cand.col !== targetCol || cand.row !== targetRow) continue;
        if (cppIsBelowHealTriggerThreshold(b, p, props, cand)) {
          hasDamagedFront = true;
          break;
        }
      }
      if (hasDamagedFront) {
        cppEnterAloeState(this, b, p, props, ALOE_STATE_ATTACK);
      }
    }

    return false;
  }

  // PlantAloe::vfunc_40 @ 0x1015b30
  isInstantOrSingleUsePlant() {
    // 0x1015b30: returns constant 1 (PlantAloe accepts Plant Food activation)
    return 1;
  }

  // PlantAloe::vfunc_41 @ 0xe648f4
  activatePlantFood(board = null, ctx = {}) {
    // 0xe648f4: heals Aloe itself to 100% max HP via sub_1274648 (0x1274648), sets Plant::m_state (+0x9c) = 5,
    // and delegates to base PlantFramework Plant Food start (0x7c8834 -> PlantAnimRig_Aloe "plantfood_start" -> "plantfood_loop" -> "plantfood_end").
    const p = cppResolvePlantEntity(this, ctx);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;

    const props = cppResolveAloeProps(b, p, ctx && ctx.tierProps);
    const pam = (ctx && ctx.pam) || (typeof b._getPam === "function" ? b._getPam("plant", p.id) : null);
    const rigApi = (ctx && ctx.rigApi) || (typeof window !== "undefined" ? window.SolsticeAnimRig : null);

    // sub_1274648 (0x1274648): restores Aloe's own HP to maxHp
    const selfMaxHp = cppGetPlantMaxHealth(p);
    p.hp = Math.max(Number(p.hp || 0), selfMaxHp);

    this.m_state = ALOE_STATE_PLANTFOOD;
    this._inPlantFood = true;
    this._pfStartSfxFired = false;
    this._pfPowerSfxFired = false;
    this._pfLoopActionFired = false;
    this._pfEndSfxFired = false;

    p.isCoolingDown = false;
    p.m_isCoolingDown = false;
    p._aloeChargeAnimTimer = 0;
    p._aloeChargeAnimElapsed = 0;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;

    // PLANTPROPERTIES.json AloeDefault PlantFoodPlayCount (1) & PlantAnimRig_Aloe 0x1015a54 / 0x1015a80 / 0x1015aac
    const playCount = Math.max(1, Math.trunc(Number(props.PlantFoodPlayCount ?? 1)));
    const sDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_start", 39.0 / 30.0)
      : (39.0 / 30.0);
    const oneLoopDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_loop", 60.0 / 30.0)
      : (60.0 / 30.0);
    const lDur = oneLoopDur * playCount;
    const eDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_end", 39.0 / 30.0)
      : (39.0 / 30.0);
    const loopActAt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? (rigApi.getClipEventTime(pam, "plantfood_loop", ["use_action"], 1.0 / 30.0) ?? (1.0 / 30.0))
      : (1.0 / 30.0);

    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_ALOE_HEAL_EFFECT");
    }

    p._aloePfSeq = { startDur: sDur, loopDur: lDur, endDur: eDur, loopActAt };
    p.pfElapsed = 0;
    p.pfTimer = sDur + lDur + eDur;
    p.pfAnimClip = null;
    p.pfShineTimer = Math.max(Number(p.pfShineTimer || 0), 0.85);
    return true;
  }

  // PlantAloe::vfunc_42 @ 0xe64928
  onPlantFoodEnded(_board = null) {
    // 0xe64928: calls base PlantFramework Plant Food cleanup (0x7c8cc4) and resets Plant::m_state (+0x9c) = 4 (ready / "idle")
    const p = cppResolvePlantEntity(this, null);
    this._inPlantFood = false;
    this.m_state = ALOE_STATE_READY;
    if (p) {
      p._aloePfSeq = null;
      p.aloeState = "ready";
      p.isCoolingDown = false;
      p.m_isCoolingDown = false;
      p._aloeChargeAnimTimer = 0;
      p._aloeChargeAnimElapsed = 0;
    }
    return 0;
  }

  // PlantAloe::vfunc_86 @ 0xe65554
  onPlantAnimEvent(cmdName = "", _argName = "", pProps = null) {
    // 0xe65554: handles PopAnim "use_action":
    // - during Plant Food (0x7c9e38 != 0), iterates all 8 surrounding neighbor cells (dc, dr in [-1..1], (dc | dr) != 0),
    //   heals every eligible plant (sub_e65a1c @ 0xe65a1c) via sub_e65bdc (0xe65bdc -> sub_12746f8 @ 0x12746f8),
    //   and attaches "POPANIM_EFFECTS_ALOE_HEAL_EFFECT" clip "animation2" once per healed cell;
    // - during normal "attack", runs sub_e65ce8 (0xe65ce8) on tile (col + 1, row), attaching "POPANIM_EFFECTS_ALOE_HEAL_EFFECT"
    //   clip "animation" at offset (0.0f, -20.0f) BU onto the first plant passing sub_e6605c (0xe6605c) and healing via sub_e65bdc (0xe65bdc).
    if (String(cmdName || "") !== "use_action") {
      return 0;
    }
    const p = cppResolvePlantEntity(this, null);
    const b = p && p.m_board ? p.m_board : null;
    if (!p || !b) return 0;

    const props = cppResolveAloeProps(b, p, pProps);
    const { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, bpxY } = cppGetLayoutMetrics();
    const plants = Array.isArray(b.plants) ? b.plants : [];
    const fxPamId = "POPANIM_EFFECTS_ALOE_HEAL_EFFECT";
    if (typeof b._getPam === "function") {
      b._getPam("popanim", fxPamId);
    }

    if (this._inPlantFood) {
      for (let dr = -1; dr <= 1; dr++) {
        for (let dc = -1; dc <= 1; dc++) {
          if ((dc | dr) === 0) continue;
          const tc = Number(p.col || 0) + dc;
          const tr = Number(p.row || 0) + dr;
          if (tc < 0 || tc >= cols || tr < 0 || tr >= rows) continue;
          let emittedTileFx = false;
          for (let i = 0; i < plants.length; i++) {
            const cand = plants[i];
            if (!cand || cand.col !== tc || cand.row !== tr) continue;
            if (!cppCanAloeHealPlant(b, p, props, cand)) continue;
            cppApplyHealToPlant(this, props, cand);
            if (!emittedTileFx && Array.isArray(b.splats)) {
              emittedTileFx = true;
              b.splats.push({
                pam: fxPamId,
                clip: "animation2",
                x: lawnX + (tc + 0.5) * cellW,
                y: lawnY + (tr + plantCellY) * cellH,
                scale: 1.0,
                elapsed: 0,
                dur: 74.0 / 30.0,
              });
            }
          }
        }
      }
      return 1;
    }

    // sub_e65ce8 (0xe65ce8): normal single-tile droplet heal on (col + 1, row)
    const frontCol = Number(p.col || 0) + 1;
    const frontRow = Number(p.row || 0);
    if (frontCol >= 0 && frontCol < cols) {
      for (let i = 0; i < plants.length; i++) {
        const cand = plants[i];
        if (!cand || cand.col !== frontCol || cand.row !== frontRow) continue;
        if (!cppIsBelowHealTriggerThreshold(b, p, props, cand)) continue;
        cppApplyHealToPlant(this, props, cand);
        if (Array.isArray(b.splats)) {
          b.splats.push({
            pam: fxPamId,
            clip: "animation",
            x: lawnX + (frontCol + 0.5) * cellW,
            y: lawnY + (frontRow + plantCellY) * cellH - 20.0 * bpxY,
            scale: 1.0,
            elapsed: 0,
            dur: 74.0 / 30.0,
          });
        }
        // POPANIM_EFFECTS_ALOE_HEAL_EFFECT "animation" frame 12 (0.40s) PlaySample "Play_Plant_Aloe_Heal_Effect"
        this._pendingNormalSfxTimer = 12.0 / 30.0;
        break;
      }
    }
    return 1;
  }

  // PlantAloe::vfunc_96 @ 0xe654a4
  syncPlantAnimRigClips(clipName = "") {
    // 0xe654a4 ("onAnimStoppedCallback"): transitions Plant::m_state (+0x9c) to 8 ("idle_nocharge" cooldown)
    // when "attack" finishes, or to 4 ("idle" ready) when "charged" finishes, then refreshes PlantAnimRig::vfunc_33 (0x5c5b08).
    const p = cppResolvePlantEntity(this, null);
    const b = p && p.m_board ? p.m_board : null;
    const cName = String(clipName || "");
    if (cName === "attack") {
      if (p) {
        const props = cppResolveAloeProps(b, p, null);
        cppEnterAloeState(this, b, p, props, ALOE_STATE_COOLDOWN);
      } else {
        this.m_state = ALOE_STATE_COOLDOWN;
      }
      return ALOE_STATE_COOLDOWN;
    }
    if (cName === "charged") {
      if (p) {
        const props = cppResolveAloeProps(b, p, null);
        cppEnterAloeState(this, b, p, props, ALOE_STATE_READY);
      } else {
        this.m_state = ALOE_STATE_READY;
      }
      return ALOE_STATE_READY;
    }
    return this.m_state;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantAloe } }]);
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
