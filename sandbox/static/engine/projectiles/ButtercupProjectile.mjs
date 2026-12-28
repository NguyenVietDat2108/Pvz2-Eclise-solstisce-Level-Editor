// ButtercupProjectile.mjs
// Pure ES6 implementation of libPVZ2.so ButtercupProjectile.
// RTTI Inheritance: ButtercupProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: ButtercupDefaultProjectile, ButtercupPFProjectile

import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";

function cppGetButtercupProjLayout() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  return { lawnX, cellW, cols, rows };
}

function cppIsLockedZombieEligibleForDirectButter(board, z) {
  // sub_1006a00 (0x1006a00): checks hostile team, alive, not frozen (1), not stunned (2), not hypnotized (23), and not ZombieZombossMech (sub_adcdfc)
  if (!z || Number(z.hp || 0) <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano) return false;
  const ct = z.condTimers || {};
  if ((ct.freeze || 0) > 0 || (ct.stun || 0) > 0) return false;
  const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
  const zChain = (zm && zm.classChain) || z.classChain || [];
  if (Array.isArray(zChain) && zChain.includes("ZombieZombossMech")) return false;
  return true;
}

function cppHasBlockingSliderOrWater(board, col, row) {
  // sub_ee6cb8 (0xee6cb8 GridItemSliderTile check) & sub_aa3074 (0xaa3074 blocked tile check)
  if (!board) return false;
  if (typeof board.tideCol === "number" && col >= board.tideCol) {
    const hasPad = Array.isArray(board.plants) && board.plants.some((op) => op && op.col === col && op.row === row && op.isPad);
    if (!hasPad) return true;
  }
  if (Array.isArray(board.gridItems)) {
    for (let i = 0; i < board.gridItems.length; i++) {
      const gi = board.gridItems[i];
      if (!gi || gi.col !== col || gi.row !== row) continue;
      const gCls = String(gi.gridClass || gi.cppClass || "");
      if (gCls === "GridItemSliderTile" || String(gi.id || "").toLowerCase().includes("slider")) {
        return true;
      }
    }
  }
  return false;
}

export class ButtercupProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2486788",
    virtualSlotCount: 53,
    rttiChain: ["ButtercupProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ButtercupDefaultProjectile", "ButtercupPFProjectile"],
    referencedClipsAndEvents: ["ButtercupProjectileProps", "GridItemButter", "buttercup"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "ButtercupProjectile" });
  }

  // ButtercupProjectile::vfunc_36 @ 0x1006ac8
  onFlightComplete(board = null, impactZombie = null) {
    // 0x1006ac8: spawns or refreshes GridItemButter ("butter" / "plantfoodbutter") via sub_100733c / sub_1007400 on landing cell, or directly butters locked zombie via sub_1006a00 if tile is blocked, then notifies owner PlantButtercup::onPlantConditionChanged (0x10048ec)
    const useBoard = board || this.m_board || null;
    if (!useBoard) return 0;

    const { lawnX, cellW, cols, rows } = cppGetButtercupProjLayout();
    const ownerPlant = this.ownerPlant || this.ownerEntity || null;
    const ownerProps = (ownerPlant && typeof useBoard._h4_getPlantTierProps === "function")
      ? useBoard._h4_getPlantTierProps(ownerPlant)
      : {};
    const flags = Array.isArray(this.damageFlags) ? this.damageFlags : [];
    const isPf = Boolean(this.isPfShot || this.fromPlantFood || flags.includes("plantfood_effect"));

    const butterLifetime = typeof this.m_butterLifetime === "number"
      ? this.m_butterLifetime
      : Number(isPf ? (ownerProps.PFButterLifetime ?? 10.0) : (ownerProps.ButterLifetime ?? 5.0));
    const butterCondDur = typeof this.m_butterConditionDuration === "number"
      ? this.m_butterConditionDuration
      : Number(isPf ? (ownerProps.PFButterConditionDuration ?? 10.0) : (ownerProps.ButterConditionDuration ?? 5.0));
    const dmgAmt = Number(this.dmg ?? this.damage ?? (isPf ? 200 : 100));

    const targetX = Number(
      (impactZombie && impactZombie.x)
      ?? (this.m_TargetPosition && this.m_TargetPosition.x)
      ?? this.lobEndX
      ?? this.x
      ?? lawnX
    );
    const targetRow = Math.min(
      rows - 1,
      Math.max(0, Math.round(Number((impactZombie && impactZombie.row) ?? (this.m_TargetPosition && this.m_TargetPosition.row) ?? this.row ?? 0)))
    );
    const col = Math.floor((targetX - lawnX) / cellW);
    const pFields = (this.projSpecRef && this.projSpecRef.obb && this.projSpecRef.obb.objdata) || this.rawProps || {};
    const butterId = String(this.butterItemName || pFields.ButterItemName || (isPf ? "plantfoodbutter" : "butter"));

    if (col >= 0 && col < cols && targetRow >= 0 && targetRow < rows && !cppHasBlockingSliderOrWater(useBoard, col, targetRow)) {
      let butterGi = Array.isArray(useBoard.gridItems)
        ? useBoard.gridItems.find((g) => g && g.col === col && g.row === targetRow && (g.gridClass === "GridItemButter" || /butter/i.test(String(g.id || ""))))
        : null;
      if (butterGi) {
        // sub_100733c (0x100733c): refresh existing GridItemButter puddle lifetime, damage, and condition duration
        butterGi.lifetimeRem = Math.max(Number(butterGi.lifetimeRem || 0), butterLifetime);
        butterGi.butterDamage = dmgAmt;
        butterGi.butterConditionDuration = butterCondDur;
      } else if (useBoard.gridMap && useBoard.gridMap.has(butterId.toLowerCase()) && typeof useBoard.spawnGridItem === "function") {
        // sub_aa230c + sub_1007400 (0x1007400): spawn ButterItemName ("butter" or "plantfoodbutter") and initialize GridItemButter parameters
        useBoard.spawnGridItemChecked(butterId, col, targetRow);
        butterGi = Array.isArray(useBoard.gridItems)
          ? useBoard.gridItems.find((g) => g && g.col === col && g.row === targetRow && /butter/i.test(String(g.id || "")))
          : null;
        if (butterGi) {
          butterGi.lifetimeRem = butterLifetime;
          butterGi.butterDamage = dmgAmt;
          butterGi.butterConditionDuration = butterCondDur;
        }
      }
      if (!impactZombie && dmgAmt > 0 && typeof useBoard._h4_applySplashDamage === "function") {
        const groundFlags = flags.length ? [...flags] : ["catapult", "lobbed"];
        useBoard._h4_applySplashDamage(
          Object.assign({}, this, { splash: dmgAmt, splashRadius: Math.max(1.0, Number(this.splashRadius || 1.0)) }),
          targetRow,
          null,
          groundFlags
        );
      }
      const zombies = Array.isArray(useBoard.zombies) ? useBoard.zombies : [];
      for (let zi = 0; zi < zombies.length; zi++) {
        const oz = zombies[zi];
        if (!oz || Number(oz.hp || 0) <= 0 || oz.hypnotized || oz.flying || oz.isSpawnedFlying) continue;
        if (oz.row === targetRow && Math.abs(Number(oz.x || 0) - targetX) <= cellW * 0.65) {
          if (typeof useBoard._applyZombieCondition === "function") {
            useBoard._applyZombieCondition(oz, "butter", butterCondDur);
          }
        }
      }
    } else {
      const directTarget = impactZombie || this.m_lockedZombie || this.lobTargetZ || null;
      if (cppIsLockedZombieEligibleForDirectButter(useBoard, directTarget)) {
        if (dmgAmt > 0 && !impactZombie && typeof useBoard._damageZombie === "function") {
          useBoard._damageZombie(directTarget, dmgAmt, true, [], false, { damageFlags: ["lobbed", "catapult"] });
        }
        if (typeof useBoard._applyZombieCondition === "function") {
          useBoard._applyZombieCondition(directTarget, "butter", butterCondDur);
        }
      }
    }

    const ownerFw = this.m_ownerButtercup || (ownerPlant && ownerPlant.m_framework) || null;
    if (ownerFw && typeof ownerFw.onPlantConditionChanged === "function") {
      ownerFw.onPlantConditionChanged();
    }
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { ButtercupProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
