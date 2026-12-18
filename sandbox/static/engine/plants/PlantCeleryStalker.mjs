/**
 * PlantCeleryStalker.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCeleryStalker.
 * RTTI Inheritance: PlantCeleryStalker -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243a4f8 (121 virtual slots)
 * Bound Solstice Entities: celerystalker, iz_celerystalker
 */
import { RtClassRegistry, PropertySheetBase, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class CeleryStalkerProps extends PropertySheetBase {
  constructor() {
    super();
    this.PlantFoodPlantsToSpawn = 3;
    this.RetractionDelay = 3.0;
    this.HitPointRemainingForDamage1 = 1333.0;
    this.HitPointRemainingForDamage2 = 666.0;
  }
}

export class PlantCeleryStalker extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243a4f8",
    virtualSlotCount: 121,
    rttiChain: ["PlantCeleryStalker", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["celerystalker", "iz_celerystalker"],
    referencedClipsAndEvents: ["attack_loop", "onAnimStoppedCallback", "attack_end", "attack"],
  });

  constructor(plant) {
    super(plant);
    this.m_lastAttack = 3.4028235e38; // +0x10
    this.m_PFSpawnedStalkers = []; // +0x18 std::vector<RtWeakPtr<Plant>>
    this.m_state = 13; // m_plant + 0x9c (13 = hidden underground)
  }

  // sub_e33534 @ 0xe33534: resolve CeleryStalkerProps from m_plant->m_propertySheet
  resolveResolveCeleryStalkerPropsPlant(board) {
    const p = this.m_plant;
    if (board && p && typeof board._h4_getPlantTierProps === "function") {
      const tp = board._h4_getPlantTierProps(p);
      if (tp) return tp;
    }
    return (p && p.props) || new CeleryStalkerProps();
  }

  // sub_e34670 @ 0xe34670: enable damaged2 Wally arm layers ("celery_wally_arm_damaged2", "celery_wally_arm_lower_damaged2")
  resolveEnableDamagedWally() {
    this._activeArmLayers = ["celery_wally_arm_damaged2", "celery_wally_arm_lower_damaged2"];
    return 2;
  }

  // sub_e34780 @ 0xe34780: enable damaged1 Wally arm layers ("celery_wally_arm_damaged1", "celery_wally_arm_lower_damaged1")
  resolveEnableDamagedWallyCheck() {
    this._activeArmLayers = ["celery_wally_arm_damaged1", "celery_wally_arm_lower_damaged1"];
    return 1;
  }

  // sub_e34890 @ 0xe34890: enable undamaged Wally arm layers ("celery_wally_arm_undamaged", "celery_wally_arm_lower_undamaged")
  resolveEnableUndamagedWally() {
    this._activeArmLayers = ["celery_wally_arm_undamaged", "celery_wally_arm_lower_undamaged"];
    return 0;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-assign
  wrapWeakPtr(dst, src) {
    const val = (src && typeof src === "object" && "ptr" in src) ? src.ptr : src;
    if (dst && typeof dst === "object") dst.ptr = val ?? null;
    return val ?? null;
  }

  // sub_6fdddc @ 0x6fdddc: bind delegate callback on target
  bindAnimCallbackDelegate(delegateObj, target, callbackName) {
    const ref = { ptr: null };
    this.wrapWeakPtr(ref, target);
    if (delegateObj && typeof delegateObj === "object") {
      delegateObj.target = ref.ptr;
      delegateObj.callbackName = String(callbackName ?? "");
    }
    return delegateObj;
  }

  // sub_12718f0 @ 0x12718f0: check plant sleeping/disabled/frozen state
  isincapacitated() {
    const p = this.m_plant;
    return Boolean(!p || p.sleeping || (p.frostStage || 0) >= 3);
  }

  // sub_9b9a50 @ 0x9b9a50: check board has at least one valid open planting cell
  updateAloeInternal(board) {
    return this.resolveBbEnumerateValid(board).length > 0;
  }

  // sub_1274648 @ 0x1274648: restore plant HP to maxHp
  updateAloeInternalSecondary(p) {
    if (p && typeof p.maxHp === "number" && p.hp < p.maxHp) {
      p.hp = p.maxHp;
    }
    return p ? p.hp : 0;
  }

  // PlantFramework::vfunc_41 @ 0x7c8834: base Plant Food activation
  invokeBaseActivatePlantFood(board, ctx) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return true;
  }

  // PlantFramework::vfunc_42 @ 0x7c8cc4: base Plant Food ended
  invokeBaseOnPlantFoodEnded(board) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return true;
  }

  // sub_7ca164 @ 0x7ca164: copy DamageInfo struct fields
  clonePlantStateSnapshot(dst, src) {
    const target = (dst && typeof dst === "object") ? dst : {};
    const source = (src && typeof src === "object") ? src : {};
    Object.assign(target, source);
    return target;
  }

  // sub_e34110 @ 0xe34110: play "attack_loop" on PlantAnimRig with "onAnimStoppedCallback" delegate (sub_14d90fc, sub_6fdddc)
  resolvePlayAttackLoop(callbackName = "onAnimStoppedCallback") {
    const delegate = { target: null, callbackName: "" };
    this.bindAnimCallbackDelegate(delegate, this, callbackName);
    this._activeRigDelegate = delegate;
    this._activeRigClip = "attack_loop";
    this._activeRigCallback = callbackName;
    return this._activeRigClip;
  }

  // sub_e327c4 @ 0xe327c4: transition Celery Stalker state (10..14) and bind "onAnimStoppedCallback" rig transition
  resolveTransitionCeleryStalker(nextState, board = null) {
    const st = Number(nextState);
    this.m_state = st;
    if (this.m_plant) {
      this.m_plant._celeryCppState = st;
    }
    if (st === 10) {
      this._activeRigClip = "attack";
      this._activeRigCallback = "onAnimStoppedCallback";
      this.m_lastAttack = (board && typeof board.animTime === "number") ? board.animTime : 0.0;
    } else if (st === 11) {
      this.resolvePlayAttackLoop("onAnimStoppedCallback");
    } else if (st === 12) {
      this._activeRigClip = "attack_end";
      this._activeRigCallback = "onAnimStoppedCallback";
    } else if (st === 13) {
      this._activeRigClip = "down";
      this._activeRigCallback = "onAnimStoppedCallback";
    } else if (st === 14) {
      this._activeRigClip = "up";
      this._activeRigCallback = "onAnimStoppedCallback";
    }
    return st;
  }

  // sub_5d8abc @ 0x5d8abc: check whether a target behind this Celery Stalker exists in trigger rect
  resolveWeakPtr(board) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const p = this.m_plant;
    if (!b || !p || !Array.isArray(b.zombies)) return false;
    const { LAWN_X, CELL_W } = getApkShared();
    const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.flying || z.bleedingOut) continue;
      if (z.row === p.row && (footX - z.x) >= 12 && (footX - z.x) <= 132) return true;
    }
    return false;
  }

  // sub_9bb9a8 @ 0x9bb9a8 / sub_9b9a50 @ 0x9b9a50: enumerate valid open board cells for Celery Stalker clone planting
  resolveBbEnumerateValid(board) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const p = this.m_plant;
    if (!b || !p || typeof b.canPlacePlant !== "function") return [];
    const { COLS, ROWS } = getApkShared();
    const openCells = [];
    for (let rr = 0; rr < ROWS; rr++) {
      for (let cc = 1; cc < COLS - 1; cc++) {
        if ((cc !== p.col || rr !== p.row) && b.canPlacePlant(p.id, cc, rr, p.tier || 1)) {
          openCells.push([cc, rr]);
        }
      }
    }
    return openCells;
  }

  // sub_e3374c @ 0xe3374c: prioritize cells with zombies, shuffle via MT19937 sub_b043cc (0xb043cc), and spawn PlantFoodPlantsToSpawn clones
  resolvePrioritizeCellsZombies(board, spawnCountOverride = null) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    const p = this.m_plant;
    if (!b || !p || !Array.isArray(b.plants) || !b.plants.includes(p)) return 0;
    const props = this.resolveResolveCeleryStalkerPropsPlant(b);
    const wantCnt = Math.max(1, Number(spawnCountOverride ?? props.PlantFoodPlantsToSpawn ?? 3));
    const openCells = this.resolveBbEnumerateValid(b);
    let spawned = 0;
    for (let si = 0; si < wantCnt && openCells.length > 0; si++) {
      // MT19937 uniform index selection matching sub_b043cc / sub_5ff2b8
      const pickIdx = Math.floor(Math.random() * openCells.length);
      const [sc, sr] = openCells.splice(pickIdx, 1)[0];
      if (typeof b.spawnPlant === "function") {
        const clone = b.spawnPlant(p.id, sc, sr, p.tier || 1, false, false, true, false, false);
        if (clone) this.m_PFSpawnedStalkers.push(clone);
        spawned++;
      }
    }
    return spawned;
  }

  // vfunc_7 @ 0xe327b4
  initPlantFramework(board) {
    this.m_lastAttack = 3.4028235e38;
    this.m_PFSpawnedStalkers = [];
    return this.resolveTransitionCeleryStalker(13, board);
  }

  // vfunc_32 @ 0xe34508
  vfunc_32(board) {
    const p = this.m_plant;
    const props = this.resolveResolveCeleryStalkerPropsPlant(board);
    const maxHp = Number((p && p.maxHp) || 2000);
    const curHp = Number((p && p.hp) ?? maxHp);
    const dmg2Thresh = Number(props.HitPointRemainingForDamage2 ?? maxHp * 0.33);
    const dmg1Thresh = Number(props.HitPointRemainingForDamage1 ?? maxHp * 0.66);
    if (curHp > dmg2Thresh) {
      if (curHp <= dmg1Thresh) {
        return this.resolveEnableDamagedWallyCheck();
      }
      return this.resolveEnableUndamagedWally();
    }
    return this.resolveEnableDamagedWally();
  }

  // vfunc_36 @ 0xe32dac
  // Evaluates sleep/disabled state (sub_12718f0), checks rear target (sub_5d8abc) and RetractionDelay (sub_e33534),
  // spawns PF clones in state 15 (sub_e3374c), and transitions states via sub_e327c4.
  updatePlantAbility(board, _dt, pProps, _chillRate) {
    if (this.isincapacitated()) {
      return false;
    }
    const curTime = (board && typeof board.animTime === "number") ? board.animTime : 0.0;
    const props = pProps || this.resolveResolveCeleryStalkerPropsPlant(board);
    const retractDelay = Number(props.RetractionDelay ?? 3.0);
    const hasTarget = this.resolveWeakPtr(board);

    if (this.m_state === 4) {
      if (hasTarget) {
        this.resolveTransitionCeleryStalker(10, board);
      } else if (this.m_lastAttack !== 3.4028235e38 && curTime >= this.m_lastAttack + retractDelay) {
        this.resolveTransitionCeleryStalker(13, board);
      }
    } else if (this.m_state === 13) {
      if (hasTarget) {
        this.resolveTransitionCeleryStalker(14, board);
      }
    } else if (this.m_state === 11) {
      if (!hasTarget) {
        this.resolveTransitionCeleryStalker(12, board);
      } else {
        this.m_lastAttack = curTime;
      }
    } else if (this.m_state === 15 && !board) {
      this.resolvePrioritizeCellsZombies(null);
      this.m_state = 4;
    }
    return false;
  }

  // vfunc_40 @ 0xe34998
  isInstantOrSingleUsePlant(board) {
    return this.updateAloeInternal(board);
  }

  // vfunc_41 @ 0xe34a80
  // Restores plant health to max (sub_1274648), enters state 15, delegates to PlantFramework_vfunc_41_0x7c8834 (0x7c8834)
  activatePlantFood(board, ctx) {
    const p = (ctx && ctx.p) || this.m_plant;
    this.updateAloeInternalSecondary(p);
    this.vfunc_32(board);
    this.m_state = 15;
    if (!ctx) {
      return this.invokeBaseActivatePlantFood(board, ctx);
    }
    const { pam, rigApi, prof, tierProps } = ctx;
    const onDurCs = (rigApi && pam && pam.clips && pam.clips.plantfood_on && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_on", 14.0 / 30.0)
      : (14.0 / 30.0);
    const midDurCs = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 7.0 / 30.0)
      : (7.0 / 30.0);
    const offDurCs = (rigApi && pam && pam.clips && pam.clips.plantfood_off && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood_off", 16.0 / 30.0)
      : (16.0 / 30.0);
    p._threePhasePfSeq = { onDur: onDurCs, offDur: offDurCs };
    p.pfTimer = onDurCs + 2.0 * midDurCs + offDurCs;
    p.pfElapsed = 0;
    const spawnCnt = Math.max(1, Number((prof && prof.suffixStats.PlantFoodPlantsToSpawn) ?? tierProps.PlantFoodPlantsToSpawn ?? 3));
    board.pendingAmbushActions.push({
      rem: onDurCs,
      fn: () => {
        this.resolvePrioritizeCellsZombies(board, spawnCnt);
      },
    });
    return true;
  }

  // vfunc_42 @ 0xe34fa4
  // Calls PlantFramework_vfunc_42_0x7c8cc4 (0x7c8cc4) and sets state = 4
  onPlantFoodEnded(board) {
    this.invokeBaseOnPlantFoodEnded(board);
    this.m_state = 4;
    return 4;
  }

  // vfunc_77 @ 0xe345f0
  // Updates damage layers and copies DamageInfo via sub_7ca164
  getWeaponSpawnOffset(damageInfo, outCopy) {
    this.vfunc_32(null);
    return this.clonePlantStateSnapshot(outCopy, damageInfo);
  }

  // vfunc_80 @ 0xe353ac
  getFrameworkHeight(board) {
    const p = this.m_plant;
    const isHidden = Boolean(
      (p && (p._celeryState === "hidden" || (p.hiding && !p._celeryState))) ||
      (!p && this.m_state === 13)
    );
    if (board) {
      return isHidden ? "ground" : "normal";
    }
    return isHidden ? 0 : 2;
  }

  // vfunc_86 @ 0xe353a4
  onPlantAnimEvent() {
    return false;
  }

  // vfunc_96 @ 0xe34fd0
  // Matches finished clip label ("attack_loop", "attack_end", "attack", "down", "up") and advances state / rig callback
  syncPlantAnimRigClips(clipLabel, board = null) {
    const clip = String(clipLabel || "");
    if (clip.includes("attack_loop")) {
      return this.resolvePlayAttackLoop("onAnimStoppedCallback");
    }
    if (clip.includes("attack_end")) {
      this.m_state = 4;
      this._activeRigClip = "idle";
      return this.m_state;
    }
    if (clip.includes("attack")) {
      return this.resolveTransitionCeleryStalker(11, board);
    }
    if (clip.includes("down")) {
      this._activeRigClip = "idle";
      return this.m_state;
    }
    if (clip.includes("up")) {
      this.m_state = 4;
      return this.m_state;
    }
    return this.m_state;
  }

  vfunc_38_FireAttack(board, ctx) {
    const { p, footX } = ctx;
    const behindTargets = board.zombies.filter((z) => !z.hypnotized && !z.flying && !z.bleedingOut && z.row === p.row && (footX - z.x) >= 12 && (footX - z.x) <= 132);
    if (!behindTargets.length) return false;
    const celFlags = (p.actionDamageFlags && p.actionDamageFlags.length) ? [...p.actionDamageFlags] : ["bypass_shield"];
    for (const t of behindTargets) {
      board._damageZombie(t, Number(p.dmg ?? 30), true, [], false, { damageFlags: celFlags });
    }
    return true;
  }
}

RtClassRegistry.registerOopClass("CeleryStalkerProps", CeleryStalkerProps, "PropertySheetBase", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantCeleryStalker", PlantCeleryStalker, "PlantFramework", PlantCeleryStalker.binaryMetadata);
export default PlantCeleryStalker;
