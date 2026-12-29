/**
 * ZombieModernAllStar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieModernAllStar.
 * RTTI Inheritance: ZombieModernAllStar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f2bb8 (213 virtual slots)
 * Bound Solstice Entities: iz_allstar, modern_allstar (inherited by bighead_allstar)
 */
import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import { smashPlantStack } from "../boardEntities/PlantGroup.mjs";

// ZombieModernAllStar state ids registered in sub_bb7c14 (0xbb7c14)
const ZMASZS_RUNNING = 16;
const ZMASZS_TACKLING = 17;
const ZMASZS_PUNT_THE_IMP = 18;

// PopAnim cycle frame ratio in POPANIM_ZOMBIE_ZOMBIE_BIGHEAD_ALLSTAR: walk (90f @ 30fps) / run (20f @ 30fps) = 4.5
// Its own PAM decides: ZOMBIE_MODERN_ALLSTAR walks in 90 frames and runs in 20, the _IZ rig differs slightly
function walkToRunCycleRatio(z) {
  const pam = z.cppPam?.(), api = globalThis.SolsticeAnimRig;
  const seconds = (clip, fallback) => (pam && api?.getClipDuration ? Number(api.getClipDuration(pam, clip, fallback)) : 0) || fallback;
  return seconds("walk", 3) / seconds("run", 2 / 3);
}

function isCppEngineActive() {
  return Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
}

// sub_bb959c (0xbb959c): resolve ZombieModernAllStarProps from zombie property sheet
function resolveAllStarProps(z) {
  const p = typeof z.cppProps === "function" ? z.cppProps() : (z.rawProps || {});
  return p || {};
}

// Convert sandbox pixel X to 600p C++ board X (cell left edge = 200 + 64 * col)
function zombieScreenToBoardX(z, board) {
  if (board && typeof board._screenToBoardX === "function") return board._screenToBoardX(z.x);
  const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || { LAWN_X: 457.0, CELL_W: 84 };
  return 200.0 + ((Number(z.x) - L.LAWN_X) / L.CELL_W) * 64.0;
}

// Zombie::vfunc_88 (0xc4de78) bridge: return zombie AttackRect in 600p board units
function getAttackRectBoard(z, board) {
  if (board && typeof board._getZombieAttackRectBoard === "function") {
    const r = board._getZombieAttackRectBoard(z);
    if (r && Number.isFinite(r.x ?? r.mX)) {
      const mX = Number(r.x ?? r.mX);
      const mY = Number(r.y ?? r.mY ?? 0);
      const mWidth = Number(r.w ?? r.mWidth ?? 30);
      const mHeight = Number(r.h ?? r.mHeight ?? 95);
      return { x: mX, y: mY, w: mWidth, h: mHeight, mX, mY, mWidth, mHeight };
    }
  }
  // ZOMBIEPROPERTIES.json ZombieModernAllStarDefault AttackRect: mX=10, mY=0, mWidth=30, mHeight=95
  const props = resolveAllStarProps(z);
  const ar = props.AttackRect || z.attackRectSpec || { mX: 10, mY: 0, mWidth: 30, mHeight: 95 };
  const bx = zombieScreenToBoardX(z, board);
  const by = 160.0 + Number(z.row || 0) * 76.0;
  const facingRight = Boolean(z.walkingRight || z.hypnotized);
  const mWidth = Number(ar.mWidth ?? 30);
  const offX = Number(ar.mX ?? 10);
  const mX = facingRight ? bx + offX : bx - offX - mWidth;
  const mY = by + Number(ar.mY ?? 0);
  const mHeight = Number(ar.mHeight ?? 95);
  return { x: mX, y: mY, w: mWidth, h: mHeight, mX, mY, mWidth, mHeight };
}

function rectsOverlap1D(ax, aw, bx, bw) {
  return ax < bx + bw && ax + aw > bx;
}

// sub_bb8ef4 (0xbb8ef4): ZombieModernAllStar::findImpToPunt(Sexy::TRect<int>)
function findImpToPunt(z, rectBoard) {
  if (!(z.hp > 0) || z.bleedingOut || z.dyingHeadless) return null;
  const board = z.m_board;
  if (!board || !Array.isArray(board.zombies)) return null;
  const zHypno = Boolean(z.hypnotized);
  for (const oz of board.zombies) {
    if (!oz || oz === z || !(oz.hp > 0) || oz.bleedingOut || oz.dyingHeadless) continue;
    if (oz.row !== z.row || Boolean(oz.hypnotized) !== zHypno) continue;
    if (oz.launchArc || Number(oz.boardZ || 0) > 0) continue;
    const chain = typeof oz.cppChain === "function" ? oz.cppChain() : (oz.classChain || []);
    const isSuperfanImp =
      chain.includes("ZombieModernSuperfanImp") ||
      Boolean(oz.isBigHeadSuperfan) ||
      /superfanimp/i.test(String(oz.id || ""));
    if (!isSuperfanImp) continue;
    const impBx = zombieScreenToBoardX(oz, board);
    // ZombieModernSuperfanImp HitRect overlap check in 600p board coordinates (sub_bb8ef4 @ 0xbb8ef4)
    if (rectsOverlap1D(rectBoard.mX, rectBoard.mWidth, impBx - 18.0, 36.0)) {
      return oz;
    }
  }
  return null;
}

// Launch punted Superfan Imp per ZombieModernAllStar::vfunc_170 (0xbb8a90) & vfunc_205 (0xbb97b4):
// floats [-100.0f, 128.0f, 1.5f] -> targetX = this->x - 100.0f BU, apex = 128.0f BU, flightTime = 1.5f s
function puntSuperfanImp(z, imp) {
  const board = z.m_board;
  const zBx = zombieScreenToBoardX(z, board);
  const zBy = 160.0 + Number(z.row || 0) * 76.0 + 62.0;
  const facingRight = Boolean(z.walkingRight || z.hypnotized);
  const targetBx = facingRight ? zBx + 100.0 : zBx - 100.0;
  if (typeof imp.launchThrownImpArc === "function") {
    imp.launchThrownImpArc(0, targetBx, zBy, 0.0, 128.0, 1.5);
  }
  if (board && !imp.launchArc) {
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || {
      LAWN_X: 457.0,
      CELL_W: 84,
      COLS: 9,
      BOARD_TO_PX: 84 / 64,
      clamp: (v, lo, hi) => Math.max(lo, Math.min(hi, v)),
    };
    const deltaPx = (facingRight ? 1.0 : -1.0) * (100.0 / 64.0) * L.CELL_W;
    const clampFn = typeof L.clamp === "function" ? L.clamp : (v, lo, hi) => Math.max(lo, Math.min(hi, v));
    const endX = clampFn(z.x + deltaPx, L.LAWN_X + 0.25 * L.CELL_W, L.LAWN_X + (L.COLS - 0.25) * L.CELL_W);
    const boardToPx = Number(L.BOARD_TO_PX) || (L.CELL_W / 64.0);
    imp.launchArc = {
      startX: imp.x,
      endX,
      apexPx: 128.0 * boardToPx,
      elapsed: 0,
      dur: 1.5,
    };
  }
}

// Zombie::vfunc_108 (0xc41910) bridge: locate target in AttackRect (plant, holoshield, or enemy zombie if hypnotized)
function findAttackTargetInRect(z) {
  const board = z.m_board;
  if (!board) return null;
  const atk = getAttackRectBoard(z, board);
  if (Boolean(z.hypnotized)) {
    if (Array.isArray(board.zombies)) {
      for (const oz of board.zombies) {
        if (!oz || oz === z || !(oz.hp > 0) || oz.bleedingOut || oz.dyingHeadless || Boolean(oz.hypnotized)) continue;
        if (oz.row !== z.row) continue;
        const ozBx = zombieScreenToBoardX(oz, board);
        if (rectsOverlap1D(atk.mX, atk.mWidth, ozBx - 20.0, 40.0)) {
          return { kind: "zombie", entity: oz };
        }
      }
    }
    return null;
  }
  const liveEat = typeof z.cppEatTarget === "function" ? z.cppEatTarget() : null;
  if (liveEat) return { kind: "plant", entity: liveEat };
  if (Array.isArray(board.gridItems)) {
    for (const g of board.gridItems) {
      if (!g || !(g.hp > 0) || g.row !== z.row) continue;
      if (g.id !== "holoshield" && !g.isHoloShield) continue;
      const gBx = 200.0 + (Number(g.col) + 0.5) * 64.0;
      if (rectsOverlap1D(atk.mX, atk.mWidth, gBx - 24.0, 48.0)) {
        return { kind: "grid", entity: g };
      }
    }
  }
  if (Array.isArray(board.plants)) {
    let bestPlant = null;
    let bestCol = -999;
    for (const p of board.plants) {
      if (!p || !(p.hp > 0) || p.row !== z.row) continue;
      // off water a bare lily pad is a grid item only a Gargantuar can attack (GridItemLilyPad::vfunc_50 0xdef5c4)
      if (p.isPad && !(typeof board.tideCol === "number" && p.col >= board.tideCol)) continue;
      if (typeof board._isPlantTargetable === "function" && !board._isPlantTargetable(p)) continue;
      let overlaps = false;
      if (typeof board._getPlantCollisionRectBoard === "function" && typeof board._rectsOverlapStrictBoard === "function") {
        overlaps = Boolean(board._rectsOverlapStrictBoard(atk, board._getPlantCollisionRectBoard(p)));
      } else {
        const pBx = 200.0 + (Number(p.col) + 0.5) * 64.0;
        overlaps = rectsOverlap1D(atk.mX, atk.mWidth, pBx - 24.0, 48.0);
      }
      if (overlaps && Number(p.col) >= bestCol) {
        bestCol = Number(p.col);
        bestPlant = p;
      }
    }
    if (bestPlant) return { kind: "plant", entity: bestPlant };
  }
  return null;
}

// sub_bb8cf0 (0xbb8cf0): apply tackle smash impact on "use_action" frame event of "tackle" clip (f5)
function executeTackleImpact(z) {
  const board = z.m_board;
  if (!board) return;
  const hit = findAttackTargetInRect(z);
  if (!hit || !hit.entity) return;
  const props = resolveAllStarProps(z);
  // ZOMBIEPROPERTIES.json ZombieModernAllStarDefault SmashDamage = 1500 (ZombieModernAllStarProps +0x234 @ 0xbb8cf0)
  const smashDamage = Number(z.smashDamage ?? props.SmashDamage ?? 1500);
  if (hit.kind === "plant") {
    // sub_1337020 (0x1337020) & sub_127b810 (0x127b810): PlantGroup smash path (+0x53d flag set on board)
    board._allStarSmashedPlant53d = true;
    smashPlantStack(board, hit.entity.col, hit.entity.row, (p) => {
      if (typeof board._squishPlant === "function") {
        board._squishPlant(p, z, smashDamage);
      } else if (typeof board._damagePlantFromEat === "function") {
        board._damagePlantFromEat(z, p, smashDamage);
      } else {
        p.hp = Math.max(0, Number(p.hp || 0) - smashDamage);
      }
    });
  } else if (hit.kind === "zombie") {
    // Non-PlantGroup BoardEntity::vfunc_35 damage path in sub_bb8cf0 (0xbb8cf0)
    if (typeof board._damageZombie === "function") {
      board._damageZombie(hit.entity, smashDamage, false, [], false, { damageFlags: ["crushing"] });
    } else {
      hit.entity.hp = Math.max(0, Number(hit.entity.hp || 0) - smashDamage);
    }
  } else if (hit.kind === "grid") {
    hit.entity.hp = Number(hit.entity.hp || 0) - smashDamage;
    if (hit.entity.hp <= 0 && Array.isArray(board.gridItems)) {
      const idx = board.gridItems.indexOf(hit.entity);
      if (idx !== -1) {
        if (typeof board._h4_destroyGridItemWithEffects === "function") {
          board._h4_destroyGridItemWithEffects(idx, false);
        } else {
          board.gridItems.splice(idx, 1);
        }
      }
    }
  }
}

export class ZombieModernAllStar extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f2bb8",
    virtualSlotCount: 213,
    rttiChain: ["ZombieModernAllStar", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iz_allstar", "modern_allstar"],
    referencedClipsAndEvents: ["use_action", "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIG_ASH", "onTackleAnimationStopped", "onPuntingAnimationStopped"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieModernAllStar" });
  }

  // ZombieModernAllStar::vfunc_49 @ 0xbb8a5c
  onSpawned() {
    // sub_c3d428(this, 16, 0) @ 0xbb8a5c: enter ZMASZS_Running on spawn and mark board flag +0x53c
    this.tackled = false;
    this.lostTackleCharge = false;
    if (this.m_board) {
      this.m_board._allStarSpawned53c = true;
    }
    if (!isCppEngineActive() || !this._cppInited) return false;
    return this.cppSetState(ZMASZS_RUNNING);
  }

  // ZombieModernAllStar::vfunc_89 @ 0xbb896c
  onPlantContact(dt = 0) {
    // sub_c3e43c(this, 1 | 16 | 3) @ 0xbb896c: advance horizontal motion only in ZS_Walk (1), ZMASZS_Running (16), or ZS_BleedingOut (3)
    if (!isCppEngineActive()) return 0;
    const st = this.cppState();
    if (st !== ZOMBIE_STATE.WALK && st !== ZMASZS_RUNNING && st !== ZOMBIE_STATE.BLEEDING_OUT) {
      return 0;
    }
    const stepDt = Number(dt) || 0;
    if (stepDt <= 0 || !this.m_board) return 0;
    const swimMod = typeof this.computeSwimSpeedModifier === "function" ? Number(this.computeSwimSpeedModifier()) : 1.0;
    const props = resolveAllStarProps(this);
    // ZOMBIEPROPERTIES.json ZombieModernAllStarDefault Speed = 0.16, RunningSpeedScale = 0.5 (sub_c484c0 @ 0xc484c0)
    const baseSpeedCells = Number(this.speed ?? props.Speed ?? 0.16);
    const runMult = st === ZMASZS_RUNNING
      ? walkToRunCycleRatio(this) * Number(this.m_speedScale ?? props.RunningSpeedScale ?? 0.5)
      : 1.0;
    const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || { LAWN_X: 457.0, CELL_W: 84, PAM_SCALE: 0.5 };
    const pxPerSec = baseSpeedCells * L.CELL_W * swimMod * runMult;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const facingRight = Boolean(this.walkingRight || this.hypnotized);
    if (!facingRight && rigApi && typeof rigApi.stepZombieRootMotion === "function") {
      rigApi.stepZombieRootMotion(this.m_board, this, this.cppPam(), pxPerSec, stepDt, L.PAM_SCALE);
    } else {
      this.x += (facingRight ? 1.0 : -1.0) * pxPerSec * stepDt;
    }
    // sub_c3e418(this, dx, -64.0f) @ 0xbb896c: clamp minimum board X to -64.0f
    const minPx = typeof this.m_board._boardToScreenX === "function"
      ? this.m_board._boardToScreenX(-64.0)
      : L.LAWN_X - ((200.0 + 64.0) / 64.0) * L.CELL_W;
    if (this.x < minPx) this.x = minPx;
    return 1;
  }

  // ZombieModernAllStar::vfunc_124 @ 0xbb9430
  updateStateWalk() {
    // ZombieModernAllStar::vfunc_124 (0xbb9430): check AttackRect via sub_bb8ef4; if Superfan Imp found, enter state 18 (ZMASZS_PuntTheImp)
    const atk = getAttackRectBoard(this, this.m_board);
    const imp = findImpToPunt(this, atk);
    if (imp) {
      return this.cppSetState(ZMASZS_PUNT_THE_IMP);
    }
    // Else Zombie::vfunc_124 (0xc506b4): transition to ZS_Eat when a target enters AttackRect
    if (this.cppEatTarget()) {
      return this.cppSetState(ZOMBIE_STATE.EAT);
    }
    return 0;
  }

  // ZombieModernAllStar::vfunc_170 @ 0xbb8a90
  onPopAnimEvent(cmd, _arg = "", _frame = 0) {
    // sub_c4bc40(this) @ 0xbb8a90: dispatch "use_action" for state 17 (tackle @ f5) or state 18 (kick @ f16)
    const st = this.cppState();
    if (st === ZMASZS_TACKLING) {
      if (cmd === "use_action") {
        executeTackleImpact(this);
        return 1;
      }
      return 0;
    }
    if (st === ZMASZS_PUNT_THE_IMP) {
      if (cmd === "use_action") {
        // 0xbb8a90: widen AttackRect (mX -= mWidth, mWidth *= 2) and launch Superfan Imp (-100 BU, apex 128 BU, 1.5s)
        const atk = getAttackRectBoard(this, this.m_board);
        const wider = {
          ...atk,
          mX: atk.mX - atk.mWidth,
          x: atk.mX - atk.mWidth,
          mWidth: atk.mWidth * 2.0,
          w: atk.mWidth * 2.0,
        };
        const imp = findImpToPunt(this, wider);
        if (imp) {
          puntSuperfanImp(this, imp);
        }
        return 1;
      }
      return 0;
    }
    return 0;
  }

  // ZombieModernAllStar::vfunc_189 @ 0xc064d4
  getElectrocuteEffectPam() {
    // ZombieModernAllStar::vfunc_189 (0xc064d4): returns big zombie shock PopAnim resource id
    return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
  }

  // ZombieModernAllStar::vfunc_190 @ 0xc06524
  getAshEffectPam() {
    // ZombieModernAllStar::vfunc_190 (0xc06524): returns big zombie ash PopAnim resource id
    return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
  }

  // ZombieModernAllStar::vfunc_204 @ 0xbb94b8
  enterStateZmaszsRunning() {
    // ZombieModernAllStar::vfunc_204 (0xbb94b8): loop "run" (20f @ 30fps), sub_c51f94(this, 1), sub_c484c0(this, RunningSpeedScale)
    const props = resolveAllStarProps(this);
    const runScale = Number(props.RunningSpeedScale ?? 0.5);
    this.m_moveFlag170 = 1;
    this.m_speedScale = runScale;
    this.tackled = false;
    this.lostTackleCharge = false;
    // The ground track moves the zombie and drives the "run" clip (pickZombieLocomotionClip while !tackled): a second
    // clip cursor of the core would be measured against the ground cursor and throw the zombie across the lawn.
    if (isCppEngineActive()) {
      this.cppStopAnim();
      this._gsActive = false;
    }
  }

  // ZombieModernAllStar::vfunc_205 @ 0xbb97b4
  updateStateZmaszsRunning() {
    // ZombieModernAllStar::vfunc_205 (0xbb97b4): check Superfan Imp to punt while running, else transition to state 17 on target contact
    const atk = getAttackRectBoard(this, this.m_board);
    const imp = findImpToPunt(this, atk);
    if (imp) {
      const props = resolveAllStarProps(this);
      // ZombieModernAllStarProps ctor 0xbb85ac: str w11 (=3) at 0xbb85f0.
      // vfunc_205 0xbb980c..0xbb9818 compares imp positionX to this int32.
      const minPuntBoardX = Math.trunc(Number(props.MinPuntX ?? 3));
      const impBx = zombieScreenToBoardX(imp, this.m_board);
      if (impBx >= minPuntBoardX) {
        const wider = {
          ...atk,
          mX: atk.mX - atk.mWidth,
          x: atk.mX - atk.mWidth,
          mWidth: atk.mWidth * 2.0,
          w: atk.mWidth * 2.0,
        };
        const impToPunt = findImpToPunt(this, wider);
        if (impToPunt) {
          puntSuperfanImp(this, impToPunt);
        }
        return 1;
      }
    }
    const target = findAttackTargetInRect(this);
    if (target) {
      return this.cppSetState(ZMASZS_TACKLING);
    }
    return 0;
  }

  // ZombieModernAllStar::vfunc_206 @ 0xbb98ec
  exitStateZmaszsRunning() {
    // ZombieModernAllStar::vfunc_206 (0xbb98ec): sub_c51f94(this, 0) & sub_c484c0(this, 1.0f)
    this.m_moveFlag170 = 0;
    this.m_speedScale = 1.0;
    this.tackled = true;
    this.lostTackleCharge = true;
  }

  // ZombieModernAllStar::vfunc_207 @ 0xbb9918
  enterStateZmaszsTackling() {
    // ZombieModernAllStar::vfunc_207 (0xbb9918) -> sub_bb9a84 (0xbb9a84): play "tackle" (39f @ 30fps) -> onTackleAnimationStopped -> ZS_Walk
    this.eating = false;
    this.cppPlayAnim("tackle", "once", () => {
      this.cppStopAnim();
      this.cppSetState(ZOMBIE_STATE.WALK);
    });
  }

  // ZombieModernAllStar::vfunc_208 @ 0xbb9c64
  updateStateZmaszsTackling() {
    // ZombieModernAllStar::vfunc_208 (0xbb9c64): single-instruction ret (stationary while tackling)
  }

  // ZombieModernAllStar::vfunc_209 @ 0xbb9c68
  exitStateZmaszsTackling() {
    // ZombieModernAllStar::vfunc_209 (0xbb9c68): single-instruction ret
  }

  // ZombieModernAllStar::vfunc_210 @ 0xbb9ca8
  enterStateZmaszsPuntTheImp() {
    // ZombieModernAllStar::vfunc_210 (0xbb9ca8) -> sub_bb9e14 (0xbb9e14): play "kick" (48f @ 30fps) -> onPuntingAnimationStopped -> ZS_Walk
    this.eating = false;
    this.cppPlayAnim("kick", "once", () => {
      this.cppStopAnim();
      this.cppSetState(ZOMBIE_STATE.WALK);
    });
  }

  // ZombieModernAllStar::vfunc_211 @ 0xbb9ff0
  updateStateZmaszsPuntTheImp() {
    // ZombieModernAllStar::vfunc_211 (0xbb9ff0): single-instruction ret (stationary while punting)
  }

  // ZombieModernAllStar::vfunc_212 @ 0xbb9ff4
  exitStateZmaszsPuntTheImp() {
    // ZombieModernAllStar::vfunc_212 (0xbb9ff4): single-instruction ret
  }

  cppStep(dt, spdFactor, board) {
    if (!this.cppHasCore()) return false;
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._cppAllStarSpawned) {
      this._cppAllStarSpawned = true;
      this._cppInited = true;
      this.m_cppState = ZOMBIE_STATE.WALK;
      this.m_cppStateTime = 0;
      this.onSpawned();
    }
    const owned = super.cppStep(dt, spdFactor, board);
    if (owned && this.hp > 0 && !this.bleedingOut && !this.dyingHeadless) {
      this.onPlantContact(dt * spdFactor);
    }
    return owned;
  }
}
