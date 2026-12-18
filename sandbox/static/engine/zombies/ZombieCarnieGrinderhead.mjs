/**
 * ZombieCarnieGrinderhead.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieGrinderhead.
 * RTTI Inheritance: ZombieCarnieGrinderhead -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24167f8 (206 virtual slots)
 * Bound Solstice Entities: carnie_armor4
 */
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import { ZombieBasic } from "./ZombieBasic.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

const GRINDER_EAT_EVENTS = Object.freeze([
  { frame: 33, t: 33.0 / 30.0, cmd: "monkey_up" },
  { frame: 86, t: 86.0 / 30.0, cmd: "monkey_down" },
  { frame: 126, t: 126.0 / 30.0, cmd: "monkey_up" },
  { frame: 174, t: 174.0 / 30.0, cmd: "monkey_down" },
]);
const GRINDER_EAT_DURATION_SEC = 259.0 / 30.0;

export class ZombieCarnieGrinderhead extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24167f8",
    virtualSlotCount: 206,
    rttiChain: ["ZombieCarnieGrinderhead", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["carnie_armor4"],
    referencedClipsAndEvents: ["carnie_monkey", "Play_Zomb_Carnival_Grinder_Walk_Monkey_Up", "monkey_up", "Play_Zomb_Carnival_Grinder_Eat_Monkey_Up", "monkey_down", "Play_Zomb_Carnival_Grinder_Eat_Monkey_Down"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCarnieGrinderhead" });
  }

  // sub_bf35c0 (0xbf35c0): resolves ZombieCarnieGrinderheadProps from +0x440 weak handle
  cppResolveGrinderProps(board = null) {
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const zm = (b && typeof b._h4_getZombieMeta === "function") ? b._h4_getZombieMeta(this) : null;
    return (typeof this.cppProps === "function" ? this.cppProps() : null)
      || (zm && zm.props)
      || (this.obb && this.obb.props && this.obb.props.objdata)
      || {};
  }

  // sub_bf3854 (0xbf3854): checks whether "zombie_armor_brick_states" -> "zombie_armor_brick_damage_02" helm armor is still active on rig
  cppHasMonkeyInBox() {
    if (this._grinderMonkeySpawned) return false;
    if (typeof this.helmHp === "number") {
      return this.helmHp > 0;
    }
    if (Array.isArray(this.armors) && this.armors.length > 0) {
      return this.armors.some((ar) => ar && !ar.broken && ar.hp > 0);
    }
    return false;
  }

  // Default runtime bridge for POPANIM_ZOMBIE_ZOMBIE_CARNIE_GRINDERHEAD "eat" (259f @ 30fps) monkey_up (f33, f126) & monkey_down (f86, f174)
  cppStepEatEventsDefault(board = null, stepDt = 1 / 60) {
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (!this._grinderPropsSetupDone) {
      this.setupFromProps(b);
    }
    if (this._grinderHadHelm && !this.cppHasMonkeyInBox() && !this._grinderMonkeySpawned) {
      this.onArmorDropped(b);
    }
    if (!this.cppHasMonkeyInBox()) return false;

    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam = (b && typeof b._getPam === "function") ? b._getPam("zombie", this.assetId || this.id) : null;
    const dur = (api && pam && typeof api.getClipDuration === "function")
      ? api.getClipDuration(pam, "eat", GRINDER_EAT_DURATION_SEC)
      : GRINDER_EAT_DURATION_SEC;

    let curEatT = null;
    if (api && pam && typeof api.selectZombieClipAndTime === "function") {
      const sel = api.selectZombieClipAndTime(b, this, pam);
      if (sel && sel.clip === "eat" && typeof sel.t === "number" && dur > 0) {
        curEatT = ((sel.t % dur) + dur) % dur;
      }
    }
    const dt = Math.max(0, Number(stepDt) || (1 / 60));
    const prevT = typeof this._grinderEatPrevT === "number"
      ? this._grinderEatPrevT
      : (curEatT != null ? Math.max(0, curEatT - dt) : 0);
    const nextT = curEatT != null ? curEatT : ((prevT + dt) % dur);

    for (let i = 0; i < GRINDER_EAT_EVENTS.length; i++) {
      const ev = GRINDER_EAT_EVENTS[i];
      const crossed = nextT >= prevT
        ? (prevT < ev.t && nextT >= ev.t)
        : (prevT < ev.t || nextT >= ev.t);
      if (crossed) {
        this.onPopAnimEvent(ev.cmd, "", ev.frame, b);
      }
    }
    this._grinderEatPrevT = nextT;
    return true;
  }

  // ZombieCarnieGrinderhead::vfunc_115 @ 0xbf3a78
  onArmorDropped(board = null, _armorObj = null) {
    // 0xbf3a78 -> sub_bf3c1c (0xbf3c1c) -> sub_ab02f8 (0xab02f8): when BrickDefault helm drops,
    // spawns "carnie_monkey" in floor((posY - 160) / 76), copying team (i32_24) and condition 23 (hypnotized, sub_c3e44c)
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (this._grinderMonkeySpawned) {
      return this._spawnedCarnieMonkey || true;
    }
    this._grinderMonkeySpawned = true;
    this._grinderHadHelm = false;

    if (!b || typeof b.spawnZombie !== "function") return true;
    const posY = Number.isFinite(Number(this.posY)) ? Number(this.posY) : (222.0 + Number(this.row || 0) * 76.0);
    const myRow = Math.max(0, Math.min(4, Math.floor((posY - 160.0) / 76.0)));
    const curTime = Number(b.time || 0);

    // Guard against duplicate spawn if ZombieRuntime already spawned carnie_monkey on this armor-break tick
    const existingMonkey = Array.isArray(b.zombies) && b.zombies.find(
      (oz) => oz && oz !== this && oz.id === "carnie_monkey" && oz.row === myRow && Math.abs(Number(oz.x || 0) - Number(this.x || 0)) < 60 && Math.abs(Number(oz._spawnClockTime ?? curTime) - curTime) < 0.05 && !oz._claimedByGrinder
    );
    if (existingMonkey) {
      existingMonkey._claimedByGrinder = true;
      this._spawnedCarnieMonkey = existingMonkey;
      return existingMonkey;
    }

    const monkey = b.spawnZombie("carnie_monkey", myRow, Number(this.x || 0), false);
    if (monkey) {
      monkey._claimedByGrinder = true;
      monkey._spawnClockTime = curTime;
      const isHypno = Boolean(this.hypnotized || (typeof this.cppHasCondition === "function" && this.cppHasCondition(23)));
      if (isHypno && typeof b._hypnotizeZombie === "function") {
        b._hypnotizeZombie(monkey, 0);
      }
      this._spawnedCarnieMonkey = monkey;
    }
    return this._spawnedCarnieMonkey || true;
  }

  // ZombieCarnieGrinderhead::vfunc_123 @ 0xbf3540
  enterStateWalk(boardOrPrevState = null) {
    // 0xbf3540: calls Zombie::vfunc_123 (0xc50324) and sets m_nextMonkeyAudioTime (+0x450) = m_curTime + MonkeyAudioFirstStart (+0x234 = 3.9s)
    const b = (boardOrPrevState && typeof boardOrPrevState === "object") ? boardOrPrevState : (this.m_board || null);
    const props = this.cppResolveGrinderProps(b);
    const curTime = typeof this.cppTime === "function" ? this.cppTime() : Number((b && b.time) || 0);
    // ZOMBIEPROPERTIES.json ZombieCarnieArmor4Default MonkeyAudioFirstStart = 3.9
    const firstStart = Number.isFinite(Number(props.MonkeyAudioFirstStart)) ? Number(props.MonkeyAudioFirstStart) : 3.9;
    this.m_nextMonkeyAudioTime = curTime + firstStart;
    return this.m_nextMonkeyAudioTime;
  }

  // ZombieCarnieGrinderhead::vfunc_124 @ 0xbf36d4
  updateStateWalk(board = null) {
    // 0xbf36d4: calls Zombie::vfunc_124 (0xc506b4); when m_curTime >= m_nextMonkeyAudioTime (+0x450),
    // advances +0x450 = m_curTime + MonkeyAudioFrequency (+0x238 = 3.9s) and, if sub_bf3854 (brick helm intact) is true,
    // plays "Play_Zomb_Carnival_Grinder_Walk_Monkey_Up" via sub_10b0608
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (!this._grinderPropsSetupDone) {
      this.setupFromProps(b);
    }
    if (this._grinderHadHelm && !this.cppHasMonkeyInBox() && !this._grinderMonkeySpawned) {
      this.onArmorDropped(b);
    }
    if (typeof this.m_nextMonkeyAudioTime !== "number") {
      this.enterStateWalk(b);
    }
    const curTime = typeof this.cppTime === "function" ? this.cppTime() : Number((b && b.time) || 0);
    if (curTime >= this.m_nextMonkeyAudioTime) {
      const props = this.cppResolveGrinderProps(b);
      // ZOMBIEPROPERTIES.json ZombieCarnieArmor4Default MonkeyAudioFrequency = 3.9
      const freq = Number.isFinite(Number(props.MonkeyAudioFrequency)) ? Number(props.MonkeyAudioFrequency) : 3.9;
      this.m_nextMonkeyAudioTime = curTime + Math.max(0.1, freq);
      if (this.cppHasMonkeyInBox() && b && typeof b._playSfx === "function") {
        b._playSfx("Play_Zomb_Carnival_Grinder_Walk_Monkey_Up");
        return true;
      }
    }
    return false;
  }

  // ZombieCarnieGrinderhead::vfunc_169 @ 0xbf3530
  setupFromProps(board = null) {
    // 0xbf3530: clears i32_448 = 0 and delegates to ZombieBasic::vfunc_204 (0xb53664)
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this._grinderPropsSetupDone = true;
    this.m_grinderStateFlags = 0;
    this._grinderHadHelm = this.cppHasMonkeyInBox();
    const curState = typeof this.cppState === "function" ? this.cppState() : ZOMBIE_STATE.WALK;
    if (curState === ZOMBIE_STATE.WALK && typeof this.m_nextMonkeyAudioTime !== "number") {
      this.enterStateWalk(b);
    }
    return true;
  }

  // ZombieCarnieGrinderhead::vfunc_170 @ 0xbf3e08
  onPopAnimEvent(cmd = "", _arg = "", _frame = 0, board = null) {
    // 0xbf3e08: when in state 2 (EAT, sub_c4bc40 == 2) and sub_bf3854 (brick helm intact) is true:
    //   "monkey_up"   -> sub_10b0608("Play_Zomb_Carnival_Grinder_Eat_Monkey_Up")
    //   "monkey_down" -> sub_10b0608("Play_Zomb_Carnival_Grinder_Eat_Monkey_Down")
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    const inEatState = Boolean(this.eating || this.isEating || (typeof this.cppState === "function" && this.cppState() === ZOMBIE_STATE.EAT));
    if (!inEatState || !this.cppHasMonkeyInBox()) {
      return false;
    }
    const evName = String(cmd || "");
    if (evName === "monkey_up") {
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_Zomb_Carnival_Grinder_Eat_Monkey_Up");
      }
      return true;
    }
    if (evName === "monkey_down") {
      if (b && typeof b._playSfx === "function") {
        b._playSfx("Play_Zomb_Carnival_Grinder_Eat_Monkey_Down");
      }
      return true;
    }
    return false;
  }
}
