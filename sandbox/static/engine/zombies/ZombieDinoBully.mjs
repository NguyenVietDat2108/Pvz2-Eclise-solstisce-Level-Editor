/**
 * ZombieDinoBully.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDinoBully.
 * RTTI Inheritance: ZombieDinoBully -> ZombieDinoBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e42b8 (212 virtual slots)
 * Bound Solstice Entities: beghouled_newspaper, dino_bully, iz_bully, hero_superbrainz, beghouled_newspaper_template, dino_bully_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieDinoBasic } from "./ZombieDinoBasic.mjs";

export class ZombieDinoBully extends ZombieDinoBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e42b8",
    virtualSlotCount: 212,
    rttiChain: ["ZombieDinoBully","ZombieDinoBasic","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["beghouled_newspaper","dino_bully","iz_bully","hero_superbrainz","beghouled_newspaper_template","dino_bully_template"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIG_ASH"],
  });

  constructor(...args) {
    super(...args);
    this._shockEffectPamId = "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    this._ashEffectPamId = "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
  }

  // vfunc_189 @ 0xc01e6c
  getShockEffectPam(outRef = null) {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    this._shockEffectPamId = pamId;
    if (outRef && typeof outRef === "object") {
      outRef.value = pamId;
    }
    return pamId;
  }

  // vfunc_190 @ 0xc01ebc
  getAshEffectPam(outRef = null) {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
    this._ashEffectPamId = pamId;
    if (outRef && typeof outRef === "object") {
      outRef.value = pamId;
    }
    return pamId;
  }
}

RtClassRegistry.registerOopClass("ZombieDinoBully", ZombieDinoBully, "ZombieDinoBasic", ZombieDinoBully.binaryMetadata);
export default ZombieDinoBully;
