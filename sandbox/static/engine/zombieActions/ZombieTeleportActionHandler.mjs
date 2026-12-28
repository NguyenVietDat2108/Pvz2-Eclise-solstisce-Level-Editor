/**
 * ZombieTeleportActionHandler — libPVZ2.so 0x148d450/0x148d7b0/0x148dc1c.
 * The recovered definition offsets are TimeBeforeWarpStart (+112),
 * TimeOfWarpOut (+116), TimeZombieIsGone (+120), TimeOfWarpIn (+124),
 * NoRepeatTargets (+128), DelayWarpIn (+129).
 */
import { isInDeepWater } from "../boardEntities/DeepWater.mjs";
import { zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { zombieConditions, resolveZombieCondition } from "../zombies/ZombieConditionTracker.mjs";

const bool = value => value === true || value === 1 || String(value).toLowerCase() === "true";
function field(def, key, fallback) {
  const value = def?.getField?.(key) ?? def?.fields?.[key] ?? def?.objdata?.[key] ?? def?.obb?.objdata?.[key];
  return value ?? fallback;
}
const number = (def, key, fallback) => {
  const n = Number(field(def, key, fallback));
  return Number.isFinite(n) ? n : fallback;
};
const integer = (def, key, fallback) => Math.trunc(number(def, key, fallback));
const time = (def, key) => Math.max(0, number(def, key, 0));

function layout(board) {
  const s = globalThis.PvZ2ApkShared || {};
  return {
    lawnX: board?.LAWN_X ?? s.LAWN_X, lawnY: board?.LAWN_Y ?? s.LAWN_Y,
    cellW: board?.CELL_W ?? s.CELL_W, cellH: board?.CELL_H ?? s.CELL_H,
    footY: s.ZOMBIE_CELL_Y, rows: board?.ROWS ?? s.ROWS,
  };
}
function column(board, z) {
  const { lawnX, cellW } = layout(board);
  // sub_148c8fc -> sub_9b17d0: board grid column, not a stale cached gridCol.
  return Math.floor((z.x - lawnX) / cellW);
}
function hasCondition(board, z, id) {
  return Boolean(board?._r4_hasZombieConditionEnum?.(z, id));
}
function eligible(def, z, owner) {
  const b = owner.m_board;
  if (!z || !(z.hp > 0) || z.bleedingOut || z.dyingHeadless || z.mowedDown || z.hypnotized || z._warpState || z.launchArc) return false;
  const chain = z.classChain || [];
  if (z.isBoss || z.isZombossMech || z.isGeneralActor || chain.includes("ZombieHamsterBall") || chain.includes("ZombieGeneralBase") || chain.includes("ZombieZombossMech")) return false;
  if (hasCondition(b, z, 11) || hasCondition(b, z, 13) || hasCondition(b, z, 41)) return false;
  const col = column(b, z);
  if (col < integer(def, "ColumnMin", 0) || col > 8) return false;
  const restrictions = field(def, "ZombieTargetExcludeList");
  if (restrictions && !b?._h3_checkStringRestrictionSet?.(restrictions, z.id, [...chain, ...(z.propsClassChain || [])])) return false;
  return true;
}
function collectCandidates(def, zombie) {
  if (!zombie?.m_board) return [];
  if (bool(field(def, "DoOnlySelfTeleport", false))) return eligible(def, zombie, zombie) ? [zombie] : [];
  const b = zombie.m_board;
  const prev = bool(field(def, "NoRepeatTargets", false)) ? zombie._previousTeleportTargets : null;
  return (b.zombies || []).filter(z =>
    !(bool(field(def, "IgnoreSelfWhileTeleportingOther", false)) && z === zombie) &&
    !prev?.has(z) && eligible(def, z, zombie));
}

// sub_148c2bc: one weighted ordering mode per activation, then take NumZombies
// eligible entries. Native sorts by distance to column zero (leftmost),
// reverses for rightmost, or shuffles. NoRepeatTargets is the caster's previous
// target list (+1040), cleared/rebuilt by the first warp stage.
export function teleportActionCandidates(def, zombie, rng = Math.random) {
  const cands = collectCandidates(def, zombie);
  if (bool(field(def, "DoOnlySelfTeleport", false))) return cands;
  const left = Math.max(0, integer(def, "WeightLeftmost", 33));
  const right = Math.max(0, integer(def, "WeightRightmost", 33));
  const random = Math.max(0, integer(def, "WeightRandom", 33));
  const total = left + right + random;
  if (total <= 0) return [];
  const roll = Math.floor(rng() * total);
  if (roll < random) {
    for (let i = cands.length - 1; i > 0; i--) {
      const j = Math.floor(rng() * (i + 1));
      [cands[i], cands[j]] = [cands[j], cands[i]];
    }
  } else {
    cands.sort((a, b) => column(zombie.m_board, a) - column(zombie.m_board, b));
    if (roll >= random + left) cands.reverse();
  }
  return cands.slice(0, Math.max(0, integer(def, "NumZombies", 3)));
}

export function teleportActionCanStart(def, zombie) {
  const self = bool(field(def, "DoOnlySelfTeleport", false));
  const total = Math.max(0, integer(def, "WeightLeftmost", 33)) +
    Math.max(0, integer(def, "WeightRightmost", 33)) + Math.max(0, integer(def, "WeightRandom", 33));
  return (self || total > 0 && integer(def, "NumZombies", 3) > 0) && collectCandidates(def, zombie).length > 0;
}

function clearCondition(board, z, cond) {
  const tracker = zombieConditions(board, z);
  const index = board._h3_ensureZombieEngineIndex?.();
  const id = index ? resolveZombieCondition(index, cond) : null;
  const name = id != null ? index.condValueToName.get(id) || String(cond) : String(cond);
  if (tracker && id != null) {
    tracker.remove(id);
    tracker.publish();
  } else {
    board._h3_writeActiveCondValue?.(z.activeConditions, name, 0);
    board._h3_writeActiveCondValue?.(z.speedCondTimers, name, 0);
    if (id === 13 || cond === "warpingin") z.warpInTimer = 0;
    if (id === 58 || cond === "gummed") {
      z.gumHp = z.gumTimer = 0;
      z._gumEntity?.cppOnOwnerConditionRemoved?.(z, 58);
    }
  }
}

function applyWarpCondition(board, z, id, duration) {
  if (duration <= 0) return;
  const name = id === 41 ? "warpingout" : "warpingin";
  // sub_148e8e8/sub_148f5a8: warp sets tracker 41/13 directly, not a
  // resistance-scaled hostile plant attack.
  const tracker = zombieConditions(board, z);
  if (tracker) {
    tracker.now = Number(board.time || 0);
    const changed = tracker.apply(id, duration);
    if (changed) {
      z._cppFlags170 = (Number(z._cppFlags170) || 0) | 0xc0000;
      tracker.publish();
      if (z.isPiano) z.onConditionApplied?.(board, id);
      else z.onConditionApplied?.(id, board);
      if (id === 13) z.warpInDuration = duration;
    }
  } else {
    z.activeConditions ||= {};
    board._h3_writeActiveCondValue?.(z.activeConditions, name, duration);
    if (id === 13) {
      z.warpInTimer = duration;
      z.warpInDuration = duration;
    }
    if (z.isPiano) z.onConditionApplied?.(board, id);
    else z.onConditionApplied?.(id, board);
  }
}
function markWarp(target, phase, owner) {
  target._warpState = { phase };
  Object.defineProperty(target._warpState, "owner", { value: owner, configurable: true });
}
function fx(board, target) {
  const { lawnY, cellH } = layout(board);
  const pam = "POPANIM_EFFECTS_ZMECH_PORT_FX";
  const asset = board._getPam?.("popanim", pam);
  const api = globalThis.SolsticeAnimRig;
  // Both native helpers pass animation_start + animation_end, in that order,
  // to sub_148f5a8 -> Effect_PopAnim::sub_1232950.
  const clips = ["animation_start","animation_end"];
  if (!asset || !clips.every(clip => api?.hasClip?.(asset,clip))) return;
  const seq = clips.map(clip => ({ clip, dur: api.getClipDuration(asset,clip,0,{oneShot:true}) }));
  const dur = seq.reduce((sum,seg)=>sum+seg.dur,0);
  const at = zombieGroundPoint(board,target);
  if (dur > 0) board.splats?.push({ pam, clip:clips[0], clipSeq:seq, x:target.x,
    y:lawnY+(at.y - 160 - 40)*cellH/76, scale:1, elapsed:0, dur, _fixedDuration:true });
}

/** sub_148fb60 relocates to the grid centre, preserves height, and only
 * consults Board::sub_aada00 deep-water regions when CanShiftLane is true.
 */
export function teleportDestination(def, target, board, rng=Math.random) {
  const at=zombieGroundPoint(board,target);
  const col=Math.max(0, Math.floor((at.x-200)/64)-integer(def,"TilesToAdvance",3));
  const originalRow=Math.floor((at.y-160)/76);
  let row=originalRow;
  if (bool(field(def,"CanShiftLane",false))) {
    const sign=Math.floor(rng()*2)===0?-1:1;
    const max=Math.max(0,integer(def,"MaxRowShift",0));
    const delta=Math.floor(rng()*(max+1));
    // Native clamps against rows 0 and 4 (222/526 board-space).
    row=Math.max(0,Math.min(4,originalRow+sign*delta));
    if (isInDeepWater(board,232+64*col,222+76*row)) row=originalRow;
  }
  return { x:232+64*col, y:222+76*row, z:at.z, row };
}

function fatalTeleportError(board, target) {
  if (!target || target.hp <= 0 || !board.zombies.includes(target)) return;
  // vfunc_36 0xc46b90..0xc46be0 initializes its own DamageInfo
  // from current HP and fatal bit 0; it does NOT consume caller's flags.
  board._damageZombie(target,target.hp,false,[],false,{ damageFlags:["fatal"] });
}

export class ZombieTeleportActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so", vtableAddress: "0x24da038", virtualSlotCount: 19,
    rttiChain: ["ZombieTeleportActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [], referencedClipsAndEvents: ["onAnimationDone"],
  });

  constructor(actionSpec) { super(actionSpec, "ZombieTeleportActionHandler"); }

  startAction() {
    const z = this.cppZombie(), def = this.m_definition, b = z?.m_board;
    this.m_targets = b ? teleportActionCandidates(def, z) : [];
    this.m_done = false;
    this.m_phase = 1;
    this.m_startedTargets = new Map();
    this.m_lastUpdateTime = undefined;
    if (!this.m_targets.length) { this.cppFinish(); return 0; }
    const now = Number(b.time || 0);
    this.m_delayWarpIn = bool(field(def, "DelayWarpIn", true));
    this.m_outDuration = time(def, "TimeOfWarpOut");
    this.m_inDuration = time(def, "TimeOfWarpIn");
    this.m_warpStartTime = now + time(def, "TimeBeforeWarpStart");
    this.m_warpGoneEndTime = this.m_warpStartTime + this.m_outDuration;
    this.m_warpCompleteTime = this.m_warpGoneEndTime + time(def, "TimeZombieIsGone");
    const sound = field(def, "AnimationSoundFX", "");
    if (sound) {
      const { lawnX, cellW } = layout(b);
      b._playSfx?.(sound, (z.x - lawnX) / cellW);
    }

    // startAction plays RampUpAnimation with the registered completion callback.
    // Missing PAM does not invent a wait; the explicit warp deadlines still hold.
    const clip = String(field(def, "RampUpAnimation", ""));
    const rig = globalThis.SolsticeAnimRig;
    const pam = z.cppPam?.() ?? b._getPam?.("zombie", z.assetId || z.id);
    const duration = clip && pam && rig?.hasClip?.(pam, clip) ? Number(rig.getClipDuration(pam, clip, 0)) : 0;
    this.m_animEndTime = now + Math.max(0, duration);
    this.m_animDone = duration <= 0;
    if (duration > 0 && z.m_cppHandler === this && globalThis.PvZ2Apk?.cppCoresOn) {
      z.cppPlayAnim?.(clip, "once", () => { this.m_animDone = true; });
    } else if (duration > 0) {
      z.smashClip = clip;
      z.smashElapsed = 0;
      z.smashTimer = duration;
      z.smashClipOffset = 0;
    }
    return 1;
  }

  // sub_148d90c: targets still eligible at warp-start are made invulnerable,
  // old selected list cleared, requested conditions stripped, and warp-out begun.
  startWarp() {
    const z = this.cppZombie(), def = this.m_definition, b = z.m_board;
    this.m_phase = 2;
    z._previousTeleportTargets = new Set();
    for (const target of this.m_targets) {
      if (!b.zombies.includes(target) || !eligible(def, target, z)) continue;
      this.m_startedTargets.set(target, { invincible: Boolean(target.invincible) });
      z._previousTeleportTargets.add(target);
      target.invincible = true;
      target.eating = false;
      target._gsActive = false;
      markWarp(target, "warp_out", this);
      for (const cond of field(def, "ConditionsRemovedByWarping", [])) clearCondition(b, target, cond);
      applyWarpCondition(b, target, 41, this.m_outDuration);
      fx(b, target);
    }
  }

  // sub_148da54: warp targets become invisible and suspended until relocation.
  hideTargets() {
    this.m_phase = 3;
    const b = this.cppZombie().m_board;
    for (const target of this.m_startedTargets.keys()) {
      if (!b.zombies.includes(target) || target.hp <= 0) continue;
      applyWarpCondition(b, target, 41, Infinity);
      markWarp(target, "gone", this);
    }
  }

  // sub_148eb14/sub_148fb60: clear warp-out, advance integer grid columns,
  // choose signed row shift, clamp valid lawn rows, then apply warp-in time.
  warpIn() {
    this.m_phase = 4;
    const z = this.cppZombie(), b = z.m_board, def = this.m_definition;
    const { lawnX, cellW } = layout(b);
    let failed = false;
    for (const [target, old] of this.m_startedTargets) {
      target._warpState = null;
      clearCondition(b, target, "warpingout");
      clearCondition(b, target, "warpingin");
      target.invincible = old.invincible;
      if (!b.zombies.includes(target) || !(target.hp > 0)) continue;
      const fail = number(def, "TeleportFailureChance", 0);
      // 0x148ef00..0x148ef24 rolls for every valid target, including
      // self. On failure 0x148f324..0x148f3b0 kills the first selected
      // weak-ref target via vfunc_36, sets the handler done flag, and the
      // enclosing 0x148db34 loop still visits remaining targets.
      if (fail > 0 && Math.floor(Math.random() * 101) < fail) {
        fatalTeleportError(b,this.m_targets[0]);
        failed=true;
        continue;
      }
      const dst=teleportDestination(def,target,b);
      target.x = b._boardToScreenX?.(dst.x) ?? (lawnX+(dst.x-200)*cellW/64);
      target.boardX=dst.x;
      target.boardY=dst.y;
      target.row=target.visualRow=dst.row;
      target.zHeightBoard=dst.z;
      target.eating = false;
      for (const cond of field(def, "ConditionsRemovedByWarping", [])) clearCondition(b, target, cond);
      applyWarpCondition(b, target, 13, this.m_inDuration);
      fx(b, target);
      target.resumeWalking?.();
    }
    this.m_startedTargets.clear();
    if (failed) this.cppFinish();
  }

  updateAction() {
    if (this.m_done || !this.m_targets?.length) return;
    const z = this.cppZombie(), b = z?.m_board;
    if (!b) { this.cppFinish(); return; }
    const now = Number(b.time || 0);
    // Same engine clock for the Board bridge and the C++ state runner. The
    // latter must not run a second stage in the same frame.
    if (now === this.m_lastUpdateTime) return;
    this.m_lastUpdateTime = now;
    if (this.m_phase === 1 && now >= this.m_warpStartTime) {
      this.startWarp();
      // vfunc_17: DelayWarpIn=false calls all three helpers immediately;
      // otherwise returns from each stage and waits on the next deadline.
      if (this.m_delayWarpIn) return;
      this.hideTargets();
      this.warpIn();
    } else if (this.m_phase === 2 && now >= this.m_warpGoneEndTime) {
      this.hideTargets();
      return;
    } else if (this.m_phase === 3 && now >= this.m_warpCompleteTime) {
      this.warpIn();
    }
    if (this.m_phase === 4 && (this.m_animDone || now >= this.m_animEndTime)) this.cppFinish();
  }

  endAction() {
    const b = this.cppZombie()?.m_board;
    if (b && this.m_startedTargets) {
      for (const [target, old] of this.m_startedTargets) {
        target.invincible = old.invincible;
        target._warpState = null;
        clearCondition(b, target, "warpingout");
        // vfunc_18: interruption in phase 2 kills the in-flight targets.
        if (this.m_phase === 2 && target.hp > 0) {
          // Caller writes optional 0x800 into a temporary, but v36
          // creates its own fatal DamageInfo; no injected ash flag.
          fatalTeleportError(b,target);
        }
      }
      this.m_startedTargets.clear();
    }
    this.m_targets = [];
    this.cppFinish();
  }
}
