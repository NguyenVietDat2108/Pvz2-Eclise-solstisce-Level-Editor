/**
 * ZombieEightiesBoombox.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesBoombox.
 * RTTI Inheritance: ZombieEightiesBoombox -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cfd98 (210 virtual slots)
 * Bound Solstice Entities: eighties_boombox, eighties_boombox_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieEightiesBoombox extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cfd98",
    virtualSlotCount: 210,
    rttiChain: ["ZombieEightiesBoombox","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["eighties_boombox","eighties_boombox_template"],
    referencedClipsAndEvents: ["onBoomboxRaised","onBoomboxLowered"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieEightiesBoombox" });
  }
}
