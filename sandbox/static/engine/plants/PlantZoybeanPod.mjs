/**
 * PlantZoybeanPod.mjs
 * Pure ES6 implementation of libPVZ2.so PlantZoybeanPod.
 * RTTI Inheritance: PlantZoybeanPod -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2476f28 (121 virtual slots)
 * Bound Solstice Entities: zoybeanpod, potionpool_plant, egg_plant, bomb_plant, boomflower, izp_basic, izp_cone, izp_bucket, izp_gargantuar, izp_imp
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class ZoybeanPodProps {
  constructor() {
    this.ZombieTypeToSpawn = "zoybeanpod_basic"; // +0x1c8
    this.PlantFoodZombieTypeToSpawn = "zoybeanpod_gargantuar"; // +0x1e0
    this.ZombieLevel = 1; // +0x1f8
    this.PlantFoodZombieLevel = 1; // +0x1fc
    this.CycleTime = 0.0; // +0x200
  }
}

export class PlantZoybeanPod extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2476f28",
    virtualSlotCount: 121,
    rttiChain: ["PlantZoybeanPod", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [
      "zoybeanpod",
      "potionpool_plant",
      "egg_plant",
      "bomb_plant",
      "boomflower",
      "izp_basic",
      "izp_cone",
      "izp_bucket",
      "izp_gargantuar",
      "izp_imp",
      "izp_newspaper",
      "izp_brick",
      "izp_allstar",
      "izp_grave",
      "izp_explorer",
      "izp_pharaoh",
      "izp_ra",
      "izp_egyptgrave",
      "plantgrave_spawner_test",
    ],
    referencedClipsAndEvents: [
      "PlantAnimRig_ZoybeanPod",
      "Effect_ZoybeanPodSmoke",
      "transition4",
      "transition3",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_idleTime = 1.5; // +0x10
    this.m_animationStartTime = 0.0; // +0x14
    this.m_usingDefaultAnimationTimes = false; // +0x18
  }

  // Helper sub_f8316c @ 0xf8316c: resolve ZoybeanPodProps from m_plant->m_propertySheet
  resolveResolveZoybeanPodPropsPlant() {
    const p = this.m_plant;
    if (p && p.m_propertySheet && typeof p.m_propertySheet === "object") return p.m_propertySheet;
    if (p && p.tierProps && typeof p.tierProps === "object") return p.tierProps;
    if (!this._fallbackZoyProps) {
      this._fallbackZoyProps = new ZoybeanPodProps();
    }
    return this._fallbackZoyProps;
  }

  // Helper sub_7c9588 @ 0x7c9588: PlantFramework::vfunc_14 base rig event & float progress delegate binding
  invokeBaseCleanupPlantEffects(animRig = null) {
    if (typeof super.cleanupPlantEffects === "function") {
      super.cleanupPlantEffects(animRig);
    }
    const rig = animRig || this.m_plant?.m_animRig || null;
    if (rig) {
      rig._animEventDelegate = (evtName, time, clip, marker) =>
        typeof this.onPlantAnimEvent === "function" ? this.onPlantAnimEvent(evtName, time, clip, marker) : false;
    }
    return this.bindTwoPhaseDelegate(rig, (dt) => dt, (dt) => dt);
  }

  // Helper sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base Plant Food activation with default null Sexy_Delegate0s
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    const p = this.m_plant;
    if (p) {
      p.m_pfDelegates = { onStart: null, onLoop: null, onEnd: null };
      p.m_isPlantFoodActive = true;
      if (!(Number(p.pfTimer) > 0)) {
        p.pfTimer = Math.max(1.0, Number(p.pfDuration || 1.5));
        p.pfElapsed = 0;
      }
    }
    return true;
  }

  // Helper sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food teardown on m_plant
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      super.onPlantFoodEnded(board);
    }
    const p = this.m_plant;
    if (p) {
      p.m_isPlantFoodActive = false;
      p.m_pfDelegates = null;
      p.pfTimer = 0;
      p.pfAnimClip = null;
    }
    return true;
  }

  // Helper sub_9dde68 @ 0x9dde68: query PopAnim clip duration in seconds
  resolveDdeQueryClip(rig, clipName) {
    if (rig && typeof rig.getAnimDuration === "function") {
      const dur = Number(rig.getAnimDuration(clipName));
      if (Number.isFinite(dur) && dur >= 0) return dur;
    }
    return 0.75;
  }

  // Helper sub_f81bd0 @ 0xf81bd0: compute m_idleTime and transition3/transition4 durations from CycleTime
  resolveComputeIdleTimeTransition() {
    const rig = this.m_plant?.m_animRig || null;
    if (rig && !rig.rttiName) rig.rttiName = "PlantAnimRig_ZoybeanPod";
    const props = this.resolveResolveZoybeanPodPropsPlant();
    const cycleTime = Number(props?.CycleTime ?? 0.0);
    const trans3 = this.resolveDdeQueryClip(rig, "transition3");
    const trans4 = this.resolveDdeQueryClip(rig, "transition4");
    const baseTotal = 4.0 * 0.75;
    this.m_idleTime = (cycleTime - baseTotal) * 0.25;
    if (this.m_idleTime > 0.0) {
      this.m_usingDefaultAnimationTimes = false;
      if (rig) {
        rig.m_smokeOpenDelay = trans3 * 0.5 + this.m_idleTime;
        rig.m_smokeCloseDelay = trans4 + this.m_idleTime;
      }
    } else {
      this.m_usingDefaultAnimationTimes = true;
      const idle3 = this.resolveDdeQueryClip(rig, "idle3");
      const idle4 = this.resolveDdeQueryClip(rig, "idle4");
      if (rig) {
        rig.m_smokeOpenDelay = trans3 * 0.5 + idle3;
        rig.m_smokeCloseDelay = trans4 + idle4;
      }
    }
    return this.m_idleTime;
  }

  // Helper sub_f81e54 @ 0xf81e54: transition ZoybeanPod growth stage state (11..17)
  resolveTransitionZoybeanPodGrowth(nextState) {
    const st = Number(nextState) | 0;
    const p = this.m_plant;
    if (!p) return st;
    if (p.m_state !== st) {
      p.m_state = st;
      if (st === 17) {
        this.setupPlantAnimRig();
      }
    }
    return st;
  }

  // Helper sub_14d90fc @ 0x14d90fc / sub_14d91c8 @ 0x14d91c8 / sub_5d8abc @ 0x5d8abc
  wrapWeakPtr(val) {
    return val || null;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(targetObj, fieldName, val) {
    if (targetObj) {
      targetObj[fieldName] = val || null;
    }
    return val || null;
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(ptr) {
    return !!(ptr && !ptr.destroyed);
  }

  // Helper sub_5c70e8 @ 0x5c70e8: bind growth interpolation delegates on PlantAnimRig_ZoybeanPod
  bindTwoPhaseDelegate(rig, cbA, cbB) {
    if (rig) {
      rig._zoyScaleCbA = cbA;
      rig._zoyScaleCbB = cbB;
    }
    return rig;
  }

  // Helper sub_8aeb28 @ 0x8aeb28: destroy active smoke effect object
  releaseEffectHandle(fx) {
    if (fx) fx.destroyed = true;
    return true;
  }

  // Helper sub_163a068 @ 0x163a068 / sub_5c47c0 @ 0x5c47c0 / sub_f84094 @ 0xf84094: RTTI descriptors for PlantAnimRig_ZoybeanPod
  allocateLookUpRtClass(className) {
    return String(className || "PlantAnimRig_ZoybeanPod");
  }

  // sub_5c47c0 @ 0x5c47c0
  updateCitronInternal() {
    return "PlantAnimRig";
  }

  // sub_f84094 @ 0xf84094
  updateZoybeanPodInternal(rig) {
    if (rig) {
      rig.rttiName = this.allocateLookUpRtClass("PlantAnimRig_ZoybeanPod");
      rig.baseRttiName = this.updateCitronInternal();
    }
    return rig;
  }

  // Helper sub_1230edc @ 0x1230edc / sub_f850c4 @ 0xf850c4 / sub_aa1efc @ 0xaa1efc / sub_f85314 @ 0xf85314: Effect_ZoybeanPodSmoke
  spawnEffectPopAnim() {
    return "Effect_PopAnim";
  }

  // sub_f850c4 @ 0xf850c4
  updateZoybeanPodInternalSecondary() {
    return this.allocateLookUpRtClass("Effect_ZoybeanPodSmoke");
  }

  // sub_aa1efc @ 0xaa1efc
  resolveEffectWorldPosition(_board, effectClass) {
    return {
      className: effectClass,
      baseClass: this.spawnEffectPopAnim(),
      pam: "POPANIM_EFFECTS_ZOYBEANPOD_SMOKE",
      destroyed: false,
    };
  }

  // sub_f85314 @ 0xf85314
  spawnEffectsZoybeanpodSmokeEffect(smokeFx, plant, isPf, startDelay, totalOpenDuration) {
    if (smokeFx) {
      smokeFx.ownerPlant = plant;
      smokeFx.isPf = !!isPf;
      smokeFx.startDelay = startDelay;
      smokeFx.openDuration = totalOpenDuration;
    }
    return smokeFx;
  }

  // Helper sub_f832c8 @ 0xf832c8: spawn allied Zomboid at plantX + 9.0, plantY + 10.0 on team 1
  resolveSpawnAlliedZomboid(zombieTypeName, zombieLevel = 1, board = null) {
    const zType = String(zombieTypeName || "");
    const p = this.m_plant;
    const activeBoard = board || (p && p.board) || null;
    if (!zType || !p || !activeBoard || typeof activeBoard.spawnZombie !== "function") {
      return null;
    }
    if (activeBoard.zombieMap && !activeBoard.zombieMap.has(zType.toLowerCase())) {
      return null;
    }
    const { BOARD_TO_PX } = getApkShared();
    const spawnX = (p.x ?? 250) + 9.0 * BOARD_TO_PX;
    const spawned = activeBoard.spawnZombie(zType, p.row ?? 0, spawnX, false);
    if (spawned) {
      spawned.hypnotized = true;
      spawned.walkingRight = true;
      spawned.canTriggerWin = false;
      spawned.zomboidLevel = zombieLevel;
    }
    return spawned;
  }

  // vfunc_7 @ 0xf819e0
  initPlantFramework(board = null) {
    if (this.m_plant) {
      this.m_plant.m_state = 0;
    }
    const rig = this.m_plant?.m_animRig || { rttiName: "PlantAnimRig_ZoybeanPod" };
    rig.rttiName = "PlantAnimRig_ZoybeanPod";
    this.resolveComputeIdleTimeTransition();
    if (this.m_usingDefaultAnimationTimes) {
      this.m_idleTime = this.resolveDdeQueryClip(rig, "idle");
    }
    this.m_animationStartTime = board && typeof board.gameTime === "number" ? board.gameTime : 0.0;
    this.resolveTransitionZoybeanPodGrowth(11);
    const weakPlant = this.wrapWeakPtr(this.m_plant);
    return this.assignWeakPtr(rig, "m_ownerPlant", weakPlant);
  }

  // vfunc_14 @ 0xf82728
  cleanupPlantEffects(animRig = null) {
    this.invokeBaseCleanupPlantEffects(animRig);
    const rig = animRig || this.m_plant?.m_animRig || null;
    return this.bindTwoPhaseDelegate(rig, (v) => v, (v) => v);
  }

  // vfunc_16 @ 0xf83918
  setupPlantAnimRig(board = null) {
    const props = this.resolveResolveZoybeanPodPropsPlant();
    const pfZombieType = String(props?.PlantFoodZombieTypeToSpawn || props?.PlantFoodZombieToSpawn || "zoybeanpod_gargantuar");
    const pfLevel = Number(props?.PlantFoodZombieLevel ?? 1) | 0;
    this.resolveSpawnAlliedZomboid(pfZombieType, pfLevel, board);

    const rig = this.m_plant?.m_animRig || { rttiName: "PlantAnimRig_ZoybeanPod" };
    rig.rttiName = "PlantAnimRig_ZoybeanPod";
    if (this.resolveWeakPtr(rig.m_smokeFx)) {
      this.releaseEffectHandle(rig.m_smokeFx);
    }

    const smokeClass = this.updateZoybeanPodInternalSecondary();
    const smokeFx = this.resolveEffectWorldPosition(board, smokeClass);
    const copiedFx = this.wrapWeakPtr(smokeFx);
    this.assignWeakPtr(rig, "m_smokeFx", copiedFx);

    const dTrans4 = this.resolveDdeQueryClip(rig, "transition4");
    const dTrans3 = this.resolveDdeQueryClip(rig, "transition3");
    const dIdle = this.m_usingDefaultAnimationTimes
      ? this.resolveDdeQueryClip(rig, "idle4")
      : this.m_idleTime;
    return this.spawnEffectsZoybeanpodSmokeEffect(smokeFx, this.m_plant, 1, 0.0, dTrans4 + dTrans3 * -0.5 + dIdle);
  }

  // vfunc_36 @ 0xf8292c
  updatePlantAbility(board, _dt, _pProps, chillRate) {
    if (typeof chillRate === "number") {
      return false;
    }
    const p = this.m_plant;
    if (!p) return false;
    const rig = p.m_animRig || { rttiName: "PlantAnimRig_ZoybeanPod" };
    if (!rig.rttiName) rig.rttiName = "PlantAnimRig_ZoybeanPod";
    const now = board && typeof board.gameTime === "number" ? board.gameTime : 0.0;
    const elapsed = now - this.m_animationStartTime;
    const state = Number(p.m_state ?? 11);
    if (state >= 11 && state <= 16 && elapsed >= Math.max(0.5, this.m_idleTime)) {
      this.m_animationStartTime = now;
      p.m_state = state === 16 ? 11 : state + 1;
    }
    return false;
  }

  // vfunc_40 @ 0xf83164
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xf82580
  activatePlantFood(board, ctx) {
    if (ctx) {
      const { BOARD_TO_PX } = getApkShared();
      const { p, prof, tierProps, cx } = ctx;
      const pfZid = String(
        (prof && prof.stringSuffixStats && prof.stringSuffixStats.PlantFoodZombieToSpawn) ||
        tierProps.PlantFoodZombieToSpawn ||
        tierProps.ZombieTypeToSpawn ||
        ""
      );
      if (pfZid && board.zombieMap && board.zombieMap.has(pfZid.toLowerCase())) {
        const zSpawn = board.spawnZombie(pfZid, p.row, cx + 9.0 * BOARD_TO_PX, false);
        if (zSpawn) {
          zSpawn.hypnotized = true;
          zSpawn.walkingRight = true;
          zSpawn.canTriggerWin = false;
        }
      }
      return true;
    }

    this.invokeBaseActivatePlantFood(board, ctx);
    return this.resolveTransitionZoybeanPodGrowth(17);
  }

  // vfunc_42 @ 0xf825a8
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    if (this.m_usingDefaultAnimationTimes) {
      const rig = this.m_plant?.m_animRig || { rttiName: "PlantAnimRig_ZoybeanPod" };
      rig.rttiName = "PlantAnimRig_ZoybeanPod";
      this.m_idleTime = this.resolveDdeQueryClip(rig, "idle4");
    }
    this.m_animationStartTime = board && typeof board.gameTime === "number" ? board.gameTime : 0.0;
    return this.resolveTransitionZoybeanPodGrowth(16);
  }

  // vfunc_116 @ 0xf82320
  resetAttackAndReloadState() {
    const rig = this.updateZoybeanPodInternal(this.m_plant?.m_animRig || { rttiName: "PlantAnimRig_ZoybeanPod" });
    this.resolveComputeIdleTimeTransition();
    if (this.m_usingDefaultAnimationTimes) {
      const st = Number(this.m_plant?.m_state ?? 11);
      if (st === 11) this.m_idleTime = this.resolveDdeQueryClip(rig, "idle");
      else if (st === 12) this.m_idleTime = this.resolveDdeQueryClip(rig, "idle2");
      else if (st === 13) this.m_idleTime = this.resolveDdeQueryClip(rig, "idle3");
      else if (st === 16) this.m_idleTime = this.resolveDdeQueryClip(rig, "idle4");
    }
    return this.m_idleTime;
  }

  vfunc_20_Update(board, dt, ctx) {
    const superRes = super.vfunc_20_Update(board, dt, ctx);
    if (superRes === "continue") return "continue";
    if (!ctx) return false;
    const { p, prof, tierProps, fwChain, footX } = ctx;
    if (board._h2_hasItem(fwChain, "PlantZoybeanPod") && tierProps.ZombieTypeToSpawn) {
      board._w6b_stepZoybeanPod(p, prof, tierProps, dt, footX);
    }
    return false;
  }
}

RtClassRegistry.registerOopClass("PlantZoybeanPod", PlantZoybeanPod, "PlantFramework", PlantZoybeanPod.binaryMetadata);
export default PlantZoybeanPod;
