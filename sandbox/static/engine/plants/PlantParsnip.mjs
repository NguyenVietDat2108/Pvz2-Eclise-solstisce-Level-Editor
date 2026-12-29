/**
 * PlantParsnip.mjs
 * Pure ES6 implementation of libPVZ2.so PlantParsnip.
 * RTTI Inheritance: PlantParsnip -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246cba8 (121 virtual slots)
 * Bound Solstice Entities: parsnip, imppear
 */
import { PlantFramework, DamageFlags, DamageInfo } from "./PlantFramework.mjs";
import { cppPlayParsnipProjectileRunClip } from "../projectiles/ParsnipProjectile.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const PARSNIP_STATE_ARMED_IDLE = 10;
const PARSNIP_STATE_ATTACKING = 11;
const PARSNIP_STATE_FATAL_RUSH = 12;
const PARSNIP_STATE_PLANTFOOD = 13;

const PARSNIP_FPS = 30.0;
const PARSNIP_ATTACK_FRAMES = 38.0;
const PARSNIP_ATTACK_USE_ACTION_FRAME = 21.0;
const PARSNIP_DROP_FRAMES = 21.0;
const PARSNIP_POP_FRAMES = 20.0;
const PARSNIP_POP_USE_ACTION_FRAME = 15.0;
const PARSNIP_PF_END_FRAMES = 22.0;

const PARSNIP_RUSH_SPEED_BU = 50.0;
const PARSNIP_CHOMPS_PER_SEC = 5.0;
const PARSNIP_TOSS_OFFSET_X_BU = 128.0;
const PARSNIP_TOSS_APEX_BU = 150.0;
const PARSNIP_TOSS_DURATION_SEC = 1.0;

function cppIsBoardLike(cand) {
  return Boolean(cand && typeof cand === "object" && (Array.isArray(cand.plants) || Array.isArray(cand.zombies)));
}

function cppResolvePlantEntity(fw) {
  if (!fw) return null;
  if (fw.m_plant && !cppIsBoardLike(fw.m_plant)) return fw.m_plant;
  if (fw.plant && !cppIsBoardLike(fw.plant)) return fw.plant;
  return null;
}

function cppEnsureParsnipState(fw) {
  const p = cppResolvePlantEntity(fw);
  if (typeof fw._parsnipState !== "number") {
    fw._parsnipState = (p && typeof p._parsnipState === "number") ? p._parsnipState : PARSNIP_STATE_ARMED_IDLE;
  }
  if (typeof fw._attackDirection !== "number") {
    fw._attackDirection = 0;
  }
  if (p && typeof p._parsnipState !== "number") {
    p._parsnipState = fw._parsnipState;
  }
  return p;
}

function cppSetParsnipState(fw, nextState) {
  const p = cppEnsureParsnipState(fw);
  fw._parsnipState = nextState;
  if (p) {
    p._parsnipState = nextState;
  }
}

function cppBoardMetrics(board) {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number(board?.LAWN_X ?? shared?.LAWN_X ?? 457.0);
  const lawnY = Number(board?.LAWN_Y ?? shared?.LAWN_Y ?? 107.36);
  const cellW = Number(board?.CELL_W ?? shared?.CELL_W ?? 98.304);
  const cellH = Number(board?.CELL_H ?? shared?.CELL_H ?? 116.736);
  const cols = Number(board?.COLS ?? shared?.COLS ?? 9);
  const rows = Number(board?.ROWS ?? shared?.ROWS ?? 5);
  const plantCellY = Number(board?.PLANT_CELL_Y ?? shared?.PLANT_CELL_Y ?? (62.0 / 76.0));
  const boardToPx = Number(board?.BOARD_TO_PX ?? shared?.BOARD_TO_PX ?? (cellW / 64.0));
  const bpxY = cellH / 76.0;
  return { cellW, cellH, lawnX, lawnY, plantCellY, cols, rows, boardToPx, bpxY };
}

function cppPlantFootPos(p, board) {
  const m = cppBoardMetrics(board);
  const rowPos = Number((p?.cartRef ? p.cartRef.rowPos : p?.row) ?? p?.row ?? 0);
  const footX = typeof p?.worldX === "number" ? p.worldX : (m.lawnX + (Number(p?.col || 0) + 0.5) * m.cellW);
  const footY = m.lawnY + (rowPos + m.plantCellY) * m.cellH;
  return { footX, footY, rowPos, ...m };
}

// sub_1271940 @ 0x1271940: check whether Plant is frozen solid / stunned / incapacitated
function cppIsParsnipIncapacitated(p, board) {
  if (!p) return true;
  if (p.sheepedBy || p.stunnedTimer > 0 || p.frozenSolid) return true;
  if (board && typeof board._isPlantFrozenSolid === "function" && board._isPlantFrozenSolid(p)) {
    return true;
  }
  if (board && Array.isArray(board.gridItems)) {
    for (let i = 0; i < board.gridItems.length; i++) {
      const g = board.gridItems[i];
      if (!g || g.col !== p.col || g.row !== p.row || g.hp <= 0) continue;
      const gid = String(g.id || "").toLowerCase();
      if (gid.includes("squid") || gid.includes("octo") || gid.includes("iceblock")) {
        return true;
      }
    }
  }
  return false;
}

// sub_ab5ab4 @ 0xab5ab4: check whether Board suppresses combat updates (intro/cutscene)
function cppIsBoardCombatSuppressed(board) {
  if (!board) return true;
  return Boolean(board.inCutscene || board.isPreviewOnly || board.paused);
}

function cppResolveParsnipSnipDamage(p, board) {
  if (p && typeof p.dmg === "number" && p.dmg > 0) {
    return p.dmg;
  }
  const tier = Number(p?.tier || 1);
  if (board && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p?.id || "parsnip").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, tier) : null;
    if (prof && typeof prof.damage === "number" && prof.damage > 0) {
      return prof.damage;
    }
  }
  if (tier >= 3) return 40;
  if (tier === 2) return 110;
  return 80;
}

function cppResolveParsnipChompDamage(p, act1) {
  const explicitPf = Number(act1?.DamagePF ?? p?.pfDamage ?? 0);
  if (explicitPf > 0) return explicitPf;
  const tier = Number(p?.tier || 1);
  if (tier >= 3) return 120;
  if (tier === 2) return 50;
  return 30;
}

function cppIsHostileGroundZombie(z, row, board, p) {
  if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z.flying) {
    return false;
  }
  if (z._thymeWarp || z.row !== row) return false;
  if (board && typeof board._h2_isZombieAllowedForPlant === "function" && p) {
    if (!board._h2_isZombieAllowedForPlant(z, p)) return false;
  }
  return true;
}

// sub_1382e04 / sub_1382f78 @ 0x1382e04: query zombie first, then destructible grid item in Actions[0] RectTriggerRange
function cppQueryParsnipAction0Target(p, board, dirCode = 2) {
  if (!p || !board) return null;
  const pos = cppPlantFootPos(p, board);
  const act0Rect = (p.actions && p.actions[0] && p.actions[0].RectTriggerRange) || {
    mX: -32,
    mY: -50,
    mWidth: 140,
    mHeight: 60,
  };
  const leftBu = Number(act0Rect.mX ?? -32);
  const widthBu = Number(act0Rect.mWidth ?? 140);
  const minX = dirCode === 1
    ? pos.footX - (leftBu + widthBu) * pos.boardToPx
    : pos.footX + leftBu * pos.boardToPx;
  const maxX = dirCode === 1
    ? pos.footX - leftBu * pos.boardToPx
    : pos.footX + (leftBu + widthBu) * pos.boardToPx;

  let bestZombie = null;
  let bestZx = Infinity;
  if (Array.isArray(board.zombies)) {
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!cppIsHostileGroundZombie(z, p.row, board, p)) continue;
      if (z.x >= minX && z.x <= maxX && z.x < bestZx) {
        bestZx = z.x;
        bestZombie = z;
      }
    }
  }
  if (bestZombie) {
    return { kind: "zombie", target: bestZombie, dir: dirCode };
  }

  let bestGrid = null;
  let bestGridIdx = -1;
  let bestGx = Infinity;
  if (Array.isArray(board.gridItems)) {
    for (let gi = 0; gi < board.gridItems.length; gi++) {
      const g = board.gridItems[gi];
      if (!g || (!g.destructible || g.hasDirectHitRect === false) || g.hp <= 0 || g.row !== p.row) continue;
      const gx = typeof g.worldX === "number" ? g.worldX : (pos.lawnX + (Number(g.col || 0) + 0.5) * pos.cellW);
      if (gx >= minX && gx <= maxX && gx < bestGx) {
        bestGx = gx;
        bestGrid = g;
        bestGridIdx = gi;
      }
    }
  }
  if (bestGrid) {
    return { kind: "griditem", target: bestGrid, index: bestGridIdx, dir: dirCode };
  }
  return null;
}

// sub_1382bb8 @ 0x1382bb8: detect snip target in preferred direction (dir=2 forward range)
function cppDetectParsnipTargetDirection(p, board) {
  const hit = cppQueryParsnipAction0Target(p, board, 2);
  return hit ? 2 : 0;
}

// sub_f3e334 / sub_f3e520 @ 0xf3e334: play one-shot "attack" clip with onAnimStoppedCallback -> vfunc_96
function cppStartParsnipAttackClip(fw, p, board) {
  const pam = board && typeof board._getPam === "function" ? board._getPam("plant", p.id || "parsnip") : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const clipDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
    ? rigApi.getClipDuration(pam, "attack", PARSNIP_ATTACK_FRAMES / PARSNIP_FPS)
    : (PARSNIP_ATTACK_FRAMES / PARSNIP_FPS);
  const useEvtTime = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
    ? rigApi.getClipEventTime(pam, "attack", ["use_action"], PARSNIP_ATTACK_USE_ACTION_FRAME / PARSNIP_FPS)
    : (PARSNIP_ATTACK_USE_ACTION_FRAME / PARSNIP_FPS);

  fw._snipClipDur = clipDur;
  fw._snipEventTime = useEvtTime;
  fw._snipElapsed = 0;
  fw._snipFiredUseAction = false;
  fw._snipStrikeApplied = false;

  p.attackClipKey = "attack";
  p.attackAnimClip = "attack";
  p.attackAnimDur = clipDur;
  p.attackAnimTimer = clipDur;
  p.attackAnimElapsed = 0;
  p.fireTimer = clipDur;
  p._lastFireRechargeDur = clipDur;
  if (board && typeof board._playSfx === "function") {
    board._playSfx("Play_Plant_Parsnips_Attack_Start");
  }
}

// sub_f3cbf0 / sub_f3d114 @ 0xf3cbf0: enter state 12 fatal rush and play "drop" intro clip
function cppTriggerParsnipFatalRush(fw, p, board) {
  if (!p) return false;
  cppSetParsnipState(fw, PARSNIP_STATE_FATAL_RUSH);
  fw._attackDirection = 0;
  fw._snipElapsed = 0;
  fw._snipFiredUseAction = false;
  fw._snipStrikeApplied = false;

  const pos = cppPlantFootPos(p, board);
  p.worldX = pos.footX;
  p.rushedOnce = true;
  p.invulnerable = true;
  p.countsToPlantLoss = false;
  p.hp = Math.max(1, Number(p.hp) || 1);
  p.pendingShotTimer = -1;
  p._pendingActionQueue = null;
  p.attackClipKey = null;
  p.attackAnimClip = null;
  p.attackAnimTimer = 0;
  p.attackAnimElapsed = 0;
  p._parsnipRemoved = false;
  p._parsnipRushState = {
    phase: "drop",
    elapsed: 0,
    firedProj: false,
  };
  if (board && typeof board._playSfx === "function") {
    board._playSfx("Play_Plant_Parsnips_Attack_Snip");
  }
  return true;
}

// sub_1276144 + 0xf3df5c + sub_f3f184: spawn ParsnipDefault rushing projectile on "use_action" in state 12 or 13
function cppSpawnParsnipRunnerProjectile(fw, p, board, isPlantFood) {
  if (!p || !board || typeof board._makeProjectileFromPlant !== "function") return null;
  const pos = cppPlantFootPos(p, board);
  const act1 = (p.actions && p.actions[1]) || {};
  const baseSpec = act1.projSpec || p.pfProjectileSpec || p.projectileSpec || null;
  const customSpec = Object.assign(
    {},
    baseSpec || {},
    {
      className: "ParsnipProjectile",
      projectileClass: "ParsnipProjectile",
      pierces: true,
      _isPfShot: Boolean(isPlantFood),
    }
  );

  // sub_1276144 applies Actions[1].SpawnOffset.x (+15 BU), then 0xf3df5c shifts X by +25 BU (PF) or +30 BU (fatal rush)
  const actionSpawnXBu = Number(act1.SpawnOffset?.x ?? 15);
  const stateShiftXBu = isPlantFood ? 25.0 : 30.0;
  const spawnX = pos.footX + (actionSpawnXBu + stateShiftXBu) * pos.boardToPx;
  const chompDmg = cppResolveParsnipChompDamage(p, act1);
  const flagBits = fw.blocksPlantFoodActivation(1);
  const dmgFlagNames = ["bypass_shield", "hits_submerged"];
  if ((flagBits & DamageFlags.PLANTFOOD_EFFECT) !== 0) {
    dmgFlagNames.push("plantfood_effect");
  }

  const pr = board._makeProjectileFromPlant(
    p,
    spawnX,
    pos.footY,
    p.row,
    PARSNIP_RUSH_SPEED_BU * pos.boardToPx,
    0,
    1.0,
    customSpec
  );
  if (!pr) return null;

  pr.projectileClass = "ParsnipProjectile";
  pr.projClassName = "ParsnipProjectile";
  pr.pierce = true;
  pr.lob = false;
  pr.diesOnImpact = false;
  pr.plantPamId = "parsnip";
  pr.pamId = null;
  pr.groundY = pos.footY;
  pr.y = pos.footY;
  pr.zHeightPx = 0;
  pr._isInPlantFoodState = isPlantFood ? 1 : 0;
  pr._isPfShot = Boolean(isPlantFood);
  pr.fromPlantFood = Boolean(isPlantFood);
  pr.chompsPerSec = Number(baseSpec?.chompsPerSecond || PARSNIP_CHOMPS_PER_SEC);
  // 127638c..3a4 stores action Damage * native multiplier only if
  // nonzero; empty override uses projectile DamagePerChomp at f3f5ac.
  pr._nativeDamageOverride=Math.fround(Math.trunc(Number(act1.Damage??0)));
  pr.chompDamage=Number(baseSpec?.damagePerChomp??0);
  pr.dmg=pr._nativeDamageOverride||pr.chompDamage;
  pr.collisionRect = { mX: -56, mY: -15, mWidth: 160, mHeight: 60 };
  pr.damageFlags = dmgFlagNames;
  pr.collisionFlags = ["griditems", "ground_zombies", "off_ground_zombies"];

  if (typeof board._getPam === "function") {
    board._getPam("plant", "parsnip");
  }
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    window.PvZ2Apk.RtClassRegistry.promoteEntity(pr, "Projectile", board);
  }
  cppPlayParsnipProjectileRunClip(pr, isPlantFood);
  if (typeof pr.onPostImpact === "function") {
    pr.onPostImpact(board);
  }
  if (typeof pr.getShadowGroundY === "function" && pr.getShadowGroundY()) {
    pr.followsGround = true;
  }
  board.projectiles.push(pr);
  return pr;
}

// sub_f3dfd8 / sub_f3e1d0 / sub_1383228 @ 0xf3dfd8: apply single-target melee snip damage and Play_Bonk
function cppExecuteParsnipSnipStrike(fw, p, board) {
  if (!p || !board) return false;
  const dirCode = fw._attackDirection || 2;
  const match = cppQueryParsnipAction0Target(p, board, dirCode);
  if (!match) return false;

  const snipDmg = cppResolveParsnipSnipDamage(p, board);
  const flagBits = fw.blocksPlantFoodActivation(0);
  const dmgFlags = (flagBits & DamageFlags.BYPASS_SHIELD) !== 0 ? ["bypass_shield"] : [];

  if (match.kind === "zombie") {
    if (typeof board._damageZombie === "function") {
      board._damageZombie(match.target, snipDmg, true, [], false, { damageFlags: dmgFlags });
    } else if (typeof match.target.takeDamage === "function") {
      match.target.takeDamage(new DamageInfo({ amount: snipDmg, flags: flagBits, attacker: p }), board);
    }
  } else if (match.kind === "griditem") {
    const g = match.target;
    g.hp -= snipDmg;
    if (g.hp <= 0) {
      const idx = Array.isArray(board.gridItems) ? board.gridItems.indexOf(g) : match.index;
      if (idx >= 0) {
        if (typeof board._h4_destroyGridItemWithEffects === "function") {
          board._h4_destroyGridItemWithEffects(idx, false);
        } else {
          if (typeof board._recordDestroyedGridItem === "function") {
            board._recordDestroyedGridItem(g.id);
          }
          board.gridItems.splice(idx, 1);
        }
      }
    }
  }

  if (typeof board._playSfx === "function") {
    board._playSfx("Play_Bonk");
  }
  return true;
}

export class PlantParsnip extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246cba8",
    virtualSlotCount: 121,
    rttiChain: ["PlantParsnip", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["parsnip", "imppear"],
    referencedClipsAndEvents: [
      "use_action",
      "PlantAnimRig_Parsnip",
      "onAnimStoppedCallback",
      "attack",
      "attack_pop",
      "attack_run",
      "drop",
      "plantfood_pop",
      "plantfood_run",
      "plantfood_end",
      "Play_Bonk",
    ],
  });

  constructor(plantEntity, className = "PlantParsnip") {
    super(plantEntity, className);
    this._parsnipState = PARSNIP_STATE_ARMED_IDLE;
    this._attackDirection = 0;
  }

  // PlantParsnip::vfunc_7 @ 0xf3c7ac
  initPlantFramework(boardOrPlant, maybeBoard, _tierProps) {
    const board = cppIsBoardLike(boardOrPlant)
      ? boardOrPlant
      : (cppIsBoardLike(maybeBoard) ? maybeBoard : (this._board || null));
    const explicitPlant = (!cppIsBoardLike(boardOrPlant) && boardOrPlant && typeof boardOrPlant === "object")
      ? boardOrPlant
      : null;
    const p = cppResolvePlantEntity(this) || explicitPlant;
    if (p && !this.m_plant) {
      this.m_plant = p;
    }
    if (this.plant && cppIsBoardLike(this.plant)) {
      this.plant = p || undefined;
    }
    this._board = board;
    this._attackDirection = 0;
    this._snipElapsed = 0;
    this._snipFiredUseAction = false;
    this._snipStrikeApplied = false;
    cppSetParsnipState(this, PARSNIP_STATE_ARMED_IDLE);
    if (p) {
      p._parsnipRushState = null;
      p._parsnipRemoved = false;
      p.rushedOnce = false;
      p.attackClipKey = null;
      p._parsnipPfFireTimes = null;
      p._parsnipPfFireIdx = 0;
      p._parsnipPfSpawned = 0;
    }
    return 0;
  }

  // PlantParsnip::vfunc_36 @ 0xf3c950
  updatePlantAbility(board, dt = 1 / 60, _pProps = null, chillRate = 1) {
    const p = cppEnsureParsnipState(this);
    if (!p || !board) return 0;
    this._board = board;
    const stepDt = typeof dt === "number" && dt > 0 ? dt : 1 / 60;
    const effChill = typeof chillRate === "number" && chillRate > 0 ? chillRate : 1;

    // Step state 12 fatal-bite rush sequence: "drop" (21f) -> "attack_pop" (20f, use_action @ 15f) -> remove plant
    if (this.isPlantUntargetableLow()) {
      if (!p._parsnipRushState) {
        p._parsnipRushState = { phase: "drop", elapsed: 0, firedProj: false };
      }
      const st = p._parsnipRushState;
      st.elapsed += stepDt;
      if (st.phase === "drop") {
        if (st.elapsed + 1e-6 >= PARSNIP_DROP_FRAMES / PARSNIP_FPS) {
          this.syncPlantAnimRigClips("drop", board);
        }
      } else {
        if (!st.firedProj && st.elapsed + 1e-6 >= PARSNIP_POP_USE_ACTION_FRAME / PARSNIP_FPS) {
          st.firedProj = true;
          this.onPlantAnimEvent("use_action", board);
        }
        if (st.elapsed + 1e-6 >= PARSNIP_POP_FRAMES / PARSNIP_FPS) {
          this.syncPlantAnimRigClips("attack_pop", board);
        }
      }
      return 1;
    }

    // Plant Food state (state 13): synchronize use_action directly with p.pfElapsed and call onPlantFoodEnded on completion
    if ((p.pfTimer || 0) > 0 || this._parsnipState === PARSNIP_STATE_PLANTFOOD) {
      if (Array.isArray(p._parsnipPfFireTimes)) {
        const pfEl = Number(p.pfElapsed || 0);
        while (
          Number(p._parsnipPfFireIdx || 0) < p._parsnipPfFireTimes.length &&
          pfEl + 1e-6 >= p._parsnipPfFireTimes[Number(p._parsnipPfFireIdx || 0)]
        ) {
          p._parsnipPfFireIdx = Number(p._parsnipPfFireIdx || 0) + 1;
          this.onPlantAnimEvent("use_action", board);
        }
      }
      if ((p.pfTimer || 0) <= 0 && this._parsnipState === PARSNIP_STATE_PLANTFOOD) {
        this.onPlantFoodEnded(board);
      }
      return 1;
    }

    if (cppIsParsnipIncapacitated(p, board)) {
      return 1;
    }

    if (this._parsnipState === PARSNIP_STATE_ARMED_IDLE) {
      if (cppIsBoardCombatSuppressed(board)) {
        return 1;
      }
      const dir = cppDetectParsnipTargetDirection(p, board);
      this._attackDirection = dir;
      if (dir !== 0) {
        cppSetParsnipState(this, PARSNIP_STATE_ATTACKING);
        cppStartParsnipAttackClip(this, p, board);
      }
      return 1;
    }

    if (this._parsnipState === PARSNIP_STATE_ATTACKING) {
      this._snipElapsed = Number(this._snipElapsed || 0) + stepDt * effChill;
      const evtTime = Number(this._snipEventTime || (PARSNIP_ATTACK_USE_ACTION_FRAME / PARSNIP_FPS));
      const clipDur = Number(this._snipClipDur || (PARSNIP_ATTACK_FRAMES / PARSNIP_FPS));
      if (!this._snipFiredUseAction && this._snipElapsed + 1e-6 >= evtTime) {
        this._snipFiredUseAction = true;
        this.onPlantAnimEvent("use_action", board);
      }
      if (this._snipElapsed + 1e-6 >= clipDur || (p.attackAnimTimer || 0) <= 0) {
        this.syncPlantAnimRigClips("attack", board);
      }
      return 1;
    }
    return 1;
  }

  // PlantParsnip::vfunc_40 @ 0xf3d82c
  isInstantOrSingleUsePlant(_board) {
    const p = cppEnsureParsnipState(this);
    if (!p) return false;
    if (this._parsnipState === PARSNIP_STATE_FATAL_RUSH || p._parsnipRushState || p.rushing) {
      return false;
    }
    if (this._parsnipState === PARSNIP_STATE_PLANTFOOD) {
      return false;
    }
    return true;
  }

  // PlantParsnip::vfunc_41 @ 0xf3d86c
  activatePlantFood(board) {
    const p = cppEnsureParsnipState(this);
    if (!p || !board) return 0;
    this._board = board;
    cppSetParsnipState(this, PARSNIP_STATE_PLANTFOOD);
    this._attackDirection = 0;
    this._snipElapsed = 0;
    this._snipFiredUseAction = false;
    this._snipStrikeApplied = false;
    p.attackClipKey = null;
    p.attackAnimClip = null;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    p._parsnipPfSpawned = 0;
    p._parsnipPfFireIdx = 0;

    const pos = cppPlantFootPos(p, board);
    const act1 = (p.actions && p.actions[1]) || {};
    const rr = act1.RectTriggerRange || { mX: -32, mY: -50, mWidth: 60, mHeight: 60 };
    const minX = pos.footX + Number(rr.mX ?? -32) * pos.boardToPx;
    const maxX = minX + Number(rr.mWidth ?? 60) * pos.boardToPx;
    const act1Dmg = Number(act1.Damage || 0);
    const act1FlagBits = this.blocksPlantFoodActivation(1);

    // Toss hostile zombies in Actions[1].RectTriggerRange to plant.x + 128 BU (150 BU apex, 1.0s duration)
    if (Array.isArray(board.zombies)) {
      for (let zi = 0; zi < board.zombies.length; zi++) {
        const gz = board.zombies[zi];
        if (!cppIsHostileGroundZombie(gz, p.row, board, p)) continue;
        if (gz.x < minX - 10 || gz.x > maxX + 10) continue;
        const canToss = !(gz.isStiltwalker && !gz.stiltsLost) && !gz.isZombossMech;
        if (canToss && !gz.launchArc) {
          gz.eating = false;
          gz.launchArc = {
            startX: gz.x,
            endX: Math.min(
              pos.lawnX + (pos.cols - 0.15) * pos.cellW,
              pos.footX + PARSNIP_TOSS_OFFSET_X_BU * pos.boardToPx
            ),
            apexPx: PARSNIP_TOSS_APEX_BU * pos.bpxY,
            parabolic: true,
            elapsed: 0,
            dur: PARSNIP_TOSS_DURATION_SEC,
          };
        }
        if (act1Dmg > 0 && typeof board._damageZombie === "function") {
          const flags = ["bypass_shield"];
          if ((act1FlagBits & DamageFlags.PLANTFOOD_EFFECT) !== 0) flags.push("plantfood_effect");
          board._damageZombie(gz, act1Dmg, true, [], false, { damageFlags: flags });
        }
      }
    }

    const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id || "parsnip") : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const playCount = Math.max(1, Number(p.pfPlayCount || 1));
    const dropDur = (rigApi && pam && pam.clips?.drop && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "drop", PARSNIP_DROP_FRAMES / PARSNIP_FPS)
      : (PARSNIP_DROP_FRAMES / PARSNIP_FPS);
    const popClip = (pam && pam.clips && pam.clips.plantfood_pop) ? "plantfood_pop" : "plantfood";
    const popDur = (rigApi && pam && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, popClip, PARSNIP_POP_FRAMES / PARSNIP_FPS)
      : (PARSNIP_POP_FRAMES / PARSNIP_FPS);
    const fireEvt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, popClip, ["use_action"], PARSNIP_POP_USE_ACTION_FRAME / PARSNIP_FPS)
      : (PARSNIP_POP_USE_ACTION_FRAME / PARSNIP_FPS);
    const endDur = (rigApi && pam && pam.clips?.plantfood_end && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "plantfood_end", PARSNIP_PF_END_FRAMES / PARSNIP_FPS)
      : (PARSNIP_PF_END_FRAMES / PARSNIP_FPS);

    const seq = [];
    const fireTimes = [];
    if (dropDur > 0) {
      seq.push({ clip: "drop", dur: dropDur, loop: false });
    }
    for (let li = 0; li < playCount; li++) {
      seq.push({ clip: popClip, dur: popDur, loop: false });
      fireTimes.push(dropDur + li * popDur + fireEvt);
    }
    if (endDur > 0) {
      seq.push({ clip: "plantfood_end", dur: endDur, loop: false });
    }
    p._pfClipSeq = seq;
    p._parsnipPfFireTimes = fireTimes;
    p._parsnipPfFireIdx = 0;
    p.pfAnimTime = undefined;
    const totalDur = dropDur + playCount * popDur + endDur;
    p.pfTimer = totalDur;
    p.pfTotalDur = totalDur;
    p.pfElapsed = 0;
    return 1;
  }

  // PlantParsnip::vfunc_42 @ 0xf3de6c
  onPlantFoodEnded(_board) {
    const p = cppEnsureParsnipState(this);
    cppSetParsnipState(this, PARSNIP_STATE_ARMED_IDLE);
    this._attackDirection = 0;
    if (p) {
      p._parsnipPfFireTimes = null;
      p._parsnipPfFireIdx = 0;
    }
    return 0;
  }

  // PlantParsnip::vfunc_58 @ 0xf3cdcc
  blocksPlantFoodActivation(actionIndex = 0) {
    const p = cppEnsureParsnipState(this);
    let flags = DamageFlags.BYPASS_SHIELD | DamageFlags.HITS_SUBMERGED;
    const inPf = this._parsnipState === PARSNIP_STATE_PLANTFOOD || Boolean(p && (p.pfTimer || 0) > 0);
    if (Number(actionIndex) === 1 && inPf) {
      flags |= DamageFlags.PLANTFOOD_EFFECT;
    }
    return flags;
  }

  // PlantParsnip::vfunc_77 @ 0xf3cadc
  getWeaponSpawnOffset(incomingDamage = 0, damageFlags = 0, board = null) {
    const p = cppEnsureParsnipState(this);
    const activeBoard = board || this._board || null;
    const dmg = Number(incomingDamage || 0);
    if (!p) {
      return { absorbed: false, remainingDamage: dmg };
    }
    const curHp = Number(p.hp ?? 0);
    const inPf = this._parsnipState === PARSNIP_STATE_PLANTFOOD || (p.pfTimer || 0) > 0;
    const alreadyRushing = this._parsnipState === PARSNIP_STATE_FATAL_RUSH || Boolean(p._parsnipRushState) || Boolean(p.rushedOnce);
    const bypassFatalHook = (Number(damageFlags || 0) & 1) !== 0 || ((Number(p._plantFlags28 || 0) & 4) !== 0);

    if (
      curHp - dmg <= 0 &&
      !alreadyRushing &&
      !inPf &&
      !bypassFatalHook &&
      !cppIsParsnipIncapacitated(p, activeBoard)
    ) {
      cppTriggerParsnipFatalRush(this, p, activeBoard);
      return { absorbed: true, remainingDamage: 0 };
    }
    return { absorbed: false, remainingDamage: dmg };
  }

  // PlantParsnip::vfunc_86 @ 0xf3de98
  onPlantAnimEvent(eventName, board = null) {
    if (String(eventName || "") !== "use_action") {
      return 0;
    }
    const p = cppEnsureParsnipState(this);
    const activeBoard = board || this._board || null;
    if (!p || !activeBoard) return 0;

    if (
      this._parsnipState === PARSNIP_STATE_FATAL_RUSH ||
      this._parsnipState === PARSNIP_STATE_PLANTFOOD ||
      Boolean(p._parsnipRushState) ||
      (p.pfTimer || 0) > 0
    ) {
      if (p._parsnipRushState && !p._parsnipRushState.firedProj && p._parsnipRushState.phase === "pop") {
        p._parsnipRushState.firedProj = true;
      } else if (p._parsnipRushState && p._parsnipRushState._projSpawnedCount >= 1) {
        return 0;
      }
      const isPf = this._parsnipState === PARSNIP_STATE_PLANTFOOD || (p.pfTimer || 0) > 0;
      if (isPf) {
        const maxPfSpawns = Math.max(1, Number(p.pfPlayCount || 1));
        p._parsnipPfSpawned = Number(p._parsnipPfSpawned || 0);
        if (p._parsnipPfSpawned >= maxPfSpawns) {
          return 0;
        }
        p._parsnipPfSpawned += 1;
      }
      const pr = cppSpawnParsnipRunnerProjectile(this, p, activeBoard, isPf);
      if (pr && p._parsnipRushState) {
        p._parsnipRushState._projSpawnedCount = Number(p._parsnipRushState._projSpawnedCount || 0) + 1;
      }
      return pr ? 1 : 0;
    }

    // Normal melee snip in state 11
    if (this._parsnipState === PARSNIP_STATE_ATTACKING) {
      if (this._snipStrikeApplied) {
        return 0;
      }
      this._snipStrikeApplied = true;
      return cppExecuteParsnipSnipStrike(this, p, activeBoard) ? 1 : 0;
    }
    return 0;
  }

  // PlantParsnip::vfunc_87 @ 0xf3e320
  isPlantUntargetableLow() {
    const p = cppEnsureParsnipState(this);
    return this._parsnipState === PARSNIP_STATE_FATAL_RUSH || Boolean(p && p._parsnipRushState);
  }

  // PlantParsnip::vfunc_96 @ 0xf3d488
  syncPlantAnimRigClips(animName = "", board = null) {
    const p = cppEnsureParsnipState(this);
    const activeBoard = board || this._board || null;
    if (!p) return 0;
    const clip = String(animName || "");

    if (clip === "drop") {
      if (p._parsnipRushState) {
        p._parsnipRushState.phase = "pop";
        p._parsnipRushState.elapsed = 0;
      }
      if (activeBoard && typeof activeBoard._playSfx === "function") {
        activeBoard._playSfx("Play_Plant_Parsnips_Attack_Pop");
      }
      return 1;
    }

    if (clip === "attack") {
      cppSetParsnipState(this, PARSNIP_STATE_ARMED_IDLE);
      this._attackDirection = 0;
      this._snipElapsed = 0;
      this._snipFiredUseAction = false;
      this._snipStrikeApplied = false;
      p.attackClipKey = null;
      p.attackAnimClip = null;
      p.attackAnimTimer = 0;
      p.attackAnimElapsed = 0;
      return 1;
    }

    if (clip === "attack_pop") {
      p._parsnipRemoved = true;
      p._parsnipRushState = null;
      if (activeBoard && Array.isArray(activeBoard.plants)) {
        const idx = activeBoard.plants.indexOf(p);
        if (idx >= 0) {
          activeBoard.plants.splice(idx, 1);
        }
      }
      return 1;
    }

    return 0;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantParsnip } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
