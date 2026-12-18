/**
 * ZombieLNYDragonWall.mjs
 * Pure ES6 implementation of libPVZ2.so + libSnowie.so ZombieLNYDragonWall.
 * RTTI Inheritance: ZombieLNYDragonWall -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e7258 (217 virtual slots; inherits ZombieCamel::vfunc_49 @ 0xb162a8 -> libSnowie sub_8d494 @ 0x8d494 train spawn & vfunc_205 @ 0xb170d0 sign armor)
 * Bound Solstice Entities: lunar_camel_twohump, lunar_camel_onehump, lunar_camel_manyhump, lunar_camel_twohump_template
 */
import { ZombieCamel } from "./ZombieCamel.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

function resolveDragonWallCamelProps(z, board = null) {
  const b = board || (z && z.m_board) || null;
  if (b && typeof b._h4_getZombieMeta === "function") {
    const zm = b._h4_getZombieMeta(z);
    if (zm && zm.props) return zm.props;
  }
  return (z && z.obb && z.obb.props && z.obb.props.objdata) || (z && z.rawProps) || {};
}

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
    // Invoked by sub_b16c5c (0xb16c5c) inside sub_b16770 (0xb16770), which is replaced in libSnowie.so by
    // libSnowie sub_8d494 @ 0x8d494 (with ZombieCamelProps vtable patches libSnowie sub_be310 @ 0xbe310 & libSnowie sub_be314 @ 0xbe314
    // adding SegmentZombieType at +600 and int32 SegmentCount at +0x270 = 624, and sub_aae9f0 -> libSnowie sub_81b04 @ 0x81b04).
    // libSnowie sub_8d494 resolves SegmentCount (+0x270 via 0x5e0af4) when non-zero; 0xc02d54 returns 19-char SSO "lunar_camel_segment"
    // unless overridden on ZombieCamelProps::SegmentZombieType (+600).
    const props = resolveDragonWallCamelProps(this);
    const segCountOverride = Math.trunc(Number(props.SegmentCount || 0));
    if (segCountOverride !== 0) {
      this._snowieSegmentCountOverride = segCountOverride;
    }
    const customSegType = typeof props.SegmentZombieType === "string" ? props.SegmentZombieType.trim() : "";
    if (customSegType) return customSegType;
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
