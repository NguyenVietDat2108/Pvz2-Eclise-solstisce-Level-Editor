/**
 * SnowballProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SnowballProjectile.
 * RTTI Inheritance: SnowballProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x239d548 (53 virtual slots; 1 own override)
 * Bound Solstice Entities: SnowballDefault
 */
import { Projectile, RtClassRegistry } from "../core/SexyRtObject.mjs";

export class SnowballProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x239d548",
    virtualSlotCount: 53,
    rttiChain: [
      "SnowballProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["SnowballDefault"],
    referencedClipsAndEvents: ["SnowballProjectileProps"],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_47 @ 0x7e0094
  selectHomingTarget(target = null, board = null) {
    const damageInfo = {
      amount: Number(this.m_damage ?? this.damage ?? 0.0),
      flags: Number(this.m_damageFlags ?? this.damageFlags ?? 0) | 0,
      instigator: this,
    };
    if (typeof this.vfunc_50 === "function") {
      this.vfunc_50(damageInfo);
    }

    if (target) {
      const isZombie = typeof target.getZombieRtClass === "function"
        ? Boolean(target.getZombieRtClass())
        : Boolean(target.isKindOf?.("Zombie") || target.isZombie || target.hp !== undefined);
      if (isZombie) {
        const rawProps = this.getProjectileProps("SnowballProjectileProps");
        const props = rawProps && (typeof rawProps.isKindOf !== "function" || rawProps.isKindOf("SnowballProjectileProps"))
          ? rawProps
          : (rawProps || {});

        const modifierObj = typeof this.resolveWeakPtr === "function" && target.m_damageModifier
          ? this.resolveWeakPtr(target.m_damageModifier)
          : (target.m_damageModifier ?? null);
        const damageMultiplier = Number(modifierObj?.m_projectileDamageMultiplier ?? modifierObj?.f32_54 ?? 1.0);

        if (damageMultiplier !== 1.0) {
          damageInfo.amount *= damageMultiplier;
        } else {
          const maxHpPercent = Number(
            props.MaxHealthDamagePercent ??
            props.PercentageMaxHealthDamage ??
            props.f32_280 ??
            0.0
          );
          if (maxHpPercent > 0.0) {
            const isGeneralBoss = Boolean(
              (typeof target.isKindOf === "function" && target.isKindOf("ZombieGeneralBase")) ||
              target.isZombossMech
            );
            if (!isGeneralBoss) {
              const armorMaxHealth = this._sumZombieArmorMaxHealth(target, false);
              const bodyMaxHealth = Number(target.m_maxHealth ?? target.maxHp ?? target.hp ?? 0.0);
              let pctDamage = maxHpPercent * (bodyMaxHealth + armorMaxHealth);
              const damageCap = Number(
                props.MaxHealthDamageCap ??
                props.PercentageDamageCap ??
                props.f32_284 ??
                0.0
              );
              if (pctDamage > damageCap && damageCap > 0.0) {
                pctDamage = damageCap;
              }
              if (pctDamage > damageInfo.amount) {
                damageInfo.amount = pctDamage;
              }
            }
          }
        }
      }

      if (typeof target.applyDamage === "function") {
        return target.applyDamage(damageInfo, board);
      }
      if (typeof target.takeDamage === "function") {
        return target.takeDamage(damageInfo.amount, damageInfo.flags);
      }
    }
    return damageInfo.amount;
  }

  // sub_c40304 @ 0xc40304
  _sumZombieArmorMaxHealth(zombie = null, skipExcludedArmor = false) {
    if (!zombie) return 0.0;
    const armors = Array.isArray(zombie.m_armors)
      ? zombie.m_armors
      : (Array.isArray(zombie.armors) ? zombie.armors : []);
    let totalArmorMaxHp = 0.0;
    for (let i = 0; i < armors.length; i += 1) {
      const entry = armors[i];
      const armor = typeof this.resolveWeakPtr === "function" ? this.resolveWeakPtr(entry) : entry;
      if (!armor) continue;
      if (skipExcludedArmor && Boolean(armor.m_excludeFromMaxHealth ?? armor.u8_35)) {
        continue;
      }
      totalArmorMaxHp += Number(armor.m_maxHealth ?? armor.maxHp ?? armor.maxHealth ?? 0.0);
    }
    return totalArmorMaxHp;
  }
}

RtClassRegistry.registerOopClass(
  "SnowballProjectile",
  SnowballProjectile,
  "Projectile",
  SnowballProjectile.binaryMetadata
);
export default SnowballProjectile;
