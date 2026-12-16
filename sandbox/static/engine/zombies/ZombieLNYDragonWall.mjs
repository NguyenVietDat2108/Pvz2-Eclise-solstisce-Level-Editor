/**
 * ZombieLNYDragonWall.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLNYDragonWall.
 * RTTI Inheritance: ZombieLNYDragonWall -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e7258 (217 virtual slots)
 * Bound Solstice Entities: lunar_camel_twohump, lunar_camel_onehump, lunar_camel_manyhump, lunar_camel_twohump_template
 */
import { ZombieCamel } from "./ZombieCamel.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieLNYDragonWall extends ZombieCamel {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e7258",
    virtualSlotCount: 217,
    rttiChain: ["ZombieLNYDragonWall","ZombieCamel","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["lunar_camel_twohump","lunar_camel_onehump","lunar_camel_manyhump","lunar_camel_twohump_template"],
    referencedClipsAndEvents: ["lunar_camel_segment"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieLNYDragonWall" });
  }
}
