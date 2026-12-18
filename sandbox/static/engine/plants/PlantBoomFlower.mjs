/**
 * PlantBoomFlower.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBoomFlower.
 * RTTI Inheritance: PlantBoomFlower -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2481fa8 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class BoomFlowerProps {
  constructor() {
    this.BalloonSplashDamage = 150.0;
    this.BalloonDamage = 350.0;
    this.PFBalloonSplashDamage = 600.0;
    this.PFBalloonDamage = 1200.0;
    this.NormalRechargeSeconds = 5.0;
  }
}

export class PlantBoomFlower extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2481fa8",
    virtualSlotCount: 121,
    rttiChain: ["PlantBoomFlower", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "PlantAnimRig_BoomFlower",
      "onAnimStoppedCallback",
      "use_action",
      "plantfood",
      "reload",
      "POPANIM_EFFECTS_BOOMBALLOON_RETICLE",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_chargeState = 0;
    this.m_normalChargeTime = 3.4028235e38;
    this.m_activePlantfoodProjectile = null;
    this.m_damagePhase = 0;
    this.m_hasTarget = false;
    this.m_isReloading = false;
    this.m_plantfoodProjectileFired = false;
    this.m_target = null;
    this.m_launcherComponent = null;
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(handle = null) {
    return Boolean(handle && !handle.destroyed && (handle.hp === undefined || handle.hp > 0));
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(ref = null) {
    return ref;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(slotName = "m_launcherComponent", value = null) {
    this[slotName] = value;
    return value;
  }

  // sub_8aeb28 @ 0x8aeb28
  releaseEffectHandle(entity = null) {
    if (entity && typeof entity === "object") {
      entity.destroyed = true;
    }
    return 0;
  }

  // sub_12718f0 @ 0x12718f0
  isincapacitated(plant = null) {
    const p = plant || this.m_plant;
    return Boolean(p && (p.incapacitated || p.frozen || p.stunned));
  }

  // sub_1271f48 @ 0x1271f48
  updateBoomFlowerInternal(plant = null) {
    const p = plant || this.m_plant;
    return Boolean((p && (p.m_inPlantFood || (p.pfTimer ?? 0) > 0)) || this.isPerformingPlantFood?.());
  }

  // sub_fdb10c @ 0xfdb10c
  setBoomFlowerState(nextState = 1) {
    if (this.m_plant) {
      this.m_plant.m_state = nextState;
    }
    return nextState;
  }

  // sub_fdb900 @ 0xfdb900
  getBoomFlowerProps() {
    const sheet = this.m_plant?.m_propertySheet || this.m_plant?.tierProps || null;
    return {
      BalloonSplashDamage: Number(sheet?.BalloonSplashDamage ?? 150.0),
      BalloonDamage: Number(sheet?.BalloonDamage ?? 350.0),
      PFBalloonSplashDamage: Number(sheet?.PFBalloonSplashDamage ?? 600.0),
      PFBalloonDamage: Number(sheet?.PFBalloonDamage ?? 1200.0),
      NormalRechargeSeconds: Number(sheet?.NormalRechargeSeconds ?? 5.0),
    };
  }

  // sub_fdb58c @ 0xfdb58c
  bindOnAnimStoppedCallback() {
    this.m_isReloading = true;
    if (this.m_plant?.m_animRig) {
      this.m_plant.m_animRig.m_currentClip = "reload";
    }
    return 1;
  }

  // sub_12777bc @ 0x12777bc
  playFoodApplyAudio() {
    if (this.m_plant) {
      this.m_plant.m_inPlantFood = true;
    }
    return 1;
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(plant = null, soundEvent = "") {
    if (plant && soundEvent) {
      plant._lastSoundEvent = soundEvent;
    }
    return 0;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(targetRef = null, callbackName = "onAnimStoppedCallback") {
    return { target: targetRef, callbackName };
  }

  // sub_fdcd6c @ 0xfdcd6c
  playObjectClip(rig = null, clipName = "plantfood", callback = null) {
    if (rig && typeof rig === "object") {
      rig.m_currentClip = clipName;
      rig.m_onStopped = callback;
    }
    return 1;
  }

  // sub_fdb7d4 @ 0xfdb7d4
  updateBoomFlowerInternalSecondary() {
    const props = this.getBoomFlowerProps();
    const doomBalloon = {
      owner: this.m_plant,
      isPfDoomBalloon: true,
      damage: props.PFBalloonDamage,
      splashDamage: props.PFBalloonSplashDamage,
      destroyed: false,
    };
    this.m_activePlantfoodProjectile = doomBalloon;
    this.m_plantfoodProjectileFired = true;
    return doomBalloon;
  }

  // sub_8157fc @ 0x8157fc
  updateBoomFlowerInternalTertiary() {
    return "ComponentPlantLauncher";
  }

  // sub_8ae4cc @ 0x8ae4cc
  resolveAeCcRegister(typeName = "ComponentPlantLauncher") {
    return { typeName, destroyed: false, reticlePam: "", handlersRegistered: false };
  }

  // sub_816090 @ 0x816090
  updateBoomFlowerInternalQuaternary(launcher = null, owner = null) {
    if (launcher) launcher.owner = owner;
    return launcher;
  }

  // sub_5afa28 @ 0x5afa28
  resolveAfaAssignCopy(launcher = null, pamId = "") {
    if (launcher) launcher.reticlePam = String(pamId);
    return pamId;
  }

  // sub_81660c @ 0x81660c
  updateBoomFlowerInternalPhaseFive(launcher = null) {
    if (launcher) launcher.handlersRegistered = true;
    return 1;
  }

  // vfunc_7 @ 0xfdaf70
  initPlantFramework(board = null) {
    if (this.m_chargeState !== 1) {
      this.m_chargeState = 1;
      this.m_normalChargeTime = 3.4028235e38;
      if (this.m_plant?.m_animRig) {
        this.m_plant.m_animRig.m_hasBalloonLoaded = true;
        this.m_plant.m_animRig.vfunc_33?.();
      }
    }
    if (this.m_plant) {
      this.m_plant.m_state = 1;
    }
    return 1;
  }

  // vfunc_31 @ 0xfdc620
  stopPlantLoopingAudio(board = null) {
    if (this.m_launcherComponent) {
      this.releaseEffectHandle(this.m_launcherComponent);
      this.assignWeakPtr("m_launcherComponent", null);
    }
    return 0;
  }

  // vfunc_36 @ 0xfdc8b0
  updatePlantAbility(board = null, dt = 0) {
    if (this.m_plantfoodProjectileFired && !this.resolveWeakPtr(this.m_activePlantfoodProjectile)) {
      this.onPlantFoodEnded?.(board);
      this.vfunc_100();
    }
    if (this.isincapacitated(this.m_plant)) {
      return 0;
    }
    const curTime = Number(board?.m_curTime ?? this.m_plant?.m_boardTime ?? 0);
    if (
      this.m_chargeState === 0 &&
      !this.m_isReloading &&
      curTime > this.m_normalChargeTime &&
      !this.updateBoomFlowerInternal(this.m_plant) &&
      !this.resolveWeakPtr(this.m_activePlantfoodProjectile)
    ) {
      this.bindOnAnimStoppedCallback();
    }
    const state = Number(this.m_plant?.m_state ?? 1);
    if (state === 11) {
      this.setBoomFlowerState(12);
    } else if (state === 12 && curTime >= Number(this.m_plant?.m_stateEndTime ?? 0)) {
      this.setBoomFlowerState(13);
    }
    return 1;
  }

  // vfunc_40 @ 0xfdca60
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xfdca68
  activatePlantFood(board = null, ctx = null) {
    if (ctx) {
      return super.activatePlantFood(board, ctx);
    }
    this.playFoodApplyAudio();
    this.playSoundEvent(this.m_plant, this.m_plant?.m_pfSoundEvent || "");
    const rig = this.m_plant?.m_animRig || { rigClass: "PlantAnimRig_BoomFlower" };
    const weakSelf = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(weakSelf, "onAnimStoppedCallback");
    return this.playObjectClip(rig, "plantfood", cb);
  }

  // vfunc_86 @ 0xfdb754
  onPlantAnimEvent(eventName = "", board = null) {
    if (String(eventName) === "use_action" && this.updateBoomFlowerInternal(this.m_plant) && !this.m_plantfoodProjectileFired) {
      this.updateBoomFlowerInternalSecondary();
      return 1;
    }
    return 0;
  }

  // vfunc_96 @ 0xfdcf7c
  syncPlantAnimRigClips(clipName = "") {
    const name = String(clipName || "");
    const curTime = Number(this.m_plant?.m_board?.m_curTime ?? this.m_plant?.m_boardTime ?? 0);
    if (name.includes("plantfood")) {
      if (this.m_chargeState !== 0) {
        this.m_chargeState = 0;
        const props = this.getBoomFlowerProps();
        this.m_normalChargeTime = curTime + props.NormalRechargeSeconds;
      }
      return 1;
    }
    if (name.includes("reload")) {
      this.m_chargeState = 1;
      this.m_normalChargeTime = 3.4028235e38;
      this.m_isReloading = false;
      return 1;
    }
    return 0;
  }

  // vfunc_100 @ 0xfdb584
  vfunc_100() {
    this.m_plantfoodProjectileFired = false;
    return this.bindOnAnimStoppedCallback();
  }

  // vfunc_107 @ 0xfdba90
  onAttackCycleStart(board = null) {
    if (!this.resolveWeakPtr(this.m_launcherComponent)) {
      const clsName = this.updateBoomFlowerInternalTertiary();
      const comp = this.resolveAeCcRegister(clsName);
      const ref = this.wrapWeakPtr(comp);
      this.assignWeakPtr("m_launcherComponent", ref);
    }
    this.updateBoomFlowerInternalQuaternary(this.m_launcherComponent, this);
    this.resolveAfaAssignCopy(this.m_launcherComponent, "POPANIM_EFFECTS_BOOMBALLOON_RETICLE");
    return this.updateBoomFlowerInternalPhaseFive(this.m_launcherComponent);
  }
}

RtClassRegistry.registerOopClass("PlantBoomFlower", PlantBoomFlower, "PlantFramework", PlantBoomFlower.binaryMetadata);
export default PlantBoomFlower;
