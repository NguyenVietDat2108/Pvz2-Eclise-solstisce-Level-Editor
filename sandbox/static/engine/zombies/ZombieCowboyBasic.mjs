/**
 * ZombieCowboyBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCowboyBasic.
 * RTTI Inheritance: ZombieCowboyBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23de8c8 (206 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieBasic } from "./ZombieBasic.mjs";

export class ZombieCowboyBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23de8c8",
    virtualSlotCount: 206,
    rttiChain: [
      "ZombieCowboyBasic",
      "ZombieBasic",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieBasic", "cowboy_hat", "particle_hat"],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_7ca164 @ 0x7ca164: clone DamageInfo struct with updated flags
  clonePlantStateSnapshot(dmgInfo, extraFlags = 0) {
    const src = dmgInfo && typeof dmgInfo === "object" ? dmgInfo : {};
    return Object.assign({}, src, { flags: Number(src.flags || 0) | Number(extraFlags || 0) });
  }

  // sub_aec8a0 @ 0xaec8a0: base ZombieBasic::vfunc_186 GetArmorHitSound
  invokeBaseGetArmorHitSound(armorObj = null, dmgInfo = null) {
    if (typeof super.getArmorHitSound === "function") {
      return super.getArmorHitSound(armorObj, dmgInfo);
    }
    return null;
  }

  // sub_5ac024 @ 0x5ac024: build armor drop particle descriptor with layer/particle/scale
  resolveAcBuildArmor(layer, particle, scale = 1.0) {
    return {
      layer: String(layer || ""),
      particle: String(particle || ""),
      scale: Number(scale),
    };
  }

  // sub_9db8d0 @ 0x9db8d0: toggle PopAnim layer visibility on animRig (+0x20/+0x60)
  updateCarnieFireBreatherInternal(layerName, visible) {
    const show = Boolean(visible);
    const rig = this.animRig || null;
    if (rig && typeof rig.setLayerVisible === "function") {
      rig.setLayerVisible(layerName, show);
    }
    if (layerName === "cowboy_hat") {
      this._cowboyHatHidden = !show;
    }
    return show;
  }

  // vfunc_186 @ 0xaec6e4 — OnArmorHit / GetArmorHitSound
  getArmorHitSound(armorObj = null, dmgInfo = null) {
    getApkShared();
    const armorType = Number((armorObj && armorObj.armorType) ?? -1);
    const flags = Number((dmgInfo && dmgInfo.flags) ?? 0);
    if (armorType === 7 && (flags & 0x11111111) === 0) {
      const clonedDmg = this.clonePlantStateSnapshot(dmgInfo, 4);
      if (typeof this.applyDamage === "function") {
        this.applyDamage(clonedDmg);
      }
    }
    return this.invokeBaseGetArmorHitSound(armorObj, dmgInfo);
  }

  // vfunc_187 @ 0xaeca04 — DropArmorParticle
  dropArmorParticle(armorObj = null, board = null) {
    const armorType = Number((armorObj && armorObj.armorType) ?? -1);
    if (armorType === 7) {
      this.updateCarnieFireBreatherInternal("cowboy_hat", false);
      const dropSpec = this.resolveAcBuildArmor("cowboy_hat", "particle_hat", 0.75);
      const b = board || this.m_board || null;
      if (b && Array.isArray(b._droppedArmorParticles)) {
        b._droppedArmorParticles.push(dropSpec);
      }
      return dropSpec;
    }
    if (typeof super.dropArmorParticle === "function") {
      return super.dropArmorParticle(armorObj, board);
    }
    return null;
  }
}

RtClassRegistry.registerOopClass("ZombieCowboyBasic", ZombieCowboyBasic, "ZombieBasic", ZombieCowboyBasic.binaryMetadata);
export default ZombieCowboyBasic;
