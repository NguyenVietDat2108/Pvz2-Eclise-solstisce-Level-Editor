/**
 * ZombieCamelTouch.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCamelTouch.
 * RTTI Inheritance: ZombieCamelTouch -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e7978 (227 virtual slots)
 * Bound Solstice Entities: camel_onehump_touch, camel_twohump_touch, camel_manyhump_touch, camel_segment_touch
 */
import { ZombieCamel } from "./ZombieCamel.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieCamelTouch extends ZombieCamel {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e7978",
    virtualSlotCount: 227,
    rttiChain: ["ZombieCamelTouch","ZombieCamel","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["camel_onehump_touch","camel_twohump_touch","camel_manyhump_touch","camel_segment_touch"],
    referencedClipsAndEvents: ["zombie_camel_board_head_etching_norm","camel_onehump_touch","camel_twohump_touch","camel_manyhump_touch","camel_segment_touch","tomb_dirt_anim","Play_Gravestone_rumble"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCamelTouch" });
  }
}
