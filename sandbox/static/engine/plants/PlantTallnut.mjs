/**
 * PlantTallnut.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTallnut.
 * RTTI Inheritance: PlantTallnut -> PlantWallnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2448bb8 (121 virtual slots)
 * Bound Solstice Entities: custom_tallnut
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantWallnut } from "./PlantWallnut.mjs";

export class PlantTallnut extends PlantWallnut {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2448bb8",
    virtualSlotCount: 121,
    rttiChain: ["PlantTallnut","PlantWallnut","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["custom_tallnut"],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
  }

  vfunc_80_GetHeight() {
    return "tall";
  }
}

RtClassRegistry.registerOopClass("PlantTallnut", PlantTallnut, "PlantWallnut", PlantTallnut.binaryMetadata);
export default PlantTallnut;
