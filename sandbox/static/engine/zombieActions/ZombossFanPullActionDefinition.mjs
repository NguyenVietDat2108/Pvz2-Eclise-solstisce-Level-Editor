/**
 * ZombossFanPullActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossFanPullActionDefinition.
 * RTTI Inheritance: ZombossFanPullActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23daed8 (16 virtual slots)
 * Bound Solstice Entities: ZombossBeachFanPull1, ZombossBeachFanPull2, ZombossBeachFanPull3, ZombossRiftBeachFanPull1, ZombossRiftBeachFanPull2, ZombossRiftBeachFanPull3
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombossFanPullActionHandler } from "./ZombossFanPullActionHandler.mjs";

export class ZombossFanPullActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23daed8",
    virtualSlotCount: 16,
    rttiChain: ["ZombossFanPullActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "ZombossBeachFanPull1",
      "ZombossBeachFanPull2",
      "ZombossBeachFanPull3",
      "ZombossRiftBeachFanPull1",
      "ZombossRiftBeachFanPull2",
      "ZombossRiftBeachFanPull3",
    ],
  });

  constructor(spec, className = "ZombossFanPullActionDefinition") {
    super(className); if (spec && typeof spec === 'object') Object.assign(this, spec);
    this.m_fanDuration = Number(this.getField?.("FanDuration") ?? spec?.FanDuration ?? 4.0);
    this.m_plantfoodDamageToInterrupt = Number(this.getField?.("PlantfoodDamageToInterrupt") ?? spec?.PlantfoodDamageToInterrupt ?? 100);
    this.m_additionalPullTimePerSq = Number(this.getField?.("AdditionalPullTimePerSquaredDistanceFromFan") ?? spec?.AdditionalPullTimePerSquaredDistanceFromFan ?? 0.015);
    this.m_additionalPullTimePerLin = Number(this.getField?.("AdditionalPullTimePerLinearDistanceFromFan") ?? spec?.AdditionalPullTimePerLinearDistanceFromFan ?? 0);
    this.m_basePullTimePerGridSquare = Number(this.getField?.("BasePullTimePerGridSquare") ?? spec?.BasePullTimePerGridSquare ?? 0.05);
  }

  // ZombossFanPullActionDefinition::vfunc_15 @ 0xad840c
  createActionHandler(zombie) {
    // ZombossFanPullActionDefinition::vfunc_15 (0xad840c): allocates ZombossFanPullActionHandler
    const handler = new ZombossFanPullActionHandler(this);
    handler.m_definition = this;
    if (zombie) handler.m_zombie = zombie;
    return handler;
  }
}
