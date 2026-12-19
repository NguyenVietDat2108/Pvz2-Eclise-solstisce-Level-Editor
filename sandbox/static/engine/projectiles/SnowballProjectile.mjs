/**
 * SnowballProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SnowballProjectile.
 * RTTI Inheritance: SnowballProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x239d548 (53 virtual slots)
 * Bound Solstice Entities: SnowballDefault
 * Inherited libSnowie Override Note: Projectile::vfunc_52 @ 0xca160c -> libSnowie sub_97930
 */
import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

// sub_c36fe4 (0xc36fe4): check whether target BoardEntity is a Zombie instance.
function isZombieTargetForSnowball(board, target, zChain) {
  if (!target || typeof target !== "object") return false;
  if (Array.isArray(zChain) && zChain.includes("Zombie")) return true;
  if (Array.isArray(target.classChain) && target.classChain.includes("Zombie")) return true;
  if (typeof target.zombieClass === "string" && target.zombieClass.length > 0) return true;
  if (board && Array.isArray(board.zombies) && board.zombies.includes(target)) return true;
  return typeof target.maxHp === "number" || Array.isArray(target.armors);
}

// sub_b6eac8 (0xb6eac8): check whether target Zombie inherits from ZombieGeneralBase (exempt from MinZombieDamagePct).
function isZombieGeneralBaseTarget(board, target, zChain) {
  if (!target || typeof target !== "object") return false;
  const chain = Array.isArray(zChain) && zChain.length ? zChain : (Array.isArray(target.classChain) ? target.classChain : []);
  if (board && typeof board._h4_hasExact === "function" && board._h4_hasExact(chain, "ZombieGeneralBase")) {
    return true;
  }
  if (chain.includes("ZombieGeneralBase")) return true;
  return Boolean(target.isGeneralActor);
}

// sub_c40304 (0xc40304): sum max armor hitpoints (*(float*)(armor + 0x2c)) across all armors in [z+0x218 .. z+0x220].
// When excludePassCover (arg1) == 0, every attached armor entry contributes its maxHp.
function sumZombieTotalMaxArmorHealth(target, excludePassCover = false) {
  if (!target || typeof target !== "object") return 0.0;
  let sum = 0.0;
  if (Array.isArray(target.armors) && target.armors.length > 0) {
    for (let i = 0; i < target.armors.length; i++) {
      const ar = target.armors[i];
      if (!ar) continue;
      if (excludePassCover && ar.isPassDamageCover) continue;
      const arMax = Number(ar.maxHp ?? ar.hp ?? 0);
      if (arMax > 0) sum += arMax;
    }
    return sum;
  }
  const fallbackArmorMax = Number(target.maxArmorHp ?? target.armorMaxHp ?? 0);
  return fallbackArmorMax > 0 ? fallbackArmorMax : 0.0;
}

// SnowballProjectile::vfunc_47 (0x7e0094) damage computation against SnowballProjectileProps (sub_7e04c0 @ 0x7e04c0,
// sub_7df9b0 @ 0x7df9b0, 0x7dfa98): MinZombieDamagePct (+0x280) = 0.5, MaxDamage (+0x284) = 1000, BaseDamage = 235.
function computeSnowballScaledDamage(proj, target, info) {
  const pFields = (info && info.pFields) || (proj && proj.rawProps) || {};
  const board = (info && info.board) || (proj && proj.m_board) || null;
  const zChain = (info && info.zChain) || (target && target.classChain) || [];

  // Projectile::vfunc_50 (0xc9fbc4): initial DamageInfo base damage (PROJECTILETYPES.json SnowballDefault BaseDamage = 235)
  const rawBase = Number(pFields.BaseDamage ?? (proj && (proj.dmg ?? proj.damage)) ?? 235);
  let dmg = Math.max(Number((info && info.effectiveDmg) ?? 0), rawBase > 0 ? rawBase : 235);

  if (!isZombieTargetForSnowball(board, target, zChain)) {
    return dmg;
  }

  // 0x7e0210: if PowerUp damage multiplier (+0x54) != 1.0f, scale base damage directly and skip MinZombieDamagePct
  const powerMul = Number(
    (info && info.powerDamageMultiplier) ??
    (proj && proj.powerDamageMultiplier) ??
    (board && board.powerSnowDamageMultiplier) ??
    1.0
  );
  if (Number.isFinite(powerMul) && powerMul > 0 && Math.abs(powerMul - 1.0) > 1e-6) {
    return dmg * powerMul;
  }

  // 0x7e02a4..0x7e0304: MinZombieDamagePct (+0x280) & MaxDamage (+0x284) on non-ZombieGeneralBase targets
  const minPct = Number(pFields.MinZombieDamagePct ?? 0.5);
  const maxDamage = Number(pFields.MaxDamage ?? 1000);
  if (minPct > 0.0 && !isZombieGeneralBaseTarget(board, target, zChain)) {
    const bodyMaxHp = Math.max(0.0, Number((target && (target.maxHp ?? target.hp)) ?? 200));
    const totalArmorMaxHp = sumZombieTotalMaxArmorHealth(target, false);
    const rawPctDmg = minPct * (bodyMaxHp + totalArmorMaxHp);
    const cappedPctDmg = (rawPctDmg > maxDamage && maxDamage > 0.0) ? maxDamage : rawPctDmg;
    if (cappedPctDmg > dmg) {
      dmg = cappedPctDmg;
    }
  }

  return dmg;
}

export class SnowballProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x239d548",
    virtualSlotCount: 53,
    rttiChain: ["SnowballProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["SnowballDefault"],
    referencedClipsAndEvents: ["SnowballProjectileProps"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SnowballProjectile" });
  }

  // SnowballProjectile::vfunc_47 @ 0x7e0094
  selectHomingTarget(target, ctx = null) {
    // 0x7e0094: builds DamageInfo via Projectile::vfunc_50 (0xc9fbc4, BaseDamage = 235, DamageFlags = ["shooter"],
    // Conditions = [{Condition: "chill", Duration: 10}]), checks Zombie RTTI (sub_c36fe4 @ 0xc36fe4), resolves
    // SnowballProjectileProps via sub_7e04c0 (0x7e04c0) & sub_7df9b0 (0x7df9b0), applies PowerSnow multiplier (+0x54)
    // if != 1.0f, else for non-ZombieGeneralBase targets (sub_b6eac8 @ 0xb6eac8) scales damage to
    // max(BaseDamage, min(MaxDamage, MinZombieDamagePct * (m_maxHealth + sub_c40304(target, 0)))) where sub_c40304
    // (0xc40304) sums max armor health, and invokes target->applyDamage(&damageInfo).
    // Inherited rig setup slot Projectile::vfunc_52 (0xca160c) uses libSnowie sub_97930 on the mod runtime.
    const info = (ctx && typeof ctx === "object") ? ctx : null;
    const finalDmg = computeSnowballScaledDamage(this, target, info);

    if (info && info.applyDirectDamage === false) {
      return finalDmg;
    }

    if (!target || typeof target !== "object") {
      return finalDmg;
    }

    const board = (info && info.board) || this.m_board || null;
    const pFields = (info && info.pFields) || this.rawProps || {};
    const damageFlags = Array.isArray(this.damageFlags) && this.damageFlags.length
      ? [...this.damageFlags]
      : (Array.isArray(pFields.DamageFlags) && pFields.DamageFlags.length ? [...pFields.DamageFlags] : ["shooter"]);
    // PROJECTILETYPES.json SnowballDefault Conditions = [{"Condition": "chill", "Duration": {"Min": 10, "Max": 10}}]
    const conds = Array.isArray(this.conds) && this.conds.length ? this.conds : ["chill"];
    const condSpecs = this.condSpecs || [{ cond: "chill", dur: 10 }];

    if (board && typeof board._damageZombie === "function" && isZombieTargetForSnowball(board, target, info && info.zChain)) {
      board._damageZombie(target, finalDmg, true, conds, false, { damageFlags, condSpecs });
    } else if (typeof target.applyBodyDamage === "function") {
      target.applyBodyDamage(finalDmg, { damageFlags, condSpecs, board });
    } else if (typeof target.applyDamage === "function") {
      target.applyDamage(finalDmg, { damageFlags, condSpecs, board });
    }
    return finalDmg;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { SnowballProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
