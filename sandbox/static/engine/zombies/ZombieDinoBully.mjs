/**
 * ZombieDinoBully.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDinoBully.
 * RTTI Inheritance: ZombieDinoBully -> ZombieDinoBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e42b8 (212 virtual slots)
 * Bound Solstice Entities: beghouled_newspaper, dino_bully, iz_bully, hero_superbrainz, beghouled_newspaper_template, dino_bully_template
 */
import { ZombieDinoBasic } from "./ZombieDinoBasic.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieDinoBully extends ZombieDinoBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e42b8",
    virtualSlotCount: 212,
    rttiChain: [
      "ZombieDinoBully",
      "ZombieDinoBasic",
      "ZombieBasic",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "beghouled_newspaper",
      "dino_bully",
      "iz_bully",
      "hero_superbrainz",
      "beghouled_newspaper_template",
      "dino_bully_template",
    ],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_BIG_ASH",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieDinoBully" });
  }

  // Caches big-body electrocute and ash PopAnim IDs from virtual slots 189..190 during C++ engine steps
  cppStep(dt, spdFactor, board) {
    this.m_electrocuteEffectPam = this.getElectrocuteEffectPam();
    this.m_ashEffectPam = this.getAshEffectPam();
    return super.cppStep(dt, spdFactor, board);
  }

  // ZombieDinoBully::vfunc_189 @ 0xc01e6c
  getElectrocuteEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
  }

  // ZombieDinoBully::vfunc_190 @ 0xc01ebc
  getAshEffectPam() {
    return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
  }
}

export { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
