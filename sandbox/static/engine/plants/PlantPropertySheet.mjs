/**
 * PlantPropertySheet.mjs
 * Pure ES6 representation of libPVZ2.so PlantPropertySheet -> PropertySheetBase -> GameObject -> Sexy::RtObject.
 * Wraps OBB PLANTPROPERTIES.json + PLANTLEVELS.json tier overrides with typed programmer-friendly getters.
 */
import { RtObject } from "../core/RtReflection.mjs";

export class PlantPropertySheet extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["PlantPropertySheet", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
  });

  constructor(rawPropertyData = {}, tierProfile = null) {
    super("PlantPropertySheet");
    this.rawData = rawPropertyData || {};
    this.tierProfile = tierProfile || null;
  }

  readNumber(key, fallback = 0) {
    if (this.tierProfile && typeof this.tierProfile.pickStat === "function") {
      return this.tierProfile.pickStat(key, fallback);
    }
    const val = this.rawData[key];
    return val !== undefined && val !== null && Number.isFinite(Number(val)) ? Number(val) : fallback;
  }

  readString(key, fallback = "") {
    if (this.tierProfile && this.tierProfile.stringStats && this.tierProfile.stringStats[key]) {
      return String(this.tierProfile.stringStats[key]);
    }
    const val = this.rawData[key];
    return typeof val === "string" && val.length > 0 ? val : fallback;
  }

  readList(key) {
    const val = this.rawData[key];
    if (Array.isArray(val)) return val;
    if (val && Array.isArray(val.List)) return val.List;
    return [];
  }
}
