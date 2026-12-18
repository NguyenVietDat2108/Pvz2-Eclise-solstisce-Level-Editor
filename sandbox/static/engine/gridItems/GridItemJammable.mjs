/**
 * GridItemJammable.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemJammable.
 * RTTI Inheritance: GridItemJammable -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x248e3f0 (79 virtual slots)
 */
import { GridItemJammable as _CoreGridItemJammable, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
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

  constructor(...args) {
    super(...args);
  }

  // vfunc_61 @ 0x1092bb8
  updateGridItemSpecial() {}

  // vfunc_75 @ 0x1092bbc
  vfunc_75() {
    this.u8_198 = 1;
    this.m_isJammed = true;
  }

  // vfunc_76 @ 0x1092bc8
  vfunc_76() {
    this.u8_198 = 0;
    this.m_isJammed = false;
  }

  // vfunc_77 @ 0x1092bd0
  vfunc_77(outStringHolder = null) {
    const rawJam = typeof this.m_jamName === "string"
      ? this.m_jamName
      : (typeof this.jamType === "string" ? this.jamType : "");
    const copiedJam = String(rawJam);
    if (outStringHolder && typeof outStringHolder === "object") {
      outStringHolder.value = copiedJam;
      outStringHolder.length = copiedJam.length;
    }
    return copiedJam;
  }

  // vfunc_78 @ 0x1092cb8
  vfunc_78() {
    const jammedBit = Number(this.u8_198 ?? (this.m_isJammed ? 1 : 0)) & 1;
    return jammedBit !== 0;
  }
}

if (Object.getPrototypeOf(_CoreGridItemJammable.prototype) !== GridItemBoardEntityConditionTarget.prototype) {
  Object.setPrototypeOf(_CoreGridItemJammable.prototype, GridItemBoardEntityConditionTarget.prototype);
}
for (const propName of Object.getOwnPropertyNames(GridItemJammable.prototype)) {
  if (propName === "constructor") continue;
  Object.defineProperty(
    _CoreGridItemJammable.prototype,
    propName,
    Object.getOwnPropertyDescriptor(GridItemJammable.prototype, propName)
  );
}
_CoreGridItemJammable.binaryMetadata = GridItemJammable.binaryMetadata;
RtClassRegistry.registerOopClass(
  "GridItemJammable",
  _CoreGridItemJammable,
  "GridItemBoardEntityConditionTarget",
  GridItemJammable.binaryMetadata
);
export default _CoreGridItemJammable;
