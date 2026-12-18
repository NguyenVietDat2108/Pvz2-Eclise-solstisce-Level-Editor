/**
 * DinosaurPterodactyl.mjs
 * Pure ES6 implementation of libPVZ2.so DinosaurPterodactyl.
 * RTTI Inheritance: DinosaurPterodactyl -> Dinosaur -> Creature -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x242d100 (129 virtual slots)
 */
import { Dinosaur, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class DinosaurPterodactyl extends Dinosaur {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x242d100",
    virtualSlotCount: 129,
    rttiChain: [
      "DinosaurPterodactyl",
      "Dinosaur",
      "Creature",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["pterodactyl"],
    referencedClipsAndEvents: [
      "enter_idle",
      "exit_idle",
      "charm_activate",
      "fly",
      "fly_charmed",
      "grab",
      "grab_charmed",
      "drop",
      "drop_charmed",
      "charm_fly_up_activate",
      "charm_fly_up_enter",
      "charm_fly_up",
      "onIdleContinued",
      "onExitIdleStopped",
      "onPlayCharmedStopped",
      "onEnterIdleStopped",
      "onGrabStopped",
      "onDropStopped",
      "onCharmedGrabStopped",
      "onCharmedWhileFlyingStopped",
      "terror_redactyled",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_creatureState = 8;
    this.m_grabbedZombieHandle = { target: null };
    this.m_grabCount = 0;
    this.m_enteringReadyTime = 3.4028235e38;
    this.m_activeReadyExpireTime = 3.4028235e38;
    this.m_airborneFlags = 0;
    this.m_streetPreviewFlag = 0;
    this.m_spawnWorldX = 776.0;
  }

  // sub_d435fc @ 0xd435fc
  switchDinoState(nextStateId, forceReenter = false, board = null) {
    const nextId = Number(nextStateId) | 0;
    const prevId = Number(this.m_creatureState ?? -1) | 0;
    if (prevId === nextId && !forceReenter) {
      return prevId;
    }
    this.m_creatureState = nextId;
    this.m_stateElapsed = 0.0;
    const enterTable = {
      1: "enterStateCrsWalk",
      3: "enterStateCSDinoActiveReady",
      4: "enterStateCSDinoActiveAction",
      8: "enterStateCSDinoPterodactylEntering",
      9: "enterStateCSDinoPterodactylPreGrabFlying",
      10: "enterStateCSDinoPterodactylGrabbing",
      11: "enterStateCSDinoPterodactylPostGrabFlying",
      12: "enterStateCSDinoPterodactylDropping",
      13: "enterStateCSDinoPterodactylExiting",
      14: "enterStateCSDinoPterodactylCharmedPreGrabFlying",
      15: "enterStateCSDinoPterodactylCharmedGrabbing",
      16: "enterStateCSDinoPterodactylCharmedWhileFlying",
      17: "enterStateCSDinoPterodactylCharmedEnterFlyUp",
      18: "enterStateCSDinoPterodactylCharmedFlyUpAndOff",
    };
    const fnName = enterTable[nextId];
    if (fnName && typeof this[fnName] === "function") {
      this[fnName](board);
    }
    return nextId;
  }

  // sub_111caec @ 0x111caec
  scheduleActiveReadyTimeout(board = null) {
    const b = this.getActiveBoard(board);
    const curTime = Number(b?.simTime ?? b?.m_curTime ?? 0.0);
    const props = this.getCreatureProps();
    const activeDur = Number(props.ActiveDuration ?? props.IdleTimeout ?? 25.0);
    this.m_activeReadyExpireTime = curTime + activeDur;
    return this.m_activeReadyExpireTime;
  }

  // sub_ae3d18 @ 0xae3d18
  bindLoopCycleAnimDelegate(selfHandle, methodName) {
    return this.bindAnimCallbackDelegate(selfHandle, methodName);
  }

  // sub_111ca2c @ 0x111ca2c
  hasActiveReadyTimerExpired(board = null) {
    const deadline = Number(this.m_activeReadyExpireTime ?? 3.4028235e38);
    if (deadline === 3.4028235e38) return false;
    const b = this.getActiveBoard(board);
    const curTime = Number(b?.simTime ?? b?.m_curTime ?? 0.0);
    if (curTime > deadline) {
      if (!this.isDinosaurCharmed()) return true;
      return Boolean(this.m_charmedTimerCanExpire);
    }
    return false;
  }

  // sub_d45224 @ 0xd45224
  hasCurrentWaveCompleted(board = null) {
    const b = this.getActiveBoard(board);
    if (!b) return false;
    const spawnWave = Number(this.m_spawnWaveIndex ?? 0) | 0;
    const curWave = Number(b.currentWave ?? b.m_currentWave ?? 0) | 0;
    if (spawnWave >= 1 && curWave > 0) {
      return spawnWave <= curWave && Boolean(b.levelCompleted || b.finalWaveCleared);
    }
    return Boolean(b.levelCompleted);
  }

  // sub_d4639c @ 0xd4639c
  applyExitingPanicCondition() {
    this.m_exitingActive = true;
    const props = this.getCreatureProps();
    this.m_activeSpeed = Number(props.FlightSpeed ?? props.Speed ?? 220.0);
    return this.m_activeSpeed;
  }

  // sub_d57de4 @ 0xd57de4
  playExitIdleClip(animRig, callbackDelegate) {
    if (animRig && typeof animRig.playAnim === "function") {
      animRig.playAnim("exit_idle", "once", 0, true);
    }
    this.m_activeClip = "exit_idle";
    this.m_pendingAnimDelegate = callbackDelegate || null;
    return true;
  }

  // sub_d46a20 @ 0xd46a20
  getCurrentCreatureStateId() {
    return Number(this.m_creatureState ?? 8) | 0;
  }

  // sub_d5642c @ 0xd5642c
  playCharmActivateClip(animRig, callbackDelegate) {
    if (animRig && typeof animRig === "object") {
      animRig.m_charmedVisual = true;
      if (typeof animRig.playAnim === "function") {
        animRig.playAnim("charm_activate", "once", 0, true);
      }
    }
    this.m_charmedVisual = true;
    this.m_activeClip = "charm_activate";
    this.m_pendingAnimDelegate = callbackDelegate || null;
    return true;
  }

  // sub_86f180 @ 0x86f180
  queryBoardEntitiesInGridSpan(row, startCol, colSpan, board = null) {
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.zombies)) return [];
    const minX = 200.0 + Number(startCol) * 64.0;
    const maxX = minX + Math.max(0, Number(colSpan)) * 64.0;
    const rIdx = Number(row) | 0;
    return b.zombies.filter((z) => {
      if (!z || (Number(z.row ?? 0) | 0) !== rIdx) return false;
      const zx = Number(z.posX ?? z.x ?? 0);
      return zx >= minX && zx <= maxX;
    });
  }

  // sub_9b17f8 @ 0x9b17f8
  convertPixelYToLawnRow(pixelY) {
    const r = Math.floor((Number(pixelY || 160.0) - 160.0) / 76.0);
    return r >= 0 && r <= 4 ? r : -1;
  }

  // sub_1363ee8 @ 0x1363ee8
  matchesZombieTypeFilterList(filterSpec, zombieTypeName) {
    const zName = String(zombieTypeName || "").toLowerCase();
    if (!filterSpec) return true;
    const list = Array.isArray(filterSpec)
      ? filterSpec
      : Array.isArray(filterSpec.types)
        ? filterSpec.types
        : [];
    const isAllowList = Boolean(filterSpec.isWhitelist ?? false);
    if (list.length === 0) return !isAllowList;
    const matched = list.some((entry) => String(entry || "").toLowerCase() === zName);
    return isAllowList ? matched : !matched;
  }

  // sub_c3e6dc @ 0xc3e6dc
  readZombieFacingDirection(zombie) {
    if (!zombie) return 0;
    if (zombie.walkingRight || zombie.hypnotized) return 1;
    return Number(zombie.m_facingDir ?? 0) | 0;
  }

  // sub_c4cdf4 @ 0xc4cdf4
  isZombieEligibleForDinoCarry(zombie) {
    if (!zombie) return false;
    if (zombie.isBeingCarried || zombie._pushedByCannonball || zombie.cannotBeGrabbedByDino) {
      return false;
    }
    const zProps = zombie.props || zombie.m_props || {};
    if (zProps.CanBeCarriedByPterodactyl === false || zProps.IsFlying || zProps.IsStationary) {
      return false;
    }
    return true;
  }

  // sub_d45120 @ 0xd45120
  setPterodactylAirborneMode(isAirborne) {
    const flag = Number(isAirborne) & 1;
    if (typeof this.vfunc_69 === "function") {
      this.vfunc_69(flag);
    }
    this.m_airborneFlags = flag ? (Number(this.m_airborneFlags || 0) | 2) : (Number(this.m_airborneFlags || 0) & ~2);
    return this.m_airborneFlags;
  }

  // sub_d57738 @ 0xd57738
  playEnterIdleClip(animRig, callbackDelegate) {
    if (animRig && typeof animRig.playAnim === "function") {
      animRig.playAnim("enter_idle", "once", 0, true);
    }
    this.m_activeClip = "enter_idle";
    this.m_pendingAnimDelegate = callbackDelegate || null;
    return true;
  }

  // sub_d5811c @ 0xd5811c
  playFlightLoopClip(animRig, callbackDelegate = null) {
    const charmed = Boolean(this.m_charmedVisual || this.isDinosaurCharmed());
    const clip = charmed ? "fly_charmed" : "fly";
    if (animRig && typeof animRig.playAnim === "function") {
      animRig.playAnim(clip, "loop", 0, true);
    }
    this.m_activeClip = clip;
    if (callbackDelegate) this.m_pendingAnimDelegate = callbackDelegate;
    return clip;
  }

  // sub_d56ee0 @ 0xd56ee0
  latchGrabbedZombieAndSwitchState(zombieHandle, targetStateId, board = null) {
    const z = this.resolveWeakPtr(zombieHandle);
    const validZ =
      z &&
      ((typeof z.isKindOf === "function" && (z.isKindOf("ZombieDinoBasic") || z.isKindOf("Zombie"))) ||
        "hp" in z)
        ? z
        : null;
    const wrapped = this.wrapWeakPtr(validZ);
    if (!this.m_grabbedZombieHandle) this.m_grabbedZombieHandle = { target: null };
    this.assignWeakPtr(this.m_grabbedZombieHandle, wrapped);
    if (validZ) {
      validZ.isBeingCarried = true;
    }
    this.m_grabCount = (Number(this.m_grabCount || 0) | 0) + 1;
    return this.switchDinoState(targetStateId, false, board);
  }

  // sub_d57044 @ 0xd57044
  isZombieWithinGrabHorizontalRange(zombieHandle) {
    const z = this.resolveWeakPtr(zombieHandle);
    if (!z) return false;
    const props = this.getCreatureProps();
    const grabRadius = Number(props.GrabHorizontalTolerance ?? props.GrabRangeX ?? 32.0);
    const myX = Number(this.posX || 0);
    const zx = Number(z.posX ?? z.x ?? 0);
    return zx >= myX - grabRadius && zx <= myX + grabRadius;
  }

  // sub_b0882c @ 0xb0882c
  enterZombieDinoGrabbedState(zombie, board = null) {
    if (!zombie) return null;
    if (typeof zombie.enterState === "function") {
      return zombie.enterState(board, 15, "", "once", false);
    }
    zombie.m_state = 15;
    return zombie;
  }

  // sub_d58868 @ 0xd58868
  playGrabActionClip(animRig, callbackDelegate) {
    const charmed = Boolean(this.m_charmedVisual || this.isDinosaurCharmed());
    const clip = charmed ? "grab_charmed" : "grab";
    if (animRig && typeof animRig.playAnim === "function") {
      animRig.playAnim(clip, "once", 0, true);
    }
    this.m_activeClip = clip;
    this.m_pendingAnimDelegate = callbackDelegate || null;
    return clip;
  }

  // sub_b08838 @ 0xb08838
  enterZombieDinoDroppingState(zombie, board = null) {
    if (!zombie) return null;
    zombie.isBeingCarried = false;
    zombie.walkingRight = true;
    if (typeof zombie.enterState === "function") {
      return zombie.enterState(board, 16, "", "once", false);
    }
    zombie.m_state = 16;
    return zombie;
  }

  // sub_d58f68 @ 0xd58f68
  playDropActionClip(animRig, callbackDelegate) {
    const charmed = Boolean(this.m_charmedVisual || this.isDinosaurCharmed());
    const clip = charmed ? "drop_charmed" : "drop";
    if (animRig && typeof animRig.playAnim === "function") {
      animRig.playAnim(clip, "once", 0, true);
    }
    this.m_activeClip = clip;
    this.m_pendingAnimDelegate = callbackDelegate || null;
    return clip;
  }

  // sub_870fcc @ 0x870fcc
  cloneWeakPtrHandleArray(sourceList) {
    if (!Array.isArray(sourceList)) return [];
    return sourceList.map((item) => this.wrapWeakPtr(item));
  }

  // sub_d59954 @ 0xd59954
  hasCloserCharmedTargetCandidate(candidateHandle, allCandidates) {
    const cand = this.resolveWeakPtr(candidateHandle);
    if (!cand) return true;
    const isHypnotized =
      typeof cand.hasZombieConditionFlag === "function"
        ? Boolean(cand.hasZombieConditionFlag(23))
        : Boolean(cand.hypnotized);
    if (isHypnotized) return true;
    if (this.readZombieFacingDirection(cand) === 0) {
      return false;
    }
    const candX = Number(cand.posX ?? cand.x ?? 0);
    if (Array.isArray(allCandidates)) {
      for (let i = 0; i < allCandidates.length; i += 1) {
        const other = this.resolveWeakPtr(allCandidates[i]);
        if (other && other !== cand && this.readZombieFacingDirection(other) === 0) {
          if (Number(other.posX ?? other.x ?? 0) >= candX) {
            return true;
          }
        }
      }
    }
    return false;
  }

  // sub_8a52f4 @ 0x8a52f4
  getAchievementTrackerSingleton() {
    if (!DinosaurPterodactyl._achievementTracker) {
      DinosaurPterodactyl._achievementTracker = { unlocked: new Map() };
    }
    return DinosaurPterodactyl._achievementTracker;
  }

  // sub_8a8538 @ 0x8a8538
  reportAchievementProgress(tracker, achievementId, progressPercent = 100.0) {
    if (tracker && tracker.unlocked instanceof Map && achievementId) {
      tracker.unlocked.set(String(achievementId), Number(progressPercent) || 100.0);
    }
    return true;
  }

  // sub_8a8674 @ 0x8a8674
  flushAchievementTracker(tracker) {
    if (tracker && typeof tracker === "object") {
      tracker.flushed = true;
    }
    return true;
  }

  // sub_d5a10c @ 0xd5a10c
  playCharmFlyUpActivateClip(animRig, callbackDelegate) {
    this.m_charmedVisual = true;
    if (animRig && typeof animRig.playAnim === "function") {
      animRig.playAnim("charm_fly_up_activate", "once", 0, true);
    }
    this.m_activeClip = "charm_fly_up_activate";
    this.m_pendingAnimDelegate = callbackDelegate || null;
    return true;
  }

  // sub_d5a474 @ 0xd5a474
  playCharmFlyUpEnterClip(animRig, callbackDelegate) {
    if (animRig && typeof animRig.playAnim === "function") {
      animRig.playAnim("charm_fly_up_enter", "once", 0, true);
    }
    this.m_activeClip = "charm_fly_up_enter";
    this.m_pendingAnimDelegate = callbackDelegate || null;
    return true;
  }

  // sub_d5a71c @ 0xd5a71c
  playCharmFlyUpLoopClip(animRig, callbackDelegate = null) {
    if (animRig && typeof animRig.playAnim === "function") {
      animRig.playAnim("charm_fly_up", "loop", 0, true);
    }
    this.m_activeClip = "charm_fly_up";
    if (callbackDelegate) this.m_pendingAnimDelegate = callbackDelegate;
    return true;
  }

  // sub_d5719c @ 0xd5719c
  eliminateCarriedZombieOffscreen(board = null) {
    const z = this.resolveWeakPtr(this.m_grabbedZombieHandle);
    if (z) {
      z.isBeingCarried = false;
      const isDead =
        typeof z.isZombieDyingOrDead === "function"
          ? Boolean(z.isZombieDyingOrDead())
          : Boolean(z.hp <= 0 || z.dead);
      if (!isDead) {
        z.hp = 0;
        z.dead = true;
      }
      this.releaseEffectHandle(z);
      const b = this.getActiveBoard(board);
      if (b && Array.isArray(b.zombies)) {
        const idx = b.zombies.indexOf(z);
        if (idx >= 0) b.zombies.splice(idx, 1);
      }
    }
    const emptyHandle = this.createWeakPtrHandle(null);
    this.assignWeakPtr(this.m_grabbedZombieHandle, emptyHandle);
    return null;
  }

  // sub_d56610 @ 0xd56610
  onPlayCharmedStopped() {
    const rig = this.getCreatureProps();
    const selfPtr = this.wrapWeakPtr(this);
    const loopCb = this.bindLoopCycleAnimDelegate(selfPtr, "onIdleContinued");
    if (rig && typeof rig.vfunc_32 === "function") {
      rig.vfunc_32(loopCb);
    }
    return loopCb;
  }

  // sub_d57920 @ 0xd57920
  onEnterIdleStopped(board = null) {
    if (this.m_streetPreviewFlag) {
      return this.switchDinoState(0, false, board);
    }
    return this.switchDinoState(3, false, board);
  }

  // sub_d57aa8 @ 0xd57aa8
  onIdleContinued(board = null) {
    if (this.hasCurrentWaveCompleted(board) || this.hasActiveReadyTimerExpired(board)) {
      return this.switchDinoState(4, false, board);
    }
    if (this.hasReachedHomeColumn(board)) {
      const candidates = this.collectTargetableZombiesInRect(board);
      if (candidates.length > 0) {
        return this.switchDinoState(4, false, board);
      }
    }
    return this.m_creatureState;
  }

  // sub_d57fc8 @ 0xd57fc8
  onExitIdleStopped(board = null) {
    if (this.hasCurrentWaveCompleted(board) || this.hasActiveReadyTimerExpired(board)) {
      return this.releaseEffectHandle(this);
    }
    const nextState = this.isDinosaurCharmed() ? 14 : 9;
    return this.switchDinoState(nextState, false, board);
  }

  // sub_d58b4c @ 0xd58b4c
  onGrabStopped(board = null) {
    return this.switchDinoState(11, false, board);
  }

  // sub_d5924c @ 0xd5924c
  onDropStopped(board = null) {
    return this.switchDinoState(13, false, board);
  }

  // sub_d59eac @ 0xd59eac
  onCharmedGrabStopped(board = null) {
    return this.switchDinoState(17, false, board);
  }

  // sub_d5a2fc @ 0xd5a2fc
  onCharmedWhileFlyingStopped(board = null) {
    return this.switchDinoState(18, false, board);
  }

  // vfunc_13 @ 0xd560ac
  setPosition(posOrX, y = undefined, z = undefined) {
    const oldX = Number(this.posX || 0);
    const oldY = Number(this.posY || 0);
    const oldZ = Number(this.posZ || 0);

    let nextX = oldX;
    let nextY = oldY;
    let nextZ = oldZ;
    if (posOrX && typeof posOrX === "object") {
      nextX = Number(posOrX.x ?? posOrX.posX ?? oldX);
      nextY = Number(posOrX.y ?? posOrX.posY ?? oldY);
      nextZ = Number(posOrX.z ?? posOrX.posZ ?? oldZ);
    } else {
      if (posOrX !== undefined) nextX = Number(posOrX);
      if (y !== undefined) nextY = Number(y);
      if (z !== undefined) nextZ = Number(z);
    }

    if (typeof super.setPosition === "function") {
      super.setPosition(nextX, nextY, nextZ);
    } else {
      this.posX = nextX;
      this.posY = nextY;
      this.posZ = nextZ;
    }

    const carried = this.resolveWeakPtr(this.m_grabbedZombieHandle);
    if (carried) {
      const dx = nextX - oldX;
      const dy = nextY - oldY;
      const dz = nextZ - oldZ;
      const zNextX = Number(carried.posX || oldX) + dx;
      const zNextY = Number(carried.posY || oldY) + dy;
      const zNextZ = Number(carried.posZ || 0) + dz;
      if (typeof carried.setPosition === "function") {
        carried.setPosition(zNextX, zNextY, zNextZ);
      } else {
        carried.posX = zNextX;
        carried.posY = zNextY;
        carried.posZ = zNextZ;
      }
    }
    return this;
  }

  // vfunc_49 @ 0xd56798
  onSpawned(board = null) {
    getApkShared();
    if (typeof super.onSpawned === "function") {
      super.onSpawned(board);
    }
    const emptyHandle = this.createWeakPtrHandle(null);
    if (!this.m_grabbedZombieHandle) this.m_grabbedZombieHandle = { target: null };
    this.assignWeakPtr(this.m_grabbedZombieHandle, emptyHandle);
    this.m_enteringReadyTime = 3.4028235e38;
    this.m_grabCount = 0;
    return this.switchDinoState(8, false, board);
  }

  // vfunc_61 @ 0xd5749c
  enterStateCrsWalk(_board = null) {
    const startX = Number(this.m_spawnWorldX || 776.0);
    return this.setPosition(startX, this.posY, this.posZ);
  }

  // vfunc_62 @ 0xd57500
  updateStateCrsWalk(board = null) {
    return this.switchDinoState(8, false, board);
  }

  // vfunc_63 @ 0xd5750c
  exitStateCrsWalk() {}

  // vfunc_67 @ 0xd56768
  checkPerfumeCharmInCell(board = null) {
    if (typeof super.checkPerfumeCharmInCell === "function") {
      super.checkPerfumeCharmInCell(board);
    }
    const activeBoard = this.getActiveBoard(board);
    if (activeBoard && typeof activeBoard.getSubsystem === "function") {
      return activeBoard.getSubsystem("ZombieSurrenderSubsystem");
    }
    return null;
  }

  // vfunc_74 @ 0xd57138
  isOutOfBoardBounds() {
    return false;
  }

  // vfunc_75 @ 0xd57940
  enterStateCSDinoActiveReady(board = null) {
    this.scheduleActiveReadyTimeout(board);
    const rig = this.getCreatureProps();
    const selfPtr = this.wrapWeakPtr(this);
    const delegate = this.bindLoopCycleAnimDelegate(selfPtr, "onIdleContinued");
    if (rig && typeof rig.vfunc_32 === "function") {
      rig.vfunc_32(delegate);
    }
    return delegate;
  }

  // vfunc_76 @ 0xd57aa0
  updateStateCSDinoActiveReady() {}

  // vfunc_77 @ 0xd57aa4
  exitStateCSDinoActiveReady() {}

  // vfunc_78 @ 0xd57c74
  enterStateCSDinoActiveAction(board = null) {
    const rig = this.getCreatureProps();
    const selfPtr = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(selfPtr, "onExitIdleStopped");
    this.playExitIdleClip(rig, cb);
    if (this.hasCurrentWaveCompleted(board) || this.hasActiveReadyTimerExpired(board)) {
      return this.applyExitingPanicCondition();
    }
    return cb;
  }

  // vfunc_79 @ 0xd57fc0
  updateStateCSDinoActiveAction() {}

  // vfunc_80 @ 0xd57fc4
  exitStateCSDinoActiveAction() {}

  // vfunc_90 @ 0xd56234
  canInteractWithZombies() {
    const curState = this.getCurrentCreatureStateId();
    if (!this.isDinosaurCharmed()) {
      const offset = curState - 3;
      if (offset >= 0 && offset <= 8) {
        return Boolean((321 >>> offset) & 1);
      }
    }
    return false;
  }

  // vfunc_91 @ 0xd56288
  applyPerfumeCharm(board = null) {
    if (!this.canInteractWithZombies()) {
      return false;
    }
    if (typeof super.applyPerfumeCharm === "function") {
      super.applyPerfumeCharm(board);
    } else {
      this.charmed = true;
      this.m_charmed = true;
    }
    const curState = this.getCurrentCreatureStateId();
    if (curState === 3) {
      const rig = this.getCreatureProps();
      const selfPtr = this.wrapWeakPtr(this);
      const cb = this.bindAnimCallbackDelegate(selfPtr, "onPlayCharmedStopped");
      return this.playCharmActivateClip(rig, cb);
    }
    if ((curState | 2) === 11) {
      return this.switchDinoState(16, false, board);
    }
    return true;
  }

  // vfunc_92 @ 0xd5682c
  hasReachedHomeColumn(board = null) {
    const props = this.getCreatureProps();
    const isPteroProps =
      (props && typeof props.isKindOf === "function" && props.isKindOf("DinosaurPterodactylPropertySheet")) ||
      Boolean(props);
    const maxGrabs = isPteroProps ? Number(props.MaxZombiesCarried ?? props.MaxGrabs ?? 3) : 3;
    const carried = this.resolveWeakPtr(this.m_grabbedZombieHandle);
    if (carried) return false;
    const b = this.getActiveBoard(board);
    const curTime = Number(b?.simTime ?? b?.m_curTime ?? 0.0);
    if (curTime >= Number(this.m_enteringReadyTime || 0.0)) {
      return maxGrabs > (Number(this.m_grabCount || 0) | 0);
    }
    return false;
  }

  // vfunc_93 @ 0xd56a10
  onDinoActionCompleted() {}

  // vfunc_94 @ 0xd56a14
  collectTargetableZombiesInRect(board = null) {
    const outList = [];
    const props = this.getCreatureProps();
    const isPteroProps =
      (props && typeof props.isKindOf === "function" && props.isKindOf("DinosaurPterodactylPropertySheet")) ||
      Boolean(props);
    const rowIdx = this.convertPixelYToLawnRow(this.posY);
    let startCol = 0;
    let colSpan = 9;
    if (!this.isDinosaurCharmed() && isPteroProps) {
      const minCol = Number(props.MinGrabCol ?? props.ScanStartCol ?? 2);
      const maxCol = Number(props.MaxGrabCol ?? props.ScanEndCol ?? 9);
      startCol = minCol;
      colSpan = Math.max(1, maxCol - minCol);
    }

    const candidates = this.queryBoardEntitiesInGridSpan(rowIdx, startCol, colSpan, board);
    for (let i = 0; i < candidates.length; i += 1) {
      const z = candidates[i];
      if (!z) continue;
      if (typeof z.getZombieRtClass === "function") {
        z.getZombieRtClass();
      }
      if (this.canAffectZombie(z, board)) {
        const movedPtr = this.moveWeakPtr(this.wrapWeakPtr(z));
        this.appendEntityListItem(outList, movedPtr);
      }
    }
    return outList;
  }

  // vfunc_95 @ 0xd56cb0
  canAffectZombie(zombie, board = null) {
    if (!zombie) return false;
    if (typeof super.canAffectZombie === "function" && !super.canAffectZombie(zombie, board)) {
      return false;
    }
    const props = this.getCreatureProps();
    const isPteroProps =
      (props && typeof props.isKindOf === "function" && props.isKindOf("DinosaurPterodactylPropertySheet")) ||
      Boolean(props);
    const zType =
      typeof zombie.vfunc_48 === "function" ? zombie.vfunc_48() : String(zombie.typeName || zombie.id || "");
    if (isPteroProps && !this.matchesZombieTypeFilterList(props.ZombieFilter, zType)) {
      return false;
    }
    if (this.readZombieFacingDirection(zombie) !== 0 && !this.isDinosaurCharmed()) {
      return false;
    }
    if ((Number(zombie.u8_24 || 0) & 1) !== 0) {
      return false;
    }
    const dying =
      typeof zombie.isZombieDyingOrDead === "function"
        ? Boolean(zombie.isZombieDyingOrDead())
        : Boolean(zombie.hp <= 0 || zombie.dead);
    if (dying) return false;
    const untargetable =
      typeof zombie.isZombieTargetableFlagSet === "function"
        ? Boolean(zombie.isZombieTargetableFlagSet())
        : Boolean(zombie.untargetable);
    if (untargetable) return false;
    if (!this.isZombieEligibleForDinoCarry(zombie)) return false;

    const hasCond = (condId) =>
      typeof zombie.hasZombieConditionFlag === "function"
        ? Boolean(zombie.hasZombieConditionFlag(condId))
        : false;
    if (hasCond(44) || hasCond(43)) {
      return false;
    }
    return true;
  }

  // vfunc_96 @ 0xd57510
  enterStateCSDinoPterodactylEntering(board = null) {
    const props = this.getCreatureProps();
    const isPteroProps =
      (props && typeof props.isKindOf === "function" && props.isKindOf("DinosaurPterodactylPropertySheet")) ||
      Boolean(props);
    if (!this.m_streetPreviewFlag) {
      this.setPosition(776.0, this.posY, this.posZ);
    }
    if (typeof this.setFacingDirection === "function") {
      this.setFacingDirection(0);
    }
    const b = this.getActiveBoard(board);
    const curTime = Number(b?.simTime ?? b?.m_curTime ?? 0.0);
    const enterDelay = isPteroProps ? Number(props.EnterIdleCooldown ?? 1.0) : 1.0;
    this.m_enteringReadyTime = curTime + enterDelay;

    const selfPtr = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(selfPtr, "onEnterIdleStopped");
    this.playEnterIdleClip(props, cb);

    const emptyHandle = this.createWeakPtrHandle(null);
    this.assignWeakPtr(this.m_grabbedZombieHandle, emptyHandle);
    return this.setPterodactylAirborneMode(0);
  }

  // vfunc_97 @ 0xd57918
  updateStateCSDinoPterodactylEntering() {}

  // vfunc_98 @ 0xd5791c
  exitStateCSDinoPterodactylEntering() {}

  // vfunc_99 @ 0xd58028
  enterStateCSDinoPterodactylPreGrabFlying() {
    this.setPosition(this.posX, this.posY, this.posZ);
    this.setPterodactylAirborneMode(1);
    const rig = this.getCreatureProps();
    const emptyCb = this.createWeakPtrHandle(null);
    return this.playFlightLoopClip(rig, emptyCb);
  }

  // vfunc_100 @ 0xd58324
  updateStateCSDinoPterodactylPreGrabFlying(board = null, dt = 1 / 60) {
    const props = this.getCreatureProps();
    const isPteroProps =
      (props && typeof props.isKindOf === "function" && props.isKindOf("DinosaurPterodactylPropertySheet")) ||
      Boolean(props);
    const speed = isPteroProps ? Number(props.FlightSpeed ?? props.Speed ?? 220.0) : 220.0;
    const stepDt = Number(dt) || 1 / 60;

    this.setPosition(Number(this.posX || 0) - speed * stepDt, this.posY, this.posZ);
    const targets = this.collectTargetableZombiesInRect(board);
    for (let i = 0; i < targets.length; i += 1) {
      if (this.isZombieWithinGrabHorizontalRange(targets[i])) {
        return this.latchGrabbedZombieAndSwitchState(targets[i], 10, board);
      }
    }

    const curX = Number(this.posX || 0);
    const curVisualY = Number(this.posY || 0) - Number(this.posZ || 0);
    if (curX <= -152.0 || curX >= 1128.0 || curVisualY <= -82.0) {
      return this.switchDinoState(8, false, board);
    }
    return curX;
  }

  // vfunc_101 @ 0xd58628
  exitStateCSDinoPterodactylPreGrabFlying() {}

  // vfunc_102 @ 0xd5862c
  enterStateCSDinoPterodactylGrabbing(board = null) {
    const activeBoard = this.getActiveBoard(board);
    if (activeBoard && typeof activeBoard === "object") {
      activeBoard.m_dinoActionOccurred = true;
    }
    const rig = this.getCreatureProps();
    const selfPtr = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(selfPtr, "onGrabStopped");
    this.playGrabActionClip(rig, cb);

    const carried = this.resolveWeakPtr(this.m_grabbedZombieHandle);
    this.createWeakPtrHandle(null);
    return this.enterZombieDinoGrabbedState(carried, activeBoard);
  }

  // vfunc_103 @ 0xd58a70
  updateStateCSDinoPterodactylGrabbing(_board = null, dt = 1 / 60) {
    const props = this.getCreatureProps();
    const isPteroProps =
      (props && typeof props.isKindOf === "function" && props.isKindOf("DinosaurPterodactylPropertySheet")) ||
      Boolean(props);
    const speed = isPteroProps ? Number(props.FlightSpeed ?? props.Speed ?? 220.0) : 220.0;
    const stepDt = Number(dt) || 1 / 60;
    return this.setPosition(Number(this.posX || 0) - speed * stepDt, this.posY, this.posZ);
  }

  // vfunc_104 @ 0xd58b48
  exitStateCSDinoPterodactylGrabbing() {}

  // vfunc_105 @ 0xd58b58
  enterStateCSDinoPterodactylPostGrabFlying() {
    const rig = this.getCreatureProps();
    const emptyCb = this.createWeakPtrHandle(null);
    return this.playFlightLoopClip(rig, emptyCb);
  }

  // vfunc_106 @ 0xd58c18
  updateStateCSDinoPterodactylPostGrabFlying(board = null, dt = 1 / 60) {
    const props = this.getCreatureProps();
    const isPteroProps =
      (props && typeof props.isKindOf === "function" && props.isKindOf("DinosaurPterodactylPropertySheet")) ||
      Boolean(props);
    const speed = isPteroProps ? Number(props.FlightSpeed ?? props.Speed ?? 220.0) : 220.0;
    const stepDt = Number(dt) || 1 / 60;
    const prevX = Number(this.posX || 0);
    this.setPosition(prevX - speed * stepDt, this.posY, this.posZ);
    if (prevX <= 270.0) {
      return this.switchDinoState(12, false, board);
    }
    return this.posX;
  }

  // vfunc_107 @ 0xd58d10
  exitStateCSDinoPterodactylPostGrabFlying() {}

  // vfunc_108 @ 0xd58d14
  enterStateCSDinoPterodactylDropping(board = null) {
    const rig = this.getCreatureProps();
    const selfPtr = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(selfPtr, "onDropStopped");
    this.playDropActionClip(rig, cb);

    const carried = this.resolveWeakPtr(this.m_grabbedZombieHandle);
    this.enterZombieDinoDroppingState(carried, board);
    const emptyHandle = this.createWeakPtrHandle(null);
    return this.assignWeakPtr(this.m_grabbedZombieHandle, emptyHandle);
  }

  // vfunc_109 @ 0xd59170
  updateStateCSDinoPterodactylDropping(_board = null, dt = 1 / 60) {
    const props = this.getCreatureProps();
    const isPteroProps =
      (props && typeof props.isKindOf === "function" && props.isKindOf("DinosaurPterodactylPropertySheet")) ||
      Boolean(props);
    const speed = isPteroProps ? Number(props.FlightSpeed ?? props.Speed ?? 220.0) : 220.0;
    const stepDt = Number(dt) || 1 / 60;
    return this.setPosition(Number(this.posX || 0) - speed * stepDt, this.posY, this.posZ);
  }

  // vfunc_110 @ 0xd59248
  exitStateCSDinoPterodactylDropping() {}

  // vfunc_111 @ 0xd59258
  enterStateCSDinoPterodactylExiting() {
    const rig = this.getCreatureProps();
    const emptyCb = this.createWeakPtrHandle(null);
    return this.playFlightLoopClip(rig, emptyCb);
  }

  // vfunc_112 @ 0xd59318
  updateStateCSDinoPterodactylExiting(board = null, dt = 1 / 60) {
    const props = this.getCreatureProps();
    const isPteroProps =
      (props && typeof props.isKindOf === "function" && props.isKindOf("DinosaurPterodactylPropertySheet")) ||
      Boolean(props);
    const speed = isPteroProps ? Number(props.FlightSpeed ?? props.Speed ?? 220.0) : 220.0;
    const stepDt = Number(dt) || 1 / 60;
    this.setPosition(Number(this.posX || 0) - speed * stepDt, this.posY, this.posZ);

    const curX = Number(this.posX || 0);
    const curVisualY = Number(this.posY || 0) - Number(this.posZ || 0);
    if (curX <= -152.0 || curX >= 1128.0 || curVisualY <= -82.0) {
      const maxGrabs = isPteroProps ? Number(props.MaxZombiesCarried ?? props.MaxGrabs ?? 3) : 3;
      if ((Number(this.m_grabCount || 0) | 0) < maxGrabs && !this.hasCurrentWaveCompleted(board)) {
        return this.switchDinoState(8, false, board);
      }
      return this.releaseEffectHandle(this);
    }
    return curX;
  }

  // vfunc_113 @ 0xd5946c
  exitStateCSDinoPterodactylExiting() {}

  // vfunc_114 @ 0xd59470
  enterStateCSDinoPterodactylCharmedPreGrabFlying() {
    this.setPosition(this.posX, this.posY, this.posZ);
    if (typeof this.setFacingDirection === "function") {
      this.setFacingDirection(1);
    }
    this.setPterodactylAirborneMode(1);
    const rig = this.getCreatureProps();
    const emptyCb = this.createWeakPtrHandle(null);
    return this.playFlightLoopClip(rig, emptyCb);
  }

  // vfunc_115 @ 0xd59578
  updateStateCSDinoPterodactylCharmedPreGrabFlying(board = null, dt = 1 / 60) {
    const props = this.getCreatureProps();
    const isPteroProps =
      (props && typeof props.isKindOf === "function" && props.isKindOf("DinosaurPterodactylPropertySheet")) ||
      Boolean(props);
    const speed = isPteroProps ? Number(props.FlightSpeed ?? props.Speed ?? 220.0) : 220.0;
    const stepDt = Number(dt) || 1 / 60;

    this.setPosition(Number(this.posX || 0) + speed * stepDt, this.posY, this.posZ);
    const targets = this.collectTargetableZombiesInRect(board);
    for (let i = 0; i < targets.length; i += 1) {
      if (this.isZombieWithinGrabHorizontalRange(targets[i])) {
        const snapshot = this.cloneWeakPtrHandleArray(targets);
        if (!this.hasCloserCharmedTargetCandidate(targets[i], snapshot)) {
          return this.latchGrabbedZombieAndSwitchState(targets[i], 15, board);
        }
      }
    }

    const curX = Number(this.posX || 0);
    const curVisualY = Number(this.posY || 0) - Number(this.posZ || 0);
    if (curX <= -152.0 || curX >= 1128.0 || curVisualY <= -82.0) {
      return this.switchDinoState(8, false, board);
    }
    return curX;
  }

  // vfunc_116 @ 0xd59b20
  exitStateCSDinoPterodactylCharmedPreGrabFlying() {}

  // vfunc_117 @ 0xd59b24
  enterStateCSDinoPterodactylCharmedGrabbing(board = null) {
    const activeBoard = this.getActiveBoard(board);
    if (activeBoard && typeof activeBoard === "object") {
      activeBoard.m_dinoActionOccurred = true;
    }
    const rig = this.getCreatureProps();
    const selfPtr = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(selfPtr, "onCharmedGrabStopped");
    this.playGrabActionClip(rig, cb);

    const carried = this.resolveWeakPtr(this.m_grabbedZombieHandle);
    if (carried && typeof carried.ensureAnimRig === "function") {
      carried.ensureAnimRig();
    }
    this.createWeakPtrHandle(null);
    return this.enterZombieDinoGrabbedState(carried, activeBoard);
  }

  // vfunc_118 @ 0xd59dd0
  updateStateCSDinoPterodactylCharmedGrabbing(_board = null, dt = 1 / 60) {
    const props = this.getCreatureProps();
    const isPteroProps =
      (props && typeof props.isKindOf === "function" && props.isKindOf("DinosaurPterodactylPropertySheet")) ||
      Boolean(props);
    const speed = isPteroProps ? Number(props.FlightSpeed ?? props.Speed ?? 220.0) : 220.0;
    const stepDt = Number(dt) || 1 / 60;
    return this.setPosition(Number(this.posX || 0) + speed * stepDt, this.posY, this.posZ);
  }

  // vfunc_119 @ 0xd59ea8
  exitStateCSDinoPterodactylCharmedGrabbing() {}

  // vfunc_120 @ 0xd59eb8
  enterStateCSDinoPterodactylCharmedWhileFlying() {
    const rig = this.getCreatureProps();
    const selfPtr = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(selfPtr, "onCharmedWhileFlyingStopped");
    this.playCharmFlyUpActivateClip(rig, cb);

    const carried = this.resolveWeakPtr(this.m_grabbedZombieHandle);
    if (carried) {
      const tracker = this.getAchievementTrackerSingleton();
      this.reportAchievementProgress(tracker, "terror_redactyled", 100.0);
      this.flushAchievementTracker(tracker);
    }
    return cb;
  }

  // vfunc_121 @ 0xd5a2f4
  updateStateCSDinoPterodactylCharmedWhileFlying() {}

  // vfunc_122 @ 0xd5a2f8
  exitStateCSDinoPterodactylCharmedWhileFlying() {}

  // vfunc_123 @ 0xd5a308
  enterStateCSDinoPterodactylCharmedEnterFlyUp() {
    const rig = this.getCreatureProps();
    const selfPtr = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(selfPtr, "onCharmedWhileFlyingStopped");
    return this.playCharmFlyUpEnterClip(rig, cb);
  }

  // vfunc_124 @ 0xd5a654
  updateStateCSDinoPterodactylCharmedEnterFlyUp() {}

  // vfunc_125 @ 0xd5a658
  exitStateCSDinoPterodactylCharmedEnterFlyUp() {}

  // vfunc_126 @ 0xd5a65c
  enterStateCSDinoPterodactylCharmedFlyUpAndOff() {
    const rig = this.getCreatureProps();
    const emptyCb = this.createWeakPtrHandle(null);
    return this.playCharmFlyUpLoopClip(rig, emptyCb);
  }

  // vfunc_127 @ 0xd5a900
  updateStateCSDinoPterodactylCharmedFlyUpAndOff(board = null, dt = 1 / 60) {
    const props = this.getCreatureProps();
    const isPteroProps =
      (props && typeof props.isKindOf === "function" && props.isKindOf("DinosaurPterodactylPropertySheet")) ||
      Boolean(props);
    const speed = isPteroProps ? Number(props.FlightSpeed ?? props.Speed ?? 220.0) : 220.0;
    const stepDt = Number(dt) || 1 / 60;
    this.setPosition(this.posX, this.posY, Number(this.posZ || 0) + speed * stepDt);

    const curX = Number(this.posX || 0);
    const curVisualY = Number(this.posY || 0) - Number(this.posZ || 0);
    if (curX <= -152.0 || curX >= 1128.0 || curVisualY <= -82.0) {
      this.eliminateCarriedZombieOffscreen(board);
      const maxGrabs = isPteroProps ? Number(props.MaxZombiesCarried ?? props.MaxGrabs ?? 3) : 3;
      if ((Number(this.m_grabCount || 0) | 0) < maxGrabs && !this.hasCurrentWaveCompleted(board)) {
        return this.switchDinoState(8, false, board);
      }
      return this.releaseEffectHandle(this);
    }
    return this.posZ;
  }

  // vfunc_128 @ 0xd5aa5c
  exitStateCSDinoPterodactylCharmedFlyUpAndOff() {}
}

RtClassRegistry.registerOopClass(
  "DinosaurPterodactyl",
  DinosaurPterodactyl,
  "Dinosaur",
  DinosaurPterodactyl.binaryMetadata
);
export default DinosaurPterodactyl;
