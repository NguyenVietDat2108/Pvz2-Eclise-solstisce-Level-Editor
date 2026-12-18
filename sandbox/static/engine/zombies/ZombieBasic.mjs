/**
 * ZombieBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBasic.
 * RTTI Inheritance: ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23defb8 (206 virtual slots)
 * Bound Solstice Entities: tutorial, minesetter, minesetter_armor1, minesetter_armor2, minesetter_armor4, tutorial_cleo, tutorial_armor1, tutorial_armor2, tutorial_armor4, tutorial_flag
 */
import { ZombieBasic as CoreZombieBasic, RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

const BASIC_HELM_ARMOR_TYPES = Object.freeze([1, 2, 16]);
const BASIC_SECONDARY_ARMOR_TYPES = Object.freeze([4, 8]);

export class ZombieBasic extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23defb8",
    virtualSlotCount: 206,
    rttiChain: ["ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "tutorial",
      "minesetter",
      "minesetter_armor1",
      "minesetter_armor2",
      "minesetter_armor4",
      "tutorial_cleo",
      "tutorial_armor1",
      "tutorial_armor2",
      "tutorial_armor4",
      "tutorial_flag",
    ],
    referencedClipsAndEvents: ["Play_impact_plastic", "Play_impact_shieldhit"],
  });

  constructor(...args) {
    super(...args);
    this.i32_68 = 0; // +0x68: hit sound flags
    this.i32_7c = 0; // +0x7c: active helm armor type enum
    this.i32_448 = 0; // +0x448: m_helmDamageIndex
  }

  _resolveArmorTypeEnum() {
    if (typeof this.i32_7c === "number" && this.i32_7c !== 0) {
      return this.i32_7c | 0;
    }
    const arList = Array.isArray(this.armors) ? this.armors : [];
    const active = arList.find((a) => a && a.hp > 0) || null;
    if (!active) return 0;
    const tName = String(active.armorType || active.type || "").toLowerCase();
    if (tName.includes("cone") || tName === "1") return 1;
    if (tName.includes("bucket") || tName.includes("pail") || tName === "2") return 2;
    if (tName.includes("brick") || tName.includes("stone") || tName === "16") return 16;
    if (tName.includes("shield") || tName === "4") return 4;
    return Number(active.typeEnum || 1) | 0;
  }

  _computeHelmDamageTier() {
    if (typeof this.updateCustomArmorState === "function") {
      const tier = Number(this.updateCustomArmorState());
      if (Number.isFinite(tier)) return tier | 0;
    }
    const arList = Array.isArray(this.armors) ? this.armors : [];
    const active = arList.find((a) => a && a.hp > 0) || null;
    if (!active || !(active.maxHp > 0)) return 0;
    const ratio = active.hp / active.maxHp;
    if (ratio > 2 / 3) return 1;
    if (ratio > 1 / 3) return 2;
    return 3;
  }

  // sub_c36fe4 @ 0xc36fe4: RTTI check whether damage source is a Zombie
  isZombieEntityInstance(sourceObj) {
    if (!sourceObj) return 0;
    if (typeof sourceObj.isKindOf === "function" && sourceObj.isKindOf("Zombie")) return 1;
    return sourceObj instanceof Zombie ? 1 : 0;
  }

  // sub_10b0608 @ 0x10b0608: play armor impact audio event through AudioMgr with pitch variance
  playSoundEvent(soundEvent, pitchVar = 0.1) {
    const b = this.m_board;
    if (b && typeof b._playAudioEvent === "function") {
      b._playAudioEvent(soundEvent, this, pitchVar);
    }
    this._lastArmorHitSound = soundEvent;
    return soundEvent;
  }

  // vfunc_169 @ 0xb53770
  setupFromProps(board = null, zProps = null) {
    this.i32_448 = 0;
    if (zProps && typeof zProps.ArmorType === "number") {
      this.i32_7c = zProps.ArmorType | 0;
    }
    return this.vfunc_204(board);
  }

  // vfunc_177 @ 0xb5362c
  vfunc_177() {
    const tier = this._computeHelmDamageTier();
    this.i32_448 = tier;
    return this.vfunc_204();
  }

  // vfunc_186 @ 0xaec8a0
  getArmorHitSound(dmgInfo = null) {
    const suppressAudio = Boolean(dmgInfo && ((dmgInfo.flagsByte11 && (dmgInfo.flagsByte11 & 0x80) !== 0) || dmgInfo.suppressHitSound));
    if (!suppressAudio) {
      const attacker = dmgInfo && (dmgInfo.attacker || dmgInfo.source || null);
      if (!this.isZombieEntityInstance(attacker)) {
        const armorType = this._resolveArmorTypeEnum();
        if (armorType === 1 || armorType === 16) {
          this.playSoundEvent("Play_impact_plastic", 0.1);
          this.i32_68 |= 2;
        } else if (armorType === 2) {
          this.playSoundEvent("Play_impact_shieldhit", 0.1);
          this.i32_68 |= 2;
        }
      }
    }
    this.vfunc_205();
    return this._lastArmorHitSound || "";
  }

  // vfunc_187 @ 0xaecc0c
  dropArmorParticle(droppedArmorType = 0) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const armorEnum = Number(droppedArmorType || this._resolveArmorTypeEnum()) | 0;
    let particle = null;
    if (BASIC_HELM_ARMOR_TYPES.includes(armorEnum)) {
      if (rig) {
        rig._helmVisible = false;
        if (typeof rig.setHelmVisible === "function") rig.setHelmVisible(0);
        if (typeof rig.spawnHelmDropParticle === "function") {
          particle = rig.spawnHelmDropParticle(armorEnum, this);
        } else {
          particle = { armorType: armorEnum, owner: this };
        }
      }
    }
    if (rig && typeof rig.refreshLayers === "function") {
      rig.refreshLayers();
    }
    return particle;
  }

  // vfunc_204 @ 0xb53664
  vfunc_204() {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const armorEnum = this._resolveArmorTypeEnum();
    this.i32_7c = armorEnum;
    if (BASIC_HELM_ARMOR_TYPES.includes(armorEnum)) {
      if (rig) {
        rig._helmVisible = true;
        rig._secondaryArmorVisible = false;
      }
    } else if (!BASIC_SECONDARY_ARMOR_TYPES.includes(armorEnum)) {
      if (rig) {
        rig._helmVisible = false;
        rig._secondaryArmorVisible = false;
      }
    }
    if (armorEnum !== 0 && rig && typeof rig.refreshLayers === "function") {
      rig.refreshLayers();
    }
    return rig;
  }

  // vfunc_205 @ 0xb53780
  vfunc_205() {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    const curTier = this._computeHelmDamageTier();
    if (curTier !== (this.i32_448 | 0)) {
      const armorEnum = this._resolveArmorTypeEnum();
      if (BASIC_HELM_ARMOR_TYPES.includes(armorEnum) && rig) {
        rig._helmDamageTier = curTier;
        if (typeof rig.setHelmDamageIndex === "function") {
          rig.setHelmDamageIndex(curTier);
        }
      }
      if (rig && typeof rig.refreshLayers === "function") {
        rig.refreshLayers();
      }
      this.i32_448 = curTier;
    }
    return curTier;
  }
}

for (const k of Object.getOwnPropertyNames(ZombieBasic.prototype)) {
  if (k === "constructor") continue;
  Object.defineProperty(CoreZombieBasic.prototype, k, Object.getOwnPropertyDescriptor(ZombieBasic.prototype, k));
}

RtClassRegistry.registerOopClass("ZombieBasic", ZombieBasic, "Zombie", ZombieBasic.binaryMetadata);
export default ZombieBasic;
