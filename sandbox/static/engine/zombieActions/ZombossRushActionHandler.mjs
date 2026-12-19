/**
 * ZombossRushActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossRushActionHandler.
 * RTTI Inheritance: ZombossRushActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390f38 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossRushActionDefinition } from "./ZombossRushActionDefinition.mjs";

function readRushField(def, name, fallback = undefined) {
  if (!def) return fallback;
  if (typeof def.getField === "function") {
    const val = def.getField(name);
    if (val !== undefined) return val;
  }
  if (def.fields && Object.prototype.hasOwnProperty.call(def.fields, name)) {
    return def.fields[name];
  }
  return fallback;
}

function initRushTimingState(handler, def, actionState) {
  const leadupTime = Math.max(0, Number(readRushField(def, "RushLeadupTime", 1.5)));
  const rushTime = Math.max(0.1, Number(readRushField(def, "RushTime", 1.6)));
  const interruptDmg = Math.max(0, Number(readRushField(def, "RushDamageToInterrupt", 100.0)));
  const leadupBackup = Number(readRushField(def, "RushLeadupBackup", 60));
  const overshoot = Number(readRushField(def, "RushOvershoot", 80.0));
  const rushSound = String(readRushField(def, "RushSound", ""));
  handler.m_rushPhase = "leadup";
  handler.m_leadupTime = leadupTime;
  handler.m_rushTime = rushTime;
  handler.m_elapsed = 0;
  handler.m_damageTaken = 0;
  handler.m_interruptDamage = interruptDmg;
  handler.m_leadupBackup = leadupBackup;
  handler.m_overshoot = overshoot;
  handler.m_rushSound = rushSound;
  handler.m_done = false;
  if (actionState) {
    actionState.rushPhase = "leadup";
    actionState.rushSound = rushSound;
    actionState.rushDuration = leadupTime + rushTime;
  }
}

export class ZombossRushActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390f38",
    virtualSlotCount: 19,
    rttiChain: [
      "ZombossRushActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["lOp", "onRushStompAnimDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossRushActionHandler");
  }

  // ZombossRushActionHandler::vfunc_16 @ 0x705634
  startAction(board = null, zombie = null, actionState = null) {
    this.m_zombie = zombie || this.m_zombie || null;
    initRushTimingState(this, this.m_definition, actionState);
    if (this.m_rushSound && board && typeof board._playSfx === "function") {
      board._playSfx(this.m_rushSound, 0);
    }
    return true;
  }

  // ZombossRushActionHandler::vfunc_17 @ 0x705ba8
  updateAction(board = null, zombie = null, dt = 0, actionState = null) {
    this.m_elapsed = (this.m_elapsed || 0) + Math.max(0, Number(dt) || 0);
    const total = (this.m_leadupTime ?? 1.5) + (this.m_rushTime ?? 1.6);
    if (this.m_interruptDamage > 0 && (this.m_damageTaken || 0) >= this.m_interruptDamage) {
      this.m_rushPhase = "interrupted";
      this.m_done = true;
      return false;
    }
    if (this.m_elapsed < (this.m_leadupTime ?? 1.5)) {
      this.m_rushPhase = "leadup";
    } else if (this.m_elapsed < total) {
      this.m_rushPhase = "rushing";
    } else {
      this.m_rushPhase = "done";
      this.m_done = true;
      if (actionState) actionState.rushPhase = "done";
      return false;
    }
    if (actionState) actionState.rushPhase = this.m_rushPhase;
    return true;
  }

  // ZombossRushActionHandler::vfunc_18 @ 0x705e5c
  endAction(board = null, zombie = null, actionState = null) {
    this.m_done = true;
    this.m_rushPhase = "done";
    if (actionState) actionState.rushFinished = true;
    return true;
  }
}

globalThis.__pvz2InstallZombossRushCore = function installZombossRushCore(reg) {
  if (!reg) return;
  installCppCores(reg, [
    {
      name: "ZombossRushActionDefinition",
      parent: "ZombieActionDefinition",
      ctor: ZombossRushActionDefinition,
    },
    {
      name: "ZombossRushActionHandler",
      parent: "ZombieActionHandler",
      ctor: ZombossRushActionHandler,
    },
  ]);
};
