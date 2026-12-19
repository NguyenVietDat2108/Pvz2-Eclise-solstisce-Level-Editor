/**
 * GridItemCraterTimed.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemCraterTimed.
 * RTTI Inheritance: GridItemCraterTimed -> GridItemCrater -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x238aba8 (68 virtual slots)
 * Bound Solstice Entities: crater_timed, boardshake
 */
import { GridItemCrater } from "./GridItemCrater.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

function getCraterProps(entity, board) {
  const gm = board && typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(entity) : null;
  return (gm && gm.props) || entity.props || {};
}

export class GridItemCraterTimed extends GridItemCrater {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x238aba8",
    virtualSlotCount: 68,
    rttiChain: ["GridItemCraterTimed","GridItemCrater","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["crater_timed","boardshake"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemCraterTimed" });
    this.craterExpireTimer = 0;
  }

  // GridItemCraterTimed::vfunc_29 @ 0x6bc58c
  updateObject(_board, dt) {
    // sub_9c686c(this + 320): ticks crater lifetime timer and expires when <= 0
    const step = typeof dt === "number" ? dt : 0;
    if (this.craterExpireTimer > 0) {
      this.craterExpireTimer -= step;
      if (this.craterExpireTimer <= 0) {
        this.craterExpireTimer = 0;
        this.isDead = true;
      }
    }
  }

  // GridItemCraterTimed::vfunc_61 @ 0x6bc418
  setupAnimRig(board) {
    const props = getCraterProps(this, board);
    // sub_9c67c8 / sub_9c67e4: initializes timer delegate with props.Lifetime (5s crater_timed, 1s boardshake)
    const fallbackLifetime = String(this.id || "").toLowerCase() === "boardshake" ? 1 : 5;
    this.craterExpireTimer = Number(props.Lifetime ?? fallbackLifetime);
    this.popAnimRenderOffset = props.PopAnimRenderOffset || { x: 96, y: 125 };
    return this.craterExpireTimer;
  }
}
