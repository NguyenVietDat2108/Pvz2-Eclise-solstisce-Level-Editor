/**
 * ZombossFreezingWindRowActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossFreezingWindRowActionDefinition.
 * RTTI Inheritance: ZombossFreezingWindRowActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2402c98 (16 virtual slots)
 * Bound Solstice Entities: ZombossIceAgeFreezeWind, ZombossBattlezIceAgeFreezeWind, ZombossBattlezIceAge2FreezeWind, ZombossBattlezIceAge3FreezeWind, ZombossRiftIceAgeFreezeWind
 */
import { RtObject } from "../core/RtReflection.mjs";
import { ZombossFreezingWindRowActionHandler } from "./ZombossFreezingWindRowActionHandler.mjs";

export class ZombossFreezingWindRowActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402c98",
    virtualSlotCount: 16,
    rttiChain: ["ZombossFreezingWindRowActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "ZombossIceAgeFreezeWind",
      "ZombossBattlezIceAgeFreezeWind",
      "ZombossBattlezIceAge2FreezeWind",
      "ZombossBattlezIceAge3FreezeWind",
      "ZombossRiftIceAgeFreezeWind",
    ],
  });

  constructor(spec, className = "ZombossFreezingWindRowActionDefinition") {
    super(className); if (spec && typeof spec === 'object') Object.assign(this, spec);
    this.m_preloadedEffects = [];
  }

  // ZombossFreezingWindRowActionDefinition::vfunc_13 @ 0xb964dc
  preloadReferencedResources() {
    // ZombossFreezingWindRowActionDefinition::vfunc_13 (0xb964dc): preloads "effectobject_frostwind_zomboss"
    if (!this.m_preloadedEffects.includes("effectobject_frostwind_zomboss")) {
      this.m_preloadedEffects.push("effectobject_frostwind_zomboss");
    }
    return this.m_preloadedEffects;
  }

  // ZombossFreezingWindRowActionDefinition::vfunc_15 @ 0xb962bc
  createActionHandler(zombie) {
    // ZombossFreezingWindRowActionDefinition::vfunc_15 (0xb962bc): allocates ZombossFreezingWindRowActionHandler
    this.preloadReferencedResources();
    const handler = new ZombossFreezingWindRowActionHandler(this);
    handler.m_definition = this;
    if (zombie) handler.m_zombie = zombie;
    return handler;
  }
}
