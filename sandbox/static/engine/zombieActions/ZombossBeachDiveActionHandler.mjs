/**
 * ZombossBeachDiveActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossBeachDiveActionHandler.
 * RTTI Inheritance: ZombossBeachDiveActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23db5c8 (19 virtual slots)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombossBeachDiveActionDefinition } from "./ZombossBeachDiveActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

function readActionField(defObj, name, fallback = undefined) {
  if (defObj && typeof defObj.getField === "function") {
    const v = defObj.getField(name);
    if (v !== undefined) return v;
  }
  if (defObj && defObj.fields && Object.prototype.hasOwnProperty.call(defObj.fields, name)) {
    return defObj.fields[name];
  }
  return fallback;
}

export class ZombossBeachDiveActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23db5c8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossBeachDiveActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onSubmergeAnimDone", "onEmergeAnimDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossBeachDiveActionHandler");
    this.m_targetCol = 0; // +0x24
    this.m_targetRow = 0; // +0x28
    this.m_submergedDuration = 1.0; // +0x2c, ZOMBIEACTIONS.json SubmergedDuration
    this.m_emergeTime = Number.MAX_VALUE; // +0x30 (0x7f7fffff)
    this.m_preferSquashChance = 1;
    this.m_submerged = false;
    this.m_emerging = false;
    this.m_done = false;
  }

  // ZombossBeachDiveActionHandler::vfunc_16 @ 0xad73d0
  startAction(board, zombie, actionState) {
    const def = (actionState && actionState.def) || this.m_definition || this;
    const z = zombie || this.m_zombie || null;
    this.m_done = false;
    this.m_submerged = true;
    this.m_emerging = false;
    this.m_submergedDuration = Math.max(0.1, Number(readActionField(def, "SubmergedDuration", this.m_submergedDuration || 1.0)));
    this.m_preferSquashChance = Number(readActionField(def, "PreferSquashChance", this.m_preferSquashChance ?? 1));
    // vfunc_16 @ 0xad73d0 sets emergeTime (+0x30) = FLT_MAX (0x7f7fffff) until onSubmergeAnimDone fires
    this.m_emergeTime = Number.MAX_VALUE;
    const rows = (board && Number(board.rows)) || 5;
    // ZombossBeachDive selects a target row/col (prefers squash when chance roll succeeds)
    const preferSquash = Math.random() < this.m_preferSquashChance; // ZOMBIEACTIONS.json PreferSquashChance
    let targetRow = Math.floor(Math.random() * rows);
    if (preferSquash && board && Array.isArray(board.plants) && board.plants.length > 0) {
      const p = board.plants[Math.floor(Math.random() * board.plants.length)];
      if (p && Number.isFinite(Number(p.row))) targetRow = Number(p.row);
    }
    this.m_targetRow = targetRow;
    if (z) {
      z._beachDiveAnimEvent = "onSubmergeAnimDone";
      z._beachDiveSubmerged = true;
    }
    return true;
  }

  // ZombossBeachDiveActionHandler::vfunc_17 @ 0xad7758
  updateAction(board, zombie, dt, actionState) {
    const z = zombie || this.m_zombie || null;
    const stepDt = Number.isFinite(Number(dt)) ? Math.max(0, Number(dt)) : 0;
    const now = Number((z && z.time) || (board && board.time) || 0);
    // vfunc_17 @ 0xad7758 checks zombie->m_animTime (+0x508) >= this->m_emergeTime (+0x30)
    if (this.m_submerged && !this.m_emerging) {
      if (this.m_emergeTime === Number.MAX_VALUE) {
        this.m_emergeTime = now + this.m_submergedDuration;
      }
      if (now + stepDt >= this.m_emergeTime) {
        this.m_emergeTime = Number.MAX_VALUE; // 0x7f7fffff
        this.m_submerged = false;
        this.m_emerging = true;
        if (z) {
          // Grid position formula from 0xad7758: x = (col << 6) + 232, y = (row * 76) + 222
          z.row = this.m_targetRow;
          z.visualRow = this.m_targetRow;
          z._beachDiveTargetX = (this.m_targetCol * 64) + 232;
          z._beachDiveTargetY = (this.m_targetRow * 76) + 222;
          z._beachDiveSubmerged = false;
          z._beachDiveAnimEvent = "onEmergeAnimDone";
        }
        this.m_done = true;
        this.cppFinish();
        return true;
      }
    }
    return false;
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2NewZombossBeachDiveActionHandler = function createZombossBeachDiveActionHandler(defObj) {
    return new ZombossBeachDiveActionHandler(defObj);
  };
  globalThis.__pvz2InstallZombossBeachDiveCore = function installZombossBeachDiveCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossBeachDiveActionDefinition", ZombossBeachDiveActionDefinition, "ZombieActionDefinition", ZombossBeachDiveActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossBeachDiveActionHandler", ZombossBeachDiveActionHandler, "ZombieActionHandler", ZombossBeachDiveActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossBeachDiveActionDefinition, ZombossBeachDiveActionHandler } }]);
  };
}
