/**
 * ZombieDisco.mjs
 * Pure ES6 implementation of libSnowie.so ZombieDisco.
 * RTTI Inheritance: ZombieDisco -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: libSnowie.so+d3648h (50 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieDisco extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d3648",
    virtualSlotCount: 50,
    rttiChain: ["ZombieDisco","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }
}

RtClassRegistry.registerOopClass("ZombieDisco", ZombieDisco, "Zombie", ZombieDisco.binaryMetadata);
export default ZombieDisco;
