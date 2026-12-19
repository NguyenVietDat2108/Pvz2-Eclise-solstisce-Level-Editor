/**
 * GridItemCrater.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemCrater.
 * RTTI Inheritance: GridItemCrater -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: crater, whitecrater, tilewipe, markertile, crater_1, crater_2, crater_3, crater_4, crater_5, crater_rail, crater_iz_block, crater_iz_normal, beach_night_bottom, beach_night_top, iz_sign
 * Inherited libSnowie overrides: GridItem::getGridType/init (sub_90d38) and GridItemAnimation::getPopAnimRenderOffset (sub_85664).
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function initCraterAnimRig(self, board) {
  // Mirrors sub_76d7f8 anim rig bootstrap on GridItemAnimation-derived craters
  const props = self.props || (self.catalogRecord && self.catalogRecord.propsMerged) || {};
  const popAnim = self.popAnim || props.PopAnim || "";
  if (popAnim) {
    self.popAnimName = popAnim;
  }
  const offset = props.PopAnimRenderOffset;
  if (offset && typeof offset === "object") {
    self.renderOffsetX = Number(offset.x ?? 0);
    self.renderOffsetY = Number(offset.y ?? 0);
  }
  self.animRigReady = true;
  if (board && typeof board.registerGridItemAnim === "function") {
    board.registerGridItemAnim(self);
  }
  return true;
}

export class GridItemCrater extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x238a928",
    virtualSlotCount: 68,
    rttiChain: ["GridItemCrater","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["crater","whitecrater","tilewipe","markertile","crater_1","crater_2","crater_3","crater_4","crater_5","crater_rail","crater_iz_block","crater_iz_normal","beach_night_bottom","beach_night_top","iz_sign"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemCrater" });
  }

  // GridItemCrater::vfunc_50 @ 0x6bd044
  isDestroyableObstacle() {
    // Binary returns constant 0 (false); craters cannot be targeted/destroyed as obstacles.
    return false;
  }

  // GridItemCrater::vfunc_61 @ 0x6bc414
  setupAnimRig(board) {
    // Binary tail-calls sub_76d7f8(this) to initialize GridItemAnimation PopAnim rig.
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    return initCraterAnimRig(this, board);
  }
}
