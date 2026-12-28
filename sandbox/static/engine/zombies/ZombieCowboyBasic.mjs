/**
 * ZombieCowboyBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCowboyBasic.
 * RTTI Inheritance: ZombieCowboyBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23de8c8 (206 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { unionDamageFlags } from "../core/CombatTypes.mjs";
import { ZombieBasic } from "./ZombieBasic.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieCowboyBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23de8c8",
    virtualSlotCount: 206,
    rttiChain: ["ZombieCowboyBasic","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieBasic","cowboy_hat","particle_hat"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCowboyBasic" });
  }

  // No ZOMBIETYPES entry uses this class (the cowboy zombies are ZombieBasic on ZombieAnimRig_CowboyBasic with the
  // CowboyHatDefault armor object), so the two methods below never run with the mod's data.

  // ZombieCowboyBasic::vfunc_186 @ 0xaec6e4: with the cowboy hat (+0x7c == 7), a hit that is neither fatal (bit 0) nor
  // hits_shield_and_body (bit 4) is applied again with bypass_shield (bit 2); then ZombieBasic::vfunc_186
  getArmorImpactSound(damageInfo = null, board = null) {
    const flags = Number((damageInfo && damageInfo.flags) || 0);
    if (damageInfo && (Number(this.i32_7c) | 0) === 7 && (flags & 0x11) === 0) {
      this.takeDamage({ ...damageInfo, flags: unionDamageFlags(flags, 4) }, board);
    }
    return super.getArmorImpactSound(damageInfo, board);
  }

  // ZombieCowboyBasic::vfunc_187 @ 0xaeca04: the cowboy hat drops as particle_hat and hides the "cowboy_hat" rig
  // layer; any other armor code takes the basic helm path
  spawnDroppedArmorParticle(armorCode = null, board = null) {
    const code = armorCode !== null && armorCode !== undefined ? Number(armorCode) | 0 : Number(this.i32_7c) | 0;
    if (code !== 7) return super.spawnDroppedArmorParticle(armorCode, board);
    const b = board || this.m_board || null;
    if (b && typeof b.spawnDroppedZombiePart === "function") b.spawnDroppedZombiePart(this, "helm", "particle_hat");
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    if (rig && typeof rig.setLayerVisible === "function") rig.setLayerVisible("cowboy_hat", false);
    return null;
  }
}
