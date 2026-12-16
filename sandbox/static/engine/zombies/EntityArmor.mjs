/**
 * EntityArmor.mjs
 * Pure ES6 implementation of libPVZ2.so Armor (Armor::vfunc_13 @ 0x11519a0) and
 * libSnowie.so EntityArmor extensions.
 *
 * Verified binary rules:
 *   - Armor::vfunc_13 skips an armor ONLY when damage flags set bit 2 (BYPASS_SHIELD) or bit 3.
 *   - 3-band ArmorLayerHealth maps remaining HP ratio into ArmorLayers[0..N-1].
 *   - Gargantuar "passdamage" armors (GargArmorDefault1..5) represent intact *_upper skin patches
 *     that pass 100% of incoming damage directly to the body and hide once broken.
 */
import { DamageFlags } from "../core/CombatTypes.mjs";

export class EntityArmor {
  constructor(armorSpec) {
    this.spec = armorSpec || {};
    this.id = (armorSpec && armorSpec.id) || "ConeDefault";
    this.armorType = (armorSpec && armorSpec.type) || "Cone";
    this.maxHp = Math.max(1, Number((armorSpec && armorSpec.hp) || 370));
    this.hp = this.maxHp;
    this.broken = false;

    const flags = Array.isArray(armorSpec && armorSpec.flags)
      ? armorSpec.flags.map((f) => String(f).toLowerCase())
      : [];
    this.flags = flags;
    this.isPassDamageCover = flags.includes("passdamage");
    this.isShield = flags.includes("shield") || /shield|door|newspaper|shovel|barrel|parasol/i.test(this.id);
    this.isMetallic = /bucket|knight|iron|metal|helmet|shovel|grid/i.test(this.id + this.armorType);
    this.isDroppable = flags.includes("droppable");

    this.layers = Array.isArray(armorSpec && armorSpec.layers) ? [...armorSpec.layers] : [];
    this.layerHealthThresholds = Array.isArray(armorSpec && armorSpec.layerHealth)
      ? armorSpec.layerHealth.map(Number)
      : [0.67, 0.33];
    this.impactSoundEvent = (armorSpec && armorSpec.impactSoundEvent) || "Play_impact_plastic";
    this.dropSoundEvent = (armorSpec && armorSpec.dropSoundEvent) || "";
  }

  /**
   * Routes incoming damage through Armor::vfunc_13 (0x11519a0).
   * Returns leftover damage that continues inward toward inner armors / zombie body.
   */
  absorbDamage(amount, damageFlags = 0, board = null, zombie = null) {
    if (this.broken || this.hp <= 0 || amount <= 0) {
      return amount;
    }

    const bypassesArmor =
      (damageFlags & (DamageFlags.BYPASS_SHIELD | DamageFlags.BYPASS_ARMOR_INTERNAL)) !== 0;
    if (bypassesArmor && this.isShield) {
      return amount;
    }

    if (this.isPassDamageCover) {
      this.hp -= amount;
      if (this.hp <= 0) {
        this.hp = 0;
        this.broken = true;
      }
      // passdamage passes 100% of damage straight through to the zombie body
      return amount;
    }

    const hitsBothShieldAndBody = (damageFlags & DamageFlags.HITS_SHIELD_AND_BODY) !== 0;
    if (board && this.impactSoundEvent && (damageFlags & DamageFlags.NO_SOUND) === 0) {
      board._playSfx(this.impactSoundEvent);
    }

    if (amount >= this.hp) {
      const overflow = amount - this.hp;
      this.hp = 0;
      this.broken = true;
      if (board && zombie) {
        if (this.dropSoundEvent) board._playSfx(this.dropSoundEvent);
        board.spawnDroppedZombiePart(zombie, "armor", this.layers[this.layers.length - 1] || this.id);
      }
      return hitsBothShieldAndBody ? amount : overflow;
    }

    this.hp -= amount;
    return hitsBothShieldAndBody ? amount : 0;
  }

  getCurrentVisibleLayerName() {
    if (this.broken || this.hp <= 0 || this.layers.length === 0) return "";
    if (this.layers.length === 1) return this.layers[0];

    const ratio = this.hp / Math.max(1, this.maxHp);
    for (let i = 0; i < this.layerHealthThresholds.length; i++) {
      if (ratio > this.layerHealthThresholds[i]) {
        return this.layers[Math.min(i, this.layers.length - 1)];
      }
    }
    return this.layers[this.layers.length - 1];
  }
}
