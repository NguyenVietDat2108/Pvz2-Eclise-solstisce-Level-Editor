/**
 * PlantFlowerPot.mjs
 * Pure ES6 implementation of libSnowie.so PlantFlowerPot.
 * RTTI Inheritance: PlantFlowerPot -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x0cfac0 (11 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { convertPlantToGridItem } from "./PlantGridBacking.mjs";
import { installCppCores } from "../core/CppCores.mjs";

export class PlantFlowerPot extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0cfac0",
    virtualSlotCount: 11,
    rttiChain: ["PlantFlowerPot","PlantFramework","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plantEntity, className = "PlantFlowerPot") {
    super(plantEntity, className);
  }


  // Snowie 0x66944: when on the board, create "flowerpot", copy the
  // plant property sheet's Hitpoints into the GridItem and remove Plant.
  initPlantFramework(board, _prof, tierProps) {
    const p = this.m_plant || this.plant;
    if (!p || p.col < 0 || p.row < 0) return null;
    const g = convertPlantToGridItem(board, p, "flowerpot");
    if (g && Number.isFinite(Number(tierProps?.Hitpoints))) g.hp = Number(tierProps.Hitpoints);
    return g;
  }
  onUpdate(_dt, _board) {}
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk?.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{classes:{PlantFlowerPot}}]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk?.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf,0);
