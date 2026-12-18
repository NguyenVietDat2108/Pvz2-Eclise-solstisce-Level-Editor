/**
 * ZombieBigHeadBarrelRoller.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBigHeadBarrelRoller.
 * RTTI Inheritance: ZombieBigHeadBarrelRoller -> ZombiePirateBarrelPusher -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f72d8 (204 virtual slots)
 * Bound Solstice Entities: bighead_barrelroller
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombiePirateBarrelPusher } from "./ZombiePirateBarrelPusher.mjs";

export class ZombieBigHeadBarrelRoller extends ZombiePirateBarrelPusher {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f72d8",
    virtualSlotCount: 204,
    rttiChain: ["ZombieBigHeadBarrelRoller","ZombiePirateBarrelPusher","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["bighead_barrelroller"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }
}

RtClassRegistry.registerOopClass("ZombieBigHeadBarrelRoller", ZombieBigHeadBarrelRoller, "ZombiePirateBarrelPusher", ZombieBigHeadBarrelRoller.binaryMetadata);
export default ZombieBigHeadBarrelRoller;
