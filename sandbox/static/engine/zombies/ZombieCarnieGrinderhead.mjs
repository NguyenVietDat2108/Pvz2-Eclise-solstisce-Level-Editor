/**
 * ZombieCarnieGrinderhead.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieGrinderhead.
 * RTTI Inheritance: ZombieCarnieGrinderhead -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24167f8 (206 virtual slots)
 * Bound Solstice Entities: carnie_armor4
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieBasic } from "./ZombieBasic.mjs";

export class ZombieCarnieGrinderhead extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24167f8",
    virtualSlotCount: 206,
    rttiChain: ["ZombieCarnieGrinderhead", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["carnie_armor4"],
    referencedClipsAndEvents: [
      "carnie_monkey",
      "Play_Zomb_Carnival_Grinder_Walk_Monkey_Up",
      "monkey_up",
      "Play_Zomb_Carnival_Grinder_Eat_Monkey_Up",
      "monkey_down",
      "Play_Zomb_Carnival_Grinder_Eat_Monkey_Down",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_nextMonkeyAudioTime = 0.0;
    this.m_grinderFlags = 0;
  }

  // sub_bf35c0 (0xbf35c0): resolve ZombieCarnieGrinderheadProps (+0x234 initial MonkeyAudioDelay, +0x238 MonkeyAudioFrequency)
  resolveResolveZombieCarnieGrinderheadPropsInitial(zProps = null) {
    const p = zProps || this.props || {};
    const freq = Number(p.MonkeyAudioFrequency ?? 4.0);
    return {
      InitialMonkeyAudioDelay: Math.max(0.5, Number(p.InitialMonkeyAudioDelay ?? freq)),
      MonkeyAudioFrequency: Math.max(0.5, freq > 0 ? freq : 4.0),
    };
  }

  // sub_bf3854 (0xbf3854): check whether the organ grinder armor (monkey box) is still intact on the rig
  resolveCheckWhetherOrgan() {
    if (this._grinderMonkeySpawned) return false;
    if (typeof this.armorHp === "number") return this.armorHp > 0;
    return true;
  }

  // sub_c3e44c (0xc3e44c): check zombie condition (23 = hypnotized)
  hasZombieConditionFlag(condId) {
    if (condId === 23) return Boolean(this.hypnotized);
    return false;
  }

  // sub_bf3c1c (0xbf3c1c): spawn "carnie_monkey" from grinder box at +76.0f lift
  resolveSpawnCarnieMonkey(board, isHypno) {
    const { LAWN_X, CELL_W, CELL_H, COLS, clamp } = getApkShared();
    if (!this._grinderMonkeySpawned && board.zombieMap && board.zombieMap.has("carnie_monkey")) {
      this._grinderMonkeySpawned = true;
      const mk = board.spawnZombie("carnie_monkey", this.row, this.x, false, {
        launchArc: {
          startX: this.x,
          endX: clamp(this.x + (isHypno ? 1 : -1) * 0.45 * CELL_W, LAWN_X + 18, LAWN_X + (COLS - 0.3) * CELL_W),
          startRow: this.row,
          endRow: this.row,
          startLiftPx: 76.0 * (CELL_H / 76.0),
          apexPx: 84.0 * (CELL_H / 76.0),
          elapsed: 0,
          dur: 0.42,
          parabolic: true,
        },
      });
      if (mk && isHypno && typeof board._hypnotizeZombie === "function") {
        board._hypnotizeZombie(mk, 1.0);
      }
      return mk;
    }
    return null;
  }

  // sub_c50324 (0xc50324): Zombie::vfunc_123 base walk cycle
  invokeBaseOnWalkAnimCycle(board, zProps) {
    if (typeof super.onWalkAnimCycle === "function") return super.onWalkAnimCycle(board, zProps);
    return 0;
  }

  // sub_c506b4 (0xc506b4): Zombie::vfunc_124 base walk update
  invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // sub_10b0608 (0x10b0608): play zombie audio event
  playSoundEvent(board, sfxName, colPos) {
    if (board && typeof board._playSfx === "function") board._playSfx(sfxName, colPos);
    return sfxName;
  }

  // sub_c4bc40 (0xc4bc40): query current zombie state (2 = eating)
  resolveQueryCurrentZombie() {
    if (this.eating) return 2;
    return Number(this.m_state ?? 0);
  }

  // ZombieCarnieGrinderhead::vfunc_115 — checks hypnotized condition 23 (0xc3e44c) and spawns "carnie_monkey" at +76.0f lift (0xbf3c1c)
  // vfunc_115 @ 0xbf3a78
  onArmorDropped(board, _ar) {
    if (!board) return false;
    const isHypno = this.hasZombieConditionFlag(23);
    return this.resolveSpawnCarnieMonkey(board, isHypno);
  }

  // ZombieCarnieGrinderhead::vfunc_123 — calls Zombie::vfunc_123 (0xc50324) and schedules m_nextMonkeyAudioTime via sub_bf35c0
  // vfunc_123 @ 0xbf3540
  onWalkAnimCycle(board = null, zProps = null) {
    this.invokeBaseOnWalkAnimCycle(board, zProps);
    const props = this.resolveResolveZombieCarnieGrinderheadPropsInitial(zProps);
    const nowSec = Number((board && board.simTime) || 0);
    this.m_nextMonkeyAudioTime = nowSec + props.InitialMonkeyAudioDelay;
    return this.m_nextMonkeyAudioTime;
  }

  // ZombieCarnieGrinderhead::vfunc_124 — delegates Zombie::vfunc_124 (0xc506b4), checks MonkeyAudioFrequency (0xbf35c0) & grinder armor (0xbf3854), plays Play_Zomb_Carnival_Grinder_Walk_Monkey_Up (0x10b0608)
  // vfunc_124 @ 0xbf36d4
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const walkRes = this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
    const nowSec = Number((board && board.simTime) || 0);
    if (nowSec >= this.m_nextMonkeyAudioTime) {
      const props = this.resolveResolveZombieCarnieGrinderheadPropsInitial(zProps);
      this.m_nextMonkeyAudioTime = nowSec + props.MonkeyAudioFrequency;
      if (this.resolveCheckWhetherOrgan()) {
        const { LAWN_X, CELL_W } = getApkShared();
        this.playSoundEvent(board, "Play_Zomb_Carnival_Grinder_Walk_Monkey_Up", (this.x - LAWN_X) / CELL_W);
      }
    }
    return walkRes;
  }

  // ZombieCarnieGrinderhead::vfunc_169 — resets grinder state (+0x448 = 0) and chains ZombieBasic::vfunc_204
  // vfunc_169 @ 0xbf3530
  setupFromProps(board = null, zProps = null) {
    this.m_grinderFlags = 0;
    this._grinderMonkeySpawned = false;
    if (typeof super.setupFromProps === "function") {
      return super.setupFromProps(board, zProps);
    }
    return 0;
  }

  // ZombieCarnieGrinderhead::vfunc_170 — while in eating state 2 (0xc4bc40) with intact grinder armor (0xbf3854), plays monkey up/down eat SFX (0x10b0608)
  // vfunc_170 @ 0xbf3e08
  onPopAnimEvent(board, evtName, _zRef = null) {
    const cmd = typeof board === "string" ? board : String(evtName || "");
    const b = typeof board === "string" ? null : board;
    const isEatingState = this.resolveQueryCurrentZombie() === 2;
    if (!isEatingState || !this.resolveCheckWhetherOrgan()) return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    const colPos = b ? ((this.x - LAWN_X) / CELL_W) : 0;
    if (cmd === "monkey_up") {
      this.playSoundEvent(b, "Play_Zomb_Carnival_Grinder_Eat_Monkey_Up", colPos);
      return 1;
    }
    if (cmd === "monkey_down") {
      this.playSoundEvent(b, "Play_Zomb_Carnival_Grinder_Eat_Monkey_Down", colPos);
      return 1;
    }
    return 0;
  }
}

RtClassRegistry.registerOopClass("ZombieCarnieGrinderhead", ZombieCarnieGrinderhead, "ZombieBasic", ZombieCarnieGrinderhead.binaryMetadata);
export default ZombieCarnieGrinderhead;
