// 
// ZombiePet.mjs
// Pure ES6 implementation of libPVZ2.so ZombiePet.
// RTTI Inheritance: ZombiePet -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x23f8748 (204 virtual slots)
// Bound Solstice Entities: dummy, pet, lostcity_armor2_hatstand
// 
// Binary verification (ZombiePet.cpp @ 0xb65250, sub_b65310 @ 0xb65310, sizeof = 1096):
// ZombiePet defines zero own gameplay virtual methods (slots 4..203 are 100% inherited from Zombie).
// Behavioral differences between dummy, pet, and lostcity_armor2_hatstand come purely from OBB properties
// evaluated by inherited Zombie methods (such as Zombie::vfunc_20 @ 0xc4d9ac reading HitRect).
// 
import { Zombie } from "./Zombie.mjs";

export class ZombiePet extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f8748",
    virtualSlotCount: 204,
    rttiChain: ["ZombiePet", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dummy", "pet", "lostcity_armor2_hatstand"],
    referencedClipsAndEvents: ["idle", "walk", "eat", "die"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombiePet" });
  }

  // 
// ZombiePet.cpp (0xb65250 / sub_b65310) defines no class-wide untargetability override; instead,
// Zombie::vfunc_20 (0xc4d9ac) computes collision bounds from HitRect. Only ZOMBIEPROPERTIES.json
// ZombieDummyDefault configures a zero-height off-lane HitRect (mHeight: 0, mY: 760), ArtScale: 0,
// and ARMORTYPES.json InvincibleArmor (ArmorFlags: ["invincible"]), whereas ZombiePetDefault (pet)
// and ZombieLostCityHatStandArmor2Default (lostcity_armor2_hatstand) have mHeight: 95 combat boxes.
// 
  cppIsZeroHitRectDummy(board = null) {
    const b = board || this.m_board || null;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const props = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || null;
    if (props) {
      const hr = props.HitRect;
      if (hr && Number(hr.mHeight) <= 0) {
        return true;
      }
      if (Number(props.ArtScale ?? 1) === 0) {
        return true;
      }
      return false;
    }
    return Boolean(this.isPetActor);
  }
}
