/**
 * PlantPlaceableGridItem.mjs
 * Pure ES6 implementation of libSnowie.so PlantPlaceableGridItem.
 * RTTI Inheritance: PlantPlaceableGridItem -> PlantFramework -> Sexy::RtObject
 * Binary VTable: libSnowie.so+d11e8h (11 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantPlaceableGridItem extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d11e8",
    virtualSlotCount: 11,
    rttiChain: ["PlantPlaceableGridItem", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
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

RtClassRegistry.registerOopClass("PlantPlaceableGridItem", PlantPlaceableGridItem, "PlantFramework", PlantPlaceableGridItem.binaryMetadata);
export default PlantPlaceableGridItem;
