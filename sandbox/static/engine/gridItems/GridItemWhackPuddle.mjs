/**
 * GridItemWhackPuddle.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemWhackPuddle.
 * RTTI Inheritance: GridItemWhackPuddle -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a0770 (68 virtual slots)
 * Bound Solstice Entities: whack_puddle
 */
import { GridItemAnimation, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class GridItemWhackPuddle extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24a0770",
    virtualSlotCount: 68,
    rttiChain: [
      "GridItemWhackPuddle",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["whack_puddle"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_7 @ 0x1170144
  initEntity() {}

  // vfunc_55 @ 0x1170184
  evaluatePlantingRestrictions(outList, plantId) {
    const baseRes = super.evaluatePlantingRestrictions
      ? super.evaluatePlantingRestrictions(outList, plantId)
      : false;
    if (Array.isArray(outList)) {
      this.appendEntityListItem(outList, 46);
      return outList;
    }
    return Boolean(baseRes) && false;
  }

  // vfunc_61 @ 0x11700a0
  updateGridItemSpecial(board, _dt, _idx, _gm, _gProps, _giIndex) {
    this.playGridItemDefaultAnim();
    this.unsubscribeAllMessages();
    return this.applyWhackPuddleZombieSlide(board || this.m_board || this.board);
  }

  // vfunc_62 @ 0x1170148
  onDamaged(damageInfo) {
    const entries = Array.isArray(damageInfo)
      ? damageInfo
      : (Array.isArray(damageInfo?.entries) ? damageInfo.entries : []);
    for (let i = 0; i < entries.length; i++) {
      const entry = entries[i];
      if (entry && entry.type === 1) {
        this.m_receivedCrushCheck = true;
        break;
      }
    }
    return this;
  }

  applyWhackPuddleZombieSlide(board) {
    if (!board || !Array.isArray(board.zombies)) {
      return false;
    }
    const { LAWN_X = 200, CELL_W = 64, ROWS = 5 } = getApkShared() || {};
    const cx = this.worldX != null ? this.worldX : LAWN_X + ((this.col ?? 0) + 0.5) * CELL_W;
    for (let zi = 0; zi < board.zombies.length; zi++) {
      const z = board.zombies[zi];
      if (!z || z.hp <= 0 || z.flying || (z.slideCooldown || 0) > 0) continue;
      if (z.row === this.row && Math.abs(z.x - cx) < 22) {
        const pickDir =
          z.row <= 0
            ? "down"
            : z.row >= ROWS - 1
              ? "up"
              : ((this.col ?? 0) + (this.row ?? 0)) % 2 === 0
                ? "down"
                : "up";
        if (typeof board._slideZombieOnSliderTile === "function") {
          board._slideZombieOnSliderTile(z, this, {
            Direction: pickDir,
            SlideDuration: 0.75,
            SlideZombieLaneChangeCooldown: 0.25,
          });
        }
      }
    }
    return false;
  }

  vfunc_61_Update(board) {
    return this.applyWhackPuddleZombieSlide(board);
  }
}

RtClassRegistry.registerOopClass(
  "GridItemWhackPuddle",
  GridItemWhackPuddle,
  "GridItemAnimation",
  GridItemWhackPuddle.binaryMetadata
);
export default GridItemWhackPuddle;
