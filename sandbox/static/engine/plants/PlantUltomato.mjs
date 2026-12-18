/**
 * PlantUltomato.mjs
 * Pure ES6 implementation of libPVZ2.so PlantUltomato.
 * RTTI Inheritance: PlantUltomato -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2441b18 (121 virtual slots)
 * Bound Solstice Entities: ultomato
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class UltomatoProps extends PlantPropertySheet {
  constructor() {
    super();
    this.BeamDPSUpgrade1 = 100;
    this.BeamDPSUpgrade2 = 100;
    this.BeamDPSUpgrade3 = 100;
    this.HitpointsUpgrade2 = 100;
    this.HitpointsUpgrade3 = 100;
    this.CostPerExistingPlant = 0;
    this.ResetLaunchTimeOnUpgrade = 0.5;
    this.BeamStartOffset = { mX: 0, mY: 0 };
    this.BeamStartArtOffset = { mX: 0, mY: 0 };
    this.BeamEndArtOffset = { mX: 0, mY: 0 };
  }
}

export class PlantUltomato extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2441b18",
    virtualSlotCount: 121,
    rttiChain: ["PlantUltomato", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["ultomato"],
    referencedClipsAndEvents: [
      "PlantAnimRig_Ultomato",
      "animation3",
      "animation2",
      "animation1",
      "POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER",
      "onAnimStoppedCallback",
      "Play_PeaPod_Fire_PF",
      "use_action",
      "PlantTypeUltomato",
      "attack1_start",
      "attack2_start",
      "attack3_start",
      "attack1_loop",
      "attack2_loop",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_level = 0;
    this.m_destroyAfterPlantfoodTime = 3.4028235e38;
    this.m_beamEndTime = 3.4028235e38;
    this.m_beamTargetPositionBoardSpace = { x: 0.0, y: 0.0 };
    this.m_beamState = 0;
    this.m_beamTarget = null;
    this.m_beamRig = null;
    this.m_beamHitFX = null;
    this.m_beamOriginFX = null;
  }

  // sub_abb938 @ 0xabb938: compute row render order ((base + offset) + row * 16000)
  resolveComputeRowRender(baseOrder, row, offset = 0) {
    return (Number(baseOrder) + Number(offset)) + ((row | 0) * 16000);
  }

  // sub_14d90fc @ 0x14d90fc: copy-construct RtWeakPtr handle wrapping target
  wrapWeakPtr(target) {
    const resolved = target && target.target !== undefined ? target.target : (target || null);
    return { target: resolved, valid: Boolean(resolved) };
  }

  // sub_14d91c8 @ 0x14d91c8: reset and move-assign RtWeakPtr handle
  assignWeakPtr(srcHandle) {
    return srcHandle && srcHandle.target !== undefined ? srcHandle.target : (srcHandle || null);
  }

  // sub_5d8abc @ 0x5d8abc: RtWeakPtr::IsValid
  resolveWeakPtr(ptr) {
    if (!ptr) return 0;
    return Boolean(ptr.target !== undefined ? ptr.target : ptr) ? 1 : 0;
  }

  // sub_6fdddc @ 0x6fdddc: construct Sexy::Delegate1<std::string const&> RMethod callback descriptor
  bindAnimCallbackDelegate(weakHandle, methodName, fn) {
    const owner = (weakHandle && weakHandle.target) || this;
    return {
      target: owner,
      methodName: String(methodName || ""),
      invoke: typeof fn === "function" ? fn : ((...args) => (typeof owner[methodName] === "function" ? owner[methodName](...args) : 0)),
    };
  }

  // sub_140461c @ 0x140461c: spawn & configure Effect_PopAnim laser beam rig at renderOrder
  createBeamEffectPopAnim(pamName, clipName, renderOrder) {
    return {
      rtClass: "Effect_PopAnim",
      pam: String(pamName || ""),
      clip: String(clipName || ""),
      renderOrder: Number(renderOrder) || 0,
      visible: false,
    };
  }

  // sub_135a5cc @ 0x135a5cc: RenderQueue::EnqueueDrawDelegate
  resolveCcRegisterCustom(renderQueue, renderOrder, owner, tag) {
    if (renderQueue && typeof renderQueue.enqueue === "function") {
      renderQueue.enqueue(renderOrder, owner, tag);
      return 1;
    }
    return 0;
  }

  // sub_1273244 @ 0x1273244: Plant::Die / destroy Ultomato on board
  destroyOwningPlant(plant, reasonFlags, board = null) {
    if (!plant) return 0;
    plant.dead = true;
    plant.hp = 0;
    plant.destroyReason = reasonFlags;
    const b = board || plant.m_board || null;
    if (b && Array.isArray(b.plants)) {
      const idx = b.plants.indexOf(plant);
      if (idx !== -1) b.plants.splice(idx, 1);
    }
    return 1;
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base activatePlantFood
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base onPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return 1;
  }

  // sub_153bc20 @ 0x153bc20: Sexy::Color::Construct(r, g, b, a)
  resolveBcPackColor(r = 0, g = 0, b = 0, a = 0) {
    return { r: r | 0, g: g | 0, b: b | 0, a: a | 0 };
  }

  // sub_9e06dc @ 0x9e06dc: PopAnimRig::SetColorTint
  resolveDcApplyRGBA(rig, color) {
    if (rig) {
      rig.colorTint = color;
      return 1;
    }
    return 0;
  }

  // sub_1271688 @ 0x1271688: Plant::ApplyPlantCondition (condition 9 post-PF self-destruct incapacitation)
  invokeApplyPlantCondition(plant, condId, duration) {
    if (!plant) return 0;
    if (!plant.plantConditions) plant.plantConditions = {};
    plant.plantConditions[condId] = duration;
    plant._postPfIncapacitated = true;
    return 1;
  }

  // sub_7c92f8 @ 0x7c92f8: PlantFramework::vfunc_79 base weapon fire sound lookup
  invokeBaseSpawnWeaponProjectile(...args) {
    if (typeof super.spawnWeaponProjectile === "function") {
      return super.spawnWeaponProjectile(...args);
    }
    return "";
  }

  // sub_ce4d8c @ 0xce4d8c: get active Board instance
  getActiveBoard(board = null) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_abb580 @ 0xabb580: Board::ShakeBoard(board, xMag, yMag, dur)
  applyGasAuraModifier(board, xMag, yMag, dur) {
    if (board && typeof board._shakeBoard === "function") {
      board._shakeBoard(xMag, yMag, dur);
      return 1;
    }
    return 0;
  }

  // sub_1275ad4 @ 0x1275ad4: Plant::ExecuteAreaActionDamage across valid board zombies
  findIceburgTargetZombie(board, plant, actionIdx = 1) {
    if (!board || !plant || !Array.isArray(board.zombies)) return 0;
    const act = (plant.actions && plant.actions[actionIdx]) || null;
    const dmg = Number((act && act.Damage) || plant.pfDamage || 2700);
    let hits = 0;
    for (const z of board.zombies) {
      if (z && !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0 && typeof board._damageZombie === "function") {
        board._damageZombie(z, dmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield", "plantfood_effect"] });
        hits += 1;
      }
    }
    return hits;
  }

  // sub_c6cd8c @ 0xc6cd8c: PlantType::GetPropertySheetForLevel
  resolveRevivablePlantRecord() {
    return this.resolveResolveUltomatoProps();
  }

  // sub_c6e274 @ 0xc6e274: PlantType::vfunc_8 get sun cost for current level
  resolvePlantTypeVfuncGet(plant, props) {
    return Number((plant && plant.sunCost) ?? (props && props.Cost) ?? 250);
  }

  // sub_a38d18 @ 0xa38d18: AudioMgr::PostGlobalEvent
  invokePostEvent(board, soundName) {
    if (board && typeof board._playSound === "function") {
      board._playSound(soundName);
      return 1;
    }
    return 0;
  }

  // sub_1274648 @ 0x1274648: Plant::RestoreFullHealth — recompute stage MaxHP and heal to full
  updateAloeInternal(plant) {
    if (!plant) return 0;
    const nextMaxHp = this.getWeaponAttackCooldown();
    plant.maxHp = nextMaxHp;
    plant.hp = nextMaxHp;
    return nextMaxHp;
  }

  // sub_96c98c @ 0x96c98c: MessageRouter::FlushDeferredQueue
  syncGargantuarLayerVisibility(board = null) {
    if (board && Array.isArray(board._deferredMessages) && board._deferredMessages.length > 0) {
      board._deferredMessages.length = 0;
      return 1;
    }
    return 0;
  }

  // sub_10cc164 @ 0x10cc164: PlantBoostMgr::GetInstance
  resolveCcBfcBfc(board = null) {
    if (board) {
      if (!board._plantBoostMgr) board._plantBoostMgr = { zenBoosts: new Set() };
      return board._plantBoostMgr;
    }
    return { zenBoosts: new Set() };
  }

  // sub_1182b6c @ 0x1182b6c: PlantNameMapper::GetInstance
  updatePeapodInternal() {
    return { prefix: "plant_" };
  }

  // sub_1182bfc @ 0x1182bfc: PlantNameMapper::GetPlantTypeId
  updatePeapodInternalSecondary(_mapper, plant) {
    return String((plant && plant.id) || "ultomato").toLowerCase();
  }

  // sub_14063d0 @ 0x14063d0: Board::IsPreFightOrBoostBlocked
  isinseedchooserorpreview(board = null) {
    return Boolean(board && board.isPreFightSeedSelection) ? 1 : 0;
  }

  // sub_10ccc18 @ 0x10ccc18: PlantBoostMgr::ConsumeZenGardenBoost
  updatePeapodInternalTertiary(boostMgr, typeId) {
    if (boostMgr && boostMgr.zenBoosts instanceof Set && boostMgr.zenBoosts.has(typeId)) {
      boostMgr.zenBoosts.delete(typeId);
      return 1;
    }
    return 0;
  }

  // sub_1272b84 @ 0x1272b84: Plant::ScheduleNextAttackTime
  invokeScheduleNextAttackTime(plant, board, delaySec) {
    const now = Number((board && board.elapsed) || 0);
    const nextT = now + Number(delaySec || 0);
    if (plant) plant.f32_d0 = nextT;
    return nextT;
  }

  // sub_fa2e7c @ 0xfa2e7c: resolve UltomatoProps
  resolveResolveUltomatoProps() {
    const p = this.m_plant;
    return (p && (p.tierProps || p.props || (p.obb && p.obb.props && p.obb.props.objdata))) || new UltomatoProps();
  }

  // sub_fa137c @ 0xfa137c: update PlantAnimRig_Ultomato stage level (+0x424 = 0..2) and idle clip weights
  resolveUpdatePlantAnimRigUltomato(rig, stageLevel) {
    const lvl = Math.max(0, Math.min(2, Number(stageLevel) | 0));
    if (rig) {
      rig.m_ultomatoLevel = lvl;
      if (typeof rig.playIdle === "function") rig.playIdle();
    }
    if (this.m_plant) {
      this.m_plant.heads = lvl + 1;
    }
    return lvl;
  }

  // sub_fa1cb4 @ 0xfa1cb4: create m_beamHitFX (POPANIM_EFFECTS_ULTOMATO_HIT_FX) & m_beamOriginFX (POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER_START)
  resolveCreateBeamHitFXPOPANIM(clipName, renderOrder) {
    const scale = this.m_level === 2 ? 2.0 : (this.m_level === 1 ? 1.5 : 1.0);
    this.m_beamHitFX = {
      pam: "POPANIM_EFFECTS_ULTOMATO_HIT_FX",
      clip: clipName,
      renderOrder: renderOrder + 1,
      scale,
      visible: false,
    };
    this.m_beamOriginFX = {
      pam: "POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER_START",
      clip: clipName,
      renderOrder: renderOrder + 1,
      scale,
      visible: false,
    };
    return 1;
  }

  // sub_fa32b0 @ 0xfa32b0: spawn "POPANIM_EFFECTS_ULTOMATO_TRANSITION_FX" ("ANIMATION") when upgrading stage or triggering PF
  resolveSpawnPOPANIMEFFECTS(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    const fxPam = "POPANIM_EFFECTS_ULTOMATO_TRANSITION_FX";
    if (b && typeof b._getPam === "function") {
      b._getPam("popanim", fxPam);
    }
    if (p) p._transitionFx = { pam: fxPam, clip: "ANIMATION" };
    return 1;
  }

  // sub_f9ffcc @ 0xf9ffcc: count existing Ultomato stages on board for escalating sun cost
  resolveCountExistingUltomato(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!b || !Array.isArray(b.plants)) return 0;
    let totalStages = 0;
    for (const other of b.plants) {
      if (other && String(other.id || "").toLowerCase() === "ultomato") {
        totalStages += Math.max(1, Number(other.heads || 1));
      }
    }
    return totalStages;
  }

  // sub_fa281c @ 0xfa281c: acquire beam target in lane and activate laser beam state 1
  resolveAcquireBeamTarget(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.zombies)) return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    const footX = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
    const target = b.zombies
      .filter((z) => z && !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.hp > 0 && z.row === p.row && z.x > footX - 8)
      .sort((a, z2) => a.x - z2.x)[0];
    if (!target) return 0;
    this.m_beamState = 1;
    this.m_beamTarget = target;
    if (this.m_beamHitFX) this.m_beamHitFX.visible = true;
    if (this.m_beamOriginFX) this.m_beamOriginFX.visible = true;
    return 1;
  }

  // sub_fa548c @ 0xfa548c: play stage-appropriate attack{1..3}_loop clip on PlantAnimRig_Ultomato
  resolvePlayStageAppropriate(rig, delegateOrFn) {
    const fn = delegateOrFn && typeof delegateOrFn.invoke === "function" ? delegateOrFn.invoke : delegateOrFn;
    const loopClip = this.m_level === 2 ? "attack3_loop" : (this.m_level === 1 ? "attack2_loop" : "attack1_loop");
    if (rig && typeof rig.play === "function") {
      rig.play(loopClip, false, fn);
      return 1;
    }
    return 0;
  }

  // sub_fa571c @ 0xfa571c: play stage-appropriate attack{1..3}_end clip on PlantAnimRig_Ultomato
  resolvePlayStageAppropriateCheck(rig, delegateOrFn) {
    const fn = delegateOrFn && typeof delegateOrFn.invoke === "function" ? delegateOrFn.invoke : delegateOrFn;
    const endClip = this.m_level === 2 ? "attack3_end" : (this.m_level === 1 ? "attack2_end" : "attack1_end");
    this.m_beamState = 0;
    if (this.m_beamHitFX) this.m_beamHitFX.visible = false;
    if (this.m_beamOriginFX) this.m_beamOriginFX.visible = false;
    if (rig && typeof rig.play === "function") {
      rig.play(endClip, false, fn);
      return 1;
    }
    return 0;
  }

  // Unowned runtime hook preserved untouched for live 60FPS Board dispatch
  vfunc_38_FireAttack(board, ctx) {
    const { clamp } = getApkShared();
    const { p, footX, tierProps, px, py } = ctx;
    const stage = clamp(p.heads || 1, 1, 3);
    const laserPam = "POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER";
    const hitPam = "POPANIM_EFFECTS_ULTOMATO_HIT_FX";
    board._getPam("popanim", laserPam);
    board._getPam("popanim", hitPam);
    const beamClip = stage >= 3 ? "animation3" : stage === 2 ? "animation2" : "animation1";
    const targetZ = board.zombies
      .filter((z) => !z.hypnotized && !z.isUnderDancerPiano && !z.bleedingOut && z.hp > 0 && z.row === p.row && z.x > footX - 8)
      .sort((a, b) => a.x - b.x)[0];
    if (!targetZ) return false;
    const up1 = Number(tierProps.BeamDPSUpgrade1 || 450);
    const up2 = Number(tierProps.BeamDPSUpgrade2 || 900);
    const beamDmg = stage >= 3 ? up2 : stage === 2 ? up1 : Math.max(250, p.dmg || 300);
    board.splats.push({ pam: laserPam, clip: beamClip, x: px, y: py, scale: 1.0, elapsed: 0, dur: 0.55 });
    board.splats.push({ pam: hitPam, clip: "animation", x: targetZ.x, y: py, scale: 1.0, elapsed: 0, dur: 0.42 });
    board._damageZombie(targetZ, beamDmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
    return true;
  }

  // vfunc_7 @ 0xfa10bc
  initPlantFramework() {
    const p = this.m_plant;
    this.m_level = 0;
    this.m_destroyAfterPlantfoodTime = 3.4028235e38;
    this.m_beamEndTime = 3.4028235e38;
    this.m_beamState = 0;
    const rigClass = "PlantAnimRig_Ultomato";
    const rig = p && p.m_animRig;
    if (rig) rig.rigClass = rigClass;
    this.resolveUpdatePlantAnimRigUltomato(rig, this.m_level);

    const beamClip = this.m_level === 2 ? "animation3" : (this.m_level === 1 ? "animation2" : "animation1");
    const renderOrder = this.resolveComputeRowRender(412000, 4, 0);
    const createdBeam = this.createBeamEffectPopAnim("POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER", beamClip, renderOrder);
    this.m_beamRig = this.assignWeakPtr(this.wrapWeakPtr(createdBeam));
    return this.resolveCreateBeamHitFXPOPANIM(beamClip, renderOrder);
  }

  // vfunc_11 @ 0xfa3690
  serializePlantFramework(renderQueue = null) {
    const renderOrder = this.resolveComputeRowRender(412000, 4, 0);
    const rodataTag = "L1\\";
    this.resolveCcRegisterCustom(renderQueue, renderOrder, this, rodataTag);
    return renderOrder;
  }

  // vfunc_18 @ 0xfa3688
  onPlantDying() {
    return 0;
  }

  // vfunc_29 @ 0xfa2e30
  getWeaponAttackCooldown() {
    const props = this.resolveResolveUltomatoProps();
    if (this.m_level === 1) return Math.trunc(Number(props.HitpointsUpgrade2 ?? 300));
    if (this.m_level === 2) return Math.trunc(Number(props.HitpointsUpgrade3 ?? 300));
    return Math.trunc(Number(props.Hitpoints ?? (this.m_plant && this.m_plant.maxHp) ?? 300));
  }

  // vfunc_34 @ 0xfa25a4
  onPlantStateReset(board = null) {
    const p = this.m_plant;
    if (!p || (p.i32_9c ?? p.m_state) !== 10) return 0;
    const b = board || p.m_board || null;
    const now = Number((b && b.elapsed) || 0);
    if (now >= this.m_destroyAfterPlantfoodTime) {
      return this.destroyOwningPlant(p, 0x800000000, b);
    }
    return 0;
  }

  // vfunc_40 @ 0xfa263c
  isInstantOrSingleUsePlant() {
    const p = this.m_plant;
    const pfActive = typeof this.isPlantFoodActive === "function" ? Boolean(this.isPlantFoodActive()) : Boolean(p && (p.pfTimer || 0) > 0);
    if (pfActive || (p && (p.i32_9c ?? p.m_state) === 10)) return 0;
    return 1;
  }

  // vfunc_41 @ 0xfa34cc
  activatePlantFood(board = null, ctx = null) {
    const pObj = (ctx && ctx.p) || this.m_plant;
    if (this.m_level <= 1 && (!pObj || (pObj.i32_9c ?? pObj.m_state) !== 10)) {
      this.resolveSpawnPOPANIMEFFECTS(board);
    }
    this.m_beamState = 0;

    if (!ctx) {
      this.invokeBaseActivatePlantFood(board, ctx);
      return true;
    }

    const { p, pam, rigApi, cx, cy } = ctx;
    const pfDurUlt = (rigApi && pam && pam.clips && pam.clips.plantfood && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, "plantfood", 69.0 / 30.0)
      : (69.0 / 30.0);
    const detAtUlt = (rigApi && pam && rigApi.getClipEventTime)
      ? rigApi.getClipEventTime(pam, "plantfood", ["use_action", "use_special"], 25.0 / 30.0)
      : (25.0 / 30.0);
    p._pfClipSeq = [{ clip: "plantfood", dur: pfDurUlt, loop: false }];
    p.pfTimer = pfDurUlt;
    p.pfElapsed = 0;
    const ultPfDmg = Number((p.actions && p.actions[1] && p.actions[1].Damage) || p.pfDamage || 2700);
    board.pendingAmbushActions.push({
      rem: Math.max(0.05, detAtUlt),
      fn: () => {
        if (!board.plants.includes(p)) return;
        board._getPam("popanim", "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP");
        board.splats.push({ pam: "POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP", clip: "explosion", x: cx, y: cy, scale: 1.6, elapsed: 0, dur: 1.8 });
        for (const z of board.zombies) {
          if (z && !z.hypnotized && !z.isUnderDancerPiano && z.hp > 0) {
            board._damageZombie(z, ultPfDmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield", "plantfood_effect"] });
          }
        }
        p.pfTimer = 0;
        p._pfClipSeq = null;
        p.hp = 0;
        const selfIdx = board.plants.indexOf(p);
        if (selfIdx !== -1) board.plants.splice(selfIdx, 1);
      },
    });
    return true;
  }

  // vfunc_42 @ 0xfa3528
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    const p = this.m_plant;
    const rigClass = "PlantAnimRig_Ultomato";
    if (p && p.m_animRig) {
      p.m_animRig.rigClass = rigClass;
      const clearColor = this.resolveBcPackColor(0, 0, 0, 0);
      this.resolveDcApplyRGBA(p.m_animRig, clearColor);
    }
    const now = Number((board && board.elapsed) || 0);
    this.m_destroyAfterPlantfoodTime = now + 1.0;
    if (p) {
      p.m_state = 10;
      p.i32_9c = 10;
      this.invokeApplyPlantCondition(p, 9, 3.4028235e38);
    }
    return 1;
  }

  // vfunc_58 @ 0x1022e04
  blocksPlantFoodActivation(actionIdx = 0) {
    return Number(actionIdx) === 1 ? (1 << 12) : 0;
  }

  // vfunc_59 @ 0xfa4bfc
  removePlantEntity() {
    const p = this.m_plant;
    if (!this.resolveWeakPtr(p)) return 0;
    const rigClass = "PlantAnimRig_Ultomato";
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(weakSelf, "onAnimStoppedCallback");
    if (p.m_animRig) {
      p.m_animRig.rigClass = rigClass;
      p.m_animRig._stoppedCallbackName = delegate.methodName;
    }
    return 1;
  }

  // vfunc_76 @ 0x1022e14
  canFireWeaponAction() {
    const p = this.m_plant;
    return Number((p && (p.i32_9c ?? p.m_state)) ?? 0) !== 10 ? 1 : 0;
  }

  // vfunc_79 @ 0xfa3c30
  spawnWeaponProjectile(...args) {
    const pfActive = typeof this.isPlantFoodActive === "function"
      ? Boolean(this.isPlantFoodActive())
      : Boolean(this.m_plant && (this.m_plant.pfTimer || 0) > 0);
    if (pfActive) {
      return "Play_PeaPod_Fire_PF";
    }
    return this.invokeBaseSpawnWeaponProjectile(...args);
  }

  // vfunc_86 @ 0xfa2684
  onPlantAnimEvent(eventName, board = null) {
    const name = typeof eventName === "string" ? eventName : String(eventName || "");
    if (name !== "use_action") return 0;
    const p = this.m_plant;
    const pfActive = typeof this.isPlantFoodActive === "function"
      ? Boolean(this.isPlantFoodActive())
      : Boolean(p && (p.pfTimer || 0) > 0);
    if (!pfActive) return 0;
    const b = this.getActiveBoard(board);
    this.applyGasAuraModifier(b, 3, -4, 0.0);
    this.findIceburgTargetZombie(b, p, 1);
    return 1;
  }

  // vfunc_91 @ 0xfa3ca8
  updatePeriodicPower(board = null) {
    const p = this.m_plant;
    if (!p || this.m_level < 0) return 0.0;
    const typeClass = "PlantTypeUltomato";
    p._plantTypeClass = typeClass;
    const props = this.resolveRevivablePlantRecord();
    const baseCost = this.resolvePlantTypeVfuncGet(p, props);
    const perExisting = Number(props.CostPerExistingPlant ?? 100);
    let count = this.resolveCountExistingUltomato(board);
    let totalSun = 0.0;
    for (let s = 0; s <= this.m_level; s++) {
      const dec = count > 0 ? 1 : 0;
      totalSun += baseCost + perExisting * (count - dec);
      count -= dec;
    }
    return totalSun;
  }

  // vfunc_96 @ 0xfa4e14
  syncPlantAnimRigClips(clipName, board = null) {
    const p = this.m_plant;
    const name = typeof clipName === "string" ? clipName : String(clipName || "");
    const rigClass = "PlantAnimRig_Ultomato";
    const weakSelf = this.wrapWeakPtr(this);
    const rig = p && p.m_animRig;
    if (rig) {
      rig.rigClass = rigClass;
      rig._stoppedCallbackName = "onAnimStoppedCallback";
    }
    if (name === "attack1_start" || name === "attack2_start" || name === "attack3_start") {
      if (this.resolveAcquireBeamTarget(board)) {
        if (p) p.f32_d0 = Number(p.f32_d0 || 0) + 2.0;
        const loopDelegate = this.bindAnimCallbackDelegate(weakSelf, "onAnimStoppedCallback", () => this.syncPlantAnimRigClips(`attack${this.m_level + 1}_loop`, board));
        return this.resolvePlayStageAppropriate(rig, loopDelegate);
      }
      const endDelegate = this.bindAnimCallbackDelegate(weakSelf, "onAnimStoppedCallback", () => this.syncPlantAnimRigClips(`attack${this.m_level + 1}_end`, board));
      return this.resolvePlayStageAppropriateCheck(rig, endDelegate);
    }
    if (name === "attack1_loop" || name === "attack2_loop" || name === "attack3_loop") {
      const endDelegate = this.bindAnimCallbackDelegate(weakSelf, "onAnimStoppedCallback", () => this.syncPlantAnimRigClips(`attack${this.m_level + 1}_end`, board));
      return this.resolvePlayStageAppropriateCheck(rig, endDelegate);
    }
    if (name === "attack1_end" || name === "attack2_end" || name === "attack3_end") {
      if (rig && typeof rig.playIdle === "function") rig.playIdle();
      return 1;
    }
    return 0;
  }

  // vfunc_105 @ 0xfa2fd8
  vfunc_105(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    this.invokePostEvent(b, "Play_Plant");
    const rigClass = "PlantAnimRig_Ultomato";
    const rig = p && p.m_animRig;
    if (rig) rig.rigClass = rigClass;
    this.m_level = Math.min(2, (this.m_level | 0) + 1);
    this.resolveUpdatePlantAnimRigUltomato(rig, this.m_level);
    this.updateAloeInternal(p);
    this.syncGargantuarLayerVisibility(b);

    if (!this.isinseedchooserorpreview(b)) {
      const boostMgr = this.resolveCcBfcBfc(b);
      const mapper = this.updatePeapodInternal();
      const typeId = this.updatePeapodInternalSecondary(mapper, p);
      if (this.updatePeapodInternalTertiary(boostMgr, typeId)) {
        this.activatePlantFood(b, null);
      }
    }

    this.resolveSpawnPOPANIMEFFECTS(b);
    if (p && (p.i32_9c ?? p.m_state) === 4) {
      const props = this.resolveResolveUltomatoProps();
      const resetDelay = Number(props.ResetLaunchTimeOnUpgrade ?? 0.5);
      this.invokeScheduleNextAttackTime(p, b, resetDelay);
    }
    return this.m_level;
  }
}

RtClassRegistry.registerOopClass("UltomatoProps", UltomatoProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantUltomato", PlantUltomato, "PlantFramework", PlantUltomato.binaryMetadata);
export default PlantUltomato;
