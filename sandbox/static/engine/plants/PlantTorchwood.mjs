/**
 * PlantTorchwood.mjs
 * Pure ES6 implementation of libPVZ2.so PlantTorchwood.
 * RTTI Inheritance: PlantTorchwood -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2461e28 (121 virtual slots)
 * Bound Solstice Entities: torchwood, custom_torchwood
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class TorchwoodProps extends PlantPropertySheet {
  constructor() {
    super();
    this.ConvertProjectiles = [];
    this.NormalWarmingRadius = null;
    this.PlantfoodWarmingRadius = null;
    this.LevelToStartAutoBoost = 999;
  }
}

export class PlantTorchwood extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2461e28",
    virtualSlotCount: 121,
    rttiChain: ["PlantTorchwood", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["torchwood", "custom_torchwood"],
    referencedClipsAndEvents: ["WarmingRadius", "Play_Torchwood_PF", "PlantAnimRig_Torchwood", "onAnimStoppedCallback", "use_action"],
  });

  constructor(plant) {
    super(plant);
    this.m_isInvincible = false;
    this.u8_10 = 0;
    this.m_affectedProjectiles = new Set();
    this.m_warmingRadius = null;
    this.m_lastAttack = 0;
    this.m_flameAnimationComplete = false;
    this.u8_3c = 0;
    this.m_explodedAtTime = 3.4028235e38;
    this.m_lastExplosionPropagationDistance = -1;
    this.m_damagedEntities = new Set();
  }

  // sub_b9285c @ 0xb9285c: Plant::GetComponentRunner (+112)
  resolveObjectWeakPtr(plant) {
    if (!plant) return null;
    if (!plant.m_componentRunner) {
      plant.m_componentRunner = { components: new Map() };
    }
    return plant.m_componentRunner;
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

  // sub_e7231c @ 0xe7231c: ComponentWarmingRadius::CreateAndAttach
  resolveComponentWarmingRadiusCreateAndAttach(compRunner, ownerHandle, compName) {
    const comp = {
      type: "ComponentWarmingRadius",
      name: String(compName || "WarmingRadius"),
      owner: ownerHandle && ownerHandle.target !== undefined ? ownerHandle.target : ownerHandle,
      props: null,
    };
    if (compRunner && compRunner.components instanceof Map) {
      compRunner.components.set(comp.name, comp);
    }
    return comp;
  }

  // sub_147d6e4 @ 0x147d6e4: IsPlantLevelingEnabled
  isplantlevelingenabled() {
    return 1;
  }

  // sub_10cc164 @ 0x10cc164: PlantBoostMgr::GetInstance
  resolveCcBfcBfc(board = null) {
    if (board) {
      if (!board._plantBoostMgr) board._plantBoostMgr = { boostedIds: new Set() };
      return board._plantBoostMgr;
    }
    return { boostedIds: new Set() };
  }

  // sub_1182b6c @ 0x1182b6c: PlantNameMapper::GetInstance
  updatePeapodInternal() {
    return { prefix: "plant_" };
  }

  // sub_1182bfc @ 0x1182bfc: PlantNameMapper::GetPlantTypeId
  updatePeapodInternalSecondary(_mapper, plant) {
    return String((plant && plant.id) || "torchwood").toLowerCase();
  }

  // sub_10cc2bc @ 0x10cc2bc: PlantBoostMgr::ApplyAutoBoost(boostMgr, plant, typeId, boostFlag)
  invokeApplyAutoBoost(boostMgr, plant, typeId, boostFlag = 4) {
    if (boostMgr && boostMgr.boostedIds instanceof Set) {
      boostMgr.boostedIds.add(`${typeId}:${boostFlag}`);
    }
    if (plant) {
      plant._autoBoostQueued = true;
    }
    return 1;
  }

  // sub_10b0608 @ 0x10b0608: post positional plant audio event
  playSoundEvent(board, soundName) {
    if (board && typeof board._playSound === "function") {
      board._playSound(soundName);
      return 1;
    }
    return 0;
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base activatePlantFood
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return true;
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

  // sub_7ca164 @ 0x7ca164: DamageInfo copy constructor / mutator
  clonePlantStateSnapshot(damageInfo, overrides = null) {
    if (!damageInfo || typeof damageInfo !== "object") return damageInfo;
    return overrides ? { ...damageInfo, ...overrides } : { ...damageInfo };
  }

  // sub_1271eac @ 0x1271eac: Plant::IsAliveAndActive
  resolveEacCheckWhether(plant) {
    return Boolean(plant && (plant.hp ?? 1) > 0 && !plant.crushed);
  }

  // sub_c36fe4 @ 0xc36fe4: Zombie::GetRtClass / dynamic cast check to opposing Zombie
  isZombieEntityInstance(target) {
    if (!target || typeof target !== "object" || target.isPlant || target.hypnotized) return null;
    return target;
  }

  // sub_ed17b0 @ 0xed17b0: resolve TorchwoodProps
  resolveResolveTorchwoodProps() {
    const p = this.m_plant;
    return (p && (p.tierProps || p.props || (p.obb && p.obb.props && p.obb.props.objdata))) || new TorchwoodProps();
  }

  // sub_77d090 @ 0x77d090: configure ComponentWarmingRadius props
  applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(comp, warmingProps) {
    if (!comp) return null;
    comp.props = warmingProps || null;
    return comp;
  }

  // sub_ed3eb0 @ 0xed3eb0: play death "explosion" clip on PlantAnimRig_Torchwood with completion callback
  resolvePlayDeathExplosion(rig, delegateOrFn) {
    const fn = delegateOrFn && typeof delegateOrFn.invoke === "function" ? delegateOrFn.invoke : delegateOrFn;
    if (rig && typeof rig.play === "function") {
      rig.play("explosion", false, fn);
      return 1;
    }
    return 0;
  }

  // Reflected RMethod callback when Torchwood death explosion animation completes
  onAnimStoppedCallback() {
    this.m_flameAnimationComplete = true;
    this.u8_3c = 1;
    return 1;
  }

  // sub_ed0f80 @ 0xed0f80: refresh ConvertProjectiles lookup table from TorchwoodProps
  resolveRefreshConvertProjectilesLookup() {
    const props = this.resolveResolveTorchwoodProps();
    this._convertNodes = Array.isArray(props.ConvertProjectiles) ? props.ConvertProjectiles : [];
    return this._convertNodes;
  }

  // sub_ed2f08 @ 0xed2f08: ignite / plasma-boost passing pea projectiles in Torchwood's lane
  resolveIgnitePlasmaBoost(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.projectiles)) return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    const cx = LAWN_X + (p.col + 0.5) * CELL_W;
    let converted = 0;
    for (const proj of b.projectiles) {
      if (!proj || proj.row !== p.row || this.m_affectedProjectiles.has(proj)) continue;
      if (Math.abs(proj.x - cx) <= CELL_W * 0.45) {
        this.m_affectedProjectiles.add(proj);
        converted += 1;
      }
    }
    return converted;
  }

  // sub_ed3888 @ 0xed3888: periodic close-range flame melee attack against adjacent zombies
  resolvePeriodicCloseRange(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!p || !b || !Array.isArray(b.zombies)) return 0;
    const now = Number(b.elapsed || 0);
    const cooldown = Number(p.attackCooldown ?? 1.0);
    if (this.m_lastAttack + cooldown > now) return 0;
    const { LAWN_X, CELL_W } = getApkShared();
    const cx = LAWN_X + (p.col + 0.5) * CELL_W;
    const dmg = Number(p.meleeDmg ?? 0);
    if (dmg <= 0) return 0;
    let hit = 0;
    for (const z of b.zombies) {
      if (z && z.hp > 0 && !z.hypnotized && z.row === p.row && Math.abs(z.x - (cx + 20)) <= 36) {
        this.vfunc_120(z, b);
        if (typeof b._damageZombie === "function") {
          b._damageZombie(z, dmg, true, [], false, { damageFlags: ["fire"] });
        }
        hit += 1;
      }
    }
    if (hit > 0) this.m_lastAttack = now;
    return hit;
  }

  // sub_ed247c @ 0xed247c: spawn Jalapeno lane fire squares on death "use_action"
  resolveSpawnJalapenoLane(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    const now = Number((b && b.elapsed) || 0);
    this.m_explodedAtTime = now;
    this.m_lastExplosionPropagationDistance = -1;
    this.m_damagedEntities.clear();
    if (b && p) {
      if (typeof b._getPam === "function") b._getPam("popanim", "POPANIM_EFFECTS_JALAPENO_FIRE");
      if (typeof b._playSound === "function") b._playSound("Play_Potato_Mine");
    }
    return 1;
  }

  // sub_ed297c @ 0xed297c: propagate death lane fire damage outward every 0.075s and destroy plant when complete
  resolvePropagateDeathLane(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (this.m_flameAnimationComplete || this.u8_3c) {
      if (p) p.dead = true;
      if (b && p && Array.isArray(b.plants)) {
        const idx = b.plants.indexOf(p);
        if (idx !== -1) b.plants.splice(idx, 1);
      }
      return 1;
    }
    const now = Number((b && b.elapsed) || 0);
    const { LAWN_X, CELL_W, COLS } = getApkShared();
    const dist = Math.floor((now - this.m_explodedAtTime) / 0.075);
    if (b && p && dist > this.m_lastExplosionPropagationDistance) {
      this.m_lastExplosionPropagationDistance = dist;
      const minX = LAWN_X + Math.max(0, p.col - dist) * CELL_W;
      const maxX = LAWN_X + Math.min(COLS || 9, p.col + dist + 1) * CELL_W;
      const dmg = Number(p.deathExplosionDmg ?? 0);
      if (dmg > 0 && Array.isArray(b.zombies)) {
        for (const z of b.zombies) {
          if (z && z.hp > 0 && !z.hypnotized && z.row === p.row && !this.m_damagedEntities.has(z) && z.x >= minX && z.x <= maxX) {
            this.m_damagedEntities.add(z);
            if (typeof b._damageZombie === "function") {
              b._damageZombie(z, dmg, true, [], true, { damageFlags: ["fire", "ash_death", "bypass_shield"] });
            }
          }
        }
      }
    }
    if (dist > (COLS || 9)) {
      this.m_flameAnimationComplete = true;
      this.u8_3c = 1;
    }
    return 1;
  }

  // sub_ed431c @ 0xed431c: spawn POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS ("hit_power" or "hit_normal") at offset (-10, -40, 0)
  resolveSpawnPOPANIMEFFECTS(target, offX = -10.0, offY = -40.0, _offZ = 0.0, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (!b || !target) return 0;
    const pamId = "POPANIM_EFFECTS_TORCHWOOD_HIT_EFFECTS";
    if (typeof b._getPam === "function") b._getPam("popanim", pamId);
    const isBlueFlame = Boolean(p && (p.pfTorchBoosted || (p.i32_9c ?? p.m_state) === 5));
    const clip = isBlueFlame ? "hit_power" : "hit_normal";
    if (Array.isArray(b.splats)) {
      const { BOARD_TO_PX, LAWN_Y, CELL_H, ZOMBIE_CELL_Y } = getApkShared();
      b.splats.push({
        pam: pamId,
        clip,
        x: Number(target.x || 0) + offX * BOARD_TO_PX,
        y: LAWN_Y + ((target.row ?? (p && p.row) ?? 0) + ZOMBIE_CELL_Y) * CELL_H + offY * BOARD_TO_PX,
        scale: 1.0,
        elapsed: 0,
        dur: 0.35,
      });
    }
    return 1;
  }

  // vfunc_7 @ 0xed20e0
  initPlantFramework(board = null) {
    const p = this.m_plant;
    const compRunner = this.resolveObjectWeakPtr(p);
    const ownerHandle = this.wrapWeakPtr(p);
    const warmingComp = this.resolveComponentWarmingRadiusCreateAndAttach(compRunner, ownerHandle, "WarmingRadius");
    this.m_warmingRadius = this.assignWeakPtr(this.wrapWeakPtr(warmingComp));
    const props = this.resolveResolveTorchwoodProps();
    this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, props.NormalWarmingRadius || null);

    const plantLevel = Number((p && p.level) ?? 0);
    if (this.isplantlevelingenabled() && props.LevelToStartAutoBoost != null && plantLevel >= Number(props.LevelToStartAutoBoost)) {
      const boostMgr = this.resolveCcBfcBfc(board);
      const mapper = this.updatePeapodInternal();
      const typeId = this.updatePeapodInternalSecondary(mapper, p);
      this.invokeApplyAutoBoost(boostMgr, p, typeId, 4);
    }

    this.m_isInvincible = false;
    this.u8_10 = 0;
    this.m_flameAnimationComplete = false;
    this.u8_3c = 0;
    this.m_lastAttack = Number((board && board.elapsed) || 0);
    this.m_explodedAtTime = 3.4028235e38;
    this.m_damagedEntities.clear();
    return 1;
  }

  // vfunc_17 @ 0x101aea0
  onPlantTakeDamage() {}

  // vfunc_36 @ 0xed37f4
  updatePlantAbility(board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    const now = Number((b && b.elapsed) || 0);
    if (now < this.m_explodedAtTime) {
      this.resolveRefreshConvertProjectilesLookup();
      this.resolveIgnitePlasmaBoost(b);
      return this.resolvePeriodicCloseRange(b);
    }
    return this.resolvePropagateDeathLane(b);
  }

  // vfunc_40 @ 0xed4678
  isInstantOrSingleUsePlant() {
    const p = this.m_plant;
    if (p && (p.i32_9c ?? p.m_state) === 5) return 0;
    return this.isPlantUntargetableLow() ? 0 : 1;
  }

  // vfunc_41 @ 0xed46b4
  activatePlantFood(board = null, ctx = null) {
    const pObj = (ctx && ctx.p) || this.m_plant;
    if (pObj) {
      pObj.m_state = 5;
      pObj.i32_9c = 5;
    }
    const props = this.resolveResolveTorchwoodProps();
    if (this.resolveWeakPtr(this.m_warmingRadius)) {
      this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, props.PlantfoodWarmingRadius || null);
    }
    this.playSoundEvent(board, "Play_Torchwood_PF");
    if (!ctx) {
      this.invokeBaseActivatePlantFood(board, ctx);
      return true;
    }

    const { LAWN_Y, CELL_H, PLANT_CELL_Y } = getApkShared();
    const { p, pam, rigApi, tierProps, cx } = ctx;
    p.hp = p.maxHp;
    p.pfTorchBoosted = true;
    const isT2Tw = Number(p.tier || 1) === 2 && Boolean(pam && pam.clips && pam.clips.plantfood_on_t2);
    const onClipTw = isT2Tw ? "plantfood_on_t2" : "plantfood_on";
    const loopClipTw = (isT2Tw && pam && pam.clips && pam.clips.plantfood_t2) ? "plantfood_t2" : "plantfood";
    const onDurTw = (rigApi && pam && pam.clips && pam.clips[onClipTw] && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, onClipTw, 20.0 / 30.0)
      : (20.0 / 30.0);
    const oneLoopTw = (rigApi && pam && pam.clips && pam.clips[loopClipTw] && rigApi.getClipDuration)
      ? rigApi.getClipDuration(pam, loopClipTw, 21.0 / 30.0)
      : (21.0 / 30.0);
    p._pfClipSeq = [
      { clip: onClipTw, dur: onDurTw, loop: false },
      { clip: loopClipTw, dur: oneLoopTw, loop: true, oneLoopDur: oneLoopTw },
    ];
    p.pfTimer = onDurTw + oneLoopTw;
    p.pfElapsed = 0;
    const warmSpecTw = tierProps.PlantfoodWarmingRadius || null;
    const warmPamTw = (warmSpecTw && warmSpecTw.PopAnimEffectName) || "POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT";
    board._getPam("popanim", warmPamTw);
    const twFootY = LAWN_Y + (((p.cartRef ? p.cartRef.rowPos : p.row) ?? p.row) + PLANT_CELL_Y) * CELL_H;
    board.splats.push({
      pam: warmPamTw,
      clip: "animation",
      x: cx,
      y: twFootY,
      scale: 1.0,
      elapsed: 0,
      dur: 1.0,
    });
    const warmRadTw = Number((warmSpecTw && warmSpecTw.RadiusInGridSquareWidths) || 1.5);
    const warmGridDmgTw = Number((warmSpecTw && warmSpecTw.GridItemDamageProps && warmSpecTw.GridItemDamageProps.BaseDamage) || 100);
    for (const tp of board.plants) {
      if (tp && Math.hypot(tp.col - p.col, tp.row - p.row) <= warmRadTw + 0.15 && (tp.frostStage || 0) > 0) {
        tp.frostStage = 0;
        tp.thawProgress = 0;
        tp.encasedIceRef = null;
      }
    }
    for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
      const gTw = board.gridItems[gi];
      if (!gTw || !gTw.destructible || gTw.hp <= 0) continue;
      if (Math.hypot(gTw.col - p.col, gTw.row - p.row) <= warmRadTw + 0.15) {
        const gmTw = typeof board._h4_getGridMeta === "function" ? board._h4_getGridMeta(gTw) : null;
        if (gmTw && (gmTw.isFreezeEncase || gmTw.isZombieCondTarget)) {
          gTw.hp -= warmGridDmgTw;
          if (gTw.hp <= 0 && typeof board._shatterIceBlockItem === "function") board._shatterIceBlockItem(gi, true);
        }
      }
    }
    return true;
  }

  // vfunc_46 @ 0xed3c78
  vfunc_46() {
    return (this.u8_10 === 0 && !this.m_isInvincible) ? 1 : 0;
  }

  // vfunc_61 @ 0xed3c54
  canBeDamagedByZombies() {
    return this.isPlantUntargetableLow() ? 0 : 1;
  }

  // vfunc_77 @ 0xed3c88
  getWeaponSpawnOffset(damageInfo = null) {
    const p = this.m_plant;
    const curHp = Number((p && p.hp) ?? 300);
    const dmgAmt = Number((damageInfo && (damageInfo.amount ?? damageInfo.damage)) ?? 0);
    if (curHp <= 0 || curHp - dmgAmt <= 0) {
      const rigClass = "PlantAnimRig_Torchwood";
      const weakSelf = this.wrapWeakPtr(this);
      const delegate = this.bindAnimCallbackDelegate(weakSelf, "onAnimStoppedCallback", () => this.onAnimStoppedCallback());
      const rig = p && p.m_animRig;
      if (rig) {
        rig.rigClass = rigClass;
        rig._stoppedCallbackName = delegate.methodName;
      }
      this.resolvePlayDeathExplosion(rig, delegate);
      this.m_isInvincible = true;
      this.u8_10 = 1;
      if (damageInfo && typeof damageInfo === "object") {
        return this.clonePlantStateSnapshot(damageInfo, { plant: p, amount: 0 });
      }
    }
    return this.clonePlantStateSnapshot(damageInfo);
  }

  // vfunc_81 @ 0xed4098
  isPlantIncapacitated() {
    const p = this.m_plant;
    const alive = this.resolveEacCheckWhether(p);
    if (!alive) {
      const rigClass = "PlantAnimRig_Torchwood";
      const weakSelf = this.wrapWeakPtr(this);
      const delegate = this.bindAnimCallbackDelegate(weakSelf, "onAnimStoppedCallback", () => this.onAnimStoppedCallback());
      const rig = p && p.m_animRig;
      if (rig) {
        rig.rigClass = rigClass;
        rig._stoppedCallbackName = delegate.methodName;
      }
      this.resolvePlayDeathExplosion(rig, delegate);
      this.m_isInvincible = true;
      this.u8_10 = 1;
    }
    return alive ? 0 : 1;
  }

  // vfunc_86 @ 0xed2410
  onPlantAnimEvent(eventName, board = null) {
    const name = typeof eventName === "string" ? eventName : String(eventName || "");
    if (name === "use_action") {
      this.resolveSpawnJalapenoLane(board);
      return 1;
    }
    return 0;
  }

  // vfunc_87 @ 0x101aea4
  isPlantUntargetableLow() {
    return this.u8_10 || this.m_isInvincible ? 1 : 0;
  }

  // vfunc_96 @ 0xed4278
  syncPlantAnimRigClips() {
    const p = this.m_plant;
    if (!p) return 0;
    const prevFlags = Number(p.i32_28 ?? 0);
    p.i32_28 = prevFlags | 4;
    if (typeof p.vfunc_26 === "function") {
      return p.vfunc_26(1, (prevFlags >>> 2) & 1);
    }
    return 1;
  }

  // vfunc_116 @ 0xed4808
  resetAttackAndReloadState() {
    if (!this.resolveWeakPtr(this.m_warmingRadius)) return 0;
    const p = this.m_plant;
    const props = this.resolveResolveTorchwoodProps();
    const isPfBoosted = Boolean(p && ((p.i32_9c ?? p.m_state) === 5 || p.pfTorchBoosted));
    const radiusProps = isPfBoosted ? props.PlantfoodWarmingRadius : props.NormalWarmingRadius;
    this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, radiusProps || null);
    return 1;
  }

  // vfunc_120 @ 0xed42bc
  vfunc_120(target = null, board = null) {
    const z = this.isZombieEntityInstance(target);
    return this.resolveSpawnPOPANIMEFFECTS(z, -10.0, -40.0, 0.0, board);
  }
}

RtClassRegistry.registerOopClass("TorchwoodProps", TorchwoodProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantTorchwood", PlantTorchwood, "PlantFramework", PlantTorchwood.binaryMetadata);
export default PlantTorchwood;
