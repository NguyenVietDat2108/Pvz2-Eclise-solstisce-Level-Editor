/**
 * GridItemPowerTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemPowerTile.
 * RTTI Inheritance: GridItemPowerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: powertile_alpha, powertile_beta, powertile_gamma, powertile_delta, powertile_epsilon
 * libSnowie override: helper sub_9dbce4 -> libSnowie sub_9d714 @ 0x9d714 (EffectAnimRig_LinkedTile clip playback).
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function getPowerTileProps(self) {
  return self.props || (self.catalogRecord && self.catalogRecord.propsMerged) || {};
}

function playPowerTileClip(self, board, clipName) {
  // Ports helper sub_9dbce4 -> libSnowie sub_9d714
  const effectiveClip = (board && board.actionEventOverrides && board.actionEventOverrides[clipName]) || clipName;
  self.activeClip = effectiveClip;
  if (self.animRig && typeof self.animRig.play === "function") {
    self.animRig.play(effectiveClip);
  }
  return effectiveClip;
}

function hasValidPowerTilePlant(self, board) {
  // Mirrors vfunc_49 scan excluding "powerplant" and GridItemLilyPad (sub_80cf74)
  if (!board || !Array.isArray(board.plants)) return false;
  return board.plants.some((p) => {
    if (!p || p.hp <= 0 || p.col !== self.col || p.row !== self.row) return false;
    const id = String(p.id || p.typeName || "").toLowerCase();
    if (id === "powerplant") return false;
    if (p.isPad || String(p.className || "").includes("LilyPad")) return false;
    return true;
  });
}

function isPowerTilePropagationActive(self, board) {
  if (!board || !board.powerTileSubsystem) return false;
  const key = `${self.col},${self.row}`;
  if (typeof board.powerTileSubsystem.isActiveAt === "function") {
    return Boolean(board.powerTileSubsystem.isActiveAt(self.col, self.row));
  }
  return Boolean(board.powerTileSubsystem.activeCells && board.powerTileSubsystem.activeCells[key]);
}

const TILE_FPS = 30; // POPANIM_BACKGROUNDS_LINKTILE_01..05 fps

/**
 * Clip and clip time of a power tile. EffectAnimRig_LinkedTile only flashes when m_plantOnTile changes (sub_11412a0:
 * "animation2" when a plant arrives, "animation5" when it goes) or when a linked Plant Food arrives (sub_c93400:
 * "animation2"). At the end of such a clip, and at rest, sub_1140ed4 plays "animation" (empty) or "animation3" (plant)
 * at the frame that the game clock gives, so all the tiles glow together. "animation4" loops while a plant on the tile
 * uses its Plant Food (sub_c93520, ended by vfunc_29 0xc930d4). Zombies do not change a tile.
 */
export function powerTilePose(tile, board, pam) {
  const now = Number(board.animTime || 0), clips = pam.clips || {};
  const planted = hasValidPowerTilePlant(tile, board);
  if (tile._tilePlanted === undefined) tile._tilePlanted = planted;
  else if (tile._tilePlanted !== planted) {
    tile._tilePlanted = planted;
    tile._tileFlash = { clip: planted ? "animation2" : "animation5", at: now };
  }
  const fed = (board.plants || []).some((p) => p && p.hp > 0 && p.col === tile.col && p.row === tile.row && (p.pfTimer || 0) > 0);
  if (fed && clips.animation4) {
    tile._tileFlash = null;
    return { clip: "animation4", time: now, oneShot: false };
  }
  const flash = tile._tileFlash, span = flash && clips[flash.clip];
  if (span) {
    const age = now - flash.at;
    if (age >= 0 && age < (span.end - span.start + 1) / TILE_FPS) return { clip: flash.clip, time: age, oneShot: true };
    tile._tileFlash = null;
  }
  return { clip: planted ? "animation3" : "animation", time: now, oneShot: false };
}

export class GridItemPowerTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2420368",
    virtualSlotCount: 68,
    rttiChain: ["GridItemPowerTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["powertile_alpha","powertile_beta","powertile_gamma","powertile_delta","powertile_epsilon"],
    referencedClipsAndEvents: ["powerplant"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemPowerTile" });
    this._powerActive = false;
    this._delegatesRegistered = false;
  }

  // GridItemPowerTile::vfunc_7 @ 0xc92920
  initObject(board) {
    if (typeof super.initObject === "function") {
      super.initObject(board);
    }
    this._delegatesRegistered = true;
    return true;
  }

  // GridItemPowerTile::vfunc_12 @ 0xc93310
  onRemovedFromBoardForGameObject(board) {
    // Mirrors 0xc91c70 removal notification & sub_96c98c event bus flush
    this._powerActive = false;
    if (board && typeof board.notifyPowerTileRemoved === "function") {
      board.notifyPowerTileRemoved(this);
    }
    if (typeof super.onRemovedFromBoardForGameObject === "function") {
      return super.onRemovedFromBoardForGameObject(board);
    }
    return true;
  }

  // GridItemPowerTile::vfunc_29 @ 0xc930d4
  updateObject(board, dt) {
    if (typeof super.updateObject === "function") {
      super.updateObject(board, dt);
    }
    if (this._powerActive && !isPowerTilePropagationActive(this, board)) {
      this._powerActive = false;
      playPowerTileClip(this, board, "animation3");
    }
  }

  // GridItemPowerTile::vfunc_44 @ 0xc933b0
  getRenderOrder() {
    // Mirrors sub_abb948(row, 1)
    return 300000 + 1 + (5 - (Number(this.row) || 0)) * -16000;
  }

  // GridItemPowerTile::vfunc_49 @ 0xc92b98
  onSpawned(board) {
    if (typeof this.onRemovedFromBoardForGameObject === "function") this.onRemovedFromBoardForGameObject.call(Object.create(Object.getPrototypeOf(this)), null);
    if (typeof this.initObject === "function") this.initObject(board);
    if (typeof this.updateObject === "function") this.updateObject(board, 0);
    if (typeof this.setupAnimRig === "function") this.setupAnimRig(board);
    if (typeof this.getRenderOrder === "function") this.renderOrder = this.getRenderOrder();
    if (typeof this.isDestroyableObstacle === "function") this.isDestroyableObstacle();
    // Mirrors plant scan excluding "powerplant" and GridItemLilyPad
    if (hasValidPowerTilePlant(this, board)) {
      this._powerActive = true;
      playPowerTileClip(this, board, "animation2");
    } else {
      this._powerActive = false;
      playPowerTileClip(this, board, "animation5");
    }
    this.regionFlags = (this.regionFlags || 0) | 0x4;
    if (typeof this.updateObject === "function") this.updateObject(board, 0);
  }

  // GridItemPowerTile::vfunc_50 @ 0xc9385c
  isDestroyableObstacle() {
    return false;
  }

  // GridItemPowerTile::vfunc_61 @ 0xc92a5c
  setupAnimRig(board) {
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    const props = getPowerTileProps(this);
    this._powerActive = false;
    this.tileClass = String(props.TileClass || this.tileClass || "alpha");
    const linkMap = {
      alpha: "POPANIM_BACKGROUNDS_LINKTILE_01",
      beta: "POPANIM_BACKGROUNDS_LINKTILE_02",
      gamma: "POPANIM_BACKGROUNDS_LINKTILE_03",
      delta: "POPANIM_BACKGROUNDS_LINKTILE_04",
      epsilon: "POPANIM_BACKGROUNDS_LINKTILE_05",
    };
    this.popAnimName = props.PopAnim || linkMap[this.tileClass] || "POPANIM_BACKGROUNDS_LINKTILE_01";
    playPowerTileClip(this, board, "animation");
    return true;
  }
}
