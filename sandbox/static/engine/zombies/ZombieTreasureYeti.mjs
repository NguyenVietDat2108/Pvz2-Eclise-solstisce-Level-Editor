/**
 * ZombieTreasureYeti.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTreasureYeti.
 * RTTI Inheritance: ZombieTreasureYeti -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f9608 (207 virtual slots)
 * Bound Solstice Entities: treasureyeti, treasureyeti_hidden, joustyeti, treasureyeti_template, treasureyeti_hidden_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieTreasureYeti extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f9608",
    virtualSlotCount: 207,
    rttiChain: ["ZombieTreasureYeti","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["treasureyeti","treasureyeti_hidden","joustyeti","treasureyeti_template","treasureyeti_hidden_template"],
    referencedClipsAndEvents: ["Play_Zomb_Yeti_Vox","Stop_Zomb_Yeti_Vox","onWalkContinued","walk_backwards"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieTreasureYeti" });
  }
}
