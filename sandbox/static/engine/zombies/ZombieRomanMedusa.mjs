/**
 * ZombieRomanMedusa.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanMedusa.
 * RTTI Inheritance: ZombieRomanMedusa -> ZombieIceAgeTroglobite -> ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2411308 (216 virtual slots)
 * Bound Solstice Entities: roman_medusa
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieIceAgeTroglobite } from "./ZombieIceAgeTroglobite.mjs";

const FLT_MAX_SENTINEL = 3.4028235e38;
const MEDUSA_IMMUNE_CONDITIONS = new Set([2, 23, 30, 45, 46, 47, 56]);

export class ZombieRomanMedusaProps {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiName: "ZombieRomanMedusaProps",
    parentRtti: "ZombieIceAgeTroglobiteProps",
  });

  constructor() {
    this.PetrifiedZombieHealthMultiplier = 1.5; // +0x2a4
    this.PetrifiedZombieType = "zombie_statue"; // +0x2a8
  }
}

export class ZombieRomanMedusa extends ZombieIceAgeTroglobite {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2411308",
    virtualSlotCount: 216,
    rttiChain: [
      "ZombieRomanMedusa",
      "ZombieIceAgeTroglobite",
      "ZombieWithPushingAction",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["roman_medusa"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_nextPetrifyTime = FLT_MAX_SENTINEL; // +0x48c
    this._petrifyTriggerRect = null;
  }

  // helper @ 0xc420d0 — strip condition condId from zombie condition tracker (+0x238 / +0x250 / +0x280)
  removeZombieCondition(condId) {
    const id = condId | 0;
    if (this.m_conditions && typeof this.m_conditions === "object") {
      delete this.m_conditions[id];
    }
    if (Array.isArray(this.conditions)) {
      const idx = this.conditions.indexOf(id);
      if (idx !== -1) this.conditions.splice(idx, 1);
    }
    if (id === 2) {
      this.frozen = false;
      this.freezeTimer = 0;
    } else if (id === 23) {
      this.buttered = false;
      this.butterTimer = 0;
    } else if (id === 30 || id === 56) {
      this.stunned = false;
      this.stunTimer = 0;
    } else if (id === 45 || id === 46 || id === 47) {
      this.hypnotized = false;
    }
    return this;
  }

  // helper @ 0xbe1e88 — scan Actions list (+0x238..+0x240 on props @ 0xb6f0b0) for ZombieRomanMedusaPetrifyActionDefinition
  resolveScanActionsList() {
    const props = this.m_props || this.props || null;
    const actions = props?.Actions || this.m_actions || [];
    if (Array.isArray(actions)) {
      for (const act of actions) {
        if (!act) continue;
        if (
          act.objclass === "ZombieRomanMedusaPetrifyActionDefinition" ||
          act.rttiName === "ZombieRomanMedusaPetrifyActionDefinition" ||
          act.Type === "petrify" ||
          act.PetrifyRect != null ||
          act.InitialCooldown != null
        ) {
          return act;
        }
      }
    }
    return this._petrifyActionDef || null;
  }

  // helper @ 0x5d8abc — RtWeakPtr non-null & resolvable check
  resolveWeakPtr(actionRef) {
    return actionRef != null && typeof actionRef === "object";
  }

  // helper @ 0xce4d8c — resolve active Board instance
  getActiveBoard(board = null) {
    return board || this.m_board || this.board || null;
  }

  // helper @ 0xab23d0 — Board::BoardToScreenRect transform
  clampRectToLawnBounds(board, rect) {
    if (!rect) return null;
    const scale = typeof board?.m_boardScale === "number" ? board.m_boardScale : 1.0;
    const offX = typeof board?.m_boardOffsetX === "number" ? board.m_boardOffsetX : 0.0;
    const offY = typeof board?.m_boardOffsetY === "number" ? board.m_boardOffsetY : 0.0;
    rect.mX = Math.trunc(offX + Math.floor(scale * (rect.mX - offX)));
    rect.mY = Math.trunc(offY + Math.floor(scale * (rect.mY - offY)));
    rect.mWidth = Math.trunc(scale * rect.mWidth);
    rect.mHeight = Math.trunc(scale * rect.mHeight);
    return rect;
  }

  // helper @ 0xbe1958 — evaluate petrify cooldown via MT19937 (sub_14ceebc) and trigger action (sub_107af44 / sub_107bd00)
  evaluatePetrifyCooldownMT(board = null) {
    const actionDef = this.resolveScanActionsList();
    if (!this.resolveWeakPtr(actionDef)) {
      return 0;
    }
    const b = this.getActiveBoard(board);
    const curTime = typeof b?.m_curTime === "number" ? b.m_curTime : (typeof b?.elapsed === "number" ? b.elapsed : (this.m_curTime || 0.0));
    if (this.m_nextPetrifyTime >= FLT_MAX_SENTINEL * 0.5) {
      // MT19937 uniform roll in [InitialCooldown.Min (+0x58), InitialCooldown.Max (+0x5c)] via sub_14ceebc
      const initMin = Number(actionDef.InitialCooldown?.Min ?? actionDef.InitialCooldownMin ?? 3.0);
      const initMax = Number(actionDef.InitialCooldown?.Max ?? actionDef.InitialCooldownMax ?? initMin);
      const uInit = b && typeof b._rngFloat === "function" ? b._rngFloat() : Math.random();
      this.m_nextPetrifyTime = curTime + initMin + (initMax - initMin) * uInit;
    }
    if (curTime > this.m_nextPetrifyTime) {
      // MT19937 uniform roll in [Cooldown.Min (+0x60), Cooldown.Max (+0x64)] via sub_14ceebc
      const cdMin = Number(actionDef.Cooldown?.Min ?? actionDef.CooldownMin ?? 6.0);
      const cdMax = Number(actionDef.Cooldown?.Max ?? actionDef.CooldownMax ?? cdMin);
      const uCd = b && typeof b._rngFloat === "function" ? b._rngFloat() : Math.random();
      this.m_nextPetrifyTime = curTime + cdMin + (cdMax - cdMin) * uCd;
      // sub_107af44: execute action definition vfunc_15 & enter state 16; sub_107bd00: set active action flag (+0x448 = 1)
      const canTrigger = typeof actionDef.canExecute === "function" ? actionDef.canExecute(this, b) : false;
      if (canTrigger) {
        this.m_activeActionIndex = 1;
        if (typeof this.setState === "function") {
          this.setState(16, false);
        } else {
          this.m_state = 16;
        }
        return 1;
      }
    }
    return 0;
  }

  // vfunc_71 @ 0xbe18c8
  onConditionApplied(condId, board = null) {
    // Jump table @ 0x1bcfda0: Medusa is immune to conditions {2, 23, 30, 45, 46, 47, 56} -> strips via sub_c420d0
    const c = condId | 0;
    if (MEDUSA_IMMUNE_CONDITIONS.has(c)) {
      return this.removeZombieCondition(c);
    }
    return this;
  }

  // helper @ 0xb8e744 — ZombieIceAgeTroglobite::vfunc_87 base target lookup
  invokeBaseFindEatTarget(board = null) {
    return typeof super.findEatTarget === "function" ? super.findEatTarget(board) : null;
  }

  // helper @ 0xcea330 — ZombieWithPushingAction::vfunc_124 base walk dispatch
  invokeBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // helper @ 0xb8de6c — ZombieIceAgeTroglobite::vfunc_169 base props setup
  invokeBaseSetupFromProps(board = null) {
    return typeof super.setupFromProps === "function" ? super.setupFromProps(board) : null;
  }

  // vfunc_87 @ 0xbe2480
  findEatTarget(board = null) {
    const baseRes = this.invokeBaseFindEatTarget(board);
    const actionDef = this.resolveScanActionsList();
    if (this.resolveWeakPtr(actionDef)) {
      const bx = typeof this.m_x === "number" ? this.m_x : (this.x || 0.0);
      const by = typeof this.m_y === "number" ? this.m_y : (this.y || 0.0);
      const bz = typeof this.m_z === "number" ? this.m_z : (this.z || 0.0);
      const offX = Number(actionDef.RectOffsetX ?? actionDef.PetrifyRect?.mX ?? 0);
      const offY = Number(actionDef.RectOffsetY ?? actionDef.PetrifyRect?.mY ?? 0);
      const rectW = Number(actionDef.RectWidth ?? actionDef.PetrifyRect?.mWidth ?? 128);
      const rectH = Number(actionDef.RectHeight ?? actionDef.PetrifyRect?.mHeight ?? 76);
      const rawRect = {
        mX: Math.trunc(bx - offX),
        mY: Math.trunc(by - bz - offY),
        mWidth: Math.trunc(rectW),
        mHeight: Math.trunc(rectH),
      };
      const b = this.getActiveBoard(board);
      this._petrifyTriggerRect = this.clampRectToLawnBounds(b, rawRect);
    }
    return baseRes;
  }

  // vfunc_124 @ 0xbe1924
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (this.evaluatePetrifyCooldownMT(board)) {
      return 1;
    }
    return this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_169 @ 0xbe18a0
  setupFromProps(board = null) {
    const res = this.invokeBaseSetupFromProps(board);
    this.m_nextPetrifyTime = FLT_MAX_SENTINEL;
    return res;
  }
}

RtClassRegistry.registerOopClass("ZombieRomanMedusa", ZombieRomanMedusa, "ZombieIceAgeTroglobite", ZombieRomanMedusa.binaryMetadata);
export default ZombieRomanMedusa;
