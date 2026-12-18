/**
 * ZombieZcorpRacerZombie.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZcorpRacerZombie.
 * RTTI Inheritance: ZombieZcorpRacerZombie -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2415298 (227 virtual slots)
 * Bound Solstice Entities: zcorp_racer
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieImp } from "./ZombieImp.mjs";

export class ZombieZcorpRacerZombie extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2415298",
    virtualSlotCount: 227,
    rttiChain: ["ZombieZcorpRacerZombie","ZombieImp","ZombieBasic","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zcorp_racer"],
    referencedClipsAndEvents: ["blover","POPANIM_EFFECTS_ZOMBIE_SHOCK","POPANIM_EFFECTS_ZOMBIE_ASH"],
  });

  constructor(...args) {
    super(...args);
    this.m_zombieState = 1;
  }

  // helper @ 0xc3e430: check if zombie is currently airborne / mid-toss (+0x170 bit 6)
  updateCactusInternal() {
    return Boolean(this.launchArc || this.flying || this.m_zombieState === 16);
  }

  // helper @ 0xc4bc40: read current zombie state ID (+0xb0)
  resolveReadCurrentZombie() {
    if (this.launchArc) return 16;
    return this.m_zombieState | 0;
  }

  // helper @ 0xc3d428: transition ZombieZcorpRacerZombie state machine (state 18 = ZS_I_HitHead)
  transitionZombieState(stateId, _force = 0) {
    this.m_zombieState = stateId | 0;
    return this.m_zombieState;
  }

  // sub_69fd48 @ 0x69fd48: abort active ZombieTosserSubSystem launch arc and drop zombie vertically
  abortTosserFlightArc(tosserSys, sourcePlant) {
    const isPlantSrc = Boolean(sourcePlant && (sourcePlant.col !== undefined || (typeof sourcePlant.isKindOf === "function" && sourcePlant.isKindOf("Plant"))));
    if (tosserSys && Array.isArray(tosserSys.activeArcs)) {
      const idx = tosserSys.activeArcs.findIndex((a) => a && a.zombie === this);
      if (idx >= 0) tosserSys.activeArcs.splice(idx, 1);
    }
    this.launchArc = null;
    return isPlantSrc;
  }

  // vfunc_79 @ 0xbf143c
  canBeBlownByWind(plantSource = null, _board = null) {
    // If wind source is a Plant (0x126b964) with type name "blover" (vfunc_48) while racer driver is mid-launch
    // (_sub_c3e430 && _sub_c4bc40() !== 1 && _sub_c4bc40() === 16), abort ZombieTosserSubSystem flight
    // (0x69e624 / 0xaab864 / 0x69fd48) and drop straight down into state 18 ZS_I_HitHead (_sub_c3d428(18, 0))
    if (!plantSource) return false;
    const srcName = String(plantSource.id || plantSource.typeName || plantSource || "").toLowerCase();
    if (srcName === "blover" && this.updateCactusInternal()) {
      const curState = this.resolveReadCurrentZombie();
      if (curState !== 1 && curState === 16) {
        const b = this.getActiveBoard(_board);
        const tosserSys = b ? b.getSubsystem("ZombieTosserSubSystem") : null;
        this.abortTosserFlightArc(tosserSys, plantSource);
        this.transitionZombieState(18, 0);
        return false;
      }
    }
    return false;
  }

  // vfunc_189 @ 0xc122b8
  getShockEffectPam(outStr = null) {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_SHOCK";
    if (outStr && typeof outStr === "object") {
      outStr.value = pamId;
    }
    return pamId;
  }

  // vfunc_190 @ 0xc12310
  getAshEffectPam(outStr = null) {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_ASH";
    if (outStr && typeof outStr === "object") {
      outStr.value = pamId;
    }
    return pamId;
  }

  // vfunc_200 @ 0xc12368
  isImpOrSmallClass() {
    return false;
  }
}

RtClassRegistry.registerOopClass("ZombieZcorpRacerZombie", ZombieZcorpRacerZombie, "ZombieImp", ZombieZcorpRacerZombie.binaryMetadata);
export default ZombieZcorpRacerZombie;
