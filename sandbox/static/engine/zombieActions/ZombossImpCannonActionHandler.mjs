/**
 * ZombossImpCannonActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossImpCannonActionHandler.
 * RTTI Inheritance: ZombossImpCannonActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240e5a8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { installCppCores } from "../core/CppCores.mjs";
import { ZombossImpCannonActionDefinition } from "./ZombossImpCannonActionDefinition.mjs";

const RETICLE_APPEAR_SFX = "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear";

function readImpCannonField(def, name, fallback = undefined) {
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

function initImpCannonState(handler, def, actionState) {
  const count = Math.max(1, Math.floor(Number(readImpCannonField(def, "ImpLaunchCount", 1))));
  const delay = Math.max(0, Number(readImpCannonField(def, "ImpLaunchDelay", 1.0)));
  const launchTime = Math.max(0.1, Number(readImpCannonField(def, "ImpLaunchTime", 1.0)));
  const minCol = Math.max(0, Math.floor(Number(readImpCannonField(def, "ImpLaunchMinColumn", 3))));
  const maxCol = Math.max(minCol, Math.min(8, Math.floor(Number(readImpCannonField(def, "ImpLaunchMaxColumn", 4)))));
  const impType = String(readImpCannonField(def, "ImpType", "pirate_imp"));
  const interruptDmg = Math.max(0, Number(readImpCannonField(def, "ImpLaunchInterruptDamageAmount", 100.0)));
  handler.m_impType = impType;
  handler.m_launchCount = count;
  handler.m_launchDelay = delay;
  handler.m_launchTime = launchTime;
  handler.m_minCol = minCol;
  handler.m_maxCol = maxCol;
  handler.m_interruptDamage = interruptDmg;
  handler.m_damageTaken = 0;
  handler.m_elapsed = 0;
  handler.m_done = false;
  if (actionState) {
    actionState.impType = impType;
    actionState.impLaunchCount = count;
    actionState.reticleSound = RETICLE_APPEAR_SFX;
  }
}

export class ZombossImpCannonActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240e5a8",
    virtualSlotCount: 19,
    rttiChain: [
      "ZombossImpCannonActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "ZombieZombossMech",
      "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear",
      "onRocketStartAnimDone",
      "onRocketLaunchFireAnimDone",
    ],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombossImpCannonActionHandler");
  }

  // ZombossImpCannonActionHandler::vfunc_16 @ 0xbd5cf8
  startAction(board = null, zombie = null, actionState = null) {
    this.m_zombie = zombie || this.m_zombie || null;
    if (this.m_definition && typeof this.m_definition.preloadReferencedResources === "function") {
      this.m_definition.preloadReferencedResources(board);
    }
    initImpCannonState(this, this.m_definition, actionState);
    if (board && typeof board._playSfx === "function") {
      board._playSfx(RETICLE_APPEAR_SFX, 0);
    }
    return true;
  }

  // ZombossImpCannonActionHandler::vfunc_17 @ 0xbd6348
  updateAction(board = null, zombie = null, dt = 0, actionState = null) {
    this.m_elapsed = (this.m_elapsed || 0) + Math.max(0, Number(dt) || 0);
    if (this.m_interruptDamage > 0 && (this.m_damageTaken || 0) >= this.m_interruptDamage) {
      this.m_done = true;
      if (actionState) actionState.impCannonInterrupted = true;
      return false;
    }
    if (this.m_elapsed >= (this.m_launchDelay ?? 1.0) + (this.m_launchTime ?? 1.0)) {
      this.m_done = true;
      if (actionState) actionState.impCannonDone = true;
      return false;
    }
    return true;
  }

  // ZombossImpCannonActionHandler::vfunc_18 @ 0xbd6598
  endAction(board = null, zombie = null, actionState = null) {
    this.m_done = true;
    if (actionState) actionState.impCannonDone = true;
    return true;
  }
}

globalThis.__pvz2InstallZombossImpCannonCore = function installZombossImpCannonCore(reg) {
  if (!reg) return;
  installCppCores(reg, [
    {
      name: "ZombossImpCannonActionDefinition",
      parent: "ZombieActionDefinition",
      ctor: ZombossImpCannonActionDefinition,
    },
    {
      name: "ZombossImpCannonActionHandler",
      parent: "ZombieActionHandler",
      ctor: ZombossImpCannonActionHandler,
    },
  ]);
};
