/**
 * GridItemBoostTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemBoostTile.
 * RTTI Inheritance: GridItemBoostTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: boosttile, boosttile3, boosttile5, boosttile10, boosttile1000
 * libSnowie overrides:
 *   - helper sub_127897c -> libSnowie sub_82634 @ 0x82634 (PlantFood eligibility check)
 *   - helper sub_9dbedc -> libSnowie sub_9d540 @ 0x9d540 (ACTIVE_IDLE clip playback)
 *   - helper sub_9dbce4 -> libSnowie sub_9d714 @ 0x9d714 (INACTIVE_USED / INACTIVE_UNUSED clip playback)
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const BOOST_STATE_INACTIVE_UNUSED = 0;
const BOOST_STATE_ACTIVE_IDLE = 1;
const BOOST_STATE_INACTIVE_USED = 2;

function getBoostProps(self) {
  return self.props || (self.catalogRecord && self.catalogRecord.propsMerged) || {};
}

function playBoostClipSingle(self, board, clipName) {
  // Ports helper sub_9dbce4 -> libSnowie sub_9d714
  const effectiveClip = (board && board.actionEventOverrides && board.actionEventOverrides[clipName]) || clipName;
  self.activeClip = effectiveClip;
  if (self.animRig && typeof self.animRig.play === "function") {
    self.animRig.play(effectiveClip);
  }
  return effectiveClip;
}

function playBoostClipLoop(self, board, clipName) {
  // Ports helper sub_9dbedc -> libSnowie sub_9d540
  const effectiveClip = (board && board.actionEventOverrides && board.actionEventOverrides[clipName]) || clipName;
  self.activeClip = effectiveClip;
  if (self.animRig && typeof self.animRig.playLoop === "function") {
    self.animRig.playLoop(effectiveClip);
  } else if (self.animRig && typeof self.animRig.play === "function") {
    self.animRig.play(effectiveClip);
  }
  return effectiveClip;
}

function isPlantEligibleForBoost(plant) {
  // Ports helper sub_127897c -> libSnowie sub_82634
  if (!plant || plant.hp <= 0) return false;
  if (plant.isPad) return false;
  if (plant.instantFuse > 0 || plant.isInstant) return false;
  if (plant._boostTileUsed) return false;
  if (plant.pfActive || plant.state === 3) return false;
  if (plant._pfBlockedByFlag2) return false;
  return true;
}

function applyBoostStateClip(self, board, state) {
  // Mirrors sub_127e7c8 state-to-clip transitions
  self.boostState = state;
  const props = getBoostProps(self);
  const dur = Number(props.BoostAnimDurationSeconds ?? 1.5);
  const now = Number((board && board.battleTime) || 0);
  if (state === BOOST_STATE_INACTIVE_UNUSED) {
    playBoostClipSingle(self, board, "INACTIVE_UNUSED");
  } else if (state === BOOST_STATE_ACTIVE_IDLE) {
    playBoostClipLoop(self, board, "ACTIVE_IDLE");
    self.boostAnimEndTime = now + dur;
  } else if (state === BOOST_STATE_INACTIVE_USED) {
    playBoostClipSingle(self, board, "INACTIVE_USED");
  }
}

export class GridItemBoostTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24b60d8",
    virtualSlotCount: 68,
    rttiChain: ["GridItemBoostTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["boosttile","boosttile3","boosttile5","boosttile10","boosttile1000"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemBoostTile" });
    this._boostCount = 0;
    this.boostState = BOOST_STATE_INACTIVE_UNUSED;
    this.boostAnimEndTime = 0;
    this._delegatesRegistered = false;
  }

  // GridItemBoostTile::vfunc_7 @ 0x127e3f8
  initObject(board) {
    if (typeof super.initObject === "function") {
      super.initObject(board);
    }
    this._delegatesRegistered = true;
    return true;
  }

  // GridItemBoostTile::vfunc_29 @ 0x127eea4
  updateObject(board, dt) {
    if (!board) return;
    const props = getBoostProps(this);
    const boostLimit = Number(props.BoostLimit ?? 0);
    const now = Number(board.battleTime || 0);

    if (this.boostState === BOOST_STATE_ACTIVE_IDLE && now >= this.boostAnimEndTime) {
      const nextState = (boostLimit > 0 && this._boostCount >= boostLimit)
        ? BOOST_STATE_INACTIVE_USED
        : BOOST_STATE_INACTIVE_UNUSED;
      applyBoostStateClip(this, board, nextState);
    }

    if (Array.isArray(board.plants)) {
      const targetPlant = board.plants.find(
        (p) => p && p.col === this.col && p.row === this.row && isPlantEligibleForBoost(p)
      );
      if (targetPlant && (boostLimit <= 0 || this._boostCount < boostLimit)) {
        targetPlant._boostTileUsed = true;
        this._boostCount += 1;
        if (typeof board._activateSinglePlantPF === "function") {
          board._activateSinglePlantPF(targetPlant);
        } else {
          targetPlant.pfActive = true;
          targetPlant.pfTimer = Math.max(targetPlant.pfTimer || 0, Number(props.BoostAnimDurationSeconds ?? 1.5));
        }
        applyBoostStateClip(this, board, BOOST_STATE_ACTIVE_IDLE);
      }
    }

    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
  }

  // GridItemBoostTile::vfunc_44 @ 0x127f2a8
  getRenderOrder() {
    // Mirrors sub_abb948(row, 1)
    return 300000 + 1 + (5 - (Number(this.row) || 0)) * -16000;
  }

  // GridItemBoostTile::vfunc_49 @ 0x127ec24
  onSpawned(board) {
    if (typeof this.initObject === "function") this.initObject(board);
    if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
    if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
    if (typeof this.isDestroyableObstacle === "function") this.isDestroyableObstacle();
    // Mirrors region flag bit 0x4 update via sub_aa3074
    this.regionFlags = (this.regionFlags || 0) | 0x4;
    if (typeof this.updateObject === "function") this.updateObject(board, 0);
  }

  // GridItemBoostTile::vfunc_50 @ 0x127f3fc
  isDestroyableObstacle() {
    return false;
  }

  // GridItemBoostTile::vfunc_61 @ 0x127e73c
  setupAnimRig(board) {
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    const props = getBoostProps(this);
    this.popAnimName = props.PopAnim || "POPANIM_BACKGROUNDS_TILE_PLANTFOOD";
    this._boostCount = 0;
    this.boostState = BOOST_STATE_INACTIVE_UNUSED;
    this.boostAnimEndTime = 0;
    applyBoostStateClip(this, board, BOOST_STATE_INACTIVE_UNUSED);
    return true;
  }
}
