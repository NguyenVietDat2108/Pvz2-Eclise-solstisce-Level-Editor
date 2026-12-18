/**
 * PlantSkyshooter.mjs
 * Pure ES6 implementation of libSnowie.so PlantSkyshooter.
 * RTTI Inheritance: PlantSkyshooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: libSnowie.so+d1368h (11 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantSkyshooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d1368",
    virtualSlotCount: 11,
    rttiChain: ["PlantSkyshooter", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(plant) {
    super(plant);
    this.m_onCooldown = false; // +0x10
    this.m_doingManual = false; // +0x11
    this.m_escaping = false; // +0x12
    this.m_recovering = false; // +0x13
    this.m_canSink = false; // +0x14
    this.m_flyingAway = false; // +0x15
    this.m_coolDownStartTime = 0.0; // +0x18
    this.m_tapStartTime = 0.0; // +0x1c
    this.m_tapCount = 0; // +0x20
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

RtClassRegistry.registerOopClass("PlantSkyshooter", PlantSkyshooter, "PlantFramework", PlantSkyshooter.binaryMetadata);
export default PlantSkyshooter;
