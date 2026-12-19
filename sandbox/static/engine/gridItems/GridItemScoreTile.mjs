/**
 * GridItemScoreTile.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemScoreTile.
 * RTTI Inheritance: GridItemScoreTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: score_2x_tile, score_3x_tile, score_5x_tile, score_20, score_50, score_100
 * Inherited libSnowie overrides: libSnowie sub_90d38 (slot 11), libSnowie sub_85664 (slot 66).
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function computeScoreTileRenderOrder(row) {
  // Mirrors sub_abb938(400001, this.i32_124, 0)
  return 400001 + (5 - (Number(row) || 0)) * -16000;
}

function initScoreTileAnimRig(self, board) {
  const props = self.props || (self.catalogRecord && self.catalogRecord.propsMerged) || {};
  const popAnim = self.popAnim || props.PopAnim || "";
  if (popAnim) {
    self.popAnimName = popAnim;
    self.animRigReady = true;
    if (board && typeof board.registerGridItemAnim === "function") {
      board.registerGridItemAnim(self);
    }
    return true;
  }
  self.animRigReady = false;
  return false;
}

export class GridItemScoreTile extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23bfa58",
    virtualSlotCount: 68,
    rttiChain: ["GridItemScoreTile","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["score_2x_tile","score_3x_tile","score_5x_tile","score_20","score_50","score_100"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemScoreTile" });
  }

  // GridItemScoreTile::vfunc_24 @ 0xa0e9f8
  getGridExtents() {
    // Returns { mX: (type == 8 ? 4 : 1), mY: 1 } matching binary RealObject::24 override.
    const props = this.props || (this.catalogRecord && this.catalogRecord.propsMerged) || {};
    const scoreType = Number(props.TileType ?? this.scoreTileType ?? 0);
    const width = scoreType === 8 ? 4 : 1;
    return { mX: width, mY: 1 };
  }

  // GridItemScoreTile::vfunc_42 @ 0xa0eb24
  blocksPlantPlacement() {
    // Binary returns constant 0 (false); plants can be placed on score tiles.
    return false;
  }

  // GridItemScoreTile::vfunc_44 @ 0xa0ea5c
  getRenderOrder() {
    // Binary calls sub_abb938(400001, this.i32_124, 0).
    return computeScoreTileRenderOrder(this.row);
  }

  // GridItemScoreTile::vfunc_61 @ 0xa0e6e4
  setupAnimRig(board) {
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    return initScoreTileAnimRig(this, board);
  }
}
