// PlantChardGuard.mjs
// Pure ES6 implementation of libPVZ2.so PlantChardGuard.
// RTTI Inheritance: PlantChardGuard -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x2456e98 (121 virtual slots)
// Bound Solstice Entities: chardguard, custom_chardguard

import { installCppCores, decodePamEvent } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";
import { laneWideGridSpan } from "../core/UpdateCaches.mjs";

const CHARD_STATE_IDLE = 10;
const CHARD_STATE_PROX_ENTER = 11;
const CHARD_STATE_PROX_IDLE = 12;
const CHARD_STATE_FLIP = 13;
const CHARD_STATE_PLANTFOOD = 14;

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppEnsureEventSet(self) {
  if (!(self._firedEventKeys instanceof Set)) {
    self._firedEventKeys = new Set();
  }
  return self._firedEventKeys;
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
  const bpxY = cellH / 76.0;
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, bpxY };
}

function cppResolveChardGuardProps(board, p, tierProps) {
  // sub_e75930 (0xe75930) -> sub_e745f4 (0xe745f4): resolves Plant::m_propertySheet as ChardGuardProps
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

function cppSyncRigLeafCount(p, leafCount) {
  // PlantAnimRig_ChardGuard (+0x424 = m_leafCount, sub_e769c4 @ 0xe769c4)
  const clamped = Math.max(0, Math.min(3, Math.trunc(Number(leafCount || 0))));
  if (!p) return clamped;
  p.leaves = clamped;
  if (typeof p.ensureAnimRig === "function") {
    const rig = p.ensureAnimRig();
    if (rig) {
      rig.m_leafCount = clamped;
    }
  } else if (p.m_animRig) {
    p.m_animRig.m_leafCount = clamped;
  }
  return clamped;
}

function cppGetChardClipDuration(board, p, clipKey, fallbackSec) {
  const b = board || (p && p.m_board) || null;
  const pam = b && p && typeof b._getPam === "function" ? b._getPam("plant", p.id) : null;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (pam && pam.clips && pam.clips[clipKey] && rigApi && typeof rigApi.getClipDuration === "function") {
    return rigApi.getClipDuration(pam, clipKey, fallbackSec);
  }
  return fallbackSec;
}

function cppIsClipFinished(self) {
  // sub_9dcbe8 (0x9dcbe8): returns 1 if m_playingAnim handle finished or is no longer active on PopAnimRig
  if (Number(self.m_playingAnim ?? -1) < 0) return true;
  return Number(self._clipElapsed || 0) + 1e-6 >= Number(self._clipDur || 0);
}

function cppGetPlantBoardPos(board, p) {
  const posX = (board && p && p.worldX != null && typeof board._screenToBoardX === "function")
    ? board._screenToBoardX(p.worldX)
    : (232.0 + Number((p && p.col) || 0) * 64.0);
  const effRow = (p && p.cartRef && typeof p.cartRef.rowPos === "number")
    ? p.cartRef.rowPos
    : Number((p && p.row) || 0);
  const posY = 222.0 + effRow * 76.0;
  return { posX, posY, effRow };
}

// By listing, vfunc_110 (0xe76424) only counts zombies Chard Guard can toss, and ZombieDinoBullyDefault has
// CanBePlantTossedStrong = false. In the user's game the Dino Bully still puts Chard Guard in its ready stance, so it
// counts for proximity only: the flip (state 13) keeps the toss filter, and the bully is never flung
function cppIsDinoBullyThreat(z) {
  return /^dino_bully/.test(String(z.typeName || z.id || "")) && Number(z.hp || 0) > 0 &&
    !z.hypnotized && !z.isPlantTeam && !z.bleedingOut && !z.mowedDown;
}

function cppHasZombieInProximity(self, board, p, tierProps) {
  // sub_e75c74 (0xe75c74): queries zombies on m_plant->m_row (+0xb8) overlapping m_plant.pos + RectZombieProximity (+0x1e0)
  if (!board || !p || !Array.isArray(board.zombies)) return false;
  const props = cppResolveChardGuardProps(board, p, tierProps);
  const prox = props.RectZombieProximity || { mX: -35, mY: -50, mWidth: 77, mHeight: 60 };
  const { posX, posY } = cppGetPlantBoardPos(board, p);
  const proxRect = {
    mX: Math.trunc(posX + Number(prox.mX ?? -35)),
    mY: Math.trunc(posY + Number(prox.mY ?? -50)),
    mWidth: Math.trunc(Number(prox.mWidth ?? 77)),
    mHeight: Math.trunc(Number(prox.mHeight ?? 60)),
  };
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.row !== p.row) continue;
    if (!self.canTriggerAbilityNow(z, board) && !cppIsDinoBullyThreat(z)) continue;
    const zHit = typeof board._getZombieCollisionRectBoard === "function"
      ? board._getZombieCollisionRectBoard(z)
      : null;
    if (zHit && typeof board._rectsOverlapStrictBoard === "function" && board._rectsOverlapStrictBoard(proxRect, zHit)) {
      return true;
    }
  }
  return false;
}

// Read-only witness of the actual state-12 collision query. This is geometry
// and current eligibility only; it does NOT predict the future action event.
// sub_86f340 default rows -1/-1 (0x86f498..0x86f4e8) derives inclusive
// nominal grid-row bounds from the integer query rect, then sub_86f5e0
// checks target grid extent before sub_86f68c checks the real collision rect.
function chardRectAdmitsZombie(rect,z){
  const first=Math.trunc((rect.mY-160)/76),last=Math.trunc((rect.mY+rect.mHeight-160)/76);
  const span=Math.max(1,Number(z.getGridExtents?.()?.mY ?? z.zombossRowSpan ?? 1));
  return z.row>=first&&z.row+1-span<=last;
}
export function readChardGuardBodyContact(self, board, p, z, plantRect = null) {
  const pRect=plantRect || board?._getPlantCollisionRectBoard?.(p);
  const zRect=board?._getZombieCollisionRectBoard?.(z);
  if (!p || !z || !pRect || !zRect || typeof board?._rectsOverlapStrictBoard!=="function") return {known:false};
  const overlaps=board._rectsOverlapStrictBoard(pRect,zRect);
  const nominalRowMatch=chardRectAdmitsZombie(pRect,z);
  const eligible=nominalRowMatch && Boolean(self?.canTriggerAbilityNow?.(z,board));
  return {known:true,plantRect:pRect,zombieRect:zRect,nominalRowMatch,overlaps,eligible,contact:overlaps&&eligible};
}

function cppHasZombieTouchingBody(self, board, p) {
  // 0xe75b28..0xe75bf8: queries zombies overlapping m_plant->GetCollisionRect() (0x86f340) that pass canTriggerAbilityNow
  if (!board || !p || !Array.isArray(board.zombies)) return false;
  const pRect = typeof board._getPlantCollisionRectBoard === "function"
    ? board._getPlantCollisionRectBoard(p)
    : null;
  if (!pRect) return false;
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z) continue;
    // 0xe75b54 -> 0x86f340 -> 0x86f68c calls target v20 at 0x86f6c8,
    // not target v88 (attack rectangle). Edge equality is not contact.
    if (readChardGuardBodyContact(self,board,p,z,pRect).contact) return true;
  }
  return false;
}

function cppEnterChardState(self, board, nextState) {
  // sub_e7515c (0xe7515c): transitions m_plant->m_state (+0x9c) across states 10..14 and starts the corresponding PopAnimRig clip
  const p = cppResolvePlantEntity(self);
  if (!p) return 0;
  const b = board || p.m_board || null;
  const evSet = cppEnsureEventSet(self);
  if (p.m_state === nextState) {
    return p.m_state;
  }
  p.m_state = nextState;
  p._cppChardState = nextState;
  p._cppChardManaged = true;

  const lv = Math.max(0, Math.min(3, Math.trunc(Number(self.m_currentLeafCount ?? 3))));
  cppSyncRigLeafCount(p, lv);

  if (nextState === CHARD_STATE_IDLE) {
    // loc_e751e8: returns PlantAnimRig_ChardGuard to resting weighted idle ("idle_leaves<N>" / "idle2_leaves<N>" / "idle3_leaves<N>", sub_e76d9c @ 0xe76d9c)
    p._chardProxReady = false;
    p._chardProxElapsed = 0;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    self.m_playingAnim = -1;
    self._clipName = lv > 0 ? `idle_leaves${lv}` : "idle_leaves0";
    self._clipElapsed = 0;
    self._clipDur = 0;
    evSet.clear();
  } else if (nextState === CHARD_STATE_PROX_ENTER) {
    // loc_e75418: plays one-shot "attack_leaves" + m_currentLeafCount via sub_757acc (0x757acc) & sub_9dbce4 (0x9dbce4)
    const activeLv = Math.max(1, lv);
    const clip = `attack_leaves${activeLv}`;
    const dur = cppGetChardClipDuration(b, p, clip, 33.0 / 30.0);
    p._chardProxReady = true;
    p._chardProxElapsed = 0;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    self._animHandleSeq = Number(self._animHandleSeq || 0) + 1;
    self.m_playingAnim = self._animHandleSeq;
    self._clipName = clip;
    self._clipElapsed = 0;
    self._clipDur = dur;
    evSet.clear();
  } else if (nextState === CHARD_STATE_PROX_IDLE) {
    // loc_e7532c: loops crouched "attack_idle_leaves" + m_currentLeafCount
    const activeLv = Math.max(1, lv);
    const prepDur = cppGetChardClipDuration(b, p, `attack_leaves${activeLv}`, 33.0 / 30.0);
    p._chardProxReady = true;
    p._chardProxElapsed = prepDur + 1e-4;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    self.m_playingAnim = -1;
    self._clipName = `attack_idle_leaves${activeLv}`;
    self._clipElapsed = 0;
    self._clipDur = 0;
    evSet.clear();
  } else if (nextState === CHARD_STATE_FLIP) {
    // loc_e754f4: plays one-shot "attack_flip_leaves" + m_currentLeafCount (43f for leaves 3/2, 54f for leaf 1; "use_action" @ frame 6)
    const activeLv = Math.max(1, lv);
    const clip = `attack_flip_leaves${activeLv}`;
    const fallbackDur = activeLv === 1 ? (54.0 / 30.0) : (43.0 / 30.0);
    const dur = cppGetChardClipDuration(b, p, clip, fallbackDur);
    p._chardProxReady = false;
    p._chardProxElapsed = 0;
    p.attackClipKey = clip;
    p.attackAnimTimer = dur;
    p.attackAnimElapsed = 0;
    self._animHandleSeq = Number(self._animHandleSeq || 0) + 1;
    self.m_playingAnim = self._animHandleSeq;
    self._clipName = clip;
    self._clipElapsed = 0;
    self._clipDur = dur;
    evSet.clear();
  } else if (nextState === CHARD_STATE_PLANTFOOD) {
    // loc_e75258: plays one-shot "plantfood" (73f = 2.4333s; "use_action" @ frame 18 = 0.600s)
    const clip = "plantfood";
    const dur = cppGetChardClipDuration(b, p, clip, 73.0 / 30.0);
    p._chardProxReady = false;
    p._chardProxElapsed = 0;
    p.attackAnimTimer = 0;
    p.attackAnimElapsed = 0;
    p.pfTimer = dur;
    p.pfElapsed = 0;
    p.pfAnimClip = clip;
    p.pfAnimTime = undefined;
    p._pfClipSeq = [{ clip, dur, loop: false }];
    self._animHandleSeq = Number(self._animHandleSeq || 0) + 1;
    self.m_playingAnim = self._animHandleSeq;
    self._clipName = clip;
    self._clipElapsed = 0;
    self._clipDur = dur;
    evSet.clear();
  }

  const curHeight = self.getFrameworkHeight(b);
  p.blocksFlying = curHeight === "tall";
  return nextState;
}

function cppDispatchChardClipEvents(self, board, p, pProps, prevT, nextT) {
  if (!board || !p || !self._clipName) return;
  const evSet = cppEnsureEventSet(self);
  const pam = typeof board._getPam === "function" ? board._getPam("plant", p.id) : null;
  const clipMeta = pam && pam.clips ? pam.clips[self._clipName] : null;
  if (clipMeta && Array.isArray(clipMeta.events)) {
    const fps = Number(clipMeta.fps || pam.fps || 30);
    for (let i = 0; i < clipMeta.events.length; i++) {
      const dec = decodePamEvent(clipMeta.events[i], fps);
      if (!dec || !dec.cmd || dec.cmd === "PlaySample") continue;
      const key = `${self._clipName}:${dec.frame}:${dec.cmd}`;
      if (!evSet.has(key) && prevT <= dec.t + 1e-5 && nextT >= dec.t - 1e-5) {
        evSet.add(key);
        self.onPlantAnimEvent(board, dec.cmd, pProps);
      }
    }
    return;
  }
  // Fallback frame timing from POPANIM_PLANT_CHARDGUARD when PAM is still loading
  const fallbackFrame = self._clipName === "plantfood" ? 18 : (self._clipName.startsWith("attack_flip_leaves") ? 6 : -1);
  if (fallbackFrame >= 0) {
    const evSec = fallbackFrame / 30.0;
    const key = `${self._clipName}:${fallbackFrame}:use_action`;
    if (!evSet.has(key) && prevT <= evSec + 1e-5 && nextT >= evSec - 1e-5) {
      evSet.add(key);
      self.onPlantAnimEvent(board, "use_action", pProps);
    }
  }
}

function cppFlingZombieViaTosser(_self, board, p, targetZombie, tierProps) {
  // sub_e764ac (0xe764ac): selects PFKnockback* (+0x1d4..+0x1dc) in state 14 else Knockback* (+0x1c8..+0x1d0),
  // clamps landing X via sub_6a0ba4 (0x6a0ba4), and launches parabolic toss via ZombieTosserSubSystem::sub_69f640 (0x69f640)
  if (!board || !p || !targetZombie) return 0;
  const props = cppResolveChardGuardProps(board, p, tierProps);
  const isPf = p.m_state === CHARD_STATE_PLANTFOOD;
  // PLANTPROPERTIES.json ChardGuardDefault KnockbackTime / KnockbackHeight / KnockbackOffset / PFKnockbackTime / PFKnockbackHeight / PFKnockbackOffset
  const kbTime = Math.max(
    0.15,
    Number(isPf ? (props.PFKnockbackTime ?? 1.0) : (props.KnockbackTime ?? 0.5))
  );
  const kbHeight = Number(isPf ? (props.PFKnockbackHeight ?? 220.0) : (props.KnockbackHeight ?? 130.0));
  const kbOffset = Number(isPf ? (props.PFKnockbackOffset ?? 600.0) : (props.KnockbackOffset ?? 200.0));

  const { lawnX, cellW, cols, boardToPx, bpxY } = cppGetLayoutMetrics();
  // sub_6a0ba4 (0x6a0ba4): clamps target X to Board grid left + 776 BU (200 + 776 = 976 BU -> col 12.125 max, right board boundary)
  const maxRightPx = lawnX + Math.min(cols + 0.35, 776.0 / 64.0) * cellW;
  const dstX = Math.min(maxRightPx, Number(targetZombie.x || 0) + kbOffset * boardToPx);
  const apexPx = (0.25 * kbHeight * kbTime) * bpxY;
  const visRow = typeof targetZombie.visualRow === "number" ? targetZombie.visualRow : targetZombie.row;

  targetZombie.eating = false;
  targetZombie.launchArc = {
    startX: targetZombie.x,
    endX: dstX,
    startRow: visRow,
    endRow: targetZombie.row,
    cTosserHeightBoard: kbHeight,
    apexPx,
    parabolic: true,
    elapsed: 0,
    dur: kbTime,
  };
  return 1;
}

export class PlantChardGuard extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2456e98",
    virtualSlotCount: 121,
    rttiChain: ["PlantChardGuard", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["chardguard", "custom_chardguard"],
    referencedClipsAndEvents: ["PlantAnimRig_ChardGuard", "use_action", "knock_em_dead", "plantfood"],
  });

  constructor(plantEntity, className = "PlantChardGuard") {
    super(plantEntity, className);
    this.m_playingAnim = -1;
    this.m_currentLeafCount = 3;
    this.m_currentFlips = 0;
    this.m_currentFlipsPerLeaf = 1;
    this._animHandleSeq = 0;
    this._clipName = "";
    this._clipElapsed = 0;
    this._clipDur = 0;
    this._firedEventKeys = new Set();
    this._cppInited = false;
  }

  // PlantChardGuard::vfunc_7 @ 0xe757b4
  initPlantFramework(board = null, _prof = null, tierProps = null) {
    // 0xe757b4: sets m_currentLeafCount = 3 (+0x14), PlantAnimRig_ChardGuard::m_leafCount = 3 (+0x424),
    // m_currentFlips = 0 (+0x18), loads m_currentFlipsPerLeaf (+0x1c) from ChardGuardProps::PushesPerLeaf (+0x1c4 via sub_e75930),
    // clears m_plant->m_state (+0x9c = 0) and m_playingAnim (+0x10 = -1), and enters state 10 via sub_e7515c (0xe7515c).
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const props = cppResolveChardGuardProps(b, p, tierProps);
    this.m_currentLeafCount = 3;
    this.m_currentFlips = 0;
    // PLANTPROPERTIES.json ChardGuardDefault PushesPerLeaf (1)
    this.m_currentFlipsPerLeaf = Math.max(1, Math.trunc(Number(props.PushesPerLeaf ?? 1)));
    this.m_playingAnim = -1;
    this._animHandleSeq = Number(this._animHandleSeq || 0);
    this._clipName = "";
    this._clipElapsed = 0;
    this._clipDur = 0;
    cppEnsureEventSet(this).clear();
    this._cppInited = true;
    if (p) {
      p.m_state = 0;
      p.pushesPerLeaf = this.m_currentFlipsPerLeaf;
      p.pushesRem = 3 * this.m_currentFlipsPerLeaf;
      p._chardPendingFling = null;
      cppSyncRigLeafCount(p, 3);
    }
    return cppEnterChardState(this, b, CHARD_STATE_IDLE);
  }

  // PlantChardGuard::vfunc_32 @ 0xe75e0c
  updatePlantCooldownTimer(board = null) {
    // 0xe75e0c: restores packed {m_currentLeafCount = 3, m_currentFlips = 0} (f64_14 = 1.5e-323),
    // sets PlantAnimRig_ChardGuard::m_leafCount = 3 (+0x424), and refreshes state-10 idle via PlantAnimRig_ChardGuard::vfunc_33 (0xe77164)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    this.m_currentLeafCount = 3;
    this.m_currentFlips = 0;
    if (p) {
      cppSyncRigLeafCount(p, 3);
      p.pushesRem = 3 * Math.max(1, Number(this.m_currentFlipsPerLeaf || 1));
      const curHeight = this.getFrameworkHeight(b);
      p.blocksFlying = curHeight === "tall";
    }
    return p;
  }

  // PlantChardGuard::vfunc_36 @ 0xe75ac0
  updatePlantAbility(board = null, dt = 0, pProps = null, chillRate = 1.0) {
    // 0xe75ac0: loops over m_plant->m_state (+0x9c) jump table @ 0x1bf8308 until state stabilizes:
    //   10 (idle): if sub_e75c74 (proximity) && m_currentLeafCount >= 1 -> sub_e7515c(11)
    //   11 (attack_leaves<N>): when sub_9dcbe8 (clip done) -> sub_e7515c(12)
    //   12 (attack_idle_leaves<N>): if any overlapping zombie passes vfunc_110 -> sub_e7515c(13); else if !sub_e75c74 -> sub_e7515c(10)
    //   13 (attack_flip_leaves<N>) & 14 (plantfood): when sub_9dcbe8 (clip done) -> sub_e7515c(10)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return false;
    if (!this._cppInited) {
      this.initPlantFramework(b, null, pProps);
    }
    if ((p.frostStage || 0) >= 3) {
      return false;
    }

    const stepDt = Math.max(0, Number(dt || 0)) * Number(chillRate ?? 1.0);
    const curState = Number(p.m_state || CHARD_STATE_IDLE);

    if (curState === CHARD_STATE_PROX_ENTER) {
      p._chardProxElapsed = Number(p._chardProxElapsed || 0) + stepDt;
      this._clipElapsed = p._chardProxElapsed;
    } else if (curState === CHARD_STATE_PROX_IDLE) {
      p._chardProxElapsed = Number(p._chardProxElapsed || 0) + stepDt;
    } else if (curState === CHARD_STATE_FLIP) {
      const prevT = Number(this._clipElapsed || 0);
      const nextT = Number(p.attackAnimElapsed || (prevT + stepDt));
      this._clipElapsed = (p.attackAnimTimer || 0) <= 0 ? Math.max(nextT, Number(this._clipDur || 0)) : nextT;
      cppDispatchChardClipEvents(this, b, p, pProps, prevT, this._clipElapsed);
    } else if (curState === CHARD_STATE_PLANTFOOD) {
      const prevT = Number(this._clipElapsed || 0);
      const nextT = Number(p.pfElapsed || (prevT + Math.max(0, Number(dt || 0))));
      this._clipElapsed = (p.pfTimer || 0) <= 0 ? Math.max(nextT, Number(this._clipDur || 0)) : nextT;
      cppDispatchChardClipEvents(this, b, p, pProps, prevT, this._clipElapsed);
      if ((p.pfTimer || 0) <= 0) {
        this.onPlantFoodEnded(b);
      }
    }

    let safety = 0;
    let prevState = -1;
    do {
      prevState = Number(p.m_state || CHARD_STATE_IDLE);
      if (prevState === CHARD_STATE_IDLE) {
        if (Number(this.m_currentLeafCount ?? 3) >= 1 && cppHasZombieInProximity(this, b, p, pProps)) {
          cppEnterChardState(this, b, CHARD_STATE_PROX_ENTER);
        }
      } else if (prevState === CHARD_STATE_PROX_ENTER) {
        if (cppIsClipFinished(this)) {
          cppEnterChardState(this, b, CHARD_STATE_PROX_IDLE);
        }
      } else if (prevState === CHARD_STATE_PROX_IDLE) {
        if (cppHasZombieTouchingBody(this, b, p)) {
          cppEnterChardState(this, b, CHARD_STATE_FLIP);
        } else if (!cppHasZombieInProximity(this, b, p, pProps)) {
          cppEnterChardState(this, b, CHARD_STATE_IDLE);
        }
      } else if (prevState === CHARD_STATE_FLIP || prevState === CHARD_STATE_PLANTFOOD) {
        if (cppIsClipFinished(this)) {
          if (prevState === CHARD_STATE_PLANTFOOD) {
            this.onPlantFoodEnded(b);
          } else {
            cppEnterChardState(this, b, CHARD_STATE_IDLE);
          }
        }
      }
      safety += 1;
    } while (prevState !== Number(p.m_state) && safety < 6);

    const curHeight = this.getFrameworkHeight(b);
    p.blocksFlying = curHeight === "tall";
    return false;
  }

  // PlantChardGuard::vfunc_40 @ 0xe75ee8
  isInstantOrSingleUsePlant() {
    // 0xe75ee8: returns constant 1 (Chard Guard always accepts Plant Food activation)
    return 1;
  }

  // PlantChardGuard::vfunc_41 @ 0xe75ef0
  activatePlantFood(board = null, ctx = null) {
    // 0xe75ef0: heals plant to max HP and invokes vfunc_32 leaf restoration via sub_1274648 (0x1274648 -> sub_12743b0 @ 0x12743b0),
    // enters state 14 ("plantfood" 73f) via sub_e7515c(this, 14), and delegates to base PlantFramework::vfunc_41 (0x7c8834).
    const p = (ctx && ctx.p) || cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !this.isInstantOrSingleUsePlant()) return false;

    const maxHp = Math.max(1, Number(p.maxHp || 1500));
    if (Number(p.hp || 0) < maxHp) {
      p.hp = maxHp;
    }
    this.updatePlantCooldownTimer(b);
    cppEnterChardState(this, b, CHARD_STATE_PLANTFOOD);
    return true;
  }

  // PlantChardGuard::vfunc_42 @ 0xe75f24
  onPlantFoodEnded(board = null) {
    // 0xe75f24: calls base PlantFramework::vfunc_42 (0x7c8cc4) and returns to state 10 via sub_e7515c(this, 10)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (p) {
      p.pfTimer = 0;
      p.pfAnimClip = null;
      p.pfAnimTime = undefined;
      p._pfClipSeq = null;
    }
    return cppEnterChardState(this, b, CHARD_STATE_IDLE);
  }

  // PlantChardGuard::vfunc_58 @ 0xe75f4c
  blocksPlantFoodActivation(actionIndex = 0) {
    // 0xe75f4c: returns DamageFlags mask (1 << 12) | (1 << 34) when actionIndex == 1 (Plant Food action), else 0
    return Number(actionIndex) === 1 ? 17179873280 : 0;
  }

  // PlantChardGuard::vfunc_80 @ 0xe75a94
  getFrameworkHeight(_board = null) {
    // 0xe75a94: BoardEntityHeight enum (0x624248: 0=ground, 1=low, 2=normal, 3=tall):
    // when m_currentLeafCount >= 1: returns 3 ("tall") if m_state != 12, else 1 ("low"); when 0 leaves: returns 2 ("normal")
    const p = cppResolvePlantEntity(this);
    if (Number(this.m_currentLeafCount ?? 3) >= 1) {
      const st = Number((p && p.m_state) || CHARD_STATE_IDLE);
      return st !== CHARD_STATE_PROX_IDLE ? "tall" : "low";
    }
    return "normal";
  }

  // PlantChardGuard::vfunc_86 @ 0xe75f60
  onPlantAnimEvent(board = null, eventName = "", pProps = null) {
    // 0xe75f60: handles "use_action" in states 13 (normal leaf flip) and 14 (Plant Food):
    //   - In state 13: increments m_currentFlips (+0x18); when >= m_currentFlipsPerLeaf (+0x1c), decrements m_currentLeafCount (+0x14),
    //     resets m_currentFlips = 0, and updates PlantAnimRig_ChardGuard::m_leafCount (+0x424).
    //   - Resolves action index (0 for state 13, 1 for state 14), damage flags via blocksPlantFoodActivation (0xe75f4c),
    //     action rect via PlantFramework::vfunc_75 (0x7c9038), and dispatches area hit via sub_7c96b0 (0x7c96b0 -> sub_7c9828 @ 0x7c9828)
    //     onto zombies (calling canPlantFlingZombieTarget @ 0xe76810 + damage) and crushable grid items; awards "knock_em_dead" if >= 6 flung.
    if (String(eventName || "") !== "use_action") {
      return 0;
    }
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b) return 0;

    const stateAtEvent = Number(p.m_state || 0);
    if (stateAtEvent !== CHARD_STATE_FLIP && stateAtEvent !== CHARD_STATE_PLANTFOOD) {
      return 0;
    }

    if (stateAtEvent === CHARD_STATE_FLIP) {
      this.m_currentFlips = Number(this.m_currentFlips || 0) + 1;
      if (this.m_currentFlips >= Math.max(1, Number(this.m_currentFlipsPerLeaf || 1))) {
        this.m_currentLeafCount = Math.max(0, Number(this.m_currentLeafCount ?? 3) - 1);
        this.m_currentFlips = 0;
        cppSyncRigLeafCount(p, this.m_currentLeafCount);
      }
      const ppl = Math.max(1, Number(this.m_currentFlipsPerLeaf || 1));
      p.pushesRem = Math.max(0, Number(this.m_currentLeafCount || 0) * ppl - this.m_currentFlips);
    }

    const actionIdx = stateAtEvent !== CHARD_STATE_FLIP ? 1 : 0;
    const props = cppResolveChardGuardProps(b, p, pProps);
    const propActions = Array.isArray(props.Actions) ? props.Actions : [];
    const runtimeActions = Array.isArray(p.actions) ? p.actions : [];
    const act = runtimeActions[actionIdx] || propActions[actionIdx] || {};
    const propAct = propActions[actionIdx] || {};
    const defaultRect = actionIdx === 1
      ? { mX: -40, mY: -125, mWidth: 190, mHeight: 220 }
      : { mX: -35, mY: -50, mWidth: 95, mHeight: 60 };
    const rr = act.RectTriggerRange || propAct.RectTriggerRange || defaultRect;
    const rawDmg = Number((act.DamagePF ?? act.Damage ?? propAct.DamagePF ?? propAct.Damage) ?? (actionIdx === 1 ? (p.pfDamage ?? 900) : 0));

    const dmgFlagsMask = this.blocksPlantFoodActivation(actionIdx);
    // PlantChardGuard::vfunc_58 (0xe75f4c) gives 0, or 0x400001000 for Plant Food: no bit 2, armor takes the hit first (0x11519a0)
    const damageFlags = dmgFlagsMask !== 0 ? ["plantfood_effect"] : [];

    const { posX, posY } = cppGetPlantBoardPos(b, p);
    const actRectB = {
      mX: Math.trunc(posX + Number(rr.mX ?? defaultRect.mX)),
      mY: Math.trunc(posY + Number(rr.mY ?? defaultRect.mY)),
      mWidth: Math.trunc(Number(rr.mWidth ?? defaultRect.mWidth)),
      mHeight: Math.trunc(Number(rr.mHeight ?? defaultRect.mHeight)),
    };
    const rowSpan = actRectB.mHeight > 110 ? 1 : 0;

    let hitZombieCount = 0;
    if (Array.isArray(b.zombies)) {
      for (let i = b.zombies.length - 1; i >= 0; i--) {
        const z = b.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
        if (!chardRectAdmitsZombie(actRectB,z)) continue;
        const zHit = typeof b._getZombieCollisionRectBoard === "function" ? b._getZombieCollisionRectBoard(z) : null;
        // 0xe761bc -> 0x7c96b0 -> 0x86f340 again walks target v20
        // collision rects, not v88 attack reach.
        const overlaps = Boolean(zHit && typeof b._rectsOverlapStrictBoard === "function" && b._rectsOverlapStrictBoard(actRectB, zHit));
        if (!overlaps) continue;

        this.canPlantFlingZombieTarget(z, b);
        if (rawDmg > 0 && typeof b._damageZombie === "function") {
          b._damageZombie(z, rawDmg, false, [], false, { damageFlags });
        }
        hitZombieCount += 1;
      }
    }

    if (hitZombieCount >= 6) {
      // 0xe761c8..0xe76268 -> sub_8a8538(AchievementMgr @ sub_8a52f4, "knock_em_dead", 100.0f)
      p._unlockedKnockEmDead = true;
    }

    if (rawDmg > 0 && Array.isArray(b.gridItems) && typeof b._damageGridItem === "function") {
      // 0xe7627c..0xe76288: second sub_7c96b0(..., 4, ...) pass applies action damage to crushable GridItems in rect
      for (let gi = b.gridItems.length - 1; gi >= 0; gi--) {
        const g = b.gridItems[gi];
        if (!g || g.hp <= 0 || Math.abs(Number(g.row || 0) - Number(p.row || 0)) > rowSpan) continue;
        const wide = laneWideGridSpan(b, g);
        const gx = wide ? Math.max(wide[0], Math.min(wide[1], actRectB.mX + actRectB.mWidth / 2)) : 232.0 + Number(g.col || 0) * 64.0;
        if (gx >= actRectB.mX && gx <= actRectB.mX + actRectB.mWidth) {
          b._damageGridItem(g, rawDmg);
        }
      }
    }

    const curHeight = this.getFrameworkHeight(b);
    p.blocksFlying = curHeight === "tall";
    return 1;
  }

  // PlantChardGuard::vfunc_110 @ 0xe76424
  canTriggerAbilityNow(targetZombie = null, board = null) {
    // 0xe76424: checks team hostility (+0x24 bits 0/1), !sub_c3e204 (0xc3e204: not dying/incapacitated/elevated),
    // !sub_c3e258 (0xc3e258: +0x171 bit 4), Zombie::vfunc_97(0) (0xc4d2ec: CanBePlantTossed), and !sub_c4d588 (0xc4d588: +0x171 bit 2)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    const z = targetZombie;
    if (!p || !z || Number(z.hp || 0) <= 0) return 0;
    if (z.hypnotized || z.isPlantTeam || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) return 0;
    if (z.flying || z.isSpawnedFlying) return 0;
    if (b && typeof b._h4_isValidSpringbeanTarget === "function") {
      return b._h4_isValidSpringbeanTarget(p, z, true) ? 1 : 0;
    }
    if (z.canBePlantTossedStrong === false || z.isBoss || z.isZombossMech || z.isGeneralActor || (z.isStiltwalker && !z.stiltsLost)) {
      return 0;
    }
    return 1;
  }

  // PlantChardGuard::vfunc_120 @ 0xe76810
  canPlantFlingZombieTarget(targetEntity = null, board = null) {
    // 0xe76810: verifies targetEntity is a Zombie (sub_c36fe4 @ 0xc36fe4) and passes canTriggerAbilityNow (0xe76424),
    // then flings it via sub_e764ac (0xe764ac -> ZombieTosserSubSystem::sub_69f640 @ 0x69f640)
    const p = cppResolvePlantEntity(this);
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !targetEntity) return 0;
    const isZombie = Boolean(
      (Array.isArray(b.zombies) && b.zombies.includes(targetEntity)) ||
      typeof targetEntity.eating === "boolean" ||
      targetEntity.typeName !== undefined
    );
    if (!isZombie) return 0;
    if (!this.canTriggerAbilityNow(targetEntity, b)) return 0;
    return cppFlingZombieViaTosser(this, b, p, targetEntity, null);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantChardGuard } }]);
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

