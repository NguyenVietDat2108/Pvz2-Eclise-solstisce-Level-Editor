/**
 * PlantPropertySheet.mjs
 * Pure ES6 representation of libPVZ2.so PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject.
 * Wraps OBB PLANTPROPERTIES.json + PLANTLEVELS.json tier overrides with typed programmer-friendly getters.
 */
import { PropertySheetBase, RtClassRegistry } from "../core/SexyRtObject.mjs";

export class PlantPropertySheet extends PropertySheetBase {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["PlantPropertySheet", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
  });
}

RtClassRegistry.registerOopClass("PlantPropertySheet", PlantPropertySheet, "PropertySheetBase", PlantPropertySheet.binaryMetadata);
export default PlantPropertySheet;
