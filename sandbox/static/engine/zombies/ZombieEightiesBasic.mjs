/**
 * ZombieEightiesBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesBasic.
 * RTTI Inheritance: ZombieEightiesBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eb5c8 (206 virtual slots)
 * Bound Solstice Entities: eighties, eighties_armor1, eighties_armor2, eighties_flag, eighties_speed, eighties_speed_armor1, eighties_speed_armor2, eighties_template, eighties_armor1_template, eighties_armor2_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieBasic } from "./ZombieBasic.mjs";

export class ZombieEightiesBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eb5c8",
    virtualSlotCount: 206,
    rttiChain: ["ZombieEightiesBasic","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["eighties","eighties_armor1","eighties_armor2","eighties_flag","eighties_speed","eighties_speed_armor1","eighties_speed_armor2","eighties_template","eighties_armor1_template","eighties_armor2_template","eighties_flag_template","eighties_speed_template","eighties_speed_armor1_template","eighties_speed_armor2_template"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }
}

RtClassRegistry.registerOopClass("ZombieEightiesBasic", ZombieEightiesBasic, "ZombieBasic", ZombieEightiesBasic.binaryMetadata);
export default ZombieEightiesBasic;
