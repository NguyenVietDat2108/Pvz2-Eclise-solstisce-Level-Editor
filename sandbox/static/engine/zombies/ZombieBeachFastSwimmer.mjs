/**
 * ZombieBeachFastSwimmer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBeachFastSwimmer.
 * RTTI Inheritance: ZombieBeachFastSwimmer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d8718 (204 virtual slots)
 * Bound Solstice Entities: beach_fastswimmer
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieBeachFastSwimmer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d8718",
    virtualSlotCount: 204,
    rttiChain: ["ZombieBeachFastSwimmer","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["beach_fastswimmer"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
  }

  // sub_ac57cc (0xac57cc): resolve ZombieBeachFastSwimmerProps (SwimSpeedMultiplier @ +0x234, default 2.0)
  resolveResolveZombieBeachFastSwimmerPropsSwimSpeedMultiplier(board, zProps = null) {
    const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(this) : null;
    const raw = zProps || (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return {
      SwimSpeedMultiplier: Number(raw.SwimSpeedMultiplier ?? 2.0),
    };
  }

  // sub_c4f7a0 (0xc4f7a0): Zombie::IsInWater check
  resolveZombieIsInWaterCheck(board) {
    if (this.inWater || this.swimming) return true;
    if (board && typeof board._isZombieInWater === "function") {
      return Boolean(board._isZombieInWater(this));
    }
    return false;
  }

  // sub_8ddaa4 (0x8ddaa4): ZombieAnimRig::SetWalkSpeed playback rate sync
  invokeSetWalkSpeed(speedVal) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) {
      rig._walkSpeedRate = Number(speedVal || 0);
    }
    return rig;
  }

  // sub_c506b4 (0xc506b4): base Zombie::vfunc_124 (updateWalking)
  invokeBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // sub_c50714 (0xc50714): base Zombie::vfunc_125 (exitStateWalk)
  invokeBaseExitStateWalk(board, nextState = 0) {
    return typeof super.exitStateWalk === "function" ? super.exitStateWalk(board, nextState) : 0;
  }

  // vfunc_118 @ 0xac5780
  vfunc_118(board, zProps = null) {
    let spd = Number(this.baseSpeed ?? this.speed ?? 0.22);
    if (this.resolveZombieIsInWaterCheck(board)) {
      const swProps = this.resolveResolveZombieBeachFastSwimmerPropsSwimSpeedMultiplier(board, zProps);
      spd *= swProps.SwimSpeedMultiplier;
    }
    return spd;
  }

  // vfunc_124 @ 0xac58e0
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const curSpd = this.vfunc_118(board, zProps);
    this.invokeSetWalkSpeed(curSpd);
    return this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_125 @ 0xac5920
  exitStateWalk(board, nextState = 0) {
    this.invokeSetWalkSpeed(Number(this.baseSpeed ?? this.speed ?? 0.22));
    return this.invokeBaseExitStateWalk(board, nextState);
  }
}

RtClassRegistry.registerOopClass("ZombieBeachFastSwimmer", ZombieBeachFastSwimmer, "Zombie", ZombieBeachFastSwimmer.binaryMetadata);
export default ZombieBeachFastSwimmer;
