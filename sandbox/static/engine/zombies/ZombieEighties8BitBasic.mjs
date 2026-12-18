/**
 * ZombieEighties8BitBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEighties8BitBasic.
 * RTTI Inheritance: ZombieEighties8BitBasic -> ZombieEightiesBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eaed8 (206 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieEightiesBasic } from "./ZombieEightiesBasic.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieEighties8BitBasic extends ZombieEightiesBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eaed8",
    virtualSlotCount: 206,
    rttiChain: ["ZombieEighties8BitBasic","ZombieEightiesBasic","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["Play_Zomb_Eighties_8Bit_Chomp"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieEighties8BitBasic" });
  }
}
