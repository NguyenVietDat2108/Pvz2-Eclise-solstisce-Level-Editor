/**
 * GridItemJammable.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemJammable.
 * RTTI Inheritance: GridItemJammable -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x248e3f0 (79 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { GridItemBoardEntityConditionTarget } from "./GridItemBoardEntityConditionTarget.mjs";

export class GridItemJammable extends GridItemBoardEntityConditionTarget {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x248e3f0",
    virtualSlotCount: 79,
    rttiChain: [
      "GridItemJammable",
      "GridItemBoardEntityConditionTarget",
      "GridItemBreakableTarget",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemJammable" });
    this.m_jamActive = false; // +0x198
    this.m_acceptedJamName = ""; // +0x1a0
  }

  // GridItemJammable::vfunc_61 @ 0x1092bb8
  setupAnimRig(_board) {
    // 0x1092bb8: base GridItemJammable hook is a no-op (ret).
    return undefined;
  }

  // GridItemJammable::vfunc_75 @ 0x1092bbc
  enableGridItemJamEffect(_jam, _board) {
    // 0x1092bbc: sets u8_198 = 1.
    this.m_jamActive = true;
    return this.m_jamActive;
  }

  // GridItemJammable::vfunc_76 @ 0x1092bc8
  disableGridItemJamEffect(_board) {
    // 0x1092bc8: clears u8_198 = 0.
    this.m_jamActive = false;
    return this.m_jamActive;
  }

  // GridItemJammable::vfunc_77 @ 0x1092bd0
  getAcceptedMusicalJamList() {
    // 0x1092bd0: returns std::string at +0x1a0 (JamStyle).
    return this.m_acceptedJamName || "";
  }

  // GridItemJammable::vfunc_78 @ 0x1092cb8
  isGridItemJamActive(_board) {
    // 0x1092cb8: returns u8_198.
    return Boolean(this.m_jamActive);
  }
}
