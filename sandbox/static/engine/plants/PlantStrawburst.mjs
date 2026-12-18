/**
 * PlantStrawburst.mjs
 * Pure ES6 implementation of libPVZ2.so PlantStrawburst.
 * RTTI Inheritance: PlantStrawburst -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24668a8 (121 virtual slots)
 * Bound Solstice Entities: strawburst
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class StrawburstProps {
  constructor() {
    this.MinimumSpeedScaleWhilePushing = 0.3;
    this.NumPushedZombiesForMinSpeed = 5;
    this.ExplodeAtXPosition = 750.0;
    this.NormalLaunchProps = null;
  }
}

export class PlantStrawburst extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24668a8",
    virtualSlotCount: 121,
    rttiChain: ["PlantStrawburst","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["strawburst"],
    referencedClipsAndEvents: ["Play_Strawburst_PF_Fire","strawburst_plantfood","EffectObject_StrawburstPlantfood","use_action"],
  });

  constructor(plant) {
    super(plant);
    this.m_nextGrowthTime = 0.0;
    this.m_currentGrowthStage = 0;
    this.m_hitRowBelow = false;
    this.m_needsTouchInitialization = true;
  }

  // helper @ 0xf01810: resolve StrawburstProps sheet from m_plant (+0x98)
  resolveStrawburstPropsPlant(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function"
      ? b._h4_getPlantTierProps(p)
      : ((p && p.props) || null);
    return Object.assign(new StrawburstProps(), tierProps || {});
  }

  // helper @ 0xf006dc: schedule m_nextGrowthTime for the next berry growth stage
  resolveScheduleNextGrowthTimeNext(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const props = this.resolveStrawburstPropsPlant(b);
    const curTime = b && typeof b.animTime === "number" ? b.animTime : 0.0;
    const stageIdx = Math.max(0, Math.min(3, this.m_currentGrowthStage | 0));
    const growDur = stageIdx === 0
      ? Number(props.InitialCooldown ?? 10.0)
      : (stageIdx === 1 ? Number(props.Stage1To2Time ?? 10.0) : Number(props.Stage2To3Time ?? 12.0));
    this.m_nextGrowthTime = stageIdx >= 3 ? 0.0 : (curTime + Math.max(0.5, growDur));
    return this.m_nextGrowthTime;
  }

  // helper @ 0xf007a8: check if Strawburst currently holds a launchable berry (stage >= 1)
  checkIfStrawburstCurrently() {
    const p = this.m_plant;
    const stage = p && typeof p.strawburstStage === "number" ? p.strawburstStage : this.m_currentGrowthStage;
    return Number(stage || 0) >= 1;
  }

  // helper @ 0xf00cf4: advance berry to stage 3 max size and sync PlantAnimRig_Strawburst (0x9e06dc / 0x153bc90)
  resolveAdvanceBerryTo(rig = null) {
    this.m_currentGrowthStage = 3;
    if (this.m_plant) {
      this.m_plant.strawburstStage = 3;
    }
    if (rig && typeof rig === "object") {
      rig.growthStage = 3;
    }
    return 3;
  }

  // helper @ 0xf01a50: resume idle berry growth state after Plant Food ends
  resolveResumeIdleBerry(board = null) {
    this.m_nextGrowthTime = 0.0;
    if (this.m_plant) {
      this.m_plant.strawburstStage = 3;
      this.m_plant.strawburstTimer = 0;
    }
    return board || null;
  }

  // helper @ 0xf0203c: fire current berry stage projectile on "use_action" or defensive detonation
  fireCurrentBerryStage(board = null) {
    if (!this.checkIfStrawburstCurrently()) return false;
    const firedStage = this.m_currentGrowthStage;
    this.m_currentGrowthStage = 0;
    this.resolveScheduleNextGrowthTimeNext(board);
    return firedStage > 0;
  }

  // helper @ 0xf03634: configure EffectObject_StrawburstPlantfood giant berry sky-drop object
  resolveConfigureEffectObjectStrawburstPlantfood(effectObj, props) {
    if (effectObj && typeof effectObj === "object") {
      effectObj.explodeAtX = Number((props && props.ExplodeAtXPosition) ?? 750.0);
    }
    return effectObj;
  }

  // sub_5c70e8 @ 0x5c70e8: serialize Strawburst growth timer and stage fields
  serializeStrawburstStateFields(snapshot, stream = null) {
    if (stream && typeof stream === "object") Object.assign(stream, snapshot);
    return snapshot;
  }

  // sub_aa2a78 @ 0xaa2a78: spawn EffectObject_StrawburstPlantfood on Board at row render order
  spawnStrawburstPlantfoodObject(board, effectClass, effectAlias, renderOrder, props) {
    return this.resolveConfigureEffectObjectStrawburstPlantfood({
      effectClass,
      effectAlias,
      renderOrder,
      sfx: "Play_Strawburst_PF_Fire",
    }, props);
  }

  // sub_a9adb0 @ 0xa9adb0: register tap-to-launch touch handler for Strawburst
  registerStrawburstTouchDispatcher() {
    if (this.m_plant) this.m_plant._strawburstTouchRegistered = true;
    return true;
  }

  // sub_ab20e8 @ 0xab20e8: unregister tap-to-launch touch handler for Strawburst
  unregisterStrawburstTouchDispatcher() {
    if (this.m_plant) this.m_plant._strawburstTouchRegistered = false;
    return false;
  }

  // vfunc_7 @ 0xf00648
  initPlantFramework(board = null) {
    // Initialize PlantAnimRig_Strawburst (0x9e06dc / 0x153bc90) to stage 1 and schedule _sub_f006dc
    this.m_currentGrowthStage = 1;
    this.m_needsTouchInitialization = true;
    if (this.m_plant && typeof this.m_plant.strawburstStage !== "number") {
      this.m_plant.strawburstStage = 1;
    }
    return this.resolveScheduleNextGrowthTimeNext(board);
  }

  // vfunc_14 @ 0xf0124c
  cleanupPlantEffects(stream = null) {
    // PlantFramework::Serialize (0x7c9588) + serialize growth timer/stage fields (0x5c70e8)
    if (typeof super.cleanupPlantEffects === "function") super.cleanupPlantEffects(stream);
    const snapshot = {
      nextGrowthTime: this.m_nextGrowthTime,
      currentGrowthStage: this.m_currentGrowthStage,
      hitRowBelow: this.m_hitRowBelow,
    };
    return this.serializeStrawburstStateFields(snapshot, stream);
  }

  // helper @ 0x153bb8c: default opaque white/black RGBA color init {0, 0, 0, 255}
  resolveBbInitializeRGBA() {
    return { r: 0, g: 0, b: 0, a: 255 };
  }

  // helper @ 0x9dc500: read PlantAnimRig state flag *(uint8_t*)(*(ptr + 0x20) + 0xb2)
  isAnimRigPlaying(rig) {
    return Boolean(rig && rig.m_animObj && rig.m_animObj.m_flagB2);
  }

  // helper @ 0xab5e64: read Board level flag *(uint8_t*)(board + 0x30a)
  resolveReadBoardLevel(board) {
    return Boolean(board && board.m_strawburstFlag30a);
  }

  // helper @ 0x7ca638: compute Strawburst tint/phase scalar
  resolveCaPopCapEasing(stage) {
    return Math.max(0, (stage | 0) - 1);
  }

  // helper @ 0x10b0608: AudioMgr::PlaySoundEvent
  playSoundEvent(board, eventName) {
    const b = board || (this.m_plant && this.m_plant.m_board);
    if (b && typeof b._playSfx === "function" && eventName) {
      b._playSfx(String(eventName));
      return true;
    }
    return false;
  }

  // helper @ 0x7c8cc4: PlantFramework::vfunc_42 base onPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board) {
    if (this.m_plant) {
      this.m_plant.pfActive = false;
    }
    if (typeof super.onPlantFoodEnded === "function") {
      super.onPlantFoodEnded(board);
    }
    return board || null;
  }

  // vfunc_36 @ 0xf013bc
  updatePlantAbility(board, dt, _pProps, _chillRate) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (this.m_needsTouchInitialization) {
      this.m_needsTouchInitialization = false;
      this.onAttackCycleStart(b);
    }
    // Sync growth stage with live plant state (0x9e06dc / 0x153bb8c / 0x153bc90 / 0x9dc500 / 0x7ca638 / 0xab5e64)
    if (this.resolveReadBoardLevel(b) && this.isAnimRigPlaying(p && p.animRig)) {
      this.resolveBbInitializeRGBA();
      this.resolveCaPopCapEasing(this.m_currentGrowthStage);
    }
    if (p && typeof p.strawburstStage === "number") {
      this.m_currentGrowthStage = p.strawburstStage;
    } else if (b && typeof b.animTime === "number" && this.m_nextGrowthTime > 0 && b.animTime >= this.m_nextGrowthTime && this.m_currentGrowthStage < 3) {
      this.m_currentGrowthStage++;
      this.resolveScheduleNextGrowthTimeNext(b);
    }
    if (typeof dt === "number") {
      // Return false so BoardUpdate's 60FPS Strawburst stage timer & tap-to-launch logic executes
      return false;
    }
    return this.checkIfStrawburstCurrently();
  }

  // vfunc_40 @ 0xf033e0
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xf033e8
  activatePlantFood(board, ctx) {
    const props = this.resolveStrawburstPropsPlant(board);
    this.m_currentGrowthStage = 3;
    // PlantFramework::vfunc_41 (0x7c8834): spawn "EffectObject_StrawburstPlantfood" ("strawburst_plantfood") via 0xaa2a78 / 0xabb938 / _sub_f03634 and play "Play_Strawburst_PF_Fire" (0x10b0608)
    const rowIdx = this.m_plant ? (this.m_plant.row | 0) : 0;
    const renderOrd = this.computeRowLayerRenderOrder(405000, rowIdx, 0);
    const pfFxDesc = this.spawnStrawburstPlantfoodObject(board, "EffectObject_StrawburstPlantfood", "strawburst_plantfood", renderOrd, props);
    this.playSoundEvent(board, pfFxDesc.sfx);
    if (!ctx) {
      return super.activatePlantFood(board, ctx);
    }
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
    const { p, pam, rigApi, tierProps } = ctx;
    p.strawburstStage = 3;
    p.strawburstTimer = 0;
    p.reloadTimer = 0;
    p.reloadElapsed = 0;
    const onDurSb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 14.0 / 30.0) : (14.0 / 30.0);
    const midDurSb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 69.0 / 30.0) : (69.0 / 30.0);
    const offDurSb = (rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 24.0 / 30.0) : (24.0 / 30.0);
    p._threePhasePfSeq = { onDur: onDurSb, offDur: offDurSb };
    p.pfTimer = onDurSb + midDurSb + offDurSb;
    p.pfElapsed = 0;
    const sbPfDmg = Math.max(800, Number(tierProps.ActionDamageStage3 || p.pfDamage || 900));
    const impactAtSb = onDurSb + Math.min(1.1, midDurSb * 0.5);
    board.pendingAmbushActions.push({
      rem: impactAtSb,
      fn: () => {
        board._getPam("popanim", "POPANIM_EFFECTS_STRAWBURST_PLANTFOOD_PROJECTILE");
        board.splats.push({
          pam: "POPANIM_EFFECTS_STRAWBURST_PLANTFOOD_PROJECTILE",
          clip: "animation",
          x: LAWN_X + 4.5 * CELL_W,
          y: LAWN_Y + 2.5 * CELL_H,
          scale: 1.0,
          elapsed: 0,
          dur: 1.4,
        });
        for (let zi = board.zombies.length - 1; zi >= 0; zi--) {
          const bz = board.zombies[zi];
          if (!bz || bz.hp <= 0 || bz.hypnotized || bz.isUnderDancerPiano) continue;
          board._damageZombie(bz, sbPfDmg, true, [], false, { damageFlags: ["catapult", "lobbed", "bypass_shield", "plantfood_effect"] });
        }
      },
    });
    return true;
  }

  // vfunc_42 @ 0xf03828
  onPlantFoodEnded(board = null) {
    // PlantFramework::vfunc_42 (0x7c8cc4), upgrade berry to max stage 3 via _sub_f00cf4 (0x9e06dc / 0x153bc90 / 0x14d90e4), and resume via _sub_f01a50
    this.invokeBaseOnPlantFoodEnded(board);
    this.resolveAdvanceBerryTo(this.createWeakPtrHandle(this));
    return this.resolveResumeIdleBerry(board);
  }

  // vfunc_77 @ 0xf0394c
  getWeaponSpawnOffset(damageInfo, outDamageInfo = null) {
    // Strawburst::ModifyIncomingDamage (0x7ca164): if eaten/killed while holding a berry (_sub_f007a8), detonate berry defensively (_sub_f0203c)
    const incoming = typeof damageInfo === "number"
      ? damageInfo
      : Number((damageInfo && damageInfo.damage) ?? 0.0);
    const curHp = this.m_plant ? Number(this.m_plant.hp ?? 300.0) : 300.0;
    if (incoming >= curHp && this.checkIfStrawburstCurrently()) {
      this.fireCurrentBerryStage();
    }
    const snap = this.clonePlantStateSnapshot(damageInfo);
    const res = Object.assign({}, (damageInfo && typeof damageInfo === "object") ? damageInfo : {}, {
      damage: incoming,
      snapshot: snap,
    });
    if (outDamageInfo && typeof outDamageInfo === "object") {
      Object.assign(outDamageInfo, res);
    }
    return res;
  }

  // vfunc_81 @ 0xf039bc
  isPlantIncapacitated(board = null) {
    // On crush: if berry grown (_sub_f007a8), trigger defensive berry burst before PlantFramework::OnCrushed (0x7c8e18)
    if (this.checkIfStrawburstCurrently()) {
      this.fireCurrentBerryStage(board);
    }
    return typeof super.isPlantIncapacitated === "function" ? super.isPlantIncapacitated(board) : false;
  }

  // vfunc_86 @ 0xf01fbc
  onPlantAnimEvent(board, cmdName, _pProps) {
    if (String(cmdName || "") === "use_action") {
      return this.fireCurrentBerryStage(board);
    }
    return false;
  }

  // vfunc_96 @ 0xf039dc
  syncPlantAnimRigClips(_board = null) {
    // Plant::KillOrResetAnim (0x1273244)
    if (this.m_plant && this.m_plant.hp <= 0) {
      this.m_currentGrowthStage = 0;
      return this.destroyOwningPlant(this.m_plant, _board);
    }
    return 0;
  }

  // vfunc_107 @ 0xf00344
  onAttackCycleStart(_board = null) {
    // Register touch/tap input listener on board touch dispatcher (0xa9adb0 / 0x96c3ec)
    this.subscribeMessageEvent("BoardTouch", () => this.fireCurrentBerryStage(_board));
    return this.registerStrawburstTouchDispatcher();
  }

  // vfunc_108 @ 0xf005a4
  onAttackCycleComplete(_board = null) {
    // Unregister touch/tap input listener (0xab20e8 / 0x96cad4)
    this.unsubscribeAllMessages();
    return this.unregisterStrawburstTouchDispatcher();
  }
}

RtClassRegistry.registerOopClass("PlantStrawburst", PlantStrawburst, "PlantFramework", PlantStrawburst.binaryMetadata);
export default PlantStrawburst;
