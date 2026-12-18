/**
 * SpeakerProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so SpeakerProjectile.
 * RTTI Inheritance: SpeakerProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2431be8 (53 virtual slots)
 * Bound Solstice Entities: ZombossSpeakerShockWaveDefault
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class SpeakerProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2431be8",
    virtualSlotCount: 53,
    rttiChain: ["SpeakerProjectile", "Projectile", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ZombossSpeakerShockWaveDefault"],
    referencedClipsAndEvents: ["Play_Zomb_Future_Football_Mvmt_Fling"],
  });

  constructor(...args) {
    super(...args);
    this.m_hitTargets = [];
  }

  // vfunc_35 @ 0xd9d478
  onTargetImpact(target = null) {
    if (!target) return false;
    const hitList = Array.isArray(this.m_hitTargets) ? this.m_hitTargets : (this.m_hitTargets = []);
    for (const prev of hitList) {
      if (this.areWeakPtrsEqual(prev, target)) {
        return false;
      }
    }

    const knockbackDesc = this.buildSpeakerKnockbackDescriptor("Play_Zomb_Future_Football_Mvmt_Fling");
    const isPlantGroup = typeof target.isKindOf === "function"
      ? target.isKindOf("PlantGroup")
      : Boolean(target.rtClassName === "PlantGroup" || target.isPlant);
    if (isPlantGroup) {
      if (this.canKnockbackPlantGroup(target)) {
        this.flingPlantGroupOffBoard(target, knockbackDesc);
      }
    } else {
      const zClass = typeof target.getZombieRtClass === "function" ? target.getZombieRtClass() : "Zombie";
      const dying = typeof target.isZombieDyingOrDead === "function"
        ? target.isZombieDyingOrDead()
        : Boolean(target.dead || target.dying);
      if (zClass && !dying && this.canFlingZombieWithShockwave(target)) {
        this.launchZombieWithShockwaveArc(target, -850.0, 150.0, 400.0, -1120.0);
      }
    }

    const movedHandle = this.moveWeakPtr(target);
    this.appendEntityListItem(hitList, movedHandle);
    if (typeof super.onTargetImpact === "function") {
      return super.onTargetImpact(target);
    }
    return true;
  }

  // sub_9e83f4 @ 0x9e83f4
  buildSpeakerKnockbackDescriptor(soundEventName) {
    return {
      soundEvent: String(soundEventName),
      deltaX: -850.0,
      apexHeight: 150.0,
      horizontalSpeed: 400.0,
      gravity: -1120.0,
    };
  }

  // sub_13388a8 @ 0x13388a8
  canKnockbackPlantGroup(plantGroup) {
    return Boolean(plantGroup && !plantGroup.immuneToKnockback && !plantGroup.dead);
  }

  // sub_9e8f44 @ 0x9e8f44
  flingPlantGroupOffBoard(plantGroup, knockbackDesc) {
    if (!plantGroup) return false;
    if (knockbackDesc?.soundEvent && typeof this.playSoundEvent === "function") {
      this.playSoundEvent(knockbackDesc.soundEvent);
    }
    plantGroup.flungOffBoard = true;
    return true;
  }

  // sub_c4cdf4 @ 0xc4cdf4
  canFlingZombieWithShockwave(zombie) {
    if (!zombie) return false;
    return !(zombie.isStiltwalker && !zombie.stiltsLost) && !zombie.isZombossMech && !zombie.isBoss;
  }

  // sub_c52bfc @ 0xc52bfc
  launchZombieWithShockwaveArc(zombie, deltaX, minApexZ, speed, gravity) {
    const shared = getApkShared() || {};
    const lawnX = Number(shared.LAWN_X ?? 200);
    const bpx = Number(shared.BOARD_TO_PX ?? 1.0);
    const curX = Number(zombie.x ?? zombie.posX ?? 0);
    const curZ = Math.max(Number(zombie.posZ ?? 0), Number(minApexZ));
    const flightDur = Math.max(0.25, Math.abs(deltaX) / Math.max(1.0, Number(speed)));
    zombie.eating = false;
    zombie.launchArc = {
      startX: curX,
      endX: Math.max(lawnX + 18, curX + Number(deltaX) * bpx),
      startRow: typeof zombie.visualRow === "number" ? zombie.visualRow : Number(zombie.row ?? 0),
      endRow: Number(zombie.row ?? 0),
      apexPx: curZ * 0.5 * bpx,
      gravity,
      parabolic: true,
      elapsed: 0,
      dur: Math.min(0.75, flightDur),
    };
    return true;
  }

  vfunc_35_OnPlantImpact(board, dp, pi) {
    if (board._h4_hasExact(dp.frameworkChain || [], "PlantTorchwood")) {
      board._triggerTorchwoodDeathLaneFire(dp);
    }
    board.plants.splice(pi, 1);
    return true;
  }

  vfunc_35_OnZombieImpact(_board, z, bpxY) {
    const { LAWN_X, BOARD_TO_PX } = getApkShared();
    if (!(z.isStiltwalker && !z.stiltsLost) && !z.isZombossMech && !z.isBoss) {
      z.eating = false;
      z.launchArc = {
        startX: z.x,
        endX: Math.max(LAWN_X + 18, z.x - 850.0 * BOARD_TO_PX),
        startRow: typeof z.visualRow === "number" ? z.visualRow : z.row,
        endRow: z.row,
        apexPx: 75.0 * bpxY,
        parabolic: true,
        elapsed: 0,
        dur: 0.75,
      };
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("SpeakerProjectile", SpeakerProjectile, "Projectile", SpeakerProjectile.binaryMetadata);
export default SpeakerProjectile;
