/**
 * ZombieModernBalloon.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieModernBalloon.
 * RTTI Inheritance: ZombieModernBalloon -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f39d8 (216 virtual slots)
 * Bound Solstice Entities: tutorial_balloon, sportzball_balloon, modern_balloon (inherited by bighead_balloon)
 */
import { Zombie } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

// ZombieModernBalloon state ids registered in sub_bbafa4 (0xbbafa4)
const ZS_BALLOON_FLYING_UP = 16;
const ZS_BALLOON_FLYING_OVER = 17;
const ZS_BALLOON_FLYING_DOWN = 18;
const ZS_BALLOON_POP = 19;

function isCppEngineActive() {
  return Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
}

// ZombieAnimRig_ModernBalloon +0x298 (m_hasBalloon): true while balloon has not popped
function hasActiveBalloonRigFlag(z) {
  if (!z) return false;
  if (z.balloonPopped) return false;
  if (typeof z.balloonHasBalloon === "boolean") return z.balloonHasBalloon;
  if (z.m_animRig && typeof z.m_animRig.m_hasBalloon === "boolean") return z.m_animRig.m_hasBalloon;
  return Boolean(z.flying || z.isFlying || z.isSpawnedFlying || z.isBalloon || z.isBigHeadBalloon);
}

function setBalloonRigFlag(z, hasBalloon) {
  const val = Boolean(hasBalloon);
  z.balloonHasBalloon = val;
  z.balloonPopped = !val;
  if (z.m_animRig) {
    z.m_animRig.m_hasBalloon = val;
  }
}

// sub_c4c770 (0xc4c770): set or clear zombie flying flag
function setZombieFlyingFlag(z, flying) {
  const val = Boolean(flying);
  z.flying = val;
  z.isFlying = val;
}

// sub_c51f94 (0xc51f94): set or clear bit 0 of zombie +0x170 (allow horizontal walk advance in class state)
function setClassStateLocomotionBit(z, enabled) {
  const cur = Number(z._cppFlags170 || 0);
  z._cppFlags170 = enabled ? (cur | 1) : (cur & ~1);
}

// sub_c3e204 (0xc3e204): true when zombie is immobilized (frozen, stunned, buttered, time-stopped, etc.)
function isZombieImmobilized(z) {
  const b = z.m_board;
  if (b && typeof b._isZombieImmobilized === "function") {
    return Boolean(b._isZombieImmobilized(z));
  }
  return Boolean(
    (z.freezeTimer || 0) > 0 ||
    (z.stunTimer || 0) > 0 ||
    (z.butterTimer || 0) > 0 ||
    (z.gumTimer || 0) > 0 ||
    (z.iceTrapTimer || 0) > 0 ||
    (z.plantfoodStunTimer || 0) > 0
  );
}

// sub_c3fd1c (0xc3fd1c) & sub_c3fea4 (0xc3fea4): sum of HP across non-ignored armors in [this+0x218..0x220)
function computeNonIgnoredArmorHp(z) {
  if (Array.isArray(z.armors) && z.armors.length > 0) {
    let total = 0.0;
    for (const ar of z.armors) {
      if (!ar || ar.broken || ar.dropped) continue;
      // sub_c3fea4 (0xc3fea4): bit 3 of armor props +0x5c marks pass-through / ignored armor
      if (ar.isPassDamageCover || ar.ignoreForArmorTotal) continue;
      const hp = Number(ar.hp ?? 0);
      if (hp > 0) total += hp;
    }
    return total;
  }
  return Math.max(0.0, Number(z.armorHp || 0));
}

// sub_c3f2e4 (0xc3f2e4) & sub_c3f540 (0xc3f540): check whether an unbroken Balloon armor entry is present
function hasActiveBalloonArmor(z) {
  if (!Array.isArray(z.armors) || z.armors.length === 0) return false;
  for (const ar of z.armors) {
    if (!ar || ar.broken || ar.dropped || !(Number(ar.hp ?? 0) > 0)) continue;
    const typeStr = String(ar.type || ar.armorType || ar.className || "");
    if (!typeStr || /balloon/i.test(typeStr)) return true;
  }
  return false;
}

// BoardEntity::vfunc_45 check: plant Height == "tall" (enum value 3 in libPVZ2.so, e.g. PlantTallnut)
function isTallTargetEntity(target, board) {
  if (!target) return false;
  if (target.blocksFlying || target.isTall) return true;
  if (board && typeof board._h4_getPlantMeta === "function") {
    const pm = board._h4_getPlantMeta(target);
    const fw = (pm && pm.frameworkChain) || target.frameworkChain || [];
    if ((pm && pm.isTall) || fw.includes("PlantTallnut")) return true;
  }
  if (board && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(target);
    if (tp && String(tp.Height || "").toLowerCase() === "tall") return true;
  }
  const rawHeight = target.rawProps && target.rawProps.Height;
  return String(rawHeight || "").toLowerCase() === "tall" || /tallnut/i.test(String(target.id || ""));
}

// Zombie::vfunc_108 (0xc41910) bridge: resolve current target overlapping AttackRect (mX=10, mY=-80, mWidth=10, mHeight=40)
function findBalloonAttackTarget(z) {
  const live = typeof z.cppEatTarget === "function" ? z.cppEatTarget() : null;
  if (live) return live;
  const board = z.m_board;
  if (!board || !Array.isArray(board.plants)) return null;
  const atk = typeof board._getZombieAttackRectBoard === "function" ? board._getZombieAttackRectBoard(z) : null;
  if (!atk) return null;
  const airborne = hasActiveBalloonRigFlag(z) && Boolean(z.flying ?? z.isFlying ?? true);
  let best = null;
  let bestCol = -999;
  for (const p of board.plants) {
    if (!p || !(p.hp > 0) || p.row !== z.row) continue;
    if (typeof board._isPlantTargetable === "function" && !board._isPlantTargetable(p)) continue;
    const tall = isTallTargetEntity(p, board);
    if (airborne && !tall && computeNonIgnoredArmorHp(z) <= 0.0) continue;
    if (typeof board._getPlantCollisionRectBoard === "function" && typeof board._rectsOverlapStrictBoard === "function") {
      const pRect = { ...board._getPlantCollisionRectBoard(p) };
      if (tall && airborne) {
        const tallTop = Math.trunc(222.0 + Number(p.row || 0) * 76.0 - 115.0);
        if (pRect.mY > tallTop) {
          pRect.mHeight += (pRect.mY - tallTop);
          pRect.mY = tallTop;
        }
      }
      if (board._rectsOverlapStrictBoard(atk, pRect) && Number(p.col) >= bestCol) {
        bestCol = Number(p.col);
        best = p;
      }
    }
  }
  return best;
}

// Advance horizontal flight during ZS_BALLOON_Flying_Over when +0x170 bit 0 is set by sub_c51f94 (0xc51f94)
function stepFlyingOverMotion(z) {
  if (!(Number(z._cppFlags170 || 0) & 1)) return;
  const board = z.m_board;
  const dt = 1.0 / 60.0;
  const spdMul = board && typeof board._computeZombieSpeedMultiplier === "function"
    ? board._computeZombieSpeedMultiplier(z)
    : 1.0;
  const props = typeof z.cppProps === "function" ? z.cppProps() : (z.rawProps || {});
  // ZOMBIEPROPERTIES.json ZombieModernBalloonDefault Speed = 0.3 (30 board units/s)
  const rawSpeed = Number(z.speed ?? props.Speed ?? 0.3);
  const buPerSec = rawSpeed < 4.0 ? rawSpeed * 100.0 : rawSpeed;
  const L = (typeof window !== "undefined" && window.PvZ2ApkShared) || { CELL_W: 84, BOARD_TO_PX: 84 / 64 };
  const boardToPx = Number(L.BOARD_TO_PX) || (Number(L.CELL_W || 84) / 64.0);
  const dir = (z.walkingRight || z.hypnotized) ? 1.0 : -1.0;
  if (typeof z.x === "number") {
    z.x += dir * buPerSec * boardToPx * spdMul * dt;
  }
  if (typeof z.boardX === "number") {
    z.boardX += dir * buPerSec * spdMul * dt;
  }
}

export class ZombieModernBalloon extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f39d8",
    virtualSlotCount: 216,
    rttiChain: ["ZombieModernBalloon", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["tutorial_balloon", "sportzball_balloon"],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_ASH",
      "POPANIM_EFFECTS_ZOMBIE_ASH",
      "onFlyUpCompleted",
      "onFlyOverCompleted",
      "onFlyDownCompleted",
      "onPopBalloonCompleted",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieModernBalloon" });
  }

  // ZombieModernBalloon::vfunc_115 @ 0xbbbab0
  onArmorDropped() {
    // ZombieModernBalloon::vfunc_115 (0xbbbab0): if rig +0x298 (m_hasBalloon) != 0, enter ZS_BALLOON_Pop (19)
    if (!hasActiveBalloonRigFlag(this)) return false;
    if (!isCppEngineActive()) {
      setZombieFlyingFlag(this, false);
      setBalloonRigFlag(this, false);
      return true;
    }
    return this.cppSetState(ZS_BALLOON_POP, false);
  }

  // ZombieModernBalloon::vfunc_124 @ 0xbbbb4c
  updateStateWalk() {
    // ZombieModernBalloon::vfunc_124 (0xbbbb4c): skip when immobilized (sub_c3e204)
    if (!isCppEngineActive() || isZombieImmobilized(this)) return false;
    const target = findBalloonAttackTarget(this);
    if (!target) return false;
    const board = this.m_board;
    // If target height != 3 (not tall) and active Balloon armor HP > 0 (sub_c3fd1c & sub_c3f2e4), enter state 16
    if (!isTallTargetEntity(target, board) && computeNonIgnoredArmorHp(this) > 0.0 && hasActiveBalloonArmor(this)) {
      return this.cppSetState(ZS_BALLOON_FLYING_UP, false);
    }
    // Otherwise transition to ZS_Eat (state 2) via sub_c3d428(this, 2, 0)
    this.eating = true;
    return this.cppSetState(ZOMBIE_STATE.EAT, false);
  }

  // ZombieModernBalloon::vfunc_169 @ 0xbbba70
  setupFromProps() {
    // ZombieModernBalloon::vfunc_169 (0xbbba70): sub_c4c770(this, 1) sets flying=true and rig +0x298 = 1
    if (!this.balloonPopped) {
      setZombieFlyingFlag(this, true);
      setBalloonRigFlag(this, true);
    }
    return this.m_animRig || null;
  }

  // ZombieModernBalloon::vfunc_184 @ 0xbbbaf0
  onFatalDeath() {
    // ZombieModernBalloon::vfunc_184 (0xbbbaf0): if rig +0x298 != 0, armorHp <= 0 (sub_c3fd1c), and body HP (+0x178) > 0 -> state 19
    if (hasActiveBalloonRigFlag(this) && computeNonIgnoredArmorHp(this) <= 0.0 && Number(this.hp || 0) > 0.0) {
      if (!isCppEngineActive()) {
        setZombieFlyingFlag(this, false);
        setBalloonRigFlag(this, false);
        return true;
      }
      return this.cppSetState(ZS_BALLOON_POP, false);
    }
    return false;
  }

  // ZombieModernBalloon::vfunc_189 @ 0xbbcaf0
  getElectrocuteEffectPam() {
    // ZombieModernBalloon::vfunc_189 (0xbbcaf0): depends on ZombieAnimRig_ModernBalloon +0x298 (m_hasBalloon)
    return hasActiveBalloonRigFlag(this)
      ? "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_SHOCK"
      : "POPANIM_EFFECTS_ZOMBIE_SHOCK";
  }

  // ZombieModernBalloon::vfunc_190 @ 0xbbcbe0
  getAshEffectPam() {
    // ZombieModernBalloon::vfunc_190 (0xbbcbe0): depends on ZombieAnimRig_ModernBalloon +0x298 (m_hasBalloon)
    return hasActiveBalloonRigFlag(this)
      ? "POPANIM_EFFECTS_ZOMBIE_MODERN_BALLOON_ASH"
      : "POPANIM_EFFECTS_ZOMBIE_ASH";
  }

  // ZombieModernBalloon::vfunc_204 @ 0xbbbc54
  enterStateFlyingUp() {
    // ZombieModernBalloon::vfunc_204 (0xbbbc54) -> sub_bbbda0 (0xbbbda0): play "fly_start" once -> onFlyUpCompleted
    setClassStateLocomotionBit(this, false);
    if (!isCppEngineActive()) return;
    this.cppPlayAnim("fly_start", "once", () => {
      if (this.cppState() === ZS_BALLOON_FLYING_UP) {
        this.cppSetState(ZS_BALLOON_FLYING_OVER, false);
      }
    });
  }

  // ZombieModernBalloon::vfunc_205 @ 0xbbbf84
  updateStateFlyingUp() {
    // Single-instruction ret in libPVZ2.so @ 0xbbbf84
  }

  // ZombieModernBalloon::vfunc_206 @ 0xbbbf88
  exitStateFlyingUp() {
    // Single-instruction ret in libPVZ2.so @ 0xbbbf88
  }

  // ZombieModernBalloon::vfunc_207 @ 0xbbbfc8
  enterStateFlyingOver() {
    // ZombieModernBalloon::vfunc_207 (0xbbbfc8): sub_c51f94(this, 1) + sub_bbc128 (0xbbc128) play "fly" -> onFlyOverCompleted
    setClassStateLocomotionBit(this, true);
    if (!isCppEngineActive()) return;
    const playFlyCycle = () => {
      this.cppPlayAnim("fly", "once", () => {
        if (this.cppState() === ZS_BALLOON_FLYING_OVER) {
          playFlyCycle();
        }
      });
    };
    playFlyCycle();
  }

  // ZombieModernBalloon::vfunc_208 @ 0xbbc300
  updateStateFlyingOver() {
    // ZombieModernBalloon::vfunc_208 (0xbbc300): while non-immobilized, remain in state 17 only if a non-tall target is under AttackRect
    if (!isCppEngineActive() || isZombieImmobilized(this)) return false;
    stepFlyingOverMotion(this);
    const target = findBalloonAttackTarget(this);
    if (target && !isTallTargetEntity(target, this.m_board)) {
      return false;
    }
    // sub_c3d428(this, 18, 1): enter ZS_BALLOON_Flying_Down (18) with force=true
    return this.cppSetState(ZS_BALLOON_FLYING_DOWN, true);
  }

  // ZombieModernBalloon::vfunc_209 @ 0xbbc364
  exitStateFlyingOver() {
    // Single-instruction ret in libPVZ2.so @ 0xbbc364
  }

  // ZombieModernBalloon::vfunc_210 @ 0xbbc3dc
  enterStateFlyingDown() {
    // ZombieModernBalloon::vfunc_210 (0xbbc3dc) -> sub_bbc530 (0xbbc530): play "fly_end" once -> onFlyDownCompleted
    setClassStateLocomotionBit(this, false);
    if (!isCppEngineActive()) return;
    this.cppPlayAnim("fly_end", "once", () => {
      if (this.cppState() === ZS_BALLOON_FLYING_DOWN) {
        this.cppStopAnim();
        this.cppSetState(ZOMBIE_STATE.WALK, false);
      }
    });
  }

  // ZombieModernBalloon::vfunc_211 @ 0xbbc710
  updateStateFlyingDown() {
    // Single-instruction ret in libPVZ2.so @ 0xbbc710
  }

  // ZombieModernBalloon::vfunc_212 @ 0xbbc714
  exitStateFlyingDown() {
    // Single-instruction ret in libPVZ2.so @ 0xbbc714
  }

  // ZombieModernBalloon::vfunc_213 @ 0xbbc754
  enterStatePop() {
    // ZombieModernBalloon::vfunc_213 (0xbbc754): sub_c4c770(this, 0) clears flying; sub_bbc8b4 (0xbbc8b4) clears rig +0x298 and plays "die_balloon"
    setClassStateLocomotionBit(this, false);
    setZombieFlyingFlag(this, false);
    const hadBalloon = hasActiveBalloonRigFlag(this);
    setBalloonRigFlag(this, false);
    if (!isCppEngineActive()) return;
    if (hadBalloon) {
      this.cppPlayAnim("die_balloon", "once", () => {
        if (this.cppState() === ZS_BALLOON_POP) {
          this.cppStopAnim();
          this.cppSetState(ZOMBIE_STATE.WALK, false);
        }
      });
    } else {
      this.cppStopAnim();
      this.cppSetState(ZOMBIE_STATE.WALK, false);
    }
  }

  // ZombieModernBalloon::vfunc_214 @ 0xbbcaac
  updateStatePop() {
    // Single-instruction ret in libPVZ2.so @ 0xbbcaac
  }

  // ZombieModernBalloon::vfunc_215 @ 0xbbcab0
  exitStatePop() {
    // Single-instruction ret in libPVZ2.so @ 0xbbcab0
  }
}
