/**
 * ZombieCamel.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCamel.
 * RTTI Inheritance: ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e6b38 (217 virtual slots)
 * Bound Solstice Entities: camel_onehump, camel_twohump, camel_manyhump, camel_segment, spring_camel_onehump, spring_camel_twohump, spring_camel_manyhump, spring_camel_segment, halloween_camel_twohump, feastivus_camel_onehump
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieCamel extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e6b38",
    virtualSlotCount: 217,
    rttiChain: ["ZombieCamel","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["camel_onehump","camel_twohump","camel_manyhump","camel_segment","spring_camel_onehump","spring_camel_twohump","spring_camel_manyhump","spring_camel_segment","halloween_camel_twohump","feastivus_camel_onehump","feastivus_camel_twohump","feastivus_camel_manyhump","feastivus_camel_segment","camel_onehump_template","camel_twohump_template","camel_manyhump_template","camel_segment_template"],
    referencedClipsAndEvents: ["camel_onehump","camel_twohump","camel_manyhump","CamelSign","CamelSignHeadDefault","CamelSignBlankDefault","CamelSignMiddleDefault","CamelSignTailDefault","camel_segment"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCamel" });
  }
}
