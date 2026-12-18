/**
 * ZombiePoleVaulter.mjs
 * Pure ES6 implementation of libSnowie.so ZombiePoleVaulter.
 * RTTI Inheritance: ZombiePoleVaulter -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: libSnowie.so+d3ce8h (50 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombiePoleVaulter extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0d3ce8",
    virtualSlotCount: 50,
    rttiChain: ["ZombiePoleVaulter","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }
}

RtClassRegistry.registerOopClass("ZombiePoleVaulter", ZombiePoleVaulter, "Zombie", ZombiePoleVaulter.binaryMetadata);
export default ZombiePoleVaulter;
