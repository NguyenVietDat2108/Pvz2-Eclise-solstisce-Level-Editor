/**
 * ZombieLNYDragonWall.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieLNYDragonWall.
 * RTTI Inheritance: ZombieLNYDragonWall -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e7258 (217 virtual slots)
 * Bound Solstice Entities: lunar_camel_twohump, lunar_camel_onehump, lunar_camel_manyhump, lunar_camel_twohump_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieCamel } from "./ZombieCamel.mjs";

export class ZombieLNYDragonWall extends ZombieCamel {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e7258",
    virtualSlotCount: 217,
    rttiChain: [
      "ZombieLNYDragonWall",
      "ZombieCamel",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "lunar_camel_twohump",
      "lunar_camel_onehump",
      "lunar_camel_manyhump",
      "lunar_camel_twohump_template",
    ],
    referencedClipsAndEvents: ["lunar_camel_segment"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_206 @ 0xc02d54
  vfunc_206() {
    return "lunar_camel_segment";
  }

  // vfunc_207 @ 0xc02d8c
  vfunc_207() {
    return "lunar";
  }

  // vfunc_208 @ 0xc02db4
  vfunc_208() {
    return "lunar";
  }
}

RtClassRegistry.registerOopClass("ZombieLNYDragonWall", ZombieLNYDragonWall, "ZombieCamel", ZombieLNYDragonWall.binaryMetadata);
export default ZombieLNYDragonWall;
