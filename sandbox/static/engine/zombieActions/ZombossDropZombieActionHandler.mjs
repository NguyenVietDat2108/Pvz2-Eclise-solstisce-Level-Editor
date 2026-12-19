/**
 * ZombossDropZombieActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossDropZombieActionHandler.
 * RTTI Inheritance: ZombossDropZombieActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240abf8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossDropZombieActionDefinition } from "./ZombossDropZombieActionDefinition.mjs";

function readDropField(def, name, fallback = undefined) {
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

// libSnowie override: helper sub_aae9f0 -> libSnowie sub_81b04 @ 0x81b04 (inline hook)
function initDropZombieState(handler, def, actionState) {
  const rawTypes = readDropField(def, "SpawnZombieTypes", []);
  const types = Array.isArray(rawTypes)
    ? rawTypes.map((e) => (typeof e === "string" ? e : (e && e.Type ? String(e.Type) : ""))).filter(Boolean)
    : [];
  const cooldown = Math.max(0.05, Number(readDropField(def, "SpawnCooldownTime", 0.5)));
  const dropSpeed = Math.max(1, Number(readDropField(def, "ZombieDropSpeed", 150.0)));
  const rowsDown = Math.max(1, Math.floor(Number(readDropField(def, "NumberOfRowsToSpawnDown", 3))));
  handler.m_dropTypes = types;
  handler.m_dropCooldown = cooldown;
  handler.m_dropSpeed = dropSpeed;
  handler.m_rowsDown = rowsDown;
  handler.m_elapsed = 0;
  handler.m_done = false;
  if (actionState) {
    actionState.dropTypes = types;
    actionState.dropSpeed = dropSpeed;
  }
}

export class ZombossDropZombieActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240abf8",
    virtualSlotCount: 19,
    rttiChain: [
      "ZombossDropZombieActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onSpawnAnimationEnd"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossDropZombieActionHandler");
  }

  // ZombossDropZombieActionHandler::vfunc_16 @ 0xbb40f0
  startAction(board = null, zombie = null, actionState = null) {
    this.m_zombie = zombie || this.m_zombie || null;
    if (this.m_definition && typeof this.m_definition.preloadReferencedResources === "function") {
      this.m_definition.preloadReferencedResources(board);
    }
    initDropZombieState(this, this.m_definition, actionState);
    return true;
  }

  // ZombossDropZombieActionHandler::vfunc_17 @ 0xbb4c9c
  updateAction(board = null, zombie = null, dt = 0, actionState = null) {
    this.m_elapsed = (this.m_elapsed || 0) + Math.max(0, Number(dt) || 0);
    if (this.m_elapsed >= (this.m_dropCooldown ?? 0.5)) {
      this.m_done = true;
      if (actionState) actionState.dropComplete = true;
      return false;
    }
    return true;
  }

  // ZombossDropZombieActionHandler::vfunc_18 @ 0xbb5804
  endAction(board = null, zombie = null, actionState = null) {
    this.m_done = true;
    if (actionState) actionState.dropComplete = true;
    return true;
  }
}

globalThis.__pvz2InstallZombossDropZombieCore = function installZombossDropZombieCore(reg) {
  if (!reg) return;
  installCppCores(reg, [
    {
      name: "ZombossDropZombieActionDefinition",
      parent: "ZombieActionDefinition",
      ctor: ZombossDropZombieActionDefinition,
    },
    {
      name: "ZombossDropZombieActionHandler",
      parent: "ZombieActionHandler",
      ctor: ZombossDropZombieActionHandler,
    },
  ]);
};
