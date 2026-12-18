/**
 * ZombieStatue.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieStatue.
 * RTTI Inheritance: ZombieStatue -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d52a0 (204 virtual slots)
 * Bound Solstice Entities: zombie_statue
 */
import { Zombie } from "./Zombie.mjs";

const STATUE_FREEZE_FLT_MAX = 3.4028235e38; // FLT_MAX passed to slot 68 by ZombieStatue::vfunc_49 (0xb80ddc)
const STATUE_BREAK_FX_OFFSET_Y = -20.0; // g_data_0x2581860 (-20.0f) in sub_b80b04 (0xb80b04)
const COND_ICEBLOCKED = 57; // condition id 57 stripped by ZombieStatue::vfunc_71 (0xb80dcc)

export class ZombieStatue extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d52a0",
    virtualSlotCount: 204,
    rttiChain: [
      "ZombieStatue",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["zombie_statue"],
    referencedClipsAndEvents: ["idle"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieStatue" });
  }

  // ZombieStatue::vfunc_16 @ 0xc09d48
  getGroundBaselineOrVisible() {
    // 0xc09d48..0xc09d50: returns 0 (statue obstacle does not participate as standard ground-baseline walker)
    return false;
  }

  // ZombieStatue::vfunc_35 @ 0xb80798
  applyDamage(board = null, damageAmount = 0) {
    // 0xb80798..0xb809a8: applies damage (0xc43b90), updates DamagePhases layer via sub_13004bc / sub_130059c, and spawns BreakEffect via sub_b80b04
    const b = board || this.m_board || null;
    const maxHp = Math.max(1, Number(this.maxHp || 1100));
    const curHp = Math.max(0, Number(this.hp ?? maxHp));
    const phasesObj = this.statueDamagePhases || (this.obb && this.obb.props && this.obb.props.objdata && this.obb.props.objdata.DamagePhases) || null;
    const phases = (phasesObj && Array.isArray(phasesObj.Phases)) ? phasesObj.Phases : [];
    let nextPhase = -1;
    if (phases.length > 0 && maxHp > 0) {
      const ratio = curHp / maxHp;
      nextPhase = phases.length - 1;
      for (let i = 0; i < phases.length - 1; i++) {
        const thresh = Number(phases[i] && phases[i].StartAtHealthPercent);
        if (Number.isFinite(thresh) && thresh <= ratio) {
          nextPhase = i;
          break;
        }
      }
    }

    const prevPhase = typeof this.m_curDamagePhase === "number" ? this.m_curDamagePhase : -1;
    if (nextPhase >= 0 && nextPhase !== prevPhase) {
      this.m_curDamagePhase = nextPhase;
      const layerList = phases[nextPhase] && Array.isArray(phases[nextPhase].Layers) ? phases[nextPhase].Layers : [];
      if (layerList.length > 0) {
        this.m_activeStatueDamageLayer = layerList[0];
      }
      // sub_b80b04 @ 0xb80b04: spawn BreakEffect at (posX, posY - 20.0f) playing "animation" (idx 0) or "animation" + (idx + 1)
      const breakPam = String(this.statueBreakEffect || (this.obb && this.obb.props && this.obb.props.objdata && this.obb.props.objdata.BreakEffect) || "");
      const fxClip = nextPhase >= 1 ? `animation${nextPhase + 1}` : "animation";
      this.m_lastBreakEffectClip = fxClip;
      if (breakPam && b && Array.isArray(b.splats) && damageAmount > 0 && prevPhase >= 0) {
        if (typeof b._getPam === "function") b._getPam("popanim", breakPam);
        const cellH = Number((typeof window !== "undefined" && window.PvZ2ApkShared && window.PvZ2ApkShared.CELL_H) || 116.736);
        const lawnY = Number((typeof window !== "undefined" && window.PvZ2ApkShared && window.PvZ2ApkShared.LAWN_Y) || 107.36);
        const visR = typeof this.visualRow === "number" ? this.visualRow : Number(this.row || 0);
        b.splats.push({
          pam: breakPam,
          clip: fxClip,
          x: Number(this.x || 0),
          y: lawnY + (visR + 0.82) * cellH + STATUE_BREAK_FX_OFFSET_Y * (cellH / 76.0),
          scale: 1.0,
          elapsed: 0,
          dur: 0.75,
        });
      }
    }
    return nextPhase;
  }

  // ZombieStatue::vfunc_49 @ 0xb80ddc
  onSpawned(board = null) {
    // 0xb80ddc..0xb80e30: calls parent setup (0xc3d1f0), enters state 0 (sub_c3d428), locks speed for FLT_MAX, and suppresses groans via sub_c4bbb4(this, 1)
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this.m_state = 0;
    this.speed = 0;
    this.m_stationaryDuration = STATUE_FREEZE_FLT_MAX;
    this.m_suppressGroanAudio = true;
    this.m_curDamagePhase = -1;
    return this;
  }

  // ZombieStatue::vfunc_71 @ 0xb80dcc
  onConditionApplied(boardOrCond, condEnumVal = null, _dur = 0, cLow = "") {
    // 0xb80dcc..0xb80ddc: strips condition 57 (iceblocked) via sub_c420d0
    const cid = typeof boardOrCond === "number" ? boardOrCond : (typeof condEnumVal === "number" ? condEnumVal : -1);
    const cname = String(typeof boardOrCond === "string" ? boardOrCond : (cLow || "")).toLowerCase();
    if (cid === COND_ICEBLOCKED || cname === "iceblocked") {
      this.iceBlockTimer = 0;
      return false;
    }
    return true;
  }

  // ZombieStatue::vfunc_81 @ 0xc09d50
  canBeFlicked() {
    // 0xc09d50..0xc09d58: returns 0
    return false;
  }

  // ZombieStatue::vfunc_82 @ 0xc09d58
  canBeShrunk() {
    // 0xc09d58..0xc09d60: returns 0
    return false;
  }

  // ZombieStatue::vfunc_97 @ 0xc09d60
  canBePlantTossed() {
    // 0xc09d60..0xc09d68: returns 0
    return false;
  }
}
