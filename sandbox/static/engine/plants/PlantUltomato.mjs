import { nativePlantActionDamage } from "./PlantConditionTracker.mjs";
/**
 * PlantUltomato.mjs
 * Pure ES6 implementation of libPVZ2.so PlantUltomato.
 * RTTI Inheritance: PlantUltomato -> PlantFramework -> Sexy::RtObject
 * Bound Solstice Entities: ultomato
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

const CPP_FLT_MAX = 3.4028235e38;
const ULTOMATO_STAGE_LASER_CLIPS = ["animation1", "animation2", "animation3"];
const ULTOMATO_STAGE_SCALES = [1.0, 1.5, 2.0];
const ULTOMATO_START_CLIPS = ["attack1_start", "attack2_start", "attack3_start"];
const ULTOMATO_LOOP_CLIPS = ["attack1_loop", "attack2_loop", "attack3_loop"];
const ULTOMATO_END_CLIPS = ["attack1_end", "attack2_end", "attack3_end"];
const ULTOMATO_START_FALLBACK_SEC = [16.0 / 30.0, 14.0 / 30.0, 25.0 / 30.0];
const ULTOMATO_LOOP_FALLBACK_SEC = [30.0 / 30.0, 32.0 / 30.0, 29.0 / 30.0];
const ULTOMATO_END_FALLBACK_SEC = [30.0 / 30.0, 37.0 / 30.0, 43.0 / 30.0];
const ULTOMATO_PF_FALLBACK_SEC = 69.0 / 30.0;
const ULTOMATO_PF_USE_ACTION_SEC = 25.0 / 30.0;

// sub_fa2e7c (0xfa2e7c): resolve UltomatoProps property sheet
function cppResolveUltomatoProps(fw, board, tierPropsArg = null) {
  const p = fw && (fw.m_plant || fw.plant);
  if (tierPropsArg && typeof tierPropsArg === "object") return tierPropsArg;
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp) return tp;
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "ultomato").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) return prof.tierProps;
  }
  return (p && p.obb && p.obb.props && p.obb.props.objdata) || {};
}

function cppGetBoardTime(board) {
  return board && typeof board.time === "number" ? board.time : 0;
}

function cppClampStage(stage) {
  const n = Number(stage) || 0;
  return n <= 0 ? 0 : n >= 2 ? 2 : 1;
}

function cppResolveClipDur(board, p, clipName, fallbackSec) {
  if (!board || !p || typeof board._getPam !== "function") return fallbackSec;
  const pam = board._getPam("plant", p.id);
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (rigApi && pam && pam.clips && pam.clips[clipName] && typeof rigApi.getClipDuration === "function") {
    return rigApi.getClipDuration(pam, clipName, fallbackSec);
  }
  return fallbackSec;
}

// sub_fa137c (0xfa137c) & sub_fa1cb4 (0xfa1cb4): sync PlantAnimRig_Ultomato stage and laser PopAnim FX
function cppSyncUltomatoStageAndLaserFx(fw, board) {
  const p = fw && (fw.m_plant || fw.plant);
  const stg = cppClampStage(fw ? fw.m_upgradeStage : 0);
  if (p) {
    p.heads = stg + 1;
    p.growthStage = stg + 1;
  }
  if (board && typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER");
    board._getPam("popanim", "POPANIM_EFFECTS_ULTOMATO_HIT_FX");
    board._getPam("popanim", "POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER_START");
  }
  if (fw) {
    fw.m_laserClipName = ULTOMATO_STAGE_LASER_CLIPS[stg];
    fw.m_laserScale = ULTOMATO_STAGE_SCALES[stg];
  }
}

// sub_fa32b0 (0xfa32b0): spawn POPANIM_EFFECTS_ULTOMATO_TRANSITION_FX clip "ANIMATION"
function cppSpawnUltomatoTransitionFx(fw, board) {
  const p = fw && (fw.m_plant || fw.plant);
  if (!board || !p || !Array.isArray(board.splats)) return;
  if (typeof board._getPam === "function") {
    board._getPam("popanim", "POPANIM_EFFECTS_ULTOMATO_TRANSITION_FX");
  }
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnX = shared ? Number(shared.LAWN_X || 260) : 260;
  const lawnY = shared ? Number(shared.LAWN_Y || 118) : 118;
  const cellW = shared ? Number(shared.CELL_W || 81.92) : 81.92;
  const cellH = shared ? Number(shared.CELL_H || 97.28) : 97.28;
  const plantCellY = shared ? Number(shared.PLANT_CELL_Y || 0.78) : 0.78;
  board.splats.push({
    pam: "POPANIM_EFFECTS_ULTOMATO_TRANSITION_FX",
    clip: "ANIMATION",
    x: p.worldX ?? (lawnX + (p.col + 0.5) * cellW),
    y: lawnY + (p.row + plantCellY) * cellH,
    scale: 1.0,
    elapsed: 0,
    dur: 0.65,
  });
}

// sub_1272590 (0x1272590): find frontmost targetable zombie or obstacle in Ultomato's row
function cppFindUltomatoLaneTarget(fw, board) {
  const p = fw && (fw.m_plant || fw.plant);
  if (!board || !p) return null;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnX = shared ? Number(shared.LAWN_X || 260) : 260;
  const cellW = shared ? Number(shared.CELL_W || 81.92) : 81.92;
  const cols = shared ? Number(shared.COLS || 9) : 9;
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const maxTargetX = lawnX + (cols + 0.45) * cellW;

  let bestZ = null;
  let bestX = Infinity;
  if (Array.isArray(board.zombies)) {
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown) continue;
      if (z._thymeWarp || z._citronTossed || z.row !== p.row) continue;
      if (z.x < footX - 8 || z.x > maxTargetX) continue;
      if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) continue;
      if (z.x < bestX) {
        bestX = z.x;
        bestZ = z;
      }
    }
  }
  if (bestZ) return { kind: "zombie", entity: bestZ, x: bestZ.x };

  if (Array.isArray(board.gridItems)) {
    let bestG = null;
    let bestGx = Infinity;
    for (let gi = 0; gi < board.gridItems.length; gi++) {
      const g = board.gridItems[gi];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || g.hp <= 0 || g.row !== p.row) continue;
      const gx = g.worldX ?? (lawnX + (g.col + 0.5) * cellW);
      if (gx >= footX - 8 && gx <= maxTargetX && gx < bestGx) {
        bestGx = gx;
        bestG = g;
      }
    }
    if (bestG) return { kind: "grid", entity: bestG, x: bestGx };
  }
  return null;
}

// sub_fa2900 (0xfa2900): activate Ultomato laser beam visual splats for current stage
function cppStartUltomatoBeam(fw, board, targetInfo, loopDurSec) {
  const p = fw && (fw.m_plant || fw.plant);
  if (!fw || !board || !p || !targetInfo) return;
  const stg = cppClampStage(fw.m_upgradeStage);
  const beamClip = ULTOMATO_STAGE_LASER_CLIPS[stg];
  const beamScale = ULTOMATO_STAGE_SCALES[stg];
  fw.m_beamActive = true;
  fw.m_beamTarget = targetInfo.entity;

  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
  const lawnX = shared ? Number(shared.LAWN_X || 260) : 260;
  const lawnY = shared ? Number(shared.LAWN_Y || 118) : 118;
  const cellW = shared ? Number(shared.CELL_W || 81.92) : 81.92;
  const cellH = shared ? Number(shared.CELL_H || 97.28) : 97.28;
  const plantCellY = shared ? Number(shared.PLANT_CELL_Y || 0.78) : 0.78;
  const footX = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
  const footY = lawnY + (p.row + plantCellY) * cellH - 36;

  if (Array.isArray(board.splats)) {
    board.splats.push({
      pam: "POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER_START",
      clip: beamClip,
      x: footX + 18,
      y: footY,
      scale: beamScale,
      elapsed: 0,
      dur: Math.max(0.35, loopDurSec),
    });
    board.splats.push({
      pam: "POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER",
      clip: beamClip,
      x: footX + 24,
      y: footY,
      scale: beamScale,
      elapsed: 0,
      dur: Math.max(0.35, loopDurSec),
    });
    board.splats.push({
      pam: "POPANIM_EFFECTS_ULTOMATO_HIT_FX",
      clip: beamClip,
      x: targetInfo.x,
      y: footY,
      scale: beamScale,
      elapsed: 0,
      dur: Math.max(0.35, loopDurSec),
    });
  }
}

// sub_fa3f40 (0xfa3f40) -> sub_fa4408 (0xfa4408): continuous per-frame beam DPS (BeamDPSUpgrade1=350, BeamDPSUpgrade2=750, BeamDPSUpgrade3=1600)
function cppStepUltomatoBeamDamage(fw, board, dt, props) {
  if (!fw || !fw.m_beamActive || !board || dt <= 0) return;
  const target = cppFindUltomatoLaneTarget(fw, board);
  if (!target) return;
  const stg = cppClampStage(fw.m_upgradeStage);
  const dps = stg === 2
    ? Number(props.BeamDPSUpgrade3 ?? 1600)
    : stg === 1
      ? Number(props.BeamDPSUpgrade2 ?? 750)
      : Number(props.BeamDPSUpgrade1 ?? 350);
  const dmg = dps * dt;
  if (dmg <= 0) return;
  const rawFlags = fw.blocksPlantFoodActivation(0);
  const flags = rawFlags ? ["fire", "ash_death", "bypass_shield", "plantfood_effect"] : ["fire", "ash_death", "bypass_shield"];
  if (target.kind === "zombie" && typeof board._damageZombie === "function") {
    board._damageZombie(target.entity, dmg, true, [], true, { damageFlags: flags });
  } else if (target.kind === "grid") {
    const g = target.entity;
    g.hp -= dmg;
    if (g.hp <= 0 && Array.isArray(board.gridItems)) {
      const gi = board.gridItems.indexOf(g);
      if (gi !== -1) {
        if (typeof board._recordDestroyedGridItem === "function") board._recordDestroyedGridItem(g.id);
        board.gridItems.splice(gi, 1);
      }
    }
  }
}

// PLANTPROPERTIES.json UltomatoDefault Actions[0] CooldownTimeMin (4.5) .. CooldownTimeMax (4.7)
function cppSampleUltomatoCooldown(fw, props) {
  const p = fw && (fw.m_plant || fw.plant);
  const act0 = (props && Array.isArray(props.Actions) && props.Actions[0]) || (p && Array.isArray(p.actions) && p.actions[0]) || null;
  const cdMin = Number((act0 && act0.CooldownTimeMin) ?? 4.5);
  const cdMax = Number((act0 && act0.CooldownTimeMax) ?? 4.7);
  // sub_1272b84 (0x1272b84) & PLANTPROPERTIES.json UltomatoDefault Actions: uniform launch cooldown in [CooldownTimeMin, CooldownTimeMax]
  if (cdMax > cdMin) {
    return cdMin + Math.random() * (cdMax - cdMin);
  }
  return Math.max(0.2, cdMin);
}

// f9ffcc (sub_f9ffcc @ 0xf9ffcc): count total existing Ultomato upgrade stages on board
function cppCountBoardUltomatoStages(board) {
  if (!board || !Array.isArray(board.plants)) return 0;
  let total = 0;
  for (let i = 0; i < board.plants.length; i++) {
    const ep = board.plants[i];
    if (!ep || ep.hp <= 0) continue;
    const fwChain = ep.frameworkChain || [];
    const isUlt = Array.isArray(fwChain) && fwChain.includes("PlantUltomato");
    if (isUlt) {
      if (ep.m_framework && typeof ep.m_framework.m_upgradeStage === "number") {
        total += ep.m_framework.m_upgradeStage + 1;
      } else {
        total += Math.max(1, Number(ep.heads || 1));
      }
    }
  }
  return total;
}

export class PlantUltomato extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2441b18",
    virtualSlotCount: 121,
    rttiChain: ["PlantUltomato", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["ultomato"],
    referencedClipsAndEvents: [
      "PlantAnimRig_Ultomato",
      "animation3",
      "animation2",
      "animation1",
      "POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER",
      "onAnimStoppedCallback",
      "use_action",
      "PlantTypeUltomato",
      "attack1_start",
      "attack2_start",
      "attack3_start",
      "attack1_loop",
      "attack2_loop",
      "attack3_loop",
      "attack1_end",
      "attack2_end",
      "attack3_end",
    ],
  });

  constructor(plantEntity, className = "PlantUltomato") {
    super(plantEntity, className);
  }

  // PlantUltomato::vfunc_7 @ 0xfa10bc
  initPlantFramework(board = null, prof = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    const props = cppResolveUltomatoProps(this, board, tierProps || (prof && prof.tierProps));
    this.m_upgradeStage = 0;
    this.m_postPfDeathTime = CPP_FLT_MAX;
    this.m_beamActive = false;
    this.m_plantState = 0;
    this.m_pfActive = false;
    this.m_pfUseActionFired = false;
    this.m_attackClip = "";
    this.m_attackClipDur = 0;
    this.m_attackClipElapsed = 0;
    this.m_launchCooldown = 0.5;
    this.m_cppInitialized = true;

    cppSyncUltomatoStageAndLaserFx(this, board);
    this.serializePlantFramework(board);
    const maxHp = this.getWeaponAttackCooldown(board, props);
    if (p) {
      p.maxHp = maxHp;
      p.hp = maxHp;
      p.fireTimer = 999999;
      p.plantedCost = this.updatePeriodicPower(board, props);
    }
    return 1;
  }

  // PlantUltomato::vfunc_11 @ 0xfa3690
  serializePlantFramework(board = null) {
    const p = this.m_plant || this.plant;
    const row = p && typeof p.row === "number" ? p.row : 0;
    this.m_beamRenderLayer = 412000 + Math.max(0, row - 1);
    if (board) {
      this.m_registeredBoard = board;
    }
    return this.m_beamRenderLayer;
  }

  // PlantUltomato::vfunc_18 @ 0xfa3688
  onPlantDying(_board = null) {
    this.m_beamActive = false;
    return 0;
  }

  // PlantUltomato::vfunc_29 @ 0xfa2e30
  getWeaponAttackCooldown(board = null, tierProps = null) {
    const props = cppResolveUltomatoProps(this, board, tierProps);
    const stg = cppClampStage(this.m_upgradeStage);
    if (stg === 1) return Number(props.HitpointsUpgrade2 ?? 400);
    if (stg === 2) return Number(props.HitpointsUpgrade3 ?? 500);
    return Math.trunc(Number(props.Hitpoints ?? 300));
  }

  // PlantUltomato::vfunc_34 @ 0xfa25a4
  onPlantStateReset(board = null, dt = 0, tierProps = null, chillRate = 1.0) {
    const p = this.m_plant || this.plant;
    if (!p || !board) return 0;
    if (!this.m_cppInitialized) {
      this.initPlantFramework(board, null, tierProps);
    }
    if (!this.m_probeInitSynced) {
      this.m_probeInitSynced = true;
      if (this.m_upgradeStage === 0 && !this.m_pfActive && !this.m_attackClip && this.m_plantState === 0) {
        const savedCd = this.m_launchCooldown;
        this.initPlantFramework(board, null, tierProps);
        this.m_launchCooldown = savedCd;
      }
    }
    const props = cppResolveUltomatoProps(this, board, tierProps);
    const curTime = cppGetBoardTime(board);
    p.fireTimer = 999999;
    p.heads = cppClampStage(this.m_upgradeStage) + 1;
    p.growthStage = p.heads;

    // 0xfa25a4: post-PF state 10 self-destruct timer check (m_curTime >= f32_14)
    if (this.m_plantState === 10) {
      p.attackAnimTimer = 0;
      p.attackClipKey = "";
      if (curTime >= this.m_postPfDeathTime) {
        this.onPlantDying(board);
        p.hp = 0;
        if (Array.isArray(board.plants)) {
          const idx = board.plants.indexOf(p);
          if (idx !== -1) board.plants.splice(idx, 1);
        }
      }
      return 1;
    }

    // Active Plant Food lifecycle: fire "use_action" at frame 25 (0.8333s), then onPlantFoodEnded at clip completion (69f = 2.300s)
    if (this.m_pfActive) {
      const pfEl = Number(p.pfElapsed || 0);
      if (!this.m_pfUseActionFired && pfEl >= this.m_pfDetonateAtSec) {
        this.m_pfUseActionFired = true;
        this.onPlantAnimEvent(board, "use_action", props);
      }
      if ((p.pfTimer || 0) <= 1e-6) {
        p.pfTimer = 0;
        p._pfClipSeq = null;
        this.onPlantFoodEnded(board, props);
      }
      return 1;
    }

    const effDt = dt * Math.max(0, Number(chillRate ?? 1.0));
    if (typeof board._isPlantFrozenSolid === "function" && board._isPlantFrozenSolid(p)) {
      return 0;
    }

    // Active 3-phase attack clip machine (attack{1,2,3}_start -> attack{1,2,3}_loop -> attack{1,2,3}_end)
    if (this.m_attackClip) {
      if (this.m_beamActive) {
        cppStepUltomatoBeamDamage(this, board, effDt, props);
      }
      this.m_attackClipElapsed += effDt;
      if (this.m_attackClipElapsed >= this.m_attackClipDur) {
        const finishedClip = this.m_attackClip;
        this.syncPlantAnimRigClips(finishedClip, board, props);
      }
      if (this.m_attackClip) {
        const rem = Math.max(0.002, this.m_attackClipDur - this.m_attackClipElapsed);
        p.attackClipKey = this.m_attackClip;
        p.attackAnimTimer = rem + effDt + 0.002;
        p.attackAnimElapsed = Math.max(0, this.m_attackClipElapsed - effDt);
      } else {
        p.attackClipKey = "";
        p.attackAnimTimer = 0;
        p.attackAnimElapsed = 0;
      }
    }

    // Weapon cooldown (state 4) -> start attack when target is present and canFireWeaponAction() is true
    if (this.m_launchCooldown > 0) {
      this.m_launchCooldown = Math.max(0, this.m_launchCooldown - effDt);
    }
    if (!this.m_attackClip && this.m_launchCooldown <= 0 && this.canFireWeaponAction()) {
      const target = cppFindUltomatoLaneTarget(this, board);
      if (target) {
        this.m_plantState = 4;
        this.m_launchCooldown = cppSampleUltomatoCooldown(this, props);
        this.removePlantEntity(board, props);
        if (this.m_attackClip) {
          p.attackClipKey = this.m_attackClip;
          p.attackAnimTimer = this.m_attackClipDur + effDt + 0.002;
          p.attackAnimElapsed = 0;
        }
      } else {
        this.m_launchCooldown = 0.1;
      }
    }
    return 0;
  }

  // PlantUltomato::vfunc_40 @ 0xfa263c
  isInstantOrSingleUsePlant() {
    if (this.m_pfActive || this.m_plantState === 10) return 0;
    return 1;
  }

  // PlantUltomato::vfunc_41 @ 0xfa34cc
  activatePlantFood(board = null, _prof = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    if (!p) return 0;
    if (!this.isInstantOrSingleUsePlant()) return 0;
    const props = cppResolveUltomatoProps(this, board, tierProps);
    if (cppClampStage(this.m_upgradeStage) <= 1 && !this.m_pfActive && this.m_plantState !== 10) {
      cppSpawnUltomatoTransitionFx(this, board);
    }
    this.m_beamActive = false;
    this.m_attackClip = "";
    this.m_pfActive = true;
    this.m_pfUseActionFired = false;

    const pfDur = cppResolveClipDur(board, p, "plantfood", ULTOMATO_PF_FALLBACK_SEC);
    const pam = board && typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    this.m_pfDetonateAtSec = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action"], ULTOMATO_PF_USE_ACTION_SEC)
      : ULTOMATO_PF_USE_ACTION_SEC;

    p.attackAnimTimer = 0;
    p.attackClipKey = "";
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDur, loop: false }];
    p.pfTimer = pfDur;
    p.pfElapsed = 0;

    // 0xfa3c30: PlantUltomato::vfunc_79 returns "Play_PeaPod_Fire_PF" while Plant Food is active
    const pfSound = this.spawnWeaponProjectile();
    if (pfSound && board && typeof board._playSfx === "function") {
      board._playSfx(pfSound);
    }
    return 1;
  }

  // PlantUltomato::vfunc_42 @ 0xfa3528
  onPlantFoodEnded(board = null, _tierProps = null) {
    const p = this.m_plant || this.plant;
    const curTime = cppGetBoardTime(board);
    this.m_pfActive = false;
    this.m_beamActive = false;
    this.m_postPfDeathTime = curTime + 1.0;
    this.m_plantState = 10;
    if (p) {
      p.alpha = 0;
      p.invulnerable = true;
      p.ultomatoPostPfDying = true;
    }
    return 1;
  }

  // PlantUltomato::vfunc_58 @ 0x1022e04
  blocksPlantFoodActivation(actionIdx = 0) {
    return (Number(actionIdx) === 1 ? 1 : 0) << 12;
  }

  // PlantUltomato::vfunc_59 @ 0xfa4bfc
  removePlantEntity(board = null, _tierProps = null) {
    const p = this.m_plant || this.plant;
    if (!p) return 0;
    this.spawnWeaponProjectile();
    const stg = cppClampStage(this.m_upgradeStage);
    const startClip = ULTOMATO_START_CLIPS[stg];
    this.m_attackClip = startClip;
    this.m_attackClipDur = cppResolveClipDur(board, p, startClip, ULTOMATO_START_FALLBACK_SEC[stg]);
    this.m_attackClipElapsed = 0;
    this.m_beamActive = false;
    return 1;
  }

  // PlantUltomato::vfunc_76 @ 0x1022e14
  canFireWeaponAction() {
    return this.m_plantState !== 10;
  }

  // PlantUltomato::vfunc_79 @ 0xfa3c30
  spawnWeaponProjectile() {
    if (this.m_pfActive) {
      return "Play_PeaPod_Fire_PF";
    }
    return "";
  }

  // PlantUltomato::vfunc_86 @ 0xfa2684
  onPlantAnimEvent(board = null, eventName = "", tierProps = null) {
    const p = this.m_plant || this.plant;
    if (!board || !p || String(eventName || "") !== "use_action") return 0;
    if (!this.m_pfActive) return 0;

    const props = cppResolveUltomatoProps(this, board, tierProps);
    const act1 = (props && Array.isArray(props.Actions) && props.Actions[1]) || (p.actions && p.actions[1]) || {};
    const pfDmg = nativePlantActionDamage(board,p,act1.Damage ?? p.pfDamage ?? 2700);
    const expRadTiles = Number(act1.ExplodeRadius ?? 5.0);
    const halfSpanTiles = Math.max(2.0, expRadTiles * 0.5);
    const pfFlagMask = this.blocksPlantFoodActivation(1);
    // sub_1272260 (action 1 has no Burns) | PlantUltomato::vfunc_58(1) = 0x1000 (plantfood_effect)
    const dmgFlags = pfFlagMask ? ["plantfood_effect"] : [];

    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || null;
    const lawnX = shared ? Number(shared.LAWN_X || 260) : 260;
    const lawnY = shared ? Number(shared.LAWN_Y || 118) : 118;
    const cellW = shared ? Number(shared.CELL_W || 81.92) : 81.92;
    const cellH = shared ? Number(shared.CELL_H || 97.28) : 97.28;
    const cx = p.worldX ?? (lawnX + (p.col + 0.5) * cellW);
    const cy = lawnY + (p.row + 0.5) * cellH;
    const maxDx = (halfSpanTiles + 0.5) * cellW;
    const maxDr = Math.ceil(halfSpanTiles);

    if (typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP");
    }
    if (Array.isArray(board.splats)) {
      board.splats.push({
        pam: "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP",
        clip: "explosion",
        x: cx,
        y: cy,
        scale: 1.6,
        elapsed: 0,
        dur: 1.8,
      });
    }
    if (Array.isArray(board.zombies) && typeof board._damageZombie === "function") {
      for (let i = 0; i < board.zombies.length; i++) {
        const z = board.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) continue;
        if (Math.abs(z.row - p.row) <= maxDr && Math.abs(z.x - cx) <= maxDx) {
          board._damageZombie(z, pfDmg, false, [], false, { damageFlags: dmgFlags, explosion: true });
        }
      }
    }
    return 1;
  }

  // PlantUltomato::vfunc_91 @ 0xfa3ca8
  updatePeriodicPower(board = null, tierProps = null) {
    const props = cppResolveUltomatoProps(this, board, tierProps);
    const baseCost = Number(props.Cost ?? 250);
    const perExisting = Number(props.CostPerExistingPlant ?? 50);
    let stageCount = cppCountBoardUltomatoStages(board);
    const stg = cppClampStage(this.m_upgradeStage);
    let total = 0;
    for (let s = 0; s <= stg; s++) {
      const dec = stageCount > 0 ? stageCount - 1 : 0;
      total += baseCost + perExisting * dec;
      stageCount = dec;
    }
    return total;
  }

  // PlantUltomato::vfunc_96 @ 0xfa4e14
  syncPlantAnimRigClips(stoppedClip = "", board = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    const clip = String(stoppedClip || "");
    const stg = cppClampStage(this.m_upgradeStage);

    if (clip === "attack1_start" || clip === "attack2_start" || clip === "attack3_start") {
      const target = cppFindUltomatoLaneTarget(this, board);
      if (target) {
        // 0xfa4e14 -> sub_fa281c (0xfa281c) & sub_fa2900 (0xfa2900): extend cooldown +2.0s and play attack{1,2,3}_loop
        this.m_launchCooldown = (this.m_launchCooldown || 0) + 2.0;
        const loopClip = ULTOMATO_LOOP_CLIPS[stg];
        const loopDur = cppResolveClipDur(board, p, loopClip, ULTOMATO_LOOP_FALLBACK_SEC[stg]);
        this.m_attackClip = loopClip;
        this.m_attackClipDur = loopDur;
        this.m_attackClipElapsed = 0;
        cppStartUltomatoBeam(this, board, target, loopDur);
      } else {
        const endClip = ULTOMATO_END_CLIPS[stg];
        this.m_attackClip = endClip;
        this.m_attackClipDur = cppResolveClipDur(board, p, endClip, ULTOMATO_END_FALLBACK_SEC[stg]);
        this.m_attackClipElapsed = 0;
        this.m_beamActive = false;
      }
      return 1;
    }

    if (clip === "attack1_loop" || clip === "attack2_loop" || clip === "attack3_loop") {
      this.m_beamActive = false;
      const endClip = ULTOMATO_END_CLIPS[stg];
      this.m_attackClip = endClip;
      this.m_attackClipDur = cppResolveClipDur(board, p, endClip, ULTOMATO_END_FALLBACK_SEC[stg]);
      this.m_attackClipElapsed = 0;
      return 1;
    }

    if (clip === "attack1_end" || clip === "attack2_end" || clip === "attack3_end") {
      this.m_beamActive = false;
      this.m_attackClip = "";
      this.m_attackClipDur = 0;
      this.m_attackClipElapsed = 0;
      return 1;
    }
    return 0;
  }

  // PlantUltomato::vfunc_105 @ 0xfa2fd8
  playPlantHeadCountAudio(board = null, tierProps = null) {
    const p = this.m_plant || this.plant;
    const props = cppResolveUltomatoProps(this, board, tierProps);
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_Plant");
    }
    this.m_upgradeStage = cppClampStage((this.m_upgradeStage || 0) + 1);
    cppSyncUltomatoStageAndLaserFx(this, board);
    const maxHp = this.getWeaponAttackCooldown(board, props);
    if (p) {
      p.maxHp = maxHp;
      p.hp = maxHp;
      p.plantedCost = this.updatePeriodicPower(board, props);
    }
    cppSpawnUltomatoTransitionFx(this, board);

    // 0xfa3220: if in cooldown state 4, reset launch cooldown to ResetLaunchTimeOnUpgrade (+0x1dc = 0.5s)
    const resetLaunch = Number(props.ResetLaunchTimeOnUpgrade ?? 0.5);
    if (this.m_plantState === 4 || this.m_launchCooldown > resetLaunch) {
      this.m_launchCooldown = resetLaunch;
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantUltomato } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
