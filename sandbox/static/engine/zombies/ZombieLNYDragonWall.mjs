/**
 * ZombieLNYDragonWall.mjs
 * Pure ES6 implementation of libPVZ2.so + libSnowie.so ZombieLNYDragonWall.
 * RTTI Inheritance: ZombieLNYDragonWall -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e7258 (217 virtual slots; inherits ZombieCamel::vfunc_49 @ 0xb162a8 -> libSnowie sub_8d494 @ 0x8d494 train spawn & vfunc_205 @ 0xb170d0 sign armor)
 * Bound Solstice Entities: lunar_camel_twohump, lunar_camel_onehump, lunar_camel_manyhump, lunar_camel_twohump_template
 */
import { ZombieCamel } from "./ZombieCamel.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieLNYDragonWall extends ZombieCamel {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e7258",
    virtualSlotCount: 217,
    rttiChain: ["ZombieLNYDragonWall", "ZombieCamel", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["lunar_camel_twohump", "lunar_camel_onehump", "lunar_camel_manyhump", "lunar_camel_twohump_template"],
    referencedClipsAndEvents: ["lunar_camel_segment"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieLNYDragonWall" });
  }

  // ZombieLNYDragonWall::vfunc_206 @ 0xc02d54
  getCamelSegmentTypeName(_segmentRole = 2) {
    // sub_b16c5c uses this slot. Snowie sub_8d494 overrides ONLY the
    // segment count in sub_b16770; SegmentZombieType is read by patched
    // base slots207/208 (0x8d458) as the type after sign break, not slot206.
    // The DragonWall's own vfunc_206 @ 0xc02d54 returns this exact string.
    return "lunar_camel_segment";
  }

  // ZombieLNYDragonWall::vfunc_207 @ 0xc02d8c
  getUnarmoredZombieTypeName() {
    // ZombieLNYDragonWall overrides ZombieCamel::vfunc_207 (0xc02ca0, hooked on base by libSnowie sub_8d458 @ 0x8d458)
    // with own slot 0xc02d8c: sub_b18168 (0xb18168) -> sub_c3cde0 (0xc3cde0) re-rigs to 5-char SSO 0x616e756c + 'r' = "lunar" when CamelSign drops.
    return "lunar";
  }

  // ZombieLNYDragonWall::vfunc_208 @ 0xc02db4
  getBaseMummyTypeName() {
    // ZombieLNYDragonWall overrides ZombieCamel::vfunc_208 (0xc02cc8, hooked on base by libSnowie sub_8d458 @ 0x8d458)
    // with own slot 0xc02db4: ZombieCamel::vfunc_92 (0xb17928) queries slot 208 for base PopAnim ZombieType "lunar".
    return "lunar";
  }
}

export { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY };
