/**
 * PlantWinterMelon.mjs
 * Pure ES6 implementation of libPVZ2.so PlantWinterMelon.
 * RTTI Inheritance: PlantWinterMelon -> PlantMelonpult -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2449438 (124 virtual slots)
 * Bound Solstice Entities: wintermelon, heathseeker
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantMelonpult } from "./PlantMelonpult.mjs";

export class WintermelonProps {
  constructor() {
    this.ChillDuration = 10.0;
  }
}

export class PlantWinterMelon extends PlantMelonpult {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2449438",
    virtualSlotCount: 124,
    rttiChain: ["PlantWinterMelon", "PlantMelonpult", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["wintermelon", "heathseeker"],
    referencedClipsAndEvents: [
      "PlantMelonpult",
      "Play_Plant_WinterMelon_Attack",
      "Play_Plant_WinterMelon_Nitro",
    ],
  });

  constructor(plant) {
    super(plant);
  }

  // sub_e07a44 @ 0xe07a44
  updateWinterMelonInternal(proj = null, target = null, isPf = 0) {
    if (typeof super.vfunc_121 === "function") {
      return super.vfunc_121(proj, target, isPf);
    }
    return proj || { target, isPf };
  }

  // sub_e09178 @ 0xe09178
  getWinterMelonProps(proj = null) {
    const sheet = this.m_plant?.m_propertySheet || this.m_plant?.tierProps || null;
    const chillDur = Number(sheet?.ChillDuration ?? 10.0);
    if (proj && typeof proj === "object") {
      proj.chillDuration = chillDur;
      if (Array.isArray(proj.conditions)) {
        for (const cond of proj.conditions) {
          if (cond && Number(cond.conditionId ?? 0) === 0) {
            cond.minDuration = chillDur;
            cond.maxDuration = chillDur;
          }
        }
      }
    }
    return proj;
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(plant = null, soundName = "", delay = 0.0) {
    if (plant && soundName) {
      plant._lastSoundEvent = soundName;
      plant._lastSoundDelay = delay;
    }
    return 0;
  }

  // vfunc_121 @ 0xe09144
  vfunc_121(proj = null, target = null, isPf = 0) {
    const launched = this.updateWinterMelonInternal(proj, target, isPf);
    this.getWinterMelonProps(launched);
    return launched;
  }

  // vfunc_122 @ 0xe09408
  vfunc_122() {
    return this.playSoundEvent(this.m_plant, "Play_Plant_WinterMelon_Attack", 0.0);
  }

  // vfunc_123 @ 0xe094bc
  vfunc_123() {
    return this.playSoundEvent(this.m_plant, "Play_Plant_WinterMelon_Nitro", 0.0);
  }
}

RtClassRegistry.registerOopClass("PlantWinterMelon", PlantWinterMelon, "PlantMelonpult", PlantWinterMelon.binaryMetadata);
export default PlantWinterMelon;
