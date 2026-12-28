/**
 * PlantPlaceableGridItem.mjs
 * Pure ES6 implementation of libSnowie.so PlantPlaceableGridItem.
 * RTTI Inheritance: PlantPlaceableGridItem -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x0d11e8 (11 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { convertPlantToGridItem } from "./PlantGridBacking.mjs";
import { installCppCores } from "../core/CppCores.mjs";

export class PlantPlaceableGridItem extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d11e8",
    virtualSlotCount: 11,
    rttiChain: ["PlantPlaceableGridItem","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantPlaceableGridItem") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  // Snowie runtime vtable slot 7 -> 0x67220. Read PlantType+0x118,
  // registered as GridItemType @ 0x6ad9c, never the plant's own TypeName.
  initPlantFramework(board) {
    const p = this.m_plant || this.plant;
    const type = p?.obb?.type?.objdata;
    return convertPlantToGridItem(board, p, type?.GridItemType);
  }
  onInit(board) { return this.initPlantFramework(board); }
  onUpdate() {}
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk?.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{classes:{PlantPlaceableGridItem}}]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk?.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf,0);
