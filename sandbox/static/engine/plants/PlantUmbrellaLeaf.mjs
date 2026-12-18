/**
 * PlantUmbrellaLeaf.mjs
 * Pure ES6 implementation of libSnowie.so PlantUmbrellaLeaf.
 * RTTI Inheritance: PlantUmbrellaLeaf -> PlantFramework -> Sexy::RtObject
 * Binary VTable: libSnowie.so+d15d8h (11 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantUmbrellaLeaf extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d15d8",
    virtualSlotCount: 11,
    rttiChain: ["PlantUmbrellaLeaf", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_deflecting = false; // +0x10
    this.m_entitiesToDeflect = []; // +0x18
  }

  // vfunc_4 @ 0x048f10
  vfunc_4() {}

  // vfunc_5 @ 0x048f10
  vfunc_5() {}

  // vfunc_6 @ 0x048f10
  serializeObjdata() {}

  // vfunc_7 @ 0x04ccb8
  initPlantFramework() {}

  // vfunc_8 @ 0x04ccbc
  onPlantPlaced() {}

  // vfunc_9 @ 0x04ccc0
  onPlantAddedToBoard() {}

  // vfunc_10 @ 0x04ccc4
  canPlantAt() {}
}

RtClassRegistry.registerOopClass("PlantUmbrellaLeaf", PlantUmbrellaLeaf, "PlantFramework", PlantUmbrellaLeaf.binaryMetadata);
export default PlantUmbrellaLeaf;
