/**
 * ZombieImp.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieImp.
 * RTTI Inheritance: ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d3480 (227 virtual slots, state machine registered at 0xb5508c)
 * Bound Solstice Entities: tutorial_imp, egypt_imp, pirate_imp, pirate_imp_barrel, west_bullrider, dark_imp, beach_imp, iceage_imp, lostcity_imp
 */
import { ZombieBasic } from "./ZombieBasic.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const IMP_STATE_FLYING = 16; // ZS_I_Flying (sub_b5508c @ 0xb5508c)
const IMP_STATE_LANDING = 17; // ZS_I_Landing (sub_b5508c @ 0xb5508c)
const IMP_STATE_HIT_HEAD = 18; // ZS_I_HitHead (sub_b5508c @ 0xb5508c)
const IMP_STATE_FALLING = 19; // ZS_I_Falling (sub_b5508c @ 0xb5508c)
const IMP_STATE_GETTING_UP = 20; // ZS_I_GettingUp (sub_b5508c @ 0xb5508c)

const BOARD_ORIGIN_X = 200.0; // Board::GridToPixelX lawn left origin
const BOARD_ORIGIN_Y = 160.0; // ZombieImp::vfunc_208 (0xb566b0) & vfunc_222 (0xb56ef0): -160.0f
const BOARD_CELL_W = 64.0;
const BOARD_CELL_H = 76.0; // ZombieImp::vfunc_208 (0xb566b0) & vfunc_222 (0xb56ef0): 76.0f
const BOARD_ROWS = 5; // ZombieImp::vfunc_222 (0xb56ef0): row < 5
const IMP_FALL_GRAVITY_BU = 500.0; // ZombieImp::vfunc_217 (0xb56a58): 500.0f BU/s^2

function isCppEngineOn() {
  return Boolean(typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.cppCoresOn);
}

function resolveImpBoard(z, boardArg) {
  if (boardArg && typeof boardArg === "object") return boardArg;
  if (z && z.m_board) return z.m_board;
  if (typeof window !== "undefined" && window.__solsticeProbe && window.__solsticeProbe.sim) {
    return window.__solsticeProbe.sim;
  }
  return null;
}

// sub_c3e204 (0xc3e204) & sub_c419d4 (0xc419d4): true if zombie is dying, bleeding out, plantified, or dead
function isImpDeadOrDying(z) {
  if (!z) return true;
  if (z.isDead || z.isDying || z.bleedingOut || z.dyingHeadless || z.mowedDown) return true;
  if (typeof z.hp === "number" && z.hp <= 0) return true;
  const st = getImpCurrentState(z);
  return st === ZOMBIE_STATE.BLEEDING_OUT || st === ZOMBIE_STATE.ELECTROCUTE || st === ZOMBIE_STATE.MOWED_DOWN || st === ZOMBIE_STATE.PLANTIFY;
}

// sub_c4bc40 (0xc4bc40): current state machine ID (+0x158)
function getImpCurrentState(z) {
  if (!z) return ZOMBIE_STATE.WALK;
  if (typeof z.m_cppState === "number") return z.m_cppState;
  if (typeof z.m_state === "number") return z.m_state;
  return ZOMBIE_STATE.WALK;
}

// sub_c3e43c (0xc3e43c): test whether zombie is currently in <stateId>
function isImpInState(z, stateId) {
  if (!z) return false;
  if (getImpCurrentState(z) === stateId) return true;
  if (stateId === IMP_STATE_FLYING && z.launchArc && !z._impBonkActive) return true;
  return false;
}

// sub_c3e44c (0xc3e44c): test active ZombieCondition enum ID
function hasImpConditionEnum(z, condId, board) {
  const b = resolveImpBoard(z, board);
  if (b && typeof b._r4_hasZombieConditionEnum === "function" && b._r4_hasZombieConditionEnum(z, condId)) {
    return true;
  }
  if (z && typeof z.cppHasCondition === "function" && z.m_board && z.cppHasCondition(condId)) {
    return true;
  }
  if (!z) return false;
  if (condId === 11) return Boolean(z._impTossedCondition || z.launchArc);
  if (condId === 23) return Boolean(z.hypnotized || z.isHypnotized);
  if (condId === 31) return Boolean(z.icecubed || z._trappedInIceblock);
  if (condId === 34) return Boolean(z.unsuspendable);
  if (condId === 60) return Boolean(z.squidified || z._trappedInOcto);
  return false;
}

// sub_c41290 (0xc41290): refresh hypnotized facing direction on anim rig / entity
function syncHypnotizedFacing(z) {
  if (!z) return;
  z.walkingRight = true;
}

// The game ends an Imp that lands off the lanes with sub_c3e730 (0xc3e730): a fatal blow of its remaining hit points
// (DamageInfo { amount m_hitpoints, flags FATAL } through Zombie::vfunc_35). The sandbox has no port of vfunc_35
// yet, so the Imp is still taken off the board here without a death animation.
function removeImpSilently(z, board) {
  if (!z) return;
  const b = resolveImpBoard(z, board);
  z.launchArc = null;
  z._impArcActive = false;
  z._impBonkActive = false;
  z._impTossedCondition = false;
  z._pendingWindupAction = null;
  z.smashTimer = 0;
  z.smashClip = "";
  z.hp = 0;
  z.isDead = true;
  if (typeof z.cppStopAnim === "function") z.cppStopAnim();
  if (b && Array.isArray(b.zombies)) {
    const idx = b.zombies.indexOf(z);
    if (idx >= 0) b.zombies.splice(idx, 1);
  }
}

// sub_c3d428 (0xc3d428): state transition dispatcher
function transitionImpState(z, nextState, board) {
  if (!z) return false;
  const b = resolveImpBoard(z, board);
  if (b && !z.m_board) {
    Object.defineProperty(z, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
  }
  let changed = false;
  if (typeof z.cppSetState === "function") {
    changed = z.cppSetState(nextState, false);
    z.m_state = z.m_cppState;
  } else {
    z.m_cppState = nextState;
    z.m_state = nextState;
    changed = true;
  }
  if (nextState === ZOMBIE_STATE.WALK) {
    z._impBonkActive = false;
    z._impLandingPendingFinish = false;
    z._pendingWindupAction = null;
    if (typeof z.cppStopAnim === "function") z.cppStopAnim();
    z.smashTimer = 0;
    z.smashClip = "";
    z.smashElapsed = 0;
  }
  return changed;
}

function isBullRiderImpEntity(z) {
  if (!z) return false;
  if (String(z.animRigClass || "") === "ZombieAnimRig_BullRider") return true;
  return Boolean(z._isStandaloneBullRiderImp || (!z.isBull && /^west_bullrider/i.test(String(z.id || ""))));
}

// sub_6de754 (0x6de754) -> PopAnimRig::Play (sub_9dbedc @ 0x9dbedc): resolve & play rig slot clip
function playImpRigSlotClip(z, board, candidates, mode, onDone) {
  const b = resolveImpBoard(z, board);
  const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  const pamId = b && typeof b._zombiePamId === "function" ? b._zombiePamId(z) : (z.assetId || z.id);
  const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", pamId) : null;
  if (!pam || !api || typeof api.hasClip !== "function") {
    return false;
  }
  let matched = "";
  for (let i = 0; i < candidates.length; i++) {
    const cand = candidates[i];
    if (cand && api.hasClip(pam, cand)) {
      matched = cand;
      break;
    }
  }
  if (!matched) return false;
  const useAuthoritative = Boolean(z._impBonkActive || isCppEngineOn());
  if (useAuthoritative && typeof z.cppPlayAnim === "function") {
    z.cppPlayAnim(matched, mode, onDone || null);
  }
  return true;
}

function getImpPosY600(z, board) {
  if (typeof z.posY === "number" && Number.isFinite(z.posY)) return z.posY;
  if (typeof z.boardY === "number" && Number.isFinite(z.boardY)) return z.boardY;
  const r = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
  void board;
  return BOARD_ORIGIN_Y + 62.0 + r * BOARD_CELL_H;
}

function getImpPosX600(z, board) {
  const b = resolveImpBoard(z, board);
  const lawnX = b && typeof b.LAWN_X === "number" ? b.LAWN_X : 457.0;
  const cellW = b && typeof b.CELL_W === "number" ? b.CELL_W : 98.304;
  if (typeof z.x === "number" && Number.isFinite(z.x)) {
    return BOARD_ORIGIN_X + ((z.x - lawnX) / cellW) * BOARD_CELL_W;
  }
  if (typeof z.posX === "number" && Number.isFinite(z.posX)) return z.posX;
  if (typeof z.boardX === "number" && Number.isFinite(z.boardX)) return z.boardX;
  return BOARD_ORIGIN_X + Number(z.col || 0) * BOARD_CELL_W + 32.0;
}

function setImpPosX600(z, boardX, board) {
  if (typeof z.posX === "number") z.posX = boardX;
  if (typeof z.boardX === "number") z.boardX = boardX;
  const b = resolveImpBoard(z, board);
  const lawnX = b && typeof b.LAWN_X === "number" ? b.LAWN_X : 457.0;
  const cellW = b && typeof b.CELL_W === "number" ? b.CELL_W : 98.304;
  if (typeof z.x === "number") {
    z.x = lawnX + ((boardX - BOARD_ORIGIN_X) / BOARD_CELL_W) * cellW;
  }
}

function getImpPosZ600(z) {
  if (typeof z.zHeightBoard === "number" && Number.isFinite(z.zHeightBoard)) return z.zHeightBoard;
  if (typeof z.posZ === "number" && Number.isFinite(z.posZ)) return z.posZ;
  if (typeof z.boardZ === "number" && Number.isFinite(z.boardZ)) return z.boardZ;
  return 0.0;
}

function setImpPosZ600(z, nextZ, board) {
  const clamped = Math.max(0.0, Number(nextZ) || 0.0);
  const b = resolveImpBoard(z, board);
  const cellH = b && typeof b.CELL_H === "number" ? b.CELL_H : 116.736;
  z.zHeightBoard = clamped;
  z.launchLiftY = clamped * (cellH / BOARD_CELL_H);
  if ("boardZ" in z) z.boardZ = clamped;
  if (typeof z.posZ === "number") z.posZ = clamped;
}

export class ZombieImp extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d3480",
    virtualSlotCount: 227,
    rttiChain: ["ZombieImp", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["tutorial_imp", "beghouled_armor2", "egypt_imp", "pirate_imp", "pirate_imp_barrel", "west_bullrider", "dark_imp", "beach_imp", "iceage_imp", "lostcity_imp", "eighties_imp", "dino_imp", "beghouled_armor1", "lunar_camel_segment", "iz_imp", "holiday_imp", "valentines_imp", "imppear_imp", "carnie_imp", "carnie_imp_split", "halloween_imp", "feastivus_imp", "sportzball_imp", "tutorial_imp_template"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK", "POPANIM_EFFECTS_ZOMBIE_IMP_ASH", "onLanding", "onLandingAnimStopped", "onHitHeadAnimStopped", "onGetUpAnimStopped"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieImp" });
    this.m_impAudioHandle = 0; // +0x448 (0xb56138)
    this.m_invincibleWhileInAir = false; // +0x44c (0xb564c8)
    this.m_getsUpFromLanding = isBullRiderImpEntity(this); // +0x44d (0xb56ef0)
    this.m_fallVelocity = 0.0; // +0x450 (0xb56a58)
    this.m_animFailed = false; // +0x454 (0xb56d68)
  }

  // ZombieImp::vfunc_20 @ 0xb570dc
  getCollisionRect(board) {
    // Return zeroed collision rect when flying with m_invincibleWhileInAir, else Zombie base HitRect (0xc4d9ac).
    const b = resolveImpBoard(this, board);
    if (isImpInState(this, IMP_STATE_FLYING) && Boolean(this.m_invincibleWhileInAir)) {
      return { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
    }
    if (b && typeof b._baseGetZombieCollisionRectBoard === "function") {
      return b._baseGetZombieCollisionRectBoard(this);
    }
    if (typeof this.getHitRect600p === "function") {
      return this.getHitRect600p();
    }
    const px = getImpPosX600(this, b);
    const py = getImpPosY600(this, b) - getImpPosZ600(this);
    return { mX: Math.trunc(px - 16), mY: Math.trunc(py - 46), mWidth: 32, mHeight: 50 };
  }

  // ZombieImp::vfunc_72 @ 0xb56284
  onConditionRemoved(cond, board) {
    // Only the end of tossed (11) is handled: m_invincibleWhileInAir (+0x44c) is cleared and, unless the Imp is
    // dying or suspended, it enters ZS_I_Landing (17). Every other condition falls through to Zombie::vfunc_72 (an
    // empty return). An Imp shrunk by Shrinking Violet is removed when condition 44 is applied to it (sub_c4987c @
    // 0xc4987c, ported in ZombieConditionTracker.mjs), not here.
    const b = resolveImpBoard(this, board);
    const isTossed = cond === 11 || cond === "tossed";
    if (!isTossed) return false;
    this._impTossedCondition = false;
    this.m_invincibleWhileInAir = false;
    if (!isImpDeadOrDying(this) && getImpCurrentState(this) !== IMP_STATE_LANDING) {
      return transitionImpState(this, IMP_STATE_LANDING, b);
    }
    return false;
  }

  // ZombieImp::vfunc_93 @ 0xb57028
  isImmuneToPlantEffect(board, plant) {
    // Airborne Imp in ZS_I_Flying (16) with m_invincibleWhileInAir cannot be targeted/affected by plant effects (0xc5677c).
    const b = resolveImpBoard(this, board);
    void plant;
    void b;
    if (isImpInState(this, IMP_STATE_FLYING) && Boolean(this.m_invincibleWhileInAir)) {
      return true;
    }
    if (isImpDeadOrDying(this)) {
      return true;
    }
    return false;
  }

  // ZombieImp::vfunc_107 @ 0xc054e4
  getFlickAndKnockbackFlags() {
    // Imp knockback/flick class weight flag = 1.
    return 1;
  }

  // ZombieImp::vfunc_169 @ 0xb56138
  setupFromProps(board, zProps) {
    // Register Imp in ZombieAudioPirateImpsSubsystem (sub_1126148 / sub_aab864), reset +0x448, and run ZombieBasic::vfunc_204 (0xb53664).
    const b = resolveImpBoard(this, board);
    void zProps;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this._impPropsSetupDone = true;
    this.m_impAudioHandle = 0;
    this.m_invincibleWhileInAir = Boolean(this.m_invincibleWhileInAir);
    this.m_getsUpFromLanding = isBullRiderImpEntity(this);
    this.m_fallVelocity = 0.0;
    this.m_animFailed = false;
    this._impKnockbackFlag = this.getFlickAndKnockbackFlags();
    this._impClassConfirmed = this.isImpClass();
    this._impElectrocutePam = this.getElectrocuteEffectPam();
    this._impAshPam = this.getAshEffectPam();
    if (b) {
      if (!b._pirateImpAudioSubsystem) {
        b._pirateImpAudioSubsystem = { imps: new Set() };
      }
      b._pirateImpAudioSubsystem.imps.add(this);
    }
    if (typeof this.applyBodyDamageLayers === "function") {
      return this.applyBodyDamageLayers(b);
    }
    return 0;
  }

  // ZombieImp::vfunc_189 @ 0xc054ec
  getElectrocuteEffectPam() {
    // Imp electrocution effect PopAnim asset ID.
    return "POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK";
  }

  // ZombieImp::vfunc_190 @ 0xc0553c
  getAshEffectPam() {
    // Imp ash death effect PopAnim asset ID.
    return "POPANIM_EFFECTS_ZOMBIE_IMP_ASH";
  }

  // ZombieImp::vfunc_199 @ 0xb56234
  isCommandImmune(board) {
    // Command immunity when trapped/suspended under conditions 31, 34, or 60 (sub_c3e44c @ 0xc3e44c).
    if (hasImpConditionEnum(this, 31, board)) return true;
    if (hasImpConditionEnum(this, 34, board)) return true;
    return hasImpConditionEnum(this, 60, board);
  }

  // ZombieImp::vfunc_200 @ 0xc05594: mov w0, #1. Read by sub_c40ba8 @ 0xc40c60 (an Imp does not keep the shrunken
  // look on death) and by the shrink cases of sub_c4987c @ 0xc4987c (the Imp shrinks to nothing and leaves the board).
  isImpClass() {
    return true;
  }

  // ZombieImp::vfunc_206 @ 0xb564c8
  launchThrownImpArc(targetPosOrX, targetY, targetZ, invincibleWhileInAir, flightTime, apexHeight, board) {
    // Enqueue ballistic Imp toss in ZombieTosserSubSystem (sub_69e624 / sub_69f640) with "onLanding" delegate (sub_a32f4c) and enter ZS_I_Flying (16).
    const b = resolveImpBoard(this, board);
    if (!this._cppInited) {
      this._cppInited = true;
      this.setupFromProps(b);
    }
    this.onImpThrownStart();
    let dstX = getImpPosX600(this, b);
    let dstY = getImpPosY600(this, b);
    let dstZ = 0.0;
    let invAir = Boolean(invincibleWhileInAir);
    let durSec = Number(flightTime);
    let apexBu = Number(apexHeight);
    if (targetPosOrX && typeof targetPosOrX === "object") {
      dstX = Number(targetPosOrX.x ?? dstX);
      dstY = Number(targetPosOrX.y ?? dstY);
      dstZ = Number(targetPosOrX.z ?? 0.0);
      invAir = Boolean(targetY);
      durSec = Number(targetZ);
      apexBu = Number(invincibleWhileInAir);
    } else if (typeof targetPosOrX === "number") {
      dstX = targetPosOrX;
      if (typeof targetY === "number") dstY = targetY;
      if (typeof targetZ === "number") dstZ = targetZ;
    }
    this.m_invincibleWhileInAir = invAir;
    this.m_getsUpFromLanding = isBullRiderImpEntity(this);
    this._impTossedCondition = true;
    this._impArcActive = true;
    this._impPrevBoardX = getImpPosX600(this, b);
    const effDur = Number.isFinite(durSec) && durSec > 0.1 ? durSec : 1.0;
    const effApexBu = Number.isFinite(apexBu) && apexBu > 0 ? apexBu : 95.0;
    this.m_tossTarget = { x: dstX, y: dstY, z: dstZ, onLanding: "onLanding" };
    if (!this.launchArc && b) {
      const lawnX = typeof b.LAWN_X === "number" ? b.LAWN_X : 457.0;
      const cellW = typeof b.CELL_W === "number" ? b.CELL_W : 98.304;
      const cellH = typeof b.CELL_H === "number" ? b.CELL_H : 116.736;
      const startScreenX = lawnX + ((getImpPosX600(this, b) - BOARD_ORIGIN_X) / BOARD_CELL_W) * cellW;
      const endScreenX = lawnX + ((dstX - BOARD_ORIGIN_X) / BOARD_CELL_W) * cellW;
      this.launchArc = {
        startX: startScreenX,
        endX: endScreenX,
        apexPx: (effApexBu / BOARD_CELL_H) * cellH,
        elapsed: 0,
        dur: effDur,
      };
    }
    if (!isImpDeadOrDying(this)) {
      return transitionImpState(this, IMP_STATE_FLYING, b);
    }
    return false;
  }

  // ZombieImp::vfunc_207 @ 0xb56694
  enterStateFlying(prevState) {
    // Play rig flight loop clip via ZombieAnimRig_Imp::vfunc_85 (0xb421f4 "fly") or ZombieAnimRig_BullRider::vfunc_85 (0xd7db30 "imp fly").
    void prevState;
    const cands = isBullRiderImpEntity(this)
      ? ["imp fly", "fly", "thrown", "drop"]
      : ["fly", "thrown", "drop", "fall", "imp fly"];
    return playImpRigSlotClip(this, this.m_board, cands, "loop", null);
  }

  // ZombieImp::vfunc_208 @ 0xb566b0
  updateStateFlying(board) {
    // Check mid-air collision rect against tall plants (Plant::vfunc_45 == 3 via sub_86f340) on current lane; cancel toss (sub_69fd48) and enter ZS_I_HitHead (18).
    const b = resolveImpBoard(this, board);
    if (!b || isImpDeadOrDying(this)) return false;
    const rect = this.getCollisionRect(b);
    const curBx = getImpPosX600(this, b);
    const prevBx = typeof this._impPrevBoardX === "number" ? this._impPrevBoardX : curBx;
    this._impPrevBoardX = curBx;
    if (!rect || rect.mWidth <= 0 || rect.mHeight <= 0) return false;
    if (this.isCommandImmune(b)) return false;
    const posY = getImpPosY600(this, b);
    const row = typeof this.row === "number" ? this.row : Math.floor((posY - BOARD_ORIGIN_Y) / BOARD_CELL_H);
    const impLeft = Math.min(rect.mX, curBx - 16.0, prevBx - 16.0);
    const impRight = Math.max(rect.mX + rect.mWidth, curBx + 16.0, prevBx + 16.0);
    let tallHitEdgeX = null;

    if (Array.isArray(b.plants)) {
      for (let i = 0; i < b.plants.length; i++) {
        const p = b.plants[i];
        if (!p || p.row !== row || !(p.hp > 0)) continue;
        if (typeof b._isPlantTargetable === "function" && !b._isPlantTargetable(p)) continue;
        if (this.isImmuneToPlantEffect(b, p)) continue;
        const tpm = typeof b._h4_getPlantMeta === "function" ? b._h4_getPlantMeta(p) : null;
        const tpProps = typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
        const height = typeof p.getPlantHeight === "function" ? p.getPlantHeight(b) : null;
        const isTall = Boolean(
          height === "tall" ||
          height === 3 ||
          p.blocksFlying ||
          (tpm && tpm.isTall) ||
          (tpProps && tpProps.Height === "tall")
        );
        if (!isTall) continue;
        const pRect = typeof b._getPlantCollisionRectBoard === "function"
          ? b._getPlantCollisionRectBoard(p)
          : { mX: Math.trunc(BOARD_ORIGIN_X + p.col * BOARD_CELL_W + 7), mWidth: 51 };
        if (impRight > pRect.mX && impLeft < pRect.mX + pRect.mWidth) {
          const movingRight = Boolean(this.walkingRight || this.hypnotized);
          tallHitEdgeX = movingRight ? (pRect.mX - 6.0) : (pRect.mX + pRect.mWidth + 6.0);
          break;
        }
      }
    }

    if (tallHitEdgeX === null && Array.isArray(b.gridItems)) {
      for (let i = 0; i < b.gridItems.length; i++) {
        const g = b.gridItems[i];
        if (!g || g.row !== row || (typeof g.hp === "number" && g.hp <= 0)) continue;
        if (g.id !== "holoshield" && !g.isHoloShield && !g.blocksFlying) continue;
        const gLeft = BOARD_ORIGIN_X + Number(g.col || 0) * BOARD_CELL_W + 6.0;
        const gRight = gLeft + 52.0;
        if (impRight > gLeft && impLeft < gRight) {
          const movingRight = Boolean(this.walkingRight || this.hypnotized);
          tallHitEdgeX = movingRight ? (gLeft - 6.0) : (gRight + 6.0);
          break;
        }
      }
    }

    if (tallHitEdgeX !== null) {
      let curZ = getImpPosZ600(this);
      if (!(curZ > 0) && this.launchArc) {
        const u = Math.max(0.05, Math.min(0.95, Number(this.launchArc.elapsed || 0) / Math.max(0.1, Number(this.launchArc.dur || 1.0))));
        const cellH = typeof b.CELL_H === "number" ? b.CELL_H : 116.736;
        const apexBu = (Number(this.launchArc.apexPx || 95.0) / cellH) * BOARD_CELL_H;
        curZ = Math.max(24.0, 4.0 * apexBu * u * (1.0 - u));
      }
      setImpPosZ600(this, Math.max(24.0, curZ), b);
      setImpPosX600(this, tallHitEdgeX, b);
      this.launchArc = null;
      this._impArcActive = false;
      this._impBonkActive = true;
      this.smashTimer = 0.25;
      // sub_69fd48 (0x69fd48): cancel active toss, remove tossed condition (11), then enter ZS_I_HitHead (18)
      this.onConditionRemoved(11, b);
      return transitionImpState(this, IMP_STATE_HIT_HEAD, b);
    }
    return false;
  }

  // ZombieImp::vfunc_209 @ 0xb56844
  exitStateFlying(nextState) {
    // Clean exit hook for ZS_I_Flying (16).
    void nextState;
  }

  // ZombieImp::vfunc_210 @ 0xb56d68
  enterStateLanding(prevState) {
    // Call onImpLandedHook (vfunc_226) and play landing clip ("land" / "imp land", sub_6fdddc "onLandingAnimStopped").
    void prevState;
    this.onImpLandedHook();
    const cands = isBullRiderImpEntity(this)
      ? ["imp land", "land", "impact", "fly_end"]
      : ["land", "land2", "impact", "fly_end", "imp land"];
    const ok = playImpRigSlotClip(this, this.m_board, cands, "once", () => {
      this.finishImpLanding(this.m_board);
    });
    this.m_animFailed = !ok;
    if (!this._impBonkActive && !isCppEngineOn()) {
      this._impLandingPendingFinish = true;
    }
    return ok;
  }

  // ZombieImp::vfunc_211 @ 0xb56f98
  updateStateLanding(board) {
    // Immediately finish landing via vfunc_222 if landing animation failed to start (m_animFailed != 0).
    if (this.m_animFailed) {
      this.m_animFailed = false;
      return this.finishImpLanding(board);
    }
    return false;
  }

  // ZombieImp::vfunc_212 @ 0xb57024
  exitStateLanding(nextState) {
    // Clean exit hook for ZS_I_Landing (17).
    void nextState;
  }

  // ZombieImp::vfunc_213 @ 0xb56848
  enterStateHitHead(prevState) {
    // Play head-bonk clip via rig slot 87 (ZombieAnimRig_BullRider::vfunc_87 @ 0xd7de00 "imp bonk", ZombieAnimRig_Imp::vfunc_87 @ 0xb578f4 -> false).
    void prevState;
    const cands = isBullRiderImpEntity(this) ? ["imp bonk"] : [];
    const ok = cands.length > 0 && playImpRigSlotClip(this, this.m_board, cands, "once", () => {
      this.onHitHeadAnimComplete(this.m_board);
    });
    this.m_animFailed = !ok;
    return ok;
  }

  // ZombieImp::vfunc_214 @ 0xb569f4
  updateStateHitHead(board) {
    // Advance directly to ZS_I_Falling (19) when rig has no HitHead animation (m_animFailed != 0).
    if (this.m_animFailed) {
      this.m_animFailed = false;
      return transitionImpState(this, IMP_STATE_FALLING, board);
    }
    return false;
  }

  // ZombieImp::vfunc_215 @ 0xb56a0c
  exitStateHitHead(nextState) {
    // Clean exit hook for ZS_I_HitHead (18).
    void nextState;
  }

  // ZombieImp::vfunc_216 @ 0xb56a10
  enterStateFalling(prevState) {
    // Play falling clip via rig slot 88 (ZombieAnimRig_BullRider::vfunc_88 @ 0xd7dff0 "imp fall"), falling back to slot 85 ("fly"), and zero m_fallVelocity.
    void prevState;
    let ok = false;
    if (isBullRiderImpEntity(this)) {
      ok = playImpRigSlotClip(this, this.m_board, ["imp fall"], "loop", null);
    }
    if (!ok) {
      const flyCands = isBullRiderImpEntity(this) ? ["imp fly", "fly"] : ["fly", "drop", "fall"];
      ok = playImpRigSlotClip(this, this.m_board, flyCands, "loop", null);
    }
    this.m_fallVelocity = 0.0;
    return ok;
  }

  // ZombieImp::vfunc_217 @ 0xb56a58
  updateStateFalling(dt, board) {
    // Integrate vertical fall acceleration (500.0f BU/s^2) until posZ reaches 0.0f, then enter ZS_I_GettingUp (20).
    const b = resolveImpBoard(this, board);
    const stepDt = typeof dt === "number" && dt > 0 ? dt : (1.0 / 60.0);
    let curZ = getImpPosZ600(this);
    if (curZ > 0.0) {
      const nextVel = Number(this.m_fallVelocity || 0.0) + stepDt * IMP_FALL_GRAVITY_BU;
      this.m_fallVelocity = nextVel;
      const rawZ = curZ - (nextVel + stepDt * IMP_FALL_GRAVITY_BU) * stepDt;
      curZ = rawZ > 0.0 ? rawZ : 0.0;
      setImpPosZ600(this, curZ, b);
    }
    if (curZ <= 0.0) {
      setImpPosZ600(this, 0.0, b);
      return transitionImpState(this, IMP_STATE_GETTING_UP, b);
    }
    return false;
  }

  // ZombieImp::vfunc_218 @ 0xb56b74
  exitStateFalling(nextState) {
    // Reset vertical fall velocity (+0x450 = 0) on leaving ZS_I_Falling (19).
    void nextState;
    this.m_fallVelocity = 0.0;
  }

  // ZombieImp::vfunc_219 @ 0xb56b88
  enterStateGettingUp(prevState) {
    // Play get-up clip via rig slot 89 (ZombieAnimRig_BullRider::vfunc_89 @ 0xd7e0b8 "imp get up", ZombieAnimRig_Imp::vfunc_89 @ 0xb42b04 -> false).
    void prevState;
    const cands = isBullRiderImpEntity(this) ? ["imp get up"] : ["get_up"];
    const ok = playImpRigSlotClip(this, this.m_board, cands, "once", () => {
      this.onGettingUpAnimComplete(this.m_board);
    });
    this.m_animFailed = !ok;
    return ok;
  }

  // ZombieImp::vfunc_220 @ 0xb56d4c
  updateStateGettingUp(board) {
    // Transition to ZS_I_Landing (17) if rig has no GettingUp clip (m_animFailed != 0).
    if (this.m_animFailed) {
      this.m_animFailed = false;
      return transitionImpState(this, IMP_STATE_LANDING, board);
    }
    return false;
  }

  // ZombieImp::vfunc_221 @ 0xb56d64
  exitStateGettingUp(nextState) {
    // Clean exit hook for ZS_I_GettingUp (20).
    void nextState;
  }

  // ZombieImp::vfunc_222 @ 0xb56ef0
  finishImpLanding(board) {
    // Validate landed lane [0..4] (else remove via sub_c3e730), chain into ZS_I_GettingUp (20) if m_getsUpFromLanding, or enter ZS_Walk (1).
    const b = resolveImpBoard(this, board);
    this._impLandingPendingFinish = false;
    if (isImpDeadOrDying(this)) return false;
    const posY = getImpPosY600(this, b);
    const row = Math.floor((posY - BOARD_ORIGIN_Y) / BOARD_CELL_H);
    if (row < 0 || row >= BOARD_ROWS) {
      removeImpSilently(this, b);
      return true;
    }
    let nextState = ZOMBIE_STATE.WALK;
    if (this.m_getsUpFromLanding && (this._impBonkActive || isCppEngineOn())) {
      this.m_getsUpFromLanding = false;
      nextState = IMP_STATE_GETTING_UP;
    } else {
      this.m_getsUpFromLanding = false;
      if (hasImpConditionEnum(this, 23, b)) {
        syncHypnotizedFacing(this);
      }
      nextState = ZOMBIE_STATE.WALK;
    }
    return transitionImpState(this, nextState, b);
  }

  // ZombieImp::vfunc_223 @ 0xb569b8
  onHitHeadAnimComplete(board) {
    // Callback "onHitHeadAnimStopped" -> enter ZS_I_Falling (19) if still alive (sub_c3e204).
    if (isImpDeadOrDying(this)) return false;
    return transitionImpState(this, IMP_STATE_FALLING, board);
  }

  // ZombieImp::vfunc_224 @ 0xb56cf4
  onGettingUpAnimComplete(board) {
    // Callback "onGetUpAnimStopped" -> enter ZS_Walk (1) via Zombie::vfunc_62 (0xc41d24) and sync hypnotized facing (sub_c41290).
    const b = resolveImpBoard(this, board);
    if (isImpDeadOrDying(this)) return false;
    transitionImpState(this, ZOMBIE_STATE.WALK, b);
    if (hasImpConditionEnum(this, 23, b)) {
      syncHypnotizedFacing(this);
    }
    return true;
  }

  // ZombieImp::vfunc_225 @ 0xc0559c
  onImpThrownStart() {}
    // Subclass notification hook invoked at start of launchThrownImpArc (vfunc_206).

  // ZombieImp::vfunc_226 @ 0xc055a0
  onImpLandedHook() {}
    // Subclass notification hook invoked at start of enterStateLanding (vfunc_210).
}
