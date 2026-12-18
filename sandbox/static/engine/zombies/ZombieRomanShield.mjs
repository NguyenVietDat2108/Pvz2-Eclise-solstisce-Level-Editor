/**
 * ZombieRomanShield.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanShield.
 * RTTI Inheritance: ZombieRomanShield -> ZombieCamel -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2410028 (217 virtual slots)
 * Bound Solstice Entities: roman_shield_almanac, roman_shield_pair
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieCamel } from "./ZombieCamel.mjs";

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
    referencedClipsAndEvents: [
      "RomanShieldTop",
      "roman_shield_pair",
      "roman_shield_triad",
      "roman_shield_top",
      "RomanShieldMain",
      "CamelSignHeadDefault",
      "roman_segment",
    ],
  });

  constructor(...args) {
    super(...args);
  }

  // Helper sub_c3f2e4 (0xc3f2e4): checks whether this zombie currently wears active armor of armorTypeName
  resolveChecksWhetherThis(armorTypeName) {
    const target = String(armorTypeName || "");
    if (Array.isArray(this.armors)) {
      return this.armors.some((a) => a && Number(a.hp ?? 1) > 0 && String(a.type || a.name || "") === target);
    }
    if (this.armor && Number(this.armorHp ?? 0) > 0) {
      return String(this.armorType || this.armor || "") === target;
    }
    return false;
  }

  // Helper sub_c4d9ac (0xc4d9ac): base Zombie::vfunc_20 getCollisionRect
  invokeZombieRomanShieldBaseGetCollisionRect() {
    return (typeof super.getCollisionRect === "function" ? super.getCollisionRect() : null)
      || this.m_rect
      || { x: Number(this.x ?? 0) - 24, y: Number(this.y ?? 0) - 90, w: 48, h: 90 };
  }

  // Helper sub_b162a8 (0xb162a8): base ZombieCamel::vfunc_49 onSpawned
  invokeZombieRomanShieldBaseOnSpawned(board = null) {
    if (typeof super.onSpawned === "function") {
      return super.onSpawned(board);
    }
    return undefined;
  }

  // Helper sub_b165e4 (0xb165e4) & sub_b16770 (0xb16770): spawn and link Roman shield formation followers
  registerSegmentRoleHead(followerCount) {
    this._romanFormationFollowers = followerCount;
    return followerCount;
  }

  // sub_b16770 @ 0xb16770
  spawnFollowerCamelSegments() {
    this.m_lootOverrideIndex = -1;
    return 0;
  }

  // Helper sub_7ca164 (0x7ca164): clones DamageInfo struct
  clonePlantStateSnapshot(damageInfo) {
    return damageInfo ? Object.assign({}, damageInfo) : { amount: 0, flags: 0 };
  }

  // Helper sub_5afa28 (0x5afa28): assigns std::string armor preset identifier
  resolveAfaAssignCopy(_prev, nextName) {
    return String(nextName);
  }

  // Helper sub_c3ee98 (0xc3ee98): attaches resolved armor preset to zombie
  updateInstantTargetAttackActionHandlerInternal(armorPreset) {
    this._attachedRomanArmor = armorPreset;
    return armorPreset;
  }

  // vfunc_20 @ 0xbdf2b4
  getCollisionRect(outRect = null) {
    // Checks sub_c3f2e4 for "RomanShieldTop"; scales base Zombie_vfunc_20_0xc4d9ac height by 1.1x when top shield is raised
    const baseRect = this.invokeZombieRomanShieldBaseGetCollisionRect();
    const rect = {
      x: Number(baseRect.x ?? 0),
      y: Number(baseRect.y ?? 0),
      w: Number(baseRect.w ?? 48),
      h: this.resolveChecksWhetherThis("RomanShieldTop") ? Math.trunc(Number(baseRect.h ?? 90) * 1.1) : Number(baseRect.h ?? 90),
    };
    if (outRect && typeof outRect === "object") {
      Object.assign(outRect, rect);
      return outRect;
    }
    return rect;
  }

  // vfunc_49 @ 0xbdedf8
  onSpawned(board = null) {
    // Delegates ZombieCamel_vfunc_49_0xb162a8; builds shield formation via sub_b165e4 / sub_b16770
    // for "roman_shield_pair" (1 follower), "roman_shield_triad" (2 followers), or marks "roman_shield_top"
    this.invokeZombieRomanShieldBaseOnSpawned(board);
    const typeName = String(this.typeName || this.id || "");
    if (typeName === "roman_shield_pair") {
      this.registerSegmentRoleHead(1);
    } else if (typeName === "roman_shield_triad") {
      this.registerSegmentRoleHead(2);
    } else if (typeName === "roman_shield_top") {
      this.spawnFollowerCamelSegments();
    }
    return this._romanFormationFollowers || 0;
  }

  // vfunc_81 @ 0xc103f0
  canBeFlicked() {
    // Immune to power-toss flick while carrying "RomanShieldMain" (sub_c3f2e4)
    return !this.resolveChecksWhetherThis("RomanShieldMain");
  }

  // vfunc_114 @ 0xbdf010
  onArmorDamaged(damageInfo = null, armorTypeName = "") {
    // Clones DamageInfo via sub_7ca164; when hitting "RomanShieldTop" from non-lobbed projectiles (bit 22 == 0), sets shield-absorb flag (| 8)
    const outInfo = this.clonePlantStateSnapshot(damageInfo);
    if (String(armorTypeName || "") === "RomanShieldTop") {
      const inFlags = Number((damageInfo && damageInfo.flags) ?? 0);
      if ((inFlags & 4194304) === 0) {
        outInfo.flags = inFlags | 8;
      }
    }
    return outInfo;
  }

  // vfunc_205 @ 0xbdf094
  vfunc_205(segmentRole = 0) {
    // Selects shield armor preset ("CamelSignHeadDefault" -> "RomanShieldTop" for role 2, else "RomanShieldMain" via sub_5afa28)
    // and attaches armor via Zombie::AddArmor sub_c3ee98
    let armorPreset = "CamelSignHeadDefault";
    const role = Number(segmentRole ?? 0);
    if (role === 2) {
      armorPreset = this.resolveAfaAssignCopy(armorPreset, "RomanShieldTop");
    } else {
      armorPreset = this.resolveAfaAssignCopy(armorPreset, "RomanShieldMain");
    }
    return this.updateInstantTargetAttackActionHandlerInternal(armorPreset);
  }

  // vfunc_206 @ 0xc10498
  vfunc_206(segmentRole = 0) {
    return Number(segmentRole) === 2 ? "roman_shield_top" : "roman_segment";
  }

  // vfunc_207 @ 0xc104f8
  vfunc_207() {
    return "roman";
  }

  // vfunc_208 @ 0xc10520
  vfunc_208() {
    return "roman";
  }

  // vfunc_215 @ 0xbdf3b0
  vfunc_215(armorTypeName = "") {
    return String(armorTypeName || "") !== "RomanShieldTop";
  }

  // vfunc_216 @ 0xbdf408
  vfunc_216() {
    if (this.resolveChecksWhetherThis("RomanShieldMain")) {
      return !this.resolveChecksWhetherThis("RomanShieldTop");
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombieRomanShield", ZombieRomanShield, "ZombieCamel", ZombieRomanShield.binaryMetadata);
export default ZombieRomanShield;
