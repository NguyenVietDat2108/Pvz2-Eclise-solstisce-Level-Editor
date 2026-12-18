/**
 * DinosaurRaptor.mjs
 * Pure ES6 implementation of libPVZ2.so DinosaurRaptor.
 * RTTI Inheritance: DinosaurRaptor -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24b2350 (99 virtual slots)
 */
import { Dinosaur, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class DinosaurRaptor extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b2350",
    virtualSlotCount: 99,
    rttiChain: ["DinosaurRaptor", "Dinosaur", "Creature", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action", "onDoneKick", "onPlayFlipStopped", "TURN_LFT_TO_RT", "TURN_LFT_TO_RT_CHARMED"],
  });

  constructor(...args) {
    super(...args);
    this.m_timeout = 3.4028235e38;
    this.m_isZombossLevel = false;
    this.m_KicksRemaining = 5;
    this.m_wantsToFlip = false;
    this.m_ableToKick = false;
    this.m_targetZombie = null;
  }

  _getRaptorPropertySheet() {
    const props = this.getCreatureProps() || {};
    if (this.isKindOf("DinosaurRaptorPropertySheet")) return this;
    return props;
  }

  _getCurrentBoardTime(board = null) {
    const b = this.getActiveBoard(board);
    return Number(b?.elapsed ?? b?.m_curTime ?? this.m_elapsed ?? 0);
  }

  // sub_111caec @ 0x111caec
  _scheduleDinoTimeout(board = null) {
    const props = this._getRaptorPropertySheet();
    const timeoutSec = Number(props.Timeout ?? 35.0);
    const nextTime = this._getCurrentBoardTime(board) + timeoutSec;
    this.m_timeout = nextTime;
    return nextTime;
  }

  // sub_111cb64 @ 0x111cb64
  _clearDinoTimeout() {
    this.m_timeout = 3.4028235e38;
    return this.m_timeout;
  }

  // sub_111ca2c @ 0x111ca2c
  _hasDinoTimedOut(board = null) {
    const tOut = Number(this.m_timeout ?? 3.4028235e38);
    if (tOut >= 3.402823e38) return false;
    if (tOut < this._getCurrentBoardTime(board)) {
      if (this.m_isZombossLevel) return true;
      return this.m_KicksRemaining <= 0 || true;
    }
    return false;
  }

  // sub_d44404 @ 0xd44404
  _getFacingSign() {
    return (Number(this.m_facing ?? 0) | 0) === 0 ? 1.0 : -1.0;
  }

  // sub_d4451c @ 0xd4451c
  _getFacingDirectionCode() {
    return Number(this.m_facing ?? 0) | 0;
  }

  // sub_d46a20 @ 0xd46a20
  _getCurrentCreatureStateCode() {
    return Number(this.m_state ?? 0) | 0;
  }

  // sub_d45a48 @ 0xd45a48
  _isCreatureInState(expectedState) {
    return (Number(this.m_state ?? 0) | 0) === (Number(expectedState) | 0);
  }

  // sub_d435fc @ 0xd435fc
  _transitionCreatureState(nextState, allowReenter = false) {
    const target = Number(nextState) | 0;
    const prev = Number(this.m_state ?? -1) | 0;
    if (!allowReenter && prev === target) return false;
    this.m_state = target;
    this.m_elapsedTimeInState = 0.0;
    return true;
  }

  // sub_d45184 @ 0xd45184
  _isWithinLawnColumns(board = null) {
    const coords = this.getGridCoords(board);
    const col = Number(coords?.col ?? 0) | 0;
    return col >= 0 && col < 9;
  }

  // sub_d45224 @ 0xd45224
  _shouldLeaveOnCurrentWave(board = null) {
    if (Number(this.m_KicksRemaining ?? 1) <= 0) return true;
    const b = this.getActiveBoard(board);
    const waveLeave = Number(this.m_waveToLeave ?? 0) | 0;
    const curWave = Number(b?.currentWave ?? b?.m_currentWave ?? 0) | 0;
    return waveLeave >= 1 && curWave > 0 && waveLeave <= curWave;
  }

  // sub_d46f78 @ 0xd46f78
  _playWalkSoundIfConfigured(board = null) {
    const props = this._getRaptorPropertySheet();
    const sfx = String(props.SoundOnWalk || "");
    if (sfx) {
      return this.playSoundEvent(board, sfx);
    }
    return 0;
  }

  // sub_153bc10 @ 0x153bc10
  _makeOpaqueColorStruct(r, g, b) {
    return { r: r & 255, g: g & 255, b: b & 255, a: 255 };
  }

  // sub_154ef48 @ 0x154ef48
  _strokeClippedDebugBox(graphics, x, y, width, height) {
    const box = {
      x: Math.trunc(Number(x) || 0),
      y: Math.trunc(Number(y) || 0),
      width: Math.max(0, Math.trunc(Number(width) || 0)),
      height: Math.max(0, Math.trunc(Number(height) || 0)),
    };
    if (graphics && typeof graphics.strokeRect === "function") {
      graphics.strokeRect(box.x, box.y, box.width, box.height);
    }
    return box;
  }

  // sub_121fd34 @ 0x121fd34
  _checkShouldFlipAtPatrolBoundary(board = null) {
    const coords = this.getGridCoords(board);
    const col = Number(coords?.col ?? 0) | 0;
    const props = this._getRaptorPropertySheet();
    const activationCol = Number(props.ActivationGridX ?? 4) | 0;
    const facing = this._getFacingDirectionCode();
    if (col <= activationCol && facing === 0) {
      this.m_ableToKick = true;
      return 1;
    }
    if (col >= 8 && facing === 1) {
      this.m_ableToKick = true;
      return 1;
    }
    return 0;
  }

  // sub_14a4318 @ 0x14a4318
  _pickRandomIndexInclusive(minVal, maxVal) {
    const lo = Number(minVal) | 0;
    const hi = Number(maxVal) | 0;
    if (hi <= lo) return lo;
    // MT19937 uniform [Min..Max]
    return lo + Math.floor(Math.random() * (hi - lo + 1));
  }

  _collectKickableZombiesInRange(board = null) {
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.zombies)) return [];
    const props = this._getRaptorPropertySheet();
    const attackRect = props.AttackRect || { mX: -20, mY: -40, mWidth: 90, mHeight: 76 };
    const fudge = Number(props.KickRectFudgeFactor ?? 15);
    const sign = this._getFacingSign();
    const baseX = Number(this.posX ?? 232);
    const minX = baseX + Math.min(attackRect.mX * sign, (attackRect.mX + attackRect.mWidth) * sign) - fudge;
    const maxX = baseX + Math.max(attackRect.mX * sign, (attackRect.mX + attackRect.mWidth) * sign) + fudge;
    const myRow = Number(this.row ?? this.getGridCoords(b).row) | 0;
    const out = [];
    for (const z of b.zombies) {
      if (!z || (Number(z.row) | 0) !== myRow) continue;
      if (!this.canAffectZombie(z)) continue;
      const zx = Number(z.posX ?? z.x ?? 0);
      if (zx >= minX && zx <= maxX) out.push(z);
    }
    return out;
  }

  // sub_121ff34 @ 0x121ff34
  _evaluateKickOrPatrolTurn(board = null) {
    if (!this.m_ableToKick) return 0;
    const facing = this._getFacingDirectionCode();
    const charmed = this.isDinosaurCharmed();
    const canKickInCurrentDir = (facing === 0) !== Boolean(charmed);
    if (canKickInCurrentDir) {
      const candidates = this._collectKickableZombiesInRange(board);
      if (candidates.length > 0) {
        const idx = this._pickRandomIndexInclusive(0, candidates.length - 1);
        const picked = candidates[idx];
        if (picked) {
          this.m_targetZombie = this.wrapWeakPtr(picked);
          return this._transitionCreatureState(4, false);
        }
      }
    }
    if (this._getFacingDirectionCode() === 1 && !this.isDinosaurCharmed()) {
      if (!this._checkShouldFlipAtPatrolBoundary(board)) {
        const behindCandidates = this._collectKickableZombiesInRange(board);
        if (behindCandidates.length > 0) {
          return this._transitionCreatureState(8, false);
        }
      }
    }
    return 0;
  }

  // sub_1220798 @ 0x1220798
  _playRaptorFlipTurnClip(rigOrProps, callbackDelegate) {
    const charmed = this.isDinosaurCharmed() || Boolean(rigOrProps && rigOrProps.m_isCharmed);
    const clipName = charmed ? "TURN_LFT_TO_RT_CHARMED" : "TURN_LFT_TO_RT";
    this.playAnimRigClip(clipName, 3, callbackDelegate);
    if (rigOrProps && typeof rigOrProps === "object") {
      rigOrProps.m_dinoAnimState = 7;
    }
    return 1;
  }

  // sub_12210bc @ 0x12210bc
  _applyRaptorKickToZombie(zombie, board = null) {
    if (!zombie) return 0;
    const b = this.getActiveBoard(board);
    if (b && typeof b === "object") {
      b.m_dinointeracted = true;
    }
    const props = this._getRaptorPropertySheet();
    const charmed = this.isDinosaurCharmed();
    const curX = Number(zombie.posX ?? zombie.x ?? 400);
    if (charmed && (zombie.isGarg || zombie.isKindOf?.("ZombieGargantuar"))) {
      zombie.posX = curX + 850.0;
      zombie.hp = 0;
      return 1;
    }
    const tossDist = Number(props.TossDistance ?? 192.0);
    const tossTime = Math.max(0.05, Number(props.TossTime ?? 0.5));
    const tossHeight = Number(props.TossHeight ?? 60.0);
    let deltaX;
    if (charmed) {
      deltaX = tossDist;
    } else {
      const leftMostCol = Number(props.LeftMostKickGridX ?? 3) | 0;
      const minTargetX = (leftMostCol << 6) + 232;
      deltaX = -Math.min(tossDist, Math.max(0, curX - minTargetX));
    }
    if (b && typeof b._flingZombie === "function" && charmed) {
      b._flingZombie(zombie);
      return 1;
    }
    zombie.posX = curX + deltaX;
    zombie._tossArc = { deltaX, tossHeight, tossTime, elapsed: 0 };
    return 1;
  }

  onDoneKick(board = null) {
    if (Number(this.m_KicksRemaining ?? 0) <= 0) {
      return this._transitionCreatureState(5, false);
    }
    return this._transitionCreatureState(1, false);
  }

  onPlayFlipStopped() {
    const nextFacing = this._getFacingDirectionCode() === 0 ? 1 : 0;
    this.setFacingDirection(nextFacing);
    return this._transitionCreatureState(1, false);
  }

  // vfunc_49 @ 0x121fc6c
  onSpawned(board = null, ...rest) {
    if (typeof super.onSpawned === "function") {
      super.onSpawned(board, ...rest);
    }
    return this._scheduleDinoTimeout(board);
  }

  // vfunc_52 @ 0x1221414
  setFacingDirection(facing, ...rest) {
    if (typeof super.setFacingDirection === "function") {
      super.setFacingDirection(facing, ...rest);
    }
    this.m_facing = Number(facing) | 0;
    const props = this.getCreatureProps();
    if (props && typeof props === "object") {
      props.m_facingDirection = this.m_facing;
    }
    return props;
  }

  // vfunc_53 @ 0x1221444
  drawDebugCollisionBox(graphics, board = null) {
    if (typeof super.drawDebugCollisionBox === "function") {
      super.drawDebugCollisionBox(graphics, board);
    }
    const b = this.getActiveBoard(board);
    const props = this._getRaptorPropertySheet();
    const sheetType = "DinosaurRaptorPropertySheet";
    const flipRect = props.FlipAttackRect || { mX: -40, mY: -60, mWidth: 80, mHeight: 76 };
    const halfW = (Number(flipRect.mWidth ?? 80) | 0) >> 1;
    const sign = this._getFacingSign();
    const boxX = (Number(this.posX ?? 232) - halfW) + sign * Number(flipRect.mX ?? 0);
    const boxY = (Number(this.posY ?? 222) - Number(this.posZ ?? 0)) - Number(flipRect.mHeight ?? 76);
    const color = this._makeOpaqueColorStruct(255, 255, 0);
    if (graphics && typeof graphics === "object") {
      graphics.debugColor = color;
      graphics.debugSheet = sheetType;
    }
    const pxX = b && typeof b.colToPixelOffset === "function" ? b.colToPixelOffset(Math.trunc(boxX)) : Math.trunc(boxX);
    const pxY = b && typeof b.colToPixelOffset === "function" ? b.colToPixelOffset(Math.trunc(boxY + Number(flipRect.mY ?? 0))) : Math.trunc(boxY);
    const pxW = b && typeof b.colToPixelOffset === "function" ? b.colToPixelOffset(Number(flipRect.mWidth ?? 80) | 0) : (Number(flipRect.mWidth ?? 80) | 0);
    const pxH = b && typeof b.colToPixelOffset === "function" ? b.colToPixelOffset(Number(flipRect.mHeight ?? 76) | 0) : (Number(flipRect.mHeight ?? 76) | 0);
    return this._strokeClippedDebugBox(graphics, pxX, pxY, pxW, pxH);
  }

  // vfunc_59 @ 0x1220594
  updateStateCrsIdle(board = null) {
    if (this.m_walkingToStreet) return this;
    if (this._shouldLeaveOnCurrentWave(board) || this._hasDinoTimedOut(board)) {
      return this._transitionCreatureState(5, false);
    }
    if (this.isDinosaurCharmed()) {
      return this._evaluateKickOrPatrolTurn(board);
    }
    return this;
  }

  // vfunc_62 @ 0x121fe98
  updateStateCrsWalk(board = null) {
    if (this.m_walkingToStreet && Number(this.posX ?? 0) <= Number(this.m_streetStopX ?? 0)) {
      return this._transitionCreatureState(0, false);
    }
    if (this._isWithinLawnColumns(board)) {
      if (this._shouldLeaveOnCurrentWave(board) || this._hasDinoTimedOut(board)) {
        return this._transitionCreatureState(5, false);
      }
      this._evaluateKickOrPatrolTurn(board);
      if (this._checkShouldFlipAtPatrolBoundary(board)) {
        this.m_wantsToFlip = true;
      }
      return 1;
    }
    return 0;
  }

  // vfunc_67 @ 0x12216fc
  checkPerfumeCharmInCell(board = null, ...rest) {
    if (typeof super.checkPerfumeCharmInCell === "function") {
      super.checkPerfumeCharmInCell(board, ...rest);
    }
    const props = this._getRaptorPropertySheet();
    const sheetClass = "DinosaurRaptorPropertySheet";
    this.m_wantsToFlip = false;
    this.m_ableToKick = false;
    this.m_KicksRemaining = Number(props.MaxKicks ?? 5) | 0;
    return props || sheetClass;
  }

  // vfunc_68 @ 0x1220c0c
  onCreatureStateChanged(animRig, eventName, board = null) {
    if (!this._isCreatureInState(4)) return 0;
    if (String(eventName || "") !== "use_action") return 0;

    const props = this._getRaptorPropertySheet();
    const fudge = Number(props.KickRectFudgeFactor ?? 15) + ("DinosaurRaptorPropertySheet" ? 0 : 0);
    const zombieRt = typeof this.getZombieRtClass === "function" ? this.getZombieRtClass() : RtClassRegistry.getClass("Zombie");
    const lockedTarget = this.resolveWeakPtr(this.m_targetZombie);

    const isDying = (z) => (typeof z?.isZombieDyingOrDead === "function" ? z.isZombieDyingOrDead() : Boolean(!z || z.hp <= 0 || z.dying));

    if (lockedTarget && this.canAffectZombie(lockedTarget) && !isDying(lockedTarget)) {
      const dist = Math.abs(Number(lockedTarget.posX ?? lockedTarget.x ?? 0) - Number(this.posX ?? 0));
      if (dist <= 96 + fudge) {
        const res = this._applyRaptorKickToZombie(lockedTarget, board);
        this.m_KicksRemaining = (Number(this.m_KicksRemaining ?? 1) | 0) - 1;
        return res;
      }
    }

    const candidates = this._collectKickableZombiesInRange(board);
    if (candidates.length > 0) {
      const idx = this._pickRandomIndexInclusive(0, candidates.length - 1);
      const picked = candidates[idx];
      if (picked && (picked.isKindOf?.("Zombie") || zombieRt)) {
        const res = this._applyRaptorKickToZombie(picked, board);
        this.m_KicksRemaining = (Number(this.m_KicksRemaining ?? 1) | 0) - 1;
        return res;
      }
    }
    return 0;
  }

  // vfunc_72 @ 0x1220604
  onWalkAnimationCycle(board = null) {
    const sfxRes = this._playWalkSoundIfConfigured(board);
    if (this.m_wantsToFlip) {
      return this._transitionCreatureState(8, false);
    }
    return sfxRes;
  }

  // vfunc_78 @ 0x1220a24
  enterStateCSDinoActiveAction(_board = null) {
    this._clearDinoTimeout();
    const rigOrProps = this.getCreatureProps();
    const weakSelf = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(weakSelf, "onDoneKick");
    if (this.m_animRig && typeof this.m_animRig.playAnim === "function") {
      this.m_animRig.playAnim("action", cb);
    }
    return rigOrProps ? cb : null;
  }

  // vfunc_80 @ 0x1220b88
  exitStateCSDinoActiveAction(board = null) {
    return this._scheduleDinoTimeout(board);
  }

  // vfunc_90 @ 0x121fc90
  canInteractWithZombies() {
    const stateIdx = (this._getCurrentCreatureStateCode() - 1) >>> 0;
    const validState = stateIdx < 8 && (((137 >>> stateIdx) & 1) !== 0);
    return Boolean(validState && !this.isDinosaurCharmed());
  }

  // vfunc_91 @ 0x121fcdc
  applyPerfumeCharm(instigator = null) {
    const props = this.getCreatureProps();
    if (props && typeof props === "object") {
      props.m_isCharmed = true;
    }
    this.charmed = true;
    if (typeof super.applyPerfumeCharm === "function") {
      super.applyPerfumeCharm(instigator);
    }
    this.m_ableToKick = true;
    const nextState = this._getFacingDirectionCode() !== 0 ? 0 : 8;
    return this._transitionCreatureState(nextState, false);
  }

  // vfunc_95 @ 0x1221730
  canAffectZombie(zombie) {
    if (!zombie) return false;
    if (typeof super.canAffectZombie === "function" && !super.canAffectZombie(zombie)) {
      return false;
    }
    const untargetable = typeof zombie.isZombieTargetableFlagSet === "function"
      ? zombie.isZombieTargetableFlagSet()
      : Boolean(zombie.untargetable);
    if (untargetable) return false;

    const hasCond = (c) => (typeof zombie.hasZombieConditionFlag === "function"
      ? Boolean(zombie.hasZombieConditionFlag(c))
      : Boolean(zombie.conditions && zombie.conditions.has?.(c)));
    if (hasCond(23) || ((Number(zombie.u8_24 ?? zombie.m_teamFlags ?? 0) & 1) !== 0) || Boolean(zombie.hypnotized)) {
      return false;
    }
    if (hasCond(61) || hasCond(31) || hasCond(60) || hasCond(62) || hasCond(34)) {
      return false;
    }
    if (zombie.isGeneralActor || zombie.isKindOf?.("ZombieGeneralBase")) {
      return false;
    }
    if (zombie.isZombossMech || zombie.isBoss || zombie.isKindOf?.("ZombieZombossMech")) {
      return false;
    }
    return true;
  }

  // vfunc_96 @ 0x1220644
  enterStateCSRaptorFlip(_board = null) {
    const rigOrProps = this.getCreatureProps();
    const weakSelf = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(weakSelf, "onPlayFlipStopped");
    const res = this._playRaptorFlipTurnClip(rigOrProps, cb);
    this.m_wantsToFlip = false;
    return res;
  }

  // vfunc_97 @ 0x12209c0
  updateStateCSRaptorFlip() {}

  // vfunc_98 @ 0x12209c4
  exitStateCSRaptorFlip() {}
}

RtClassRegistry.registerOopClass("DinosaurRaptor", DinosaurRaptor, "Dinosaur", DinosaurRaptor.binaryMetadata);
export default DinosaurRaptor;
