/**
 * GridItemSap.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemSap.
 * RTTI Inheritance: GridItemSap -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: sap, plantfoodsap
 * libSnowie overrides:
 *   - helper sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268 (state 1 "onSplatFinished" & state 4 "onSplatFaded")
 *   - helper sub_9dbce4 -> libSnowie sub_9d714 @ 0x9d714 (linkedEffect clip updates)
 *   - helper sub_9dbedc -> libSnowie sub_9d540 @ 0x9d540 (state 3 active loop)
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";

const SAP_STATE_SPAWN = 1;
const SAP_STATE_ACTIVE_TRANSITION = 2;
const SAP_STATE_IDLE = 3;
const SAP_STATE_FADED = 4;

function getSapProps(self) {
  return self.props || (self.catalogRecord && self.catalogRecord.propsMerged) || {};
}

function playSapCallbackClip(self, board, callbackName) {
  // Ports helper sub_9dbdb8 -> libSnowie sub_9d268
  const eff = (board && board.actionEventOverrides && board.actionEventOverrides[callbackName]) || callbackName;
  self.activeEvent = eff;
  return eff;
}

function playSapLinkedClip(self, board, clipName) {
  // Ports helper sub_9dbce4 -> libSnowie sub_9d714
  if (!self._hasLinkedEffect) return null;
  const eff = (board && board.actionEventOverrides && board.actionEventOverrides[clipName]) || clipName;
  self.linkedClip = eff;
  return eff;
}

function playSapIdleLoop(self, board, clipName) {
  // Ports helper sub_9dbedc -> libSnowie sub_9d540
  const eff = (board && board.actionEventOverrides && board.actionEventOverrides[clipName]) || clipName;
  self.activeClip = eff;
  return eff;
}

function setSapState(self, board, newState) {
  // Mirrors sub_ee84e0 state machine
  self.sapState = newState;
  if (newState === SAP_STATE_SPAWN) {
    playSapCallbackClip(self, board, "onSplatFinished");
    playSapLinkedClip(self, board, "linkedEffect");
  } else if (newState === SAP_STATE_ACTIVE_TRANSITION || newState === SAP_STATE_IDLE) {
    playSapIdleLoop(self, board, "idle");
  } else if (newState === SAP_STATE_FADED) {
    playSapCallbackClip(self, board, "onSplatFaded");
    playSapLinkedClip(self, board, "linkedEffect");
  }
}

function isZombieExcludedFromSap(zombie, props) {
  // Mirrors ZombieExcludelist filtering inside sub_ee94b0
  const exclude = props && props.ZombieExcludelist;
  if (!Array.isArray(exclude) || !zombie) return false;
  const zType = String(zombie.typeName || zombie.id || "").toLowerCase();
  return exclude.some((entry) => String(entry || "").toLowerCase() === zType);
}

function checkSapZombiesOnTile(self, board) {
  // Mirrors sub_ee94b0 checking zombies occupying this sap tile
  if (!board || !Array.isArray(board.zombies)) return;
  const props = getSapProps(self);
  const sapTime = Number(props.SapTime ?? 0.5);
  const sRow = Number(self.row ?? Math.floor(((self.boardY || 160) - 160) / 76));
  const sCol = Number(self.col ?? Math.floor(((self.boardX || 200) - 200) * 0.015625));
  for (let i = 0; i < board.zombies.length; i++) {
    const z = board.zombies[i];
    if (!z || z.dead || z.hp <= 0) continue;
    if (isZombieExcludedFromSap(z, props)) continue;
    const zRow = Number(z.row ?? -1);
    const zCol = Math.floor(Number(z.col ?? -99));
    if (zRow === sRow && zCol === sCol) {
      self.onEntityTriggeredHazard(z, board);
      if (typeof board._applyZombieCondition === "function") {
        board._applyZombieCondition(z, "sapped", sapTime);
      }
    }
  }
}

export class GridItemSap extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243e8b0",
    virtualSlotCount: 68,
    rttiChain: ["GridItemSap", "GridItemAnimation", "GridItem", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["sap", "plantfoodsap"],
    referencedClipsAndEvents: ["linkedEffect"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemSap" });
    const props = getSapProps(this);
    this.sapState = SAP_STATE_IDLE;
    this.sapSpawnTime = 0;
    this.sapLifetime = Number(props.Lifetime ?? 7.0);
    this._hasLinkedEffect = false;
  }

  // GridItemSap::vfunc_29 @ 0xee940c
  updateObject(board, dt) {
    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
    const now = Number((board && board.battleTime) || 0);
    if (this.sapState === SAP_STATE_IDLE && now - this.sapSpawnTime > this.sapLifetime) {
      setSapState(this, board, SAP_STATE_FADED);
      return;
    }
    if (this.sapState === SAP_STATE_ACTIVE_TRANSITION || this.sapState === SAP_STATE_IDLE) {
      checkSapZombiesOnTile(this, board);
    }
  }

  // GridItemSap::vfunc_44 @ 0xee9b58
  getRenderOrder() {
    // Mirrors sub_abb938(400010, floor((y - 160) / 76), floor((x - 200) * 0.015625))
    const rowIdx = Number(this.row ?? Math.floor(((this.boardY || 160) - 160) / 76));
    const colIdx = Number(this.col ?? Math.floor(((this.boardX || 200) - 200) * 0.015625));
    return 400010 + (5 - rowIdx) * -16000 + colIdx;
  }

  // GridItemSap::vfunc_47 @ 0x101c230
  onEntityTriggeredHazard(entity, board) {
    // Base C++ slot 47 @ 0x101c230 is a no-op; retained for live dispatch when a zombie enters sap.
    void entity;
    void board;
    return;
  }

  // GridItemSap::vfunc_50 @ 0x101c238
  isDestroyableObstacle() {
    return false;
  }

  // GridItemSap::vfunc_57 @ 0xee8dbc
  onRemovedAudioCleanup(board) {
    if (this.sapState !== SAP_STATE_FADED) {
      setSapState(this, board, SAP_STATE_FADED);
    }
  }

  // GridItemSap::vfunc_61 @ 0xee8dd4
  setupAnimRig(board) {
    const props = getSapProps(this);
    if (props.Lifetime != null) {
      this.sapLifetime = Number(props.Lifetime);
    }
    if (props.LinkedEffect) {
      this._hasLinkedEffect = true;
      this.linkedEffect = props.LinkedEffect;
      playSapLinkedClip(this, board, "linkedEffect");
    }
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    setSapState(this, board, SAP_STATE_SPAWN);
    this.sapSpawnTime = Number((board && board.battleTime) || 0);
  }
}
