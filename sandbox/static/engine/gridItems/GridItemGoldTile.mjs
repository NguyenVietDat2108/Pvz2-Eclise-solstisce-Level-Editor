/**
 * GridItemGoldTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemGoldTile.
 * RTTI Inheritance: GridItemGoldTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: goldtile, goldtile_1
 * libSnowie override: helper sub_9dbce4 -> libSnowie sub_9d714 @ 0x9d714 (sun spawn / state transition clip playback).
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const GOLD_STATE_INACTIVE_UNUSED = 0;
const GOLD_STATE_ACTIVE_IDLE = 1;
const GOLD_STATE_INACTIVE_USED = 2;

function getGoldProps(self) {
  return self.props || (self.catalogRecord && self.catalogRecord.propsMerged) || {};
}

function playGoldClip(self, board, clipName) {
  // Ports helper sub_9dbce4 -> libSnowie sub_9d714
  const eff = (board && board.actionEventOverrides && board.actionEventOverrides[clipName]) || clipName;
  self.activeClip = eff;
  if (self.animRig && typeof self.animRig.play === "function") {
    self.animRig.play(eff);
  }
  return eff;
}

function findHeldPlantOnGoldTile(self, board) {
  if (!board || !Array.isArray(board.plants)) return null;
  return board.plants.find((p) => {
    if (!p || p.hp <= 0 || p.col !== self.col || p.row !== self.row) return false;
    if (p.isPad || (p.instantFuse || 0) > 0) return false;
    // only a real Gold Leaf (class PlantGoldLeaf) is not "held"; the mod's "goldleaf" is a Jack-o-lantern
    if (Array.isArray(p.frameworkChain) && p.frameworkChain.includes("PlantGoldLeaf")) return false;
    return true;
  }) || null;
}

function spawnGoldSun(self, board, amount) {
  const amt = Number(amount || 0);
  if (!board || amt <= 0) return;
  const x = self.boardX ?? gridToBoardX(self.col ?? 0);
  const y = (self.boardY ?? gridToBoardY(self.row ?? 0)) - 30;
  self.goldPulseTimer = 49.0 / 30.0;
  if (typeof board._spawnSunOrb === "function") {
    board._spawnSunOrb(x, y, amt, null, false);
  } else if (typeof board.spawnSunCollectable === "function") {
    board.spawnSunCollectable(x, y, amt, true);
  }
}

export class GridItemGoldTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23be2a8",
    virtualSlotCount: 68,
    rttiChain: ["GridItemGoldTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["goldtile","goldtile_1"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemGoldTile" });
    this._goldState = GOLD_STATE_INACTIVE_UNUSED;
    this._goldHoldingPlant = false;
    this._firstSunGranted = false;
    this._goldSunRem = 24.0;
    this._delegatesRegistered = false;
  }

  // GridItemGoldTile::vfunc_7 @ 0x9f9330
  initObject(board) {
    if (typeof super.initObject === "function") {
      super.initObject(board);
    }
    this._delegatesRegistered = true;
    return true;
  }

  // GridItemGoldTile::vfunc_29 @ 0x9fa6f0
  updateObject(board, dt) {
    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
    if (!board) return;
    const props = getGoldProps(this);
    const repeatDelay = Math.max(1.0, Number(props.TimeBetweenPlantSpawnedSunDrops ?? props.TimeBetweenSun ?? 24.0));
    const firstSun = Number(props.SunGrantedOnFirstPlant ?? 50);
    const perPlantSun = Number(props.SunGrantedPerPlant ?? props.SunProduced ?? 50);
    const heldPlant = findHeldPlantOnGoldTile(this, board);

    if (heldPlant) {
      if (!this._goldHoldingPlant) {
        this._goldHoldingPlant = true;
        this._goldState = GOLD_STATE_ACTIVE_IDLE;
        playGoldClip(this, board, "ACTIVE_IDLE");
        if (!this._firstSunGranted && firstSun > 0) {
          this._firstSunGranted = true;
          this._goldSunRem = repeatDelay;
          spawnGoldSun(this, board, firstSun);
        } else {
          this._goldSunRem = repeatDelay;
        }
      } else if (perPlantSun > 0) {
        this._goldSunRem = (typeof this._goldSunRem === "number" ? this._goldSunRem : repeatDelay) - (Number(dt) || 0);
        if (this._goldSunRem <= 0) {
          this._goldSunRem = repeatDelay;
          spawnGoldSun(this, board, perPlantSun);
          playGoldClip(this, board, "ACTIVE_IDLE");
        }
      }
    } else if (this._goldHoldingPlant) {
      this._goldHoldingPlant = false;
      this._goldState = GOLD_STATE_INACTIVE_USED;
      playGoldClip(this, board, "INACTIVE_USED");
    }
  }

  // GridItemGoldTile::vfunc_44 @ 0x9faca0
  getRenderOrder() {
    // Mirrors sub_abb948(row, 1)
    return 300000 + 1 + (5 - (Number(this.row) || 0)) * -16000;
  }

  // GridItemGoldTile::vfunc_49 @ 0x9fa1f4
  onSpawned(board) {
    if (typeof this.initObject === "function") this.initObject(board);
    if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
    if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
    if (typeof this.isDestroyableObstacle === "function") this.isDestroyableObstacle();
    // Mirrors region flag bit 0x4 update via sub_aa3074
    this.regionFlags = (this.regionFlags || 0) | 0x4;
    if (typeof this.updateObject === "function") this.updateObject(board, 0);
  }

  // GridItemGoldTile::vfunc_50 @ 0x9fadf4
  isDestroyableObstacle() {
    return false;
  }

  // GridItemGoldTile::vfunc_61 @ 0x9f9984
  setupAnimRig(board) {
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    const props = getGoldProps(this);
    this.popAnimName = props.PopAnim || "POPANIM_BACKGROUNDS_GOLDTILE";
    this._goldHoldingPlant = false;
    this._goldState = findHeldPlantOnGoldTile(this, board) ? GOLD_STATE_ACTIVE_IDLE : GOLD_STATE_INACTIVE_UNUSED;
    playGoldClip(this, board, this._goldState === GOLD_STATE_ACTIVE_IDLE ? "ACTIVE_IDLE" : "INACTIVE_UNUSED");
    return true;
  }
}
