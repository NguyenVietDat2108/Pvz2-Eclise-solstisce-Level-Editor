/**
 * ZombieRomanShield.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanShield.
 * RTTI Inheritance: ZombieRomanShield -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2410028 (217 virtual slots)
 * Bound Solstice Entities: roman_shield_almanac, roman_shield_pair
 */
import { ZombieCamel } from "./ZombieCamel.mjs";

const LOBBED_DAMAGE_FLAG_BIT = 1 << 22; // DamageFlags bit 22 tested by vfunc_114 (0xbdf010)
const ARMOR_IGNORE_RESULT_FLAG = 8; // ArmorDamageResult +0x10 bit 3 set by vfunc_114 (0xbdf010)

export class ZombieRomanShield extends ZombieCamel {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2410028",
    virtualSlotCount: 217,
    rttiChain: [
      "ZombieRomanShield",
      "ZombieCamel",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["roman_shield_almanac", "roman_shield_pair"],
    referencedClipsAndEvents: ["idle", "walk", "eat", "die"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieRomanShield" });
  }

  // sub_c3f2e4 @ 0xc3f2e4: returns true when m_armors (+0x218..0x220) holds an unbroken armor with matching ArmorType
  cppHasActiveArmor(armorType) {
    const target = String(armorType || "");
    if (!target || !Array.isArray(this.armors)) return false;
    for (let i = 0; i < this.armors.length; i++) {
      const a = this.armors[i];
      if (!a || a.broken || !(Number(a.hp) > 0)) continue;
      const aType = String(a.type || a.id || "");
      if (aType === target) return true;
    }
    return false;
  }

  // ZombieRomanShield::vfunc_20 @ 0xbdf2b4
  getCollisionRect(board = null) {
    // 0xbdf2b4..0xbdf3b0: calls sub_c3f2e4(this, "RomanShieldTop") and scales mHeight (+0xc) by 1.1f when active
    const b = board || this.m_board || null;
    const base = (b && typeof b._baseGetZombieCollisionRectBoard === "function")
      ? b._baseGetZombieCollisionRectBoard(this)
      : {
          mX: Math.trunc(this.posX - 18 + 5),
          mY: Math.trunc(this.posY - this.posZ - 110 + 10),
          mWidth: 37,
          mHeight: 110,
        };
    if (this.cppHasActiveArmor("RomanShieldTop")) {
      return {
        mX: base.mX,
        mY: base.mY,
        mWidth: base.mWidth,
        mHeight: Math.trunc(Number(base.mHeight || 0) * 1.1),
      };
    }
    return base;
  }

  // ZombieRomanShield::vfunc_49 @ 0xbdedf8
  onSpawned(board = null, zSpec = null, _fromStreet = false, _customX = null, specOverrides = null) {
    // 0xbdedf8..0xbdf010: calls parent setup (0xb162a8), then checks exact TypeName (+160 -> +0x8)
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const isFollower = Boolean(specOverrides && specOverrides._camelFollower);
    const segRoleStr = String((specOverrides && specOverrides._camelSegmentRole) || this._camelSegmentRole || "head");
    const roleEnum = segRoleStr === "hump" || segRoleStr === "body" ? 2 : (segRoleStr === "tail" ? 3 : 1);

    if (isFollower) {
      this.m_camelType = roleEnum;
      this._romanSpawnFollowers = 0;
      const tNameFollower = String((zSpec && (zSpec.typeName || zSpec.id)) || this.typeName || this.id || "");
      if (tNameFollower === "roman_shield_top") {
        // 0xbdef7c..0xbdef90: TypeName == "roman_shield_top" writes i32_1dc = -1
        this.m_renderOrder = -1;
      }
      this.equipCamelSignArmorForRole(roleEnum, b);
      return 0;
    }

    const typeName = String(
      (zSpec && (zSpec.typeName || (zSpec.obb && zSpec.obb.type && zSpec.obb.type.objdata && zSpec.obb.type.objdata.TypeName) || zSpec.id)) ||
      this.typeName ||
      this.id ||
      ""
    );

    const props = (b && typeof b._h4_getZombieMeta === "function" && b._h4_getZombieMeta(this)?.props)
      || (zSpec && typeof zSpec.getProp === "function" ? { SegmentCount: zSpec.getProp("SegmentCount") } : null)
      || (this.obb && this.obb.props && this.obb.props.objdata)
      || this.rawProps
      || {};
    // libSnowie sub_8d494 @ 0x8d494 (inline hook replacing sub_b16770 @ 0xb16770, with ZombieCamelProps vtable patches
    // libSnowie sub_be310 @ 0xbe310 & libSnowie sub_be314 @ 0xbe314): overrides follower count with int32 SegmentCount (+0x270 = 624) when non-zero.
    const segCountOverride = Math.trunc(Number(props.SegmentCount || 0));

    let followerCount = 0;
    if (typeName === "roman_shield_pair") {
      // 0xbdeec4..0xbdef78: sub_b165e4(this, 1, self) + sub_b16770(this, 1, 0) -> libSnowie sub_8d494
      this.m_camelType = 1;
      this.equipCamelSignArmorForRole(1, b);
      followerCount = segCountOverride !== 0 ? Math.max(0, segCountOverride) : 1;
    } else if (typeName === "roman_shield_triad") {
      // 0xbdeee8..0xbdef78: sub_b165e4(this, 1, self) + sub_b16770(this, 2, 0) -> libSnowie sub_8d494
      this.m_camelType = 1;
      this.equipCamelSignArmorForRole(1, b);
      followerCount = segCountOverride !== 0 ? Math.max(0, segCountOverride) : 2;
    } else if (typeName === "roman_shield_top") {
      // 0xbdef7c..0xbdef90: TypeName == "roman_shield_top" sets render order offset (+0x1dc) to -1
      this.m_renderOrder = -1;
      this.m_camelType = 2;
      this.equipCamelSignArmorForRole(2, b);
      followerCount = 0;
    } else {
      // Parent check (0xb162a8 -> libSnowie sub_8d494): camel_onehump -> 2, camel_twohump -> 3, camel_manyhump -> 5; roman_shield_almanac -> 0
      if (typeName.includes("camel_manyhump")) followerCount = 5;
      else if (typeName.includes("camel_twohump")) followerCount = 3;
      else if (typeName.includes("camel_onehump")) followerCount = 2;
      if (followerCount > 0 && segCountOverride !== 0) {
        followerCount = Math.max(0, segCountOverride);
      }
      this.m_camelType = 1;
      this.equipCamelSignArmorForRole(1, b);
    }

    this._romanSpawnFollowers = followerCount;
    return followerCount;
  }

  // ZombieRomanShield::vfunc_81 @ 0xc103f0
  canBeFlicked() {
    // 0xc103f0..0xc10498: (sub_c3f2e4(this, "RomanShieldMain") ^ 1) & 1
    return !this.cppHasActiveArmor("RomanShieldMain");
  }

  // ZombieRomanShield::vfunc_114 @ 0xbdf010
  onArmorDamaged(damageInfo = null, armorType = "") {
    // 0xbdf010..0xbdf094: sub_7ca164(sret_x8); when armorType == "RomanShieldTop" and (damageInfo->flags & (1 << 22)) == 0, ORs 8 into sret_x8->flags (+0x10)
    const out = { flags: 0, ignoreArmor: false };
    if (String(armorType || "") !== "RomanShieldTop") {
      return out;
    }
    let dmgFlags = 0;
    if (typeof damageInfo === "number") {
      dmgFlags = damageInfo;
    } else if (damageInfo && typeof damageInfo.flags === "number") {
      dmgFlags = damageInfo.flags;
    } else if (damageInfo instanceof Set) {
      if (damageInfo.has("lobbed") || damageInfo.has("catapult")) dmgFlags |= LOBBED_DAMAGE_FLAG_BIT;
    } else if (Array.isArray(damageInfo)) {
      if (damageInfo.includes("lobbed") || damageInfo.includes("catapult")) dmgFlags |= LOBBED_DAMAGE_FLAG_BIT;
    }
    if ((dmgFlags & LOBBED_DAMAGE_FLAG_BIT) === 0) {
      out.flags |= ARMOR_IGNORE_RESULT_FLAG;
      out.ignoreArmor = true;
    }
    return out;
  }

  // ZombieRomanShield::vfunc_205 @ 0xbdf094
  equipCamelSignArmorForRole(role = 1, _board = null) {
    // 0xbdf094..0xbdf2b4: jump table @ 0x1bcfd90 maps role 2 ("body") -> "RomanShieldTop", roles 0/1/3/default -> "RomanShieldMain", then calls sub_c3ee98
    const roleId = typeof role === "number"
      ? (role | 0)
      : (role === "body" || role === "hump" ? 2 : (role === "tail" ? 3 : (role === "none" ? 0 : 1)));
    let armorName = "RomanShieldMain";
    switch (roleId) {
      case 0:
      case 1:
      case 3:
        armorName = "RomanShieldMain";
        break;
      case 2:
        armorName = "RomanShieldTop";
        break;
      default:
        armorName = "RomanShieldMain";
        break;
    }
    this.m_equippedShieldArmorType = armorName;
    return armorName;
  }

  // ZombieRomanShield::vfunc_206 @ 0xc10498
  getCamelSegmentTypeName(role = 3) {
    // 0xc10498..0xc104f8: returns "roman_shield_top" when role == 2, else "roman_segment"
    const roleId = typeof role === "number"
      ? (role | 0)
      : (role === "body" || role === "hump" ? 2 : 3);
    return roleId === 2 ? "roman_shield_top" : "roman_segment";
  }

  // ZombieRomanShield::vfunc_207 @ 0xc104f8
  getUnarmoredZombieTypeName() {
    // 0xc104f8..0xc10520: writes 5-byte SSO string "roman" (used by sub_b18168 when leaving train)
    return "roman";
  }

  // ZombieRomanShield::vfunc_208 @ 0xc10520
  getBaseMummyTypeName() {
    // 0xc10520..0xc10548: writes 5-byte SSO string "roman" (used by base type lookup 0xb17928)
    return "roman";
  }

  // ZombieRomanShield::vfunc_215 @ 0xbdf3b0
  shouldDropSignOnArmorBreak(armorType = "") {
    // 0xbdf3b0..0xbdf408: returns armorType != "RomanShieldTop"
    return String(armorType || "") !== "RomanShieldTop";
  }

  // ZombieRomanShield::vfunc_216 @ 0xbdf408
  canLeaveCamelTrainOnArmorBreak() {
    // 0xbdf408..0xbdf538: if sub_c3f2e4(this, "RomanShieldMain") != 0, returns !sub_c3f2e4(this, "RomanShieldTop"); else returns true
    if (this.cppHasActiveArmor("RomanShieldMain")) {
      return !this.cppHasActiveArmor("RomanShieldTop");
    }
    return true;
  }
}
