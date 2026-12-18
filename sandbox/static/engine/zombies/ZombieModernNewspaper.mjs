/**
 * ZombieModernNewspaper.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieModernNewspaper.
 * RTTI Inheritance: ZombieModernNewspaper -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f47c8 (207 virtual slots)
 * Bound Solstice Entities: modern_newspaper, modern_newspaper_armor1, modern_newspaper_armor2, iz_newspaper, beghoulednt_newspaper, newspaper_veteran, modern_newspaper_template, modern_newspaper_armor1_template, modern_newspaper_armor2_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieModernNewspaper extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f47c8",
    virtualSlotCount: 207,
    rttiChain: ["ZombieModernNewspaper","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["modern_newspaper","modern_newspaper_armor1","modern_newspaper_armor2","iz_newspaper","beghoulednt_newspaper","newspaper_veteran","modern_newspaper_template","modern_newspaper_armor1_template","modern_newspaper_armor2_template"],
    referencedClipsAndEvents: ["Newspaper","onDiscardNewspaperComplete"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieModernNewspaper" });
  }


  modifyIncomingDamage(damageInfo, _board) {
    const hadArmor = this.armorHp > 0;
    this._wasHoldingNewspaper = hadArmor;
    return damageInfo;
  }

  updateSpecialBehavior(_dt, _speedMul, board) {
    if (this._wasHoldingNewspaper && this.armorHp <= 0 && !this._enraged) {
      this._enraged = true;
      this.baseSpeedBoardPerSec *= 2.8;
      this.eatDps *= 2.5;
      if (board) board._playSfx("Play_Zomb_Switch_Vox_Groan");
    }
    return false;
  }
}
