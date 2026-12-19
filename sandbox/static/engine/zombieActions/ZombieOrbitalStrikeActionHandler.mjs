/**
 * ZombieOrbitalStrikeActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieOrbitalStrikeActionHandler.
 * RTTI Inheritance: ZombieOrbitalStrikeActionHandler -> ZombossFireActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24bb898 (21 virtual slots)
 */
import { ZombossFireActionHandler } from "./ZombossFireActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

function getOrbitalField(def, key, fallback = undefined) {
  if (!def) return fallback;
  if (typeof def.getField === "function") {
    const v = def.getField(key);
    if (v !== undefined) return v;
  }
  if (def.fields && Object.prototype.hasOwnProperty.call(def.fields, key)) return def.fields[key];
  if (def.objdata && Object.prototype.hasOwnProperty.call(def.objdata, key)) return def.objdata[key];
  return fallback;
}

function playBoardSound(board, eventName) {
  if (!eventName) return;
  if (board && typeof board._playSfx === "function") {
    board._playSfx(eventName);
  } else if (board && typeof board.playSoundEvent === "function") {
    board.playSoundEvent(eventName, 0.0, 0.0);
  } else if (board && Array.isArray(board._soundEvents)) {
    board._soundEvents.push(eventName);
  }
}

export class ZombieOrbitalStrikeActionHandler extends ZombossFireActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24bb898",
    virtualSlotCount: 21,
    rttiChain: [
      "ZombieOrbitalStrikeActionHandler",
      "ZombossFireActionHandler",
      "ZombieActionHandler",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear",
      "onRocketStartAnimDone",
    ],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieOrbitalStrikeActionHandler");
    this.m_targetTiles = [];
    this.m_queuedRockets = [];
    this.m_waitingForStartAnim = false;
    this.m_launched = false;
  }

  // ZombieOrbitalStrikeActionHandler::vfunc_16 @ 0x12c12cc
  startAction(board, zombie, actionState) {
    const def = this.m_definition || null;
    this.m_waitingForStartAnim = true;
    this.m_launched = false;
    const selected = def && typeof def.selectStrikeTargetTiles === "function"
      ? def.selectStrikeTargetTiles(board, zombie)
      : [{ col: 2, row: 2 }];
    this.m_targetTiles = Array.isArray(selected) ? selected : [];
    // sub_b79950: queue ZombossRocket reticles for each target tile
    this.m_queuedRockets = this.m_targetTiles.map((tile) => ({
      col: tile.col,
      row: tile.row,
      state: "reticle",
    }));
    if (zombie && Array.isArray(zombie._activeRockets)) {
      zombie._activeRockets.push(...this.m_queuedRockets);
    }
    playBoardSound(board, "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
    // sub_b7a248: plays "orbital_strike" clip with "onRocketStartAnimDone" callback
    if (zombie) {
      zombie._activeActionClip = "orbital_strike";
      zombie._pendingAnimCallback = "onRocketStartAnimDone";
    }
    if (actionState) actionState.started = true;
    return this;
  }

  // ZombieOrbitalStrikeActionHandler::vfunc_17 @ 0x12c153c
  updateAction(_board, _zombie, _dt, actionState) {
    if (this.m_launched) {
      this.m_done = true;
      if (actionState) actionState.done = true;
    }
    return this;
  }

  // ZombieOrbitalStrikeActionHandler::vfunc_18 @ 0x12c154c
  endAction(_board, zombie) {
    if (this.m_launched) return this;
    // sub_b79f2c: cancel pending reticle effects if interrupted before launch
    for (const r of this.m_queuedRockets) {
      r.state = "cancelled";
    }
    if (zombie && Array.isArray(zombie._activeRockets)) {
      zombie._activeRockets = [];
    }
    return this;
  }

  // ZombieOrbitalStrikeActionHandler::vfunc_19 @ 0x12c156c
  launchQueuedFireTargets(board, zombie) {
    this.m_waitingForStartAnim = false;
    const def = this.m_definition || null;
    const launchSfx = String(getOrbitalField(def, "LaunchSound", "") || "");
    if (this.m_targetTiles.length > 0 && launchSfx) {
      playBoardSound(board, launchSfx);
    }
    // sub_b79adc: spawn Effect_ZombossRocket for all queued targets
    for (const r of this.m_queuedRockets) {
      r.state = "launched";
    }
    if (board && typeof board._onOrbitalStrikeLaunch === "function") {
      board._onOrbitalStrikeLaunch(zombie, this.m_targetTiles, def);
    }
    this.m_launched = true;
    this.m_targetTiles = [];
    return this;
  }
}
