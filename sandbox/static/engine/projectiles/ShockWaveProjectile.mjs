/**
 * ShockWaveProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so ShockWaveProjectile.
 * RTTI Inheritance: ShockWaveProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eccb8 (53 virtual slots)
 * Bound Solstice Entities: ShockWaveDefault
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Projectile } from "./Projectile.mjs";

export class ShockWaveProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eccb8",
    virtualSlotCount: 53,
    rttiChain: ["ShockWaveProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ShockWaveDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // vfunc_35 @ 0xb31d64
  onTargetImpact(boardOrTarget = null, prRow = undefined) {
    // 60FPS sandbox projectile bridge (vfunc_35_OnImpact(board, prRow))
    if (boardOrTarget && Array.isArray(boardOrTarget.plants) && typeof prRow === "number") {
      const board = boardOrTarget;
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
      for (let sgi = 0; sgi < board.gridItems.length; sgi++) {
        const sg = board.gridItems[sgi];
        if (!sg || sg.row !== prRow || sg.hp <= 0 || sg._seedAttacking) continue;
        const sgm = board._h4_getGridMeta(sg);
        if (sgm && sgm.isSeeds && Math.abs((LAWN_X + (sg.col + 0.5) * CELL_W) - this.x) < 30) {
          sg._seedAttacking = true;
          sg._seedAttackElapsed = 0;
        }
      }
      const hitSonicP = board.plants
        .filter((p) => p && p.row === prRow && !p.isPad && p.hp > 0 && p.instantFuse <= 0 && !p.invulnerable && !p.isMint && Math.abs((LAWN_X + (p.col + 0.5) * CELL_W) - this.x) < 30)
        .sort((a, b) => b.col - a.col)[0];
      if (hitSonicP) {
        const hx = LAWN_X + (hitSonicP.col + 0.5) * CELL_W;
        const hy = LAWN_Y + (prRow + PLANT_CELL_Y) * CELL_H;
        board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT");
        board.splats.push({
          pam: "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT",
          clip: "animation",
          x: hx,
          y: hy,
          scale: 1.0,
          elapsed: 0,
          dur: 18.0 / 30.0,
        });
        const spm = board._h4_getPlantMeta(hitSonicP);
        const spFw = (spm && spm.frameworkChain) || [];
        const spProps = board._h4_getPlantTierProps(hitSonicP);
        const hasCap = Number(hitSonicP.maxInstantCrushDamage || hitSonicP.plantSmashDamage || spProps.SmashDamage || 0) > 0
          || board._h4_hasExact(spFw, "PlantSpikerock")
          || board._h4_hasExact(spFw, "PlantEscapeRoot");
        if (hasCap) board._squishPlant(hitSonicP, this.ownerZombie || null, Number(this.dmg || 999999));
        else board._damagePlantFromEat(this.ownerZombie || null, hitSonicP, Number(this.dmg || 999999));
        return true;
      }
      return false;
    }

    // Native C++ ShockWaveProjectile::vfunc_35 (0xb31d64)
    if (boardOrTarget) {
      const isGridItem = typeof boardOrTarget.isKindOf === "function"
        ? boardOrTarget.isKindOf("GridItem")
        : Boolean(boardOrTarget.gridClass);
      if (isGridItem) {
        const isBombegranateSeeds = typeof boardOrTarget.isKindOf === "function"
          ? boardOrTarget.isKindOf("GridItemBombegranateSeeds")
          : Boolean(boardOrTarget.isSeeds);
        if (isBombegranateSeeds) {
          if (typeof boardOrTarget.startDestroyAnim === "function") {
            boardOrTarget.startDestroyAnim();
          } else {
            boardOrTarget._seedAttacking = true;
            boardOrTarget._seedAttackElapsed = 0;
          }
        }
        return 0;
      }
    }
    return super.onTargetImpact(boardOrTarget);
  }
}

RtClassRegistry.registerOopClass("ShockWaveProjectile", ShockWaveProjectile, "Projectile", ShockWaveProjectile.binaryMetadata);
export default ShockWaveProjectile;
