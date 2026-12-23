/**
 * ZombieRomanTopShield.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanTopShield.
 * RTTI Inheritance: ZombieRomanTopShield -> ZombieRomanShield -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2410748 (217 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieRomanShield } from "./ZombieRomanShield.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieRomanTopShield extends ZombieRomanShield {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2410748",
    virtualSlotCount: 217,
    rttiChain: ["ZombieRomanTopShield","ZombieRomanShield","ZombieCamel","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_ROMAN_TOP_SHIELD_BREAK","animation"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieRomanTopShield" });
  }

  // No ZOMBIETYPES entry uses this class (the roman_shield_top / roman_segment types do not exist in the OBB).

  // ZombieRomanTopShield::vfunc_115 @ 0xbdfa48: the camel armor handling, then the top-shield break effect at
  // (-30, -67) art units from the zombie
  onArmorDropped(board = null, armor = null) {
    super.onArmorDropped(board, armor);
    const b = board || this.m_board || null;
    if (b && Array.isArray(b.splats)) {
      const pam = "POPANIM_EFFECTS_ZOMBIE_ROMAN_TOP_SHIELD_BREAK";
      if (typeof b._getPam === "function") b._getPam("popanim", pam);
      const toPx = Number((typeof window !== "undefined" && window.PvZ2ApkShared && window.PvZ2ApkShared.BOARD_TO_PX) || 1);
      const rowY = Number(b.LAWN_Y || 0) + (Math.round(this.visualRow ?? this.row ?? 0) + 0.85) * Number(b.CELL_H || 76);
      b.splats.push({ pam, clip: "animation", x: this.x - 30 * toPx, y: rowY - 67 * toPx, scale: 1.0, elapsed: 0, dur: 0.9 });
    }
    return this;
  }

  // ZombieRomanTopShield::vfunc_215 @ 0xc1059c and vfunc_216 @ 0xc105a4 both return 0: the top shield neither
  // shatters as a sign nor makes the zombie leave the train
  shouldDropSignOnArmorBreak() {
    return false;
  }

  canLeaveCamelTrainOnArmorBreak() {
    return false;
  }
}
