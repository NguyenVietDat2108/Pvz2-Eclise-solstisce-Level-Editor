/**
 * PlantBoingsetta.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBoingsetta.
 * RTTI Inheritance: PlantBoingsetta -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247f568 (121 virtual slots)
 * Bound Solstice Entities: sweetpotato, boingsetta
 */
import { PlantFramework, ZombieCondition } from "./PlantFramework.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const BOING_STATE_ATTACK_ROW = 2;
const BOING_STATE_COOLDOWN_OR_IDLE = 4;
const BOING_STATE_PLANTFOOD = 5;
const BOING_STATE_INITIAL_BOARD_SLAM = 10;

function cppGetPlant(fw) {
  return (fw && (fw.m_plant || fw.plant)) || null;
}

function cppGetViewport(board) {
  const sh = (typeof window !== "undefined" && window.PvZ2ApkShared) || board || {};
  const lawnX = Number(sh.LAWN_X ?? 457.0);
  const cellW = Number(sh.CELL_W ?? 98.304);
  const cellH = Number(sh.CELL_H ?? 116.736);
  const cols = Number(sh.COLS ?? 9);
  const bpx = Number(sh.BOARD_TO_PX || (cellW / 64.0));
  return { lawnX, cellW, cellH, cols, bpx };
}

function cppEnsureBoingFields(fw) {
  if (!fw || fw._boingFieldsReady) return;
  fw._boingFieldsReady = true;
  if (typeof fw.m_state !== "number") fw.m_state = BOING_STATE_COOLDOWN_OR_IDLE;
  if (typeof fw.m_cooldownRem !== "number") fw.m_cooldownRem = 0;
  if (typeof fw.m_attackElapsed !== "number") fw.m_attackElapsed = 0;
  if (typeof fw.m_actionFired !== "boolean") fw.m_actionFired = false;
  if (typeof fw.m_armed !== "boolean") fw.m_armed = true;
  if (typeof fw.m_restoring !== "boolean") fw.m_restoring = false;
  if (typeof fw.m_restoreRem !== "number") fw.m_restoreRem = 0;
  if (typeof fw.m_pfActive !== "boolean") fw.m_pfActive = false;
  if (typeof fw.m_pfActionFired !== "boolean") fw.m_pfActionFired = false;
}

function cppStepPlantPamAudio(board, p) {
  if (!board || !p || typeof board._h5_stepPamPlaySampleEvents !== "function") return;
  if (typeof board._selectPlantClipAndTime === "function") {
    const sel = board._selectPlantClipAndTime(p);
    if (sel && sel.pam && sel.clip) {
      const vp = cppGetViewport(board);
      const px = p.worldX ?? (vp.lawnX + (Number(p.col || 0) + 0.5) * vp.cellW);
      board._h5_stepPamPlaySampleEvents(p, sel.pam, sel.clip, sel.t, px);
    }
  }
}

function cppResolveBoingsettaProps(fw, board, prof, tierProps) {
  const p = cppGetPlant(fw);
  if (tierProps && typeof tierProps === "object") return tierProps;
  if (prof && prof.tierProps) return prof.tierProps;
  if (board && typeof board._h4_getPlantTierProps === "function" && p) {
    const tp = board._h4_getPlantTierProps(p);
    if (tp) return tp;
  }
  return (p && p.props) || {};
}

function cppGetBoingClipDur(board, p, clipName, fallbackSec) {
  if (!board || !p) return fallbackSec;
  const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const rig = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rig && pam && pam.clips && pam.clips[clipName] && typeof rig.getClipDuration === "function") {
    return rig.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

function cppPlayBoingClip(board, p, clipName, fallbackDur) {
  const dur = cppGetBoingClipDur(board, p, clipName, fallbackDur);
  p.attackClipKey = clipName;
  p.attackAnimTimer = dur;
  p.attackAnimElapsed = 0;
  return dur;
}

function cppHasRowEnemyTarget(board, row) {
  // sub_8703d4 (0x8703d4): checks lane entities (enemy Zombies or destructible GridItems) in plant's row
  if (!board) return false;
  if (Array.isArray(board.zombies)) {
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
      if (z.row === row) return true;
    }
  }
  if (Array.isArray(board.gridItems)) {
    for (let gi = 0; gi < board.gridItems.length; gi++) {
      const g = board.gridItems[gi];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || (g.hp ?? 0) <= 0 || g._linkedShieldPool) continue;
      if (g.row === row) return true;
    }
  }
  return false;
}

function cppSyncBoingIdleMode(fw, board, armed) {
  // sub_fc9080 (0xfc9080): armed=1 plays "restore" (17f) and switches idle weights to idle/idle2; armed=0 uses idle3/idle4
  const p = cppGetPlant(fw);
  if (!p) return;
  if (armed) {
    if (!fw.m_armed) {
      fw.m_armed = true;
      fw.m_restoring = true;
      fw.m_restoreRem = cppPlayBoingClip(board, p, "restore", 17.0 / 30.0);
      cppStepPlantPamAudio(board, p);
    }
  } else {
    fw.m_armed = false;
    fw.m_restoring = false;
    fw.m_restoreRem = 0;
  }
}

function cppExecuteBoingsettaSlam(fw, board, isPf, prof, tierProps) {
  // sub_fc9894 (0xfc9894): full-board slam when state == 10 or PF (Actions[1]), row slam when state == 2 (Actions[0])
  const p = cppGetPlant(fw);
  if (!p || !board) return false;
  const props = cppResolveBoingsettaProps(fw, board, prof, tierProps);
  const acts = (Array.isArray(p.actions) && p.actions.length ? p.actions : props.Actions) || [];
  const actIdx = isPf ? 1 : 0;
  const act = acts[actIdx] || acts[0] || {};
  const hitEntireBoard = Boolean(isPf || fw.m_state === BOING_STATE_INITIAL_BOARD_SLAM || String(act.TriggerType || "").toLowerCase() === "board");

  const gridDmg = Number(act.Damage ?? (isPf ? 1 : 100));
  const zombiePfDmg = isPf ? Number(props.ZombiePlantfoodDamage ?? 50) : 0;
  const chillDur = Number(act.ChillDuration ?? (isPf ? 10 : 5));
  const kbBoard = Number(isPf ? (props.PlantfoodKnockbackOffset ?? 125) : (props.KnockbackOffset ?? 75));
  const kbHeight = Number(isPf ? (props.PlantfoodKnockbackHeight ?? 130) : (props.KnockbackHeight ?? 130));
  const kbTime = Math.max(0.15, Number(isPf ? (props.PlantfoodKnockbackTime ?? 0.5) : (props.KnockbackTime ?? 0.5)));

  const vp = cppGetViewport(board);
  const maxRightX = vp.lawnX + vp.cols * vp.cellW + 24;
  const chillTok = typeof board._h2_condName === "function" ? (board._h2_condName(0) || ZombieCondition.CHILL) : ZombieCondition.CHILL;

  // sub_fc9f84 (0xfc9f84): damage destructible GridItems
  if (Array.isArray(board.gridItems) && gridDmg > 0) {
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const g = board.gridItems[gi];
      if (!g || !g.destructible || (g.hp ?? 0) <= 0 || g._linkedShieldPool) continue;
      if (!hitEntireBoard && g.row !== p.row) continue;
      g.hp -= gridDmg;
      if (g.hp <= 0) {
        if (typeof board._h4_destroyGridItemWithEffects === "function") {
          board._h4_destroyGridItemWithEffects(gi, false);
        } else {
          if (typeof board._recordDestroyedGridItem === "function") board._recordDestroyedGridItem(g.id);
          board.gridItems.splice(gi, 1);
        }
      }
    }
  }

  // Zombie handling: sub_fca120 (Balloon), sub_fca3a0 (LostPilot), instant kill sub_c3e730 (Parrot, Chicken, Barrel, Bug),
  // and toss + chill + PF damage (sub_fca474 + sub_fca680)
  if (Array.isArray(board.zombies)) {
    const zList = board.zombies.slice();
    for (let zi = 0; zi < zList.length; zi++) {
      const z = zList[zi];
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
      if (!hitEntireBoard && z.row !== p.row) continue;

      const zMeta = typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
      const chain = (zMeta && zMeta.classChain) || z.classChain || [];

      if (
        chain.includes("ZombiePirateParrot") ||
        chain.includes("ZombieChicken") ||
        chain.includes("ZombiePirateBarrel") ||
        chain.includes("ZombieLostCityBug")
      ) {
        board._damageZombie(z, Math.max(5000, (z.hp || 0) + (z.armorHp || 0) + 100), true, [], false, { damageFlags: ["bypass_shield"] });
        continue;
      }

      if (chain.includes("ZombieModernBalloon") || chain.includes("ZombieLostCityLostPilot")) {
        z.flying = false;
        z.isSpawnedFlying = false;
        z.hanging = false;
      }

      if (chillDur > 0 && typeof board._applyZombieCondition === "function") {
        board._applyZombieCondition(z, chillTok, chillDur);
      }

      if (!(z.isStiltwalker && !z.stiltsLost)) {
        const dstX = Math.min(maxRightX, z.x + kbBoard * vp.bpx);
        const apexPx = (0.25 * kbHeight * kbTime) * (vp.cellH / 76.0);
        z.launchArc = {
          startX: z.x,
          endX: dstX,
          cTosserHeightBoard: kbHeight,
          apexPx,
          elapsed: 0,
          dur: kbTime,
        };
      }

      if (zombiePfDmg > 0) {
        board._damageZombie(z, zombiePfDmg, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
      }
    }
  }

  fw.m_state = BOING_STATE_COOLDOWN_OR_IDLE;
  p._boingState = BOING_STATE_COOLDOWN_OR_IDLE;
  return true;
}

export class PlantBoingsetta extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247f568",
    virtualSlotCount: 121,
    rttiChain: ["PlantBoingsetta", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["sweetpotato", "boingsetta"],
    referencedClipsAndEvents: ["use_action"],
  });

  constructor(plantEntity, className = "PlantBoingsetta") {
    super(plantEntity, className);
    cppEnsureBoingFields(this);
  }

  // PlantBoingsetta::vfunc_7 @ 0xfc8a44
  initPlantFramework(board = null, prof = null, tierProps = null) {
    cppEnsureBoingFields(this);
    const p = cppGetPlant(this);
    if (!p) return;
    const props = cppResolveBoingsettaProps(this, board, prof, tierProps);
    const acts = (Array.isArray(p.actions) && p.actions.length ? p.actions : props.Actions) || [];
    const cdMax = Number((acts[0] && acts[0].CooldownTimeMax) ?? 25.0);
    p._boingCppInit = true;
    p._pendingBattleStartEntry = null;
    p.fireTimer = 9999.0;

    // sub_127323c (0x127323c): active battle check (spawned during battlePhase === "playing" or non-preplaced battle spawn)
    const battleActive = Boolean(board && board.mode === "battle" && (!p.isPreplaced || board.battlePhase === "playing"));
    if (battleActive) {
      this.m_state = BOING_STATE_INITIAL_BOARD_SLAM;
      p._boingState = BOING_STATE_INITIAL_BOARD_SLAM;
      this.m_cooldownRem = cdMax;
      p.boingTimer = cdMax;
      this.m_attackElapsed = 0;
      this.m_actionFired = false;
      cppSyncBoingIdleMode(this, board, false);
      cppPlayBoingClip(board, p, "attack", 75.0 / 30.0);
      cppStepPlantPamAudio(board, p);
    } else {
      this.m_state = BOING_STATE_COOLDOWN_OR_IDLE;
      p._boingState = BOING_STATE_COOLDOWN_OR_IDLE;
      this.m_cooldownRem = 0;
      p.boingTimer = 0;
      this.m_armed = true;
      this.m_actionFired = true;
    }
  }

  // PlantBoingsetta::vfunc_16 @ 0xfc8cec
  setupPlantAnimRig(board, dt = 0, prof = null, tierProps = null) {
    cppEnsureBoingFields(this);
    const p = cppGetPlant(this);
    if (!p || !board) return false;
    const props = cppResolveBoingsettaProps(this, board, prof, tierProps);
    if (!p._boingCppInit) {
      this.initPlantFramework(board, prof, props);
    }
    p.fireTimer = 9999.0;

    // Active Plant Food slam (state 5, "attack" clip 75f, "use_action" @ frame 10 = 0.3333s)
    if (this.m_pfActive) {
      if ((p.pfTimer || 0) > 0) {
        if (!this.m_pfActionFired && (p.pfElapsed || 0) >= (10.0 / 30.0)) {
          this.m_pfActionFired = true;
          this.onPlantAnimEvent(board, "use_action", prof, props);
        }
        cppStepPlantPamAudio(board, p);
        return true;
      }
      this.onPlantFoodEnded(board, prof, props);
    }

    this.m_cooldownRem = Math.max(0, this.m_cooldownRem - dt);
    p.boingTimer = this.m_cooldownRem;

    // Step active initial slam (state 10) or row slam (state 2) "use_action" @ frame 10 (10/30s)
    if (!this.m_actionFired && (this.m_state === BOING_STATE_INITIAL_BOARD_SLAM || this.m_state === BOING_STATE_ATTACK_ROW)) {
      this.m_attackElapsed += dt;
      if (this.m_attackElapsed >= (10.0 / 30.0)) {
        this.m_actionFired = true;
        this.onPlantAnimEvent(board, "use_action", prof, props);
      }
      cppStepPlantPamAudio(board, p);
      return true;
    }

    if (this.m_restoring) {
      this.m_restoreRem = Math.max(0, this.m_restoreRem - dt);
      if (this.m_restoreRem <= 0) {
        this.m_restoring = false;
        p.attackAnimTimer = 0;
        p.attackClipKey = "idle";
      }
      cppStepPlantPamAudio(board, p);
      return true;
    }

    // Wait for current "attack" animation to finish before showing cooldown idle3/idle4
    if ((p.attackAnimTimer || 0) > 0 && p.attackClipKey === "attack") {
      cppStepPlantPamAudio(board, p);
      return true;
    }

    if (this.m_state === BOING_STATE_COOLDOWN_OR_IDLE) {
      if (this.m_cooldownRem > 0) {
        // Cooling down: loop unarmed idle3 (37f) per sub_fc9080 (0xfc9080)
        if (!this.m_armed && (p.attackAnimTimer || 0) <= 0) {
          cppPlayBoingClip(board, p, "idle3", 37.0 / 30.0);
        }
        cppStepPlantPamAudio(board, p);
        return true;
      }

      // Cooldown expired in state 4 (PlantBoingsetta::vfunc_16 @ 0xfc8cec)
      const acts = (Array.isArray(p.actions) && p.actions.length ? p.actions : props.Actions) || [];
      const cdMax = Number((acts[0] && acts[0].CooldownTimeMax) ?? 25.0);
      if (cppHasRowEnemyTarget(board, p.row)) {
        this.m_state = BOING_STATE_ATTACK_ROW;
        p._boingState = BOING_STATE_ATTACK_ROW;
        this.m_attackElapsed = 0;
        this.m_actionFired = false;
        this.m_cooldownRem = cdMax;
        p.boingTimer = cdMax;
        cppSyncBoingIdleMode(this, board, false);
        cppPlayBoingClip(board, p, "attack", 75.0 / 30.0);
      } else if (!this.m_armed) {
        cppSyncBoingIdleMode(this, board, true);
      }
    }
    cppStepPlantPamAudio(board, p);
    return true;
  }

  // PlantBoingsetta::vfunc_40 @ 0xfc9e34
  isInstantOrSingleUsePlant() {
    cppEnsureBoingFields(this);
    return this.m_state === BOING_STATE_COOLDOWN_OR_IDLE;
  }

  // PlantBoingsetta::vfunc_41 @ 0xfc9e24
  activatePlantFood(board = null, prof = null, tierProps = null) {
    cppEnsureBoingFields(this);
    const p = cppGetPlant(this);
    const props = cppResolveBoingsettaProps(this, board, prof, tierProps);
    if (p && !p._boingCppInit) {
      this.initPlantFramework(board, prof, props);
    }
    this.m_state = BOING_STATE_PLANTFOOD;
    this.m_pfActive = true;
    this.m_pfActionFired = false;
    const atkDur = cppGetBoingClipDur(board, p, "attack", 75.0 / 30.0);
    if (p) {
      p._boingState = BOING_STATE_PLANTFOOD;
      p.hp = p.maxHp;
      p.attackAnimTimer = 0;
      p._pfClipSeq = [{ clip: "attack", dur: atkDur, loop: false }];
      p.pfTimer = atkDur;
      p.pfElapsed = 0;
    }
    return true;
  }

  // PlantBoingsetta::vfunc_42 @ 0xfc9e48
  onPlantFoodEnded(_board = null, _prof = null, _tierProps = null) {
    cppEnsureBoingFields(this);
    const p = cppGetPlant(this);
    this.m_pfActive = false;
    this.m_state = BOING_STATE_COOLDOWN_OR_IDLE;
    if (p) {
      p._boingState = BOING_STATE_COOLDOWN_OR_IDLE;
    }
  }

  // PlantBoingsetta::vfunc_86 @ 0xfc9814
  onPlantAnimEvent(board, eventName, prof = null, tierProps = null) {
    cppEnsureBoingFields(this);
    if (String(eventName || "") !== "use_action") {
      return false;
    }
    const isPf = Boolean(this.m_pfActive || this.m_state === BOING_STATE_PLANTFOOD);
    return cppExecuteBoingsettaSlam(this, board, isPf, prof, tierProps);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantBoingsetta } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
