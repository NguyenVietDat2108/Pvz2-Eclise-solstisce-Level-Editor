// CaulipowerProjectile.mjs
// Pure ES6 implementation of libPVZ2.so CaulipowerProjectile.
// RTTI Inheritance: CaulipowerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Binary VTable: 0x246e998 (53 virtual slots)
// Bound Solstice Entities: CaulipowerProjectileDefault

import { installCppCores } from "../core/CppCores.mjs";
import { Projectile } from "./Projectile.mjs";
import { zombieConditions } from "../zombies/ZombieConditionTracker.mjs";
import { plantTargetingXThreshold } from "../plants/PlantCombatQueries.mjs";
import { gridToBoardY } from "../core/BoardCoordinates.mjs";

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const rows = Number((shared && shared.ROWS) ?? 5);
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? (64.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, rows, boardToPx, plantCellY, zombieCellY };
}

function cppIsLockedTargetStillValid(board, proj, targetZ) {
  // 0xf499e0..0xf49b58: checks RtWeakPtr valid (sub_5d8abc @ 0x5d8abc), !sub_c56a54(z, 521) (0xc56a54: not warped/banished),
  // sub_c4cdf4(z) (0xc4cdf4: alive & targetable on board), (*(z + 0x24) & 1) == 0 (hostile team, not hypnotized),
  // and !sub_9b44fc (0x9b44fc: not an active PlantChilibeanSubSystem victim).
  if (!board || !targetZ || !Array.isArray(board.zombies) || !board.zombies.includes(targetZ)) {
    return false;
  }
  if (Number(targetZ.hp || 0) <= 0 || targetZ.hypnotized || targetZ.isPlantTeam || targetZ._thymeWarp || targetZ.bleedingOut || targetZ.mowedDown || targetZ.isUnderDancerPiano) {
    return false;
  }
  if (targetZ._chiliBeanVictim || Number(targetZ._chiliBeanStunTimer || 0) > 0 || Number(targetZ._flatulenceTimer || 0) > 0) {
    return false;
  }
  // 0xc56a54 mask0x209 is the native board threshold/death gate;
  // the already-locked target is not re-tested against plant restrictions.
  if(board._screenToBoardX(targetZ.x)>plantTargetingXThreshold(board))return false;

  return true;
}

export class CaulipowerProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246e998",
    virtualSlotCount: 53,
    rttiChain: ["CaulipowerProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["CaulipowerProjectileDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "CaulipowerProjectile" });
  }

  // CaulipowerProjectile::vfunc_40 @ 0xf499a8
  updateAngularRotation(board = null, _dt = 0) {
    // 0xf499a8: validates locked zombie target (+376); if invalid, re-acquires via owner PlantCaulipower::sub_f47378 (0xf47378)
    // through sub_7eb048 (0x7eb048), or destroys projectile via sub_8aeb28 (0x8aeb28) when no valid target remains.
    // Computes wrapped heading atan2f(-dy, dx) in [-3.1415927, 3.1415927], stores f32_d8, and steers 2D velocity (vx, vy, 0).
    let targetZ = this._caulipowerTarget || null;
    if (!cppIsLockedTargetStillValid(board, this, targetZ)) {
      this._caulipowerTarget = null;
      targetZ = null;
      const ownerPlant = this.ownerPlant || null;
      if(ownerPlant&&board?.plants?.includes(ownerPlant)&&ownerPlant.m_framework?.findWeaponTargets){
        targetZ=ownerPlant.m_framework.findWeaponTargets(board,null,null);
      }

      this._caulipowerTarget = targetZ || null;
    }

    if (!targetZ) {
      // 0xf49c24 -> sub_8aeb28(this): destroy orphaned projectile when no hypnotizable zombie exists
      this._expired = true;
      return 0;
    }

    // f49c40 uses raw target position X/Y, NOT the rendered hit point.
    // f49cc0 computes magnitude of all XYZ velocities; f49d20 then
    // invokes base motion using native acceleration/velocity scales.
    const f=Math.fround,{boardToPx,cellH}=cppGetLayoutMetrics(),sy=cellH/76;
    const dx=f(Number(targetZ.posX??board._screenToBoardX(targetZ.x))-board._screenToBoardX(this.x));
    const dy=f(Number(targetZ.posY??gridToBoardY(targetZ.visualRow??targetZ.row))-board._screenToBoardY(this.groundY));
    let ang=Math.abs(dx)<f(.001)?(dy<0?f(-Math.PI/2):f(Math.PI/2)):f(Math.atan2(-dy,dx));
    if(Math.abs(ang)>f(Math.PI))ang=f(ang-Math.sign(ang)*f(2*Math.PI));
    const vx=f((this.vx||0)/boardToPx),vy=f((this.vy||0)/sy),vz=f((this.vz||0)/sy);
    const mag=f(Math.sqrt(f(f(f(vx*vx)+f(vy*vy))+f(vz*vz))));
    this.f32_d8=ang;this.vx=f(Math.cos(ang)*mag)*boardToPx;this.vy=f(-Math.sin(ang)*mag)*sy;this.vz=0;
    this._nativeBaseMotion=true;

    return 1;
  }

  // CaulipowerProjectile::vfunc_41 @ 0xf49df0
  onGroundOrTargetImpact(board = null, targetEntity = null, hitCtx = null) {
    // 0xf49df0: verifies targetEntity is a Zombie (sub_c36fe4 @ 0xc36fe4) without projectile-ignore flag (+0x173 bit 1);
    // if targetEntity !== locked target (+376), returns 0 immediately so projectile passes through non-target zombies;
    // otherwise invokes sub_c41d3c (0xc41d3c: apply condition 23 hypnotized, flip team, heal to HypnotismHealPercentage & strip debuffs 45..49)
    // and delegates impact VFX/SFX & consumption to base Projectile::vfunc_41 (0xca065c).
    if (targetEntity) {
      const isZombie = Boolean(
        (board && Array.isArray(board.zombies) && board.zombies.includes(targetEntity)) ||
        typeof targetEntity.eating === "boolean" ||
        targetEntity.typeName !== undefined
      );
      if (isZombie) {
        const lockedTarget = this._caulipowerTarget || null;
        if(targetEntity!==lockedTarget)return 0;
        // c41d3c: hypnosis then heal-to-floor only when the flag is set,
        // including explicit 0 percent (no healing, still clears debuffs).
        if(board&&typeof board._hypnotizeZombie==="function"){
          board._hypnotizeZombie(targetEntity,0);
          if(targetEntity.hypnotized&&Boolean(this.u8_171)){
            targetEntity.hp=Math.max(targetEntity.hp,Math.trunc(Math.fround(Number(targetEntity.maxHp)*Number(this.f32_174??0))));
            const tracker=zombieConditions(board,targetEntity);
            if(tracker){for(const id of [45,46,47,49,48])tracker.remove(id);tracker.publish();}
          }
        }

      }
    }

    if (board && typeof board._h4_spawnProjectileImpactSplat === "function") {
      const impX = (hitCtx && typeof hitCtx.hitImpactX === "number") ? hitCtx.hitImpactX : Number((targetEntity && targetEntity.x) ?? this.x ?? 0);
      const impY = (hitCtx && typeof hitCtx.hitImpactY === "number") ? hitCtx.hitImpactY : Number(this.y ?? 0);
      if (!this.impactSound) {
        this.impactSound = "Play_Plant_CauliPower_Transform";
      }
      board._h4_spawnProjectileImpactSplat(this, impX, impY, targetEntity);
    }
    this._expired = true;
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { CaulipowerProjectile } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
