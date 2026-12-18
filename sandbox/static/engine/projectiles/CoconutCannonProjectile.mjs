/**
 * CoconutCannonProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so CoconutCannonProjectile.
 * RTTI Inheritance: CoconutCannonProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x245d278 (53 virtual slots)
 */
import { Projectile, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class CoconutCannonProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245d278",
    virtualSlotCount: 53,
    rttiChain: [
      "CoconutCannonProjectile",
      "Projectile",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["PlantfoodCannonballDefault", "JackOLanternPFDefault"],
    referencedClipsAndEvents: [
      "Play_Bonk",
      "Play_General_Explo_01",
      "EffectAnimRig_CoconutCannonball",
      "coconut_projectile_plantfood_fuse",
      "coconut_explosion",
      "doExplosion",
      "handleExplosionDone",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_fuseTriggered = false;
    this.m_maxPushX = 1000.0;
    this.m_minSpeedScale = 0.5;
    this.m_maxPushedZombies = 5;
    this.m_speedScale = 1.0;
    this.m_pushedZombies = [];
  }

  // sub_dec4ec @ 0xdec4ec
  appendPushedZombieHandle(list, weakHandle) {
    if (!Array.isArray(list)) return 0;
    const copy = this.wrapWeakPtr(weakHandle);
    list.push(copy);
    return list.length;
  }

  // sub_9dde68 @ 0x9dde68
  queryClipDurationSeconds(animRig, clipName) {
    if (animRig && typeof animRig.getClipDuration === "function") {
      const dur = Number(animRig.getClipDuration(clipName));
      if (Number.isFinite(dur) && dur > 0) return dur;
    }
    if (animRig && animRig.clipDurations && clipName in animRig.clipDurations) {
      return Number(animRig.clipDurations[clipName]) || 0.35;
    }
    return 0.35;
  }

  // sub_eb75cc @ 0xeb75cc
  playFuseClipWithCallback(animRig, callbackDelegate) {
    const fuseClip = "coconut_projectile_plantfood_fuse";
    if (animRig && typeof animRig.playAnim === "function") {
      animRig.playAnim(fuseClip, "once", 0, true);
    }
    this.m_fuseCallback = callbackDelegate || null;
    this.m_activeClip = fuseClip;
    return true;
  }

  // sub_eb8258 @ 0xeb8258
  handleExplosionDone() {
    this.m_expired = true;
    return this.releaseEffectHandle(this);
  }

  // sub_eb77c4 @ 0xeb77c4
  doExplosion(board = null) {
    const b = this.getActiveBoard(board);
    if (Array.isArray(this.m_pushedZombies)) {
      for (let i = 0; i < this.m_pushedZombies.length; i += 1) {
        const z = this.resolveWeakPtr(this.m_pushedZombies[i]);
        if (z) {
          if (typeof z.clearZombieCondition === "function") {
            z.clearZombieCondition(2);
          }
          if (typeof z.setZombieInvulnerableOrHidden === "function") {
            z.setZombieInvulnerableOrHidden(0);
          } else {
            z._pushedByCannonball = false;
          }
        }
      }
      this.m_pushedZombies.length = 0;
    }

    if (typeof this.onGroundOrTargetImpact === "function") {
      this.onGroundOrTargetImpact(null, b);
    }
    this.playSoundEvent("Play_General_Explo_01", b);

    const rigCandidate = this.getGridItemProps(b);
    const rig =
      rigCandidate && typeof rigCandidate.isKindOf === "function" && rigCandidate.isKindOf("EffectAnimRig_CoconutCannonball")
        ? rigCandidate
        : this.m_animRig || rigCandidate;
    const doneDelegate = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "handleExplosionDone");
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim("coconut_explosion", "once", 0, true);
    }
    this.m_activeClip = "coconut_explosion";
    this.m_velX = 0;
    this.m_exploded = true;
    if (doneDelegate && typeof doneDelegate.invoke === "function" && (!rig || typeof rig.playAnim !== "function")) {
      doneDelegate.invoke();
    }
    return true;
  }

  // vfunc_9 @ 0xeb7048
  onAddedToBoard(_board = null) {
    getApkShared();
    this.m_fuseTriggered = false;
    this.m_maxPushX = 1000.0;
    this.m_minSpeedScale = 0.5;
    this.m_maxPushedZombies = 5;
    this.m_speedScale = 1.0;
    this.m_pushedZombies = [];
  }

  // vfunc_35 @ 0xeb7bb8
  onTargetImpact(targetEntity = null, board = null) {
    const b = this.getActiveBoard(board);
    if (!targetEntity) {
      return Boolean(typeof super.onTargetImpact === "function" ? super.onTargetImpact(targetEntity, b) : false);
    }

    const isKind = (clsName) =>
      (typeof targetEntity.isKindOf === "function" && targetEntity.isKindOf(clsName)) ||
      (Array.isArray(targetEntity.classChain) && targetEntity.classChain.includes(clsName));

    if (isKind("ZombieZombossMech") || isKind("ZombieGeneralBase")) {
      this.doExplosion(b);
      return false;
    }

    const zRt = typeof targetEntity.getZombieRtClass === "function" ? targetEntity.getZombieRtClass() : null;
    if (zRt || isKind("Zombie")) {
      if (!Array.isArray(this.m_pushedZombies)) this.m_pushedZombies = [];
      const zHandle = this.wrapWeakPtr(targetEntity);
      for (let i = 0; i < this.m_pushedZombies.length; i += 1) {
        if (this.areWeakPtrsEqual(this.m_pushedZombies[i], zHandle)) {
          return false;
        }
      }
      const untargetable =
        typeof targetEntity.isZombieTargetableFlagSet === "function"
          ? Boolean(targetEntity.isZombieTargetableFlagSet())
          : Boolean(targetEntity.untargetable);
      if (!untargetable) {
        this.appendPushedZombieHandle(this.m_pushedZombies, zHandle);
        if (typeof targetEntity.setZombieInvulnerableOrHidden === "function") {
          targetEntity.setZombieInvulnerableOrHidden(1);
        } else {
          targetEntity._pushedByCannonball = true;
        }
        if (typeof targetEntity.applyZombieCondition === "function") {
          targetEntity.applyZombieCondition(2, 0, 1000.0, 0.0);
        }
        const maxZ = Math.max(1, Number(this.m_maxPushedZombies || 5));
        const ratio = Math.min(this.m_pushedZombies.length / maxZ, 1.0);
        const minScale = Number(this.m_minSpeedScale ?? 0.5);
        this.m_speedScale = 1.0 - (1.0 - minScale) * ratio;
        if (b && typeof b.getSubsystem === "function") {
          b.getSubsystem("ShakeBoard");
        }
        this.playSoundEvent("Play_Bonk", b);
      }
      return false;
    }

    if (isKind("GridItemGravestone") || isKind("PlantGroup")) {
      this.doExplosion(b);
      return false;
    }

    return Boolean(typeof super.onTargetImpact === "function" ? super.onTargetImpact(targetEntity, b) : false);
  }

  // vfunc_40 @ 0xeb7068
  updateAngularRotation(dt = 0, board = null) {
    const b = this.getActiveBoard(board);
    const stepDt = Number(dt) || 0;
    const prevX = Number(this.posX || 0);
    const velX = Number(this.velX ?? this.m_velX ?? 300.0);
    const speedScale = Number(this.m_speedScale ?? 1.0);

    if (!this.m_fuseTriggered) {
      const rigProps = this.getGridItemProps(b);
      const rig =
        rigProps && typeof rigProps.isKindOf === "function" && rigProps.isKindOf("EffectAnimRig_CoconutCannonball")
          ? rigProps
          : this.m_animRig || rigProps;
      const fuseDur = this.queryClipDurationSeconds(rig, "coconut_projectile_plantfood_fuse");
      if (prevX + fuseDur * velX * speedScale > Number(this.m_maxPushX ?? 1000.0)) {
        const selfPtr = this.wrapWeakPtr(this);
        const exploDelegate = this.bindAnimCallbackDelegate(selfPtr, "doExplosion");
        this.playFuseClipWithCallback(rig, exploDelegate);
        this.m_fuseTriggered = true;
      }
    }

    if (typeof super.updateAngularRotation === "function") {
      super.updateAngularRotation(stepDt, b);
    }

    const curX = Number(this.posX || prevX);
    const deltaX = curX !== prevX ? curX - prevX : velX * speedScale * stepDt;

    if (Array.isArray(this.m_pushedZombies) && this.m_pushedZombies.length > 0) {
      for (let i = this.m_pushedZombies.length - 1; i >= 0; i -= 1) {
        const entry = this.m_pushedZombies[i];
        const z = this.resolveWeakPtr(entry);
        if (!z || z.hp <= 0 || z.dead) {
          for (let j = i; j < this.m_pushedZombies.length - 1; j += 1) {
            this.assignWeakPtr(this.m_pushedZombies[j], this.m_pushedZombies[j + 1]);
          }
          this.m_pushedZombies.pop();
        } else {
          z.posX = Number(z.posX || curX) + deltaX;
        }
      }
    }

    if (curX > Number(this.m_maxPushX ?? 1000.0) + 10.0 && !this.m_exploded) {
      this.doExplosion(b);
    }
    return curX;
  }
}

RtClassRegistry.registerOopClass(
  "CoconutCannonProjectile",
  CoconutCannonProjectile,
  "Projectile",
  CoconutCannonProjectile.binaryMetadata
);
export default CoconutCannonProjectile;
