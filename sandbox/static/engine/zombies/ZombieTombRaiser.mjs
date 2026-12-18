/**
 * ZombieTombRaiser.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTombRaiser.
 * RTTI Inheritance: ZombieTombRaiser -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e9a78 (210 virtual slots)
 * Bound Solstice Entities: tomb_raiser, tomb_raiser_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieTombRaiserProps {
  constructor() {
    this.TimeBetweenCasts = 0.0; // +0x234
    this.TimeBetweenRaisings = 6.0; // +0x238
    this.NumberOfTombsToSpawn = 2; // +0x23c
    this.Projectile = null; // +0x240
  }
}

export class ZombieTombRaiser extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e9a78",
    virtualSlotCount: 210,
    rttiChain: ["ZombieTombRaiser", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["tomb_raiser", "tomb_raiser_template"],
    referencedClipsAndEvents: ["dog_whisperer"],
  });

  constructor(...args) {
    super(...args);
    this.m_remainingAmmo = 0; // +0x448
    this.m_remainingGravespawnAttempts = 0; // +0x44c
    this.m_startThrowTime = 0.0; // +0x450
    this.m_throwingTarget = { mX: 0, mY: 0 }; // +0x454
    this.m_pendingGraves = []; // +0x460
  }

  // Helper sub_b23988 @ 0xb23988: resolve ZombieTombRaiserProps at +0x440
  resolveResolveZombieTombRaiserProps() {
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.props && typeof this.props === "object") return this.props;
    if (!this._fallbackTombRaiserProps) {
      this._fallbackTombRaiserProps = new ZombieTombRaiserProps();
    }
    return this._fallbackTombRaiserProps;
  }

  // Helper sub_c3d1f0 @ 0xc3d1f0: Zombie::vfunc_49 base onSpawned initialization and enter walk state 1
  invokeBaseOnSpawned(board = null) {
    if (board) {
      this.m_board = board;
      this.board = board;
    }
    if (typeof super.onSpawned === "function") {
      return super.onSpawned(board);
    }
    return this.transitionZombieState(1, false);
  }

  // Helper sub_c506b4 @ 0xc506b4: Zombie::vfunc_124 base updateWalking (checks eat target -> state 2 or steps lane locomotion)
  invokeBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (dt !== undefined && typeof super.updateWalking === "function") {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    const eatTarget = typeof this.findEatTarget === "function" ? this.findEatTarget(board) : null;
    if (eatTarget) {
      return this.transitionZombieState(2, false);
    }
    if (this.isStationaryActor) {
      return this.transitionZombieState(0, false);
    }
    return false;
  }

  // Helper sub_c3e204 @ 0xc3e204: check if zombie is dying / incapable of casting
  isZombieDyingOrDead() {
    return !!(this.dead || this.dying || this.hypnotized);
  }

  // Helper sub_c3d428 @ 0xc3d428: transition Zombie state machine
  transitionZombieState(stateId, forceRestart = false) {
    if (!forceRestart && this.m_state === stateId) return false;
    this.m_state = stateId;
    if (stateId === 16) this.enterStateTRWaiting();
    else if (stateId === 17) this.enterStateTRSpawning();
    return true;
  }

  // Helper sub_c4ff3c @ 0xc4ff3c: read elapsed time in current Zombie state
  resolveReadElapsedTime() {
    return Number(this.m_stateElapsed ?? this.stateElapsed ?? 0.0);
  }

  // Helper sub_14d90e4 @ 0x14d90e4: initialize empty RtWeakPtr callback
  createWeakPtrHandle() {
    return null;
  }

  // Helper sub_b23470 @ 0xb23470: search valid empty grid cell in columns [max(2, col-2)..min(8, col+2)] for tombstone
  resolveSearchValidEmpty(outTarget = null, board = null) {
    if (this.m_remainingAmmo !== undefined && this.m_remainingAmmo < 0) return false;
    const activeBoard = board || this.board || null;
    const curX = Number(this.m_posX ?? this.x ?? 600.0);
    const curCol = Math.max(0, Math.min(8, Math.floor((curX - 200.0) / 64.0)));
    const minCol = Math.max(2, curCol - 2);
    const maxCol = Math.min(8, curCol + 2);
    const candidates = [];

    for (let c = minCol - 1; c < maxCol; c++) {
      for (let r = 0; r < 5; r++) {
        if (c === curCol && r === (this.row ?? 0)) continue;
        const alreadyPending = this.m_pendingGraves.some((g) => g && g.mX === c && g.mY === r);
        if (alreadyPending) continue;
        let blocked = false;
        if (activeBoard && Array.isArray(activeBoard.gridItems)) {
          blocked = activeBoard.gridItems.some((gi) => gi && !gi.dead && gi.col === c && gi.row === r);
        }
        if (!blocked) candidates.push({ mX: c, mY: r });
      }
    }
    if (candidates.length === 0) return false;
    // MT19937 uniform shuffle over candidate grave cells (sub_b043cc)
    const chosen = candidates[Math.floor(Math.random() * candidates.length)];
    if (outTarget && typeof outTarget === "object") {
      outTarget.mX = chosen.mX;
      outTarget.mY = chosen.mY;
    }
    return true;
  }

  // Helper sub_b23b14 @ 0xb23b14: play "Play_TombRaiser_Puke", pick target cell, and queue grave bone toss
  resolvePlayPlayTombRaiser(board = null) {
    const activeBoard = board || this.board || null;
    if (activeBoard && typeof activeBoard._playSfx === "function") {
      activeBoard._playSfx("Play_TombRaiser_Puke", 6);
    }
    if (!this.resolveSearchValidEmpty(this.m_throwingTarget, activeBoard)) {
      return this.transitionZombieState(1, false);
    }
    this.m_pendingGraves.push({ mX: this.m_throwingTarget.mX, mY: this.m_throwingTarget.mY });
    if (this.m_remainingAmmo > 0) this.m_remainingAmmo--;
    return true;
  }

  // Helper sub_8a52f4 @ 0x8a52f4: get AchievementMgr singleton
  invokeGetInstance() {
    if (!ZombieTombRaiser._achievementMgr) {
      ZombieTombRaiser._achievementMgr = { unlocked: new Set() };
    }
    return ZombieTombRaiser._achievementMgr;
  }

  // Helper sub_8a8538 @ 0x8a8538: report achievement progress
  invokeReportAchievement(mgr, achievementId, percent) {
    if (mgr && mgr.unlocked && Number(percent) >= 100.0) {
      mgr.unlocked.add(String(achievementId || ""));
    }
    return true;
  }

  // Helper sub_8a8674 @ 0x8a8674: flush achievement state
  invokeFlushAchievements() {
    return true;
  }

  // Reflected RMethod callback @ 0xb23de8 / 0xb24288
  onSpawnAnimDone() {
    if (this.m_remainingGravespawnAttempts > 1) {
      this.m_remainingGravespawnAttempts--;
      this.transitionZombieState(16, false);
    } else {
      const props = this.resolveResolveZombieTombRaiserProps();
      const now = this.board && typeof this.board.gameTime === "number" ? this.board.gameTime : 0.0;
      this.m_startThrowTime = now + Number(props?.TimeBetweenRaisings ?? 6.0);
      this.transitionZombieState(1, false);
    }
  }

  // vfunc_49 @ 0xb23354
  onSpawned(board = null) {
    this.invokeBaseOnSpawned(board);
    this.m_startThrowTime = 0.0;
    return this.transitionZombieState(1, false);
  }

  // vfunc_124 @ 0xb23384
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (!walkCtx) {
      const curX = Number(this.m_posX ?? this.x ?? 800.0);
      const now = board && typeof board.gameTime === "number" ? board.gameTime : Number(this.m_localClock ?? 0.0);
      if (curX <= 744.0 && !this.isZombieDyingOrDead() && now > this.m_startThrowTime) {
        if (this.resolveSearchValidEmpty(this.m_throwingTarget, board)) {
          return this.transitionZombieState(16, false);
        }
      }
    }
    return this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_169 @ 0xb23260
  setupFromProps() {
    const props = this.resolveResolveZombieTombRaiserProps();
    const maxAmmo = Number(props?.MaxAmmo ?? props?.Ammo ?? 6);
    this.m_remainingAmmo = Number.isFinite(maxAmmo) ? (maxAmmo | 0) : 6;
    this._initialAmmo = this.m_remainingAmmo;
    return this.m_remainingAmmo;
  }

  // vfunc_185 @ 0xb24440
  onDeathCleanup(dmgInfo = null) {
    const props = this.resolveResolveZombieTombRaiserProps();
    const initialAmmo = this._initialAmmo ?? Number(props?.MaxAmmo ?? 6);
    if (this.m_remainingAmmo === initialAmmo) {
      const flags = Number(dmgInfo?.flags ?? 0);
      if ((flags & (1 << 13)) === 0) {
        const mgr = this.invokeGetInstance();
        this.invokeReportAchievement(mgr, "dog_whisperer", 100.0);
        this.invokeGetInstance();
        return this.invokeFlushAchievements();
      }
    }
    return false;
  }

  // vfunc_204 @ 0xb23824
  enterStateTRWaiting() {
    const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
    const nullCb = this.createWeakPtrHandle();
    if (rig && typeof rig.playIdleAnim === "function") {
      return rig.playIdleAnim(nullCb);
    }
    return nullCb;
  }

  // vfunc_205 @ 0xb238f4
  updateStateTRWaiting(board = null) {
    const elapsed = this.resolveReadElapsedTime();
    const props = this.resolveResolveZombieTombRaiserProps();
    const castDelay = Number(props?.TimeBetweenCasts ?? 0.0);
    if (elapsed > castDelay) {
      const nextState = this.resolveSearchValidEmpty(this.m_throwingTarget, board) ? 17 : 1;
      return this.transitionZombieState(nextState, false);
    }
    return false;
  }

  // vfunc_206 @ 0xb23ae4
  exitStateTRWaiting() {}

  // vfunc_207 @ 0xb23ae8
  enterStateTRSpawning(board = null) {
    const props = this.resolveResolveZombieTombRaiserProps();
    this.m_remainingGravespawnAttempts = Number(props?.NumberOfTombsToSpawn ?? 2) | 0;
    return this.resolvePlayPlayTombRaiser(board);
  }

  // vfunc_208 @ 0xb24370
  updateStateTRSpawning() {}

  // vfunc_209 @ 0xb24374
  exitStateTRSpawning() {}
}

RtClassRegistry.registerOopClass("ZombieTombRaiser", ZombieTombRaiser, "Zombie", ZombieTombRaiser.binaryMetadata);
export default ZombieTombRaiser;
