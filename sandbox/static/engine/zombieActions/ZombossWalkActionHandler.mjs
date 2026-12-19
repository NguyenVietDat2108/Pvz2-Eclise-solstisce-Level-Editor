/**
 * ZombossWalkActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossWalkActionHandler.
 * RTTI Inheritance: ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390a38 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossWalkActionDefinition } from "./ZombossWalkActionDefinition.mjs";

function readWalkField(def, name, fallback = undefined) {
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

function initWalkState(handler, def, actionState) {
  const verticalChance = Math.max(0, Math.min(1, Number(readWalkField(def, "WalkVerticalChance", 0.5))));
  const preferSquashChance = Math.max(0, Math.min(1, Number(readWalkField(def, "WalkPreferSquashChance", 0))));
  const moveVertical = Math.random() < verticalChance;
  handler.m_verticalChance = verticalChance;
  handler.m_preferSquashChance = preferSquashChance;
  handler.m_moveVertical = moveVertical;
  handler.m_elapsed = 0;
  handler.m_walkDuration = Math.max(0.2, Number(readWalkField(def, "MinDuration", 1.0)));
  handler.m_done = false;
  if (actionState) {
    actionState.walkVertical = moveVertical;
    actionState.walkPreferSquashChance = preferSquashChance;
  }
}

export class ZombossWalkActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390a38",
    virtualSlotCount: 19,
    rttiChain: [
      "ZombossWalkActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossWalkActionHandler");
  }

  // ZombossWalkActionHandler::vfunc_16 @ 0x6fc278
  startAction(board = null, zombie = null, actionState = null) {
    this.m_zombie = zombie || this.m_zombie || null;
    initWalkState(this, this.m_definition, actionState);
    return true;
  }

  // ZombossWalkActionHandler::vfunc_17 @ 0x6fc814
  updateAction(board = null, zombie = null, dt = 0, actionState = null) {
    this.m_elapsed = (this.m_elapsed || 0) + Math.max(0, Number(dt) || 0);
    if (this.m_elapsed >= (this.m_walkDuration ?? 1.0)) {
      this.m_done = true;
      if (actionState) actionState.walkFinished = true;
      return false;
    }
    return true;
  }

  // ZombossWalkActionHandler::vfunc_18 @ 0x6fca60
  endAction(board = null, zombie = null, actionState = null) {
    this.m_done = true;
    if (actionState) actionState.walkFinished = true;
    return true;
  }
}

globalThis.__pvz2InstallZombossWalkCore = function installZombossWalkCore(reg) {
  if (!reg) return;
  installCppCores(reg, [
    {
      name: "ZombossWalkActionDefinition",
      parent: "ZombieActionDefinition",
      ctor: ZombossWalkActionDefinition,
    },
    {
      name: "ZombossWalkActionHandler",
      parent: "ZombieActionHandler",
      ctor: ZombossWalkActionHandler,
    },
  ]);
};
