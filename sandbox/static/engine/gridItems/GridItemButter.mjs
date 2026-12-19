/**
 * GridItemButter.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemButter.
 * RTTI Inheritance: GridItemButter -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: butter, plantfoodbutter
 * libSnowie overrides:
 *   - helper sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268 (state 1 "onButterSplatFinished" & state 4 "onButterSplatFaded")
 *   - helper sub_9dbce4 -> libSnowie sub_9d714 @ 0x9d714 (linkedEffect clip updates)
 *   - helper sub_9dbedc -> libSnowie sub_9d540 @ 0x9d540 (state 3 active loop)
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const BUTTER_STATE_SPAWN = 1;
const BUTTER_STATE_IDLE = 3;
const BUTTER_STATE_FADED = 4;

function getButterProps(self) {
  return self.props || (self.catalogRecord && self.catalogRecord.propsMerged) || {};
}

function playButterCallbackClip(self, board, callbackName) {
  // Ports helper sub_9dbdb8 -> libSnowie sub_9d268
  const eff = (board && board.actionEventOverrides && board.actionEventOverrides[callbackName]) || callbackName;
  self.activeEvent = eff;
  return eff;
}

function playButterLinkedClip(self, board, clipName) {
  // Ports helper sub_9dbce4 -> libSnowie sub_9d714
  if (!self._hasLinkedEffect) return null;
  const eff = (board && board.actionEventOverrides && board.actionEventOverrides[clipName]) || clipName;
  self.linkedClip = eff;
  return eff;
}

function playButterIdleLoop(self, board, clipName) {
  // Ports helper sub_9dbedc -> libSnowie sub_9d540
  const eff = (board && board.actionEventOverrides && board.actionEventOverrides[clipName]) || clipName;
  self.activeClip = eff;
  return eff;
}

function setButterState(self, board, newState) {
  // Mirrors sub_1008ad0 state machine
  self.butterState = newState;
  if (newState === BUTTER_STATE_SPAWN) {
    playButterCallbackClip(self, board, "onButterSplatFinished");
    playButterLinkedClip(self, board, "linkedEffect");
  } else if (newState === BUTTER_STATE_IDLE) {
    playButterIdleLoop(self, board, "idle");
  } else if (newState === BUTTER_STATE_FADED) {
    playButterCallbackClip(self, board, "onButterSplatFaded");
    playButterLinkedClip(self, board, "linkedEffect");
  }
}

export class GridItemButter extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24445b0",
    virtualSlotCount: 68,
    rttiChain: ["GridItemButter","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["butter","plantfoodbutter"],
    referencedClipsAndEvents: ["linkedEffect"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemButter" });
    this.butterState = BUTTER_STATE_IDLE;
    this.butterSpawnTime = 0;
    this.butterLifetime = 20.0;
    this._hasLinkedEffect = false;
  }

  // GridItemButter::vfunc_29 @ 0x1009aa4
  updateObject(board, dt) {
    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
    const now = Number((board && board.battleTime) || 0);
    if (this.butterState === BUTTER_STATE_IDLE && now - this.butterSpawnTime > this.butterLifetime) {
      setButterState(this, board, BUTTER_STATE_FADED);
    }
  }

  // GridItemButter::vfunc_44 @ 0x100a2c0
  getRenderOrder() {
    // Mirrors sub_abb938(400010, floor((y - 160) / 76), floor((x - 200) * 0.015625))
    const rowIdx = Number(this.row ?? Math.floor(((this.boardY || 160) - 160) / 76));
    const colIdx = Number(this.col ?? Math.floor(((this.boardX || 200) - 200) * 0.015625));
    return 400010 + (5 - rowIdx) * -16000 + colIdx;
  }

  // GridItemButter::vfunc_47 @ 0x1027bc0
  onEntityTriggeredHazard(zombie, board) {
    // Base C++ slot 47 @ 0x1027bc0 is a no-op; accepted cleanly for live dispatch when a zombie steps on butter.
    if (zombie && board && typeof board._playSfx === "function") {
      board._playSfx("Play_Splat");
    }
    return;
  }

  // GridItemButter::vfunc_50 @ 0x1027bc8
  isDestroyableObstacle() {
    return false;
  }

  // GridItemButter::vfunc_57 @ 0x10094a0
  onRemovedAudioCleanup(board) {
    if (this.butterState === BUTTER_STATE_FADED) return;
    setButterState(this, board, BUTTER_STATE_FADED);
  }

  // GridItemButter::vfunc_61 @ 0x10094b8
  setupAnimRig(board) {
    const props = getButterProps(this);
    if (props.LinkedEffect) {
      this._hasLinkedEffect = true;
      this.linkedEffect = props.LinkedEffect;
    }
    this.popAnimName = props.PopAnim || "POPANIM_EFFECTS_BUTTERCUP_BUTTER";
    this.butterSpawnTime = Number((board && board.battleTime) || 0);
    setButterState(this, board, BUTTER_STATE_IDLE);
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    return true;
  }
}
