/**
 * SandbagProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SandbagProjectile.
 * RTTI Inheritance: SandbagProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x239e3d8 (53 virtual slots)
 * Bound Solstice Entities: LostCitySandbagProjectile, MagnifyingGrassNAE13, InstantTrapTriggerProj
 */
import { Projectile } from "./Projectile.mjs";
import { installCppCores } from "../core/CppCores.mjs";

const LAWN_ORIGIN_X_600 = 200.0;
const LAWN_ORIGIN_Y_600 = 160.0;
const CELL_W_600 = 64.0;
const CELL_H_600 = 76.0;
const INV_CELL_W_600 = 0.015625;

// C++ sub_a83588 @ 0xa83588: trigger ready GridItemTriggerTile (GridItemProjectileTrap / GridItemGridRegionAreaOfEffectTrap)
function cppTriggerSandbagTileTrap(board, g, gm) {
  if (!board || !g || !gm || !gm.isTriggerTrap) return false;
  if ((g._trapCooldown || 0) > 0) return false;
  const gProps = gm.props || g.props || {};
  if (gm.isProjectileTrap) {
    g._trapCooldown = Math.max(0.1, Number(gProps.TimeBetweenTriggersInSeconds ?? 7.5));
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_LostCity_Trap_TriggerPlate", g.col);
    }
    if (typeof board._r4_fireGridTrapProjectile === "function") {
      board._r4_fireGridTrapProjectile(g, gm, gProps);
    }
    return true;
  }
  if (gm.isAoeTrap) {
    g._trapCooldown = Math.max(0.5, Number(gProps.TimeBetweenTriggersInSeconds ?? 6.0));
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_LostCity_Trap_TriggerPlate", g.col);
    }
    const rampUpSfx = gProps.RampUpAudioEvent || "Play_LostCity_Trap_Flame_Start";
    if (rampUpSfx && typeof board._playSfx === "function") {
      board._playSfx(String(rampUpSfx), g.col);
    }
    return true;
  }
  g._trapCooldown = Math.max(0.1, Number(gProps.TimeBetweenTriggersInSeconds ?? 5.0));
  return true;
}

export class SandbagProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x239e3d8",
    virtualSlotCount: 53,
    rttiChain: ["SandbagProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["LostCitySandbagProjectile","MagnifyingGrassNAE13","InstantTrapTriggerProj"],
    referencedClipsAndEvents: ["SandbagProjectileProps","Play_LostCity_Trap_TriggerPlate"],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "SandbagProjectile" });
  }

  // SandbagProjectile::vfunc_35 @ 0x7eac20
  onTargetImpact(_board = null, _target = null, _caches = null) {
    return 0;
  }

  // SandbagProjectile::vfunc_36 @ 0x7eac28
  onFlightComplete(board, prRow = 0, _caches = null) {
    if (!board) return 0;
    this.renderSortOrder = this.getProjectileRenderLayer();

    const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) || {};
    const lawnX = typeof shared.LAWN_X === "number" ? shared.LAWN_X : 457.0;
    const lawnY = typeof shared.LAWN_Y === "number" ? shared.LAWN_Y : 107.36;
    const cellW = typeof shared.CELL_W === "number" ? shared.CELL_W : 98.304;
    const cellH = typeof shared.CELL_H === "number" ? shared.CELL_H : 116.736;

    const fields = this.projFields || (this.projSpecRef && this.projSpecRef.rawFields) || {};
    const radX = Math.max(0, Math.floor(Number(fields.ImpactRadiusX ?? 0)));
    const radY = Math.max(0, Math.floor(Number(fields.ImpactRadiusY ?? 0)));

    const x600 = LAWN_ORIGIN_X_600 + (((Number(this.x ?? lawnX) - lawnX) / cellW) * CELL_W_600);
    const yScreen = typeof this.groundY === "number" ? this.groundY : Number(this.y ?? (lawnY + (prRow + 0.78) * cellH));
    const y600 = LAWN_ORIGIN_Y_600 + (((yScreen - lawnY) / cellH) * CELL_H_600);

    const centerCol = Math.floor((x600 - LAWN_ORIGIN_X_600) * INV_CELL_W_600);
    const centerRow = typeof prRow === "number" ? prRow : Math.floor((y600 - LAWN_ORIGIN_Y_600) / CELL_H_600);
    const minCol = centerCol - radX;
    const maxCol = centerCol + radX;
    const minRow = centerRow - radY;
    const maxRow = centerRow + radY;
    const impactDmg = Math.max(0, Number(this.dmg ?? fields.BaseDamage ?? 0));

    // 1. Trigger GridItemTriggerTile traps and damage destroyable GridItem obstacles in (2*radX+1) x (2*radY+1) grid
    const grids = Array.isArray(board.gridItems) ? board.gridItems : [];
    for (let gi = grids.length - 1; gi >= 0; gi--) {
      const g = grids[gi];
      if (!g || g.col < minCol || g.col > maxCol || g.row < minRow || g.row > maxRow) continue;
      const gm = typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(g) : null;
      if (gm && gm.isTriggerTrap) {
        cppTriggerSandbagTileTrap(board, g, gm);
      } else if (impactDmg > 0 && g.destructible && g.hp > 0 && !g._linkedShieldPool) {
        g.hp -= impactDmg;
        if (g.hp <= 0) {
          if (typeof board._h4_destroyGridItemWithEffects === "function") board._h4_destroyGridItemWithEffects(gi, true);
          else if (typeof board._destroyGridItemAt === "function") board._destroyGridItemAt(gi, {});
        }
      }
    }

    // 2. Damage non-Spikeweed (sub_adcdfc @ 0xadcdfc) plants and overlapping zombies when BaseDamage > 0
    if (impactDmg > 0) {
      const plants = Array.isArray(board.plants) ? board.plants : [];
      for (let pi = plants.length - 1; pi >= 0; pi--) {
        const dp = plants[pi];
        if (!dp || dp.isPad || dp.col < minCol || dp.col > maxCol || dp.row < minRow || dp.row > maxRow) continue;
        const fwChain = dp.frameworkChain || [];
        if (Array.isArray(fwChain) && fwChain.includes("PlantSpikeweed")) continue;
        if (typeof board._damagePlantFromEat === "function") {
          board._damagePlantFromEat(null, dp, impactDmg);
        }
      }
      const zombies = Array.isArray(board.zombies) ? board.zombies : [];
      for (let zi = zombies.length - 1; zi >= 0; zi--) {
        const z = zombies[zi];
        if (!z || z.hp <= 0 || z.row < minRow || z.row > maxRow) continue;
        const zCol = Math.floor((z.x - lawnX) / cellW);
        if (zCol < minCol || zCol > maxCol) continue;
        if (typeof board._damageZombie === "function") {
          board._damageZombie(z, impactDmg, true, [], false, { damageFlags: ["lobbed"] });
        }
      }
    }

    // 3. Projectile::vfunc_36 @ 0xc9fd7c: play ImpactSoundEvent on ground touchdown
    const impactSfx = this.impactSoundEvent || fields.ImpactSoundEvent || (this.projSpecRef && this.projSpecRef.impactSoundEvent) || "";
    if (impactSfx && typeof board._playSfx === "function") {
      board._playSfx(String(impactSfx), centerCol);
    }
    return 1;
  }

  // SandbagProjectile::vfunc_43 @ 0x7eabf8
  getProjectileRenderLayer() {
    // sub_abb938(406990, 4, 100)
    return 406990 + 4 * 100;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { SandbagProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
