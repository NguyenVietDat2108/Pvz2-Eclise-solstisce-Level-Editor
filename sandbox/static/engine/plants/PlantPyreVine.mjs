/**
 * PlantPyreVine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantPyreVine.
 * RTTI Inheritance: PlantPyreVine -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247a398 (121 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { SexyRtObject, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantPyreVine extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247a398",
    virtualSlotCount: 121,
    rttiChain: ["PlantPyreVine", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "WarmingRadius",
      "PlantAnimRig_PyreVine",
      "onAnimStoppedCallback",
      "Play_Plant_PyreVine_Attack_End",
      "attack",
      "attackloop",
      "plantfoodend",
      "attackend",
      "plantfood",
      "plantfoodloop",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_flameEffects = []; // +0x10..0x20: std::vector<RtWeakPtr<Effect_PopAnim>>
    this.m_warmingRadius = null; // +0x28: RtWeakPtr<ComponentWarmingRadius>
    this.m_showPersistentFlame = false; // +0x30 (u16_30)
    this.m_attacking = false; // +0x31 (u8_31)
    this.m_plantfoodEndTime = 0.0; // +0x34 (f32_34)
  }

  _getBoard(boardOverride = null) {
    return boardOverride || (this.m_plant && this.m_plant.m_board) || this.m_board || null;
  }

  _nowSec(board = null) {
    const b = this._getBoard(board);
    if (b && typeof b.elapsedTime === "number") return b.elapsedTime;
    if (b && typeof b.time === "number") return b.time;
    return 0.0;
  }

  _checkIsPlantFoodActive() {
    if (typeof this.isPlantFoodActive === "function") {
      return Boolean(this.isPlantFoodActive());
    }
    const p = this.m_plant;
    return Boolean(p && (p.m_state === 5 || Number(p.pfTimer) > 0));
  }

  // sub_14d90fc @ 0x14d90fc: copy RtWeakPtr handle
  wrapWeakPtr(ref = null) {
    return ref !== null ? ref : (this.m_plant || this);
  }

  // sub_14d91c8 @ 0x14d91c8: assign RtWeakPtr handle into destination slot
  assignWeakPtr(target, fieldName, handle) {
    if (target && fieldName) {
      target[fieldName] = handle;
    }
    return handle;
  }

  // sub_5d8abc @ 0x5d8abc: test whether RtWeakPtr handle resolves to live entity
  resolveWeakPtr(ref) {
    return Boolean(ref && !ref.dead && ref.hp !== 0);
  }

  // sub_6fdddc @ 0x6fdddc: construct RMethod completion callback delegate
  bindAnimCallbackDelegate(targetRef, methodName) {
    return { target: targetRef, rmethod: methodName };
  }

  // sub_b9285c @ 0xb9285c: allocate named BoardEntity component ("WarmingRadius")
  resolveObjectWeakPtr(componentName, parentPlant) {
    return {
      componentName,
      owner: parentPlant || this.m_plant || null,
      props: null,
      active: true,
    };
  }

  // sub_e7231c @ 0xe7231c: attach component instance to owning Plant
  resolveAttachComponentInstance(plant, component) {
    if (plant && component) {
      plant.m_warmingRadiusComponent = component;
    }
    return component;
  }

  // sub_cb8138 @ 0xcb8138: obtain PowerPropsWarmingRadius RtClass descriptor
  resolveObtainPowerPropsWarmingRadiusRtClass() {
    return "PowerPropsWarmingRadius";
  }

  // sub_13bbb0c @ 0x13bbb0c: resolve ComponentWarmingRadiusProps from PyreVineProps / PowerPropertySheet
  getPowerPropertySheet(props, powerClassName) {
    if (props && props.WarmingRadius) return props.WarmingRadius;
    return {
      powerClass: powerClassName,
      Radius: Number((props && props.WarmingRadiusValue) ?? 1.5),
      CenterOffset: { x: 0, y: 0 },
    };
  }

  // sub_77d090 @ 0x77d090: bind ComponentWarmingRadiusProps onto ComponentWarmingRadius
  applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(warmingComp, warmingProps) {
    if (warmingComp) {
      warmingComp.props = warmingProps;
    }
    return 1;
  }

  // sub_f98688 @ 0xf98688: resolve PyreVineProps from m_plant->m_propertySheet
  resolveResolvePyreVinePropsPlant() {
    const p = this.m_plant;
    const sheet = (p && (p.m_propertySheet || p.props || p.tierProps)) || null;
    if (sheet instanceof PyreVineProps) return sheet;
    return new PyreVineProps(sheet || {});
  }

  // sub_5ec398 @ 0x5ec398: retrieve EffectAnimRig from Effect_PopAnim instance
  resolveEcResolveActive(fxEntity) {
    return (fxEntity && (fxEntity.animRig || fxEntity)) || null;
  }

  // sub_f1124c @ 0xf1124c: transition JackOLantern/PyreVine flame square rig to extinguish state
  resolveTransitionJackOLanternPyreVine(flameRig) {
    if (!flameRig) return 0;
    flameRig.extinguishing = true;
    flameRig.loop = false;
    if (typeof flameRig.stop === "function") flameRig.stop();
    return 1;
  }

  // sub_f97860 @ 0xf97860: destroy and clear all active m_flameEffects entities
  resolveDestroyClearAll() {
    if (Array.isArray(this.m_flameEffects)) {
      for (let i = 0; i < this.m_flameEffects.length; i++) {
        const fx = this.m_flameEffects[i];
        if (this.resolveWeakPtr(fx)) {
          fx.dead = true;
          fx.dur = 0;
        }
      }
      this.m_flameEffects.length = 0;
    } else {
      this.m_flameEffects = [];
    }
    return 0;
  }

  // sub_a38d18 @ 0xa38d18: post Wwise audio event on AudioMgr
  invokePostEvent(soundEvent, board = null) {
    const b = this._getBoard(board);
    if (b && soundEvent && typeof b._playSfx === "function") {
      const col = this.m_plant && typeof this.m_plant.col === "number" ? this.m_plant.col : 4;
      b._playSfx(soundEvent, col);
    }
    return 1;
  }

  // sub_9dbedc @ 0x9dbedc: loop named clip on PlantAnimRig_PyreVine
  invokePlayLooping(rig, clipName) {
    if (rig && typeof rig.playLoop === "function") {
      rig.playLoop(clipName);
    } else if (rig) {
      rig.currentClip = clipName;
      rig.looping = true;
    }
    return 1;
  }

  // sub_f9822c @ 0xf9822c: play one-shot "attack" clip on PlantAnimRig_PyreVine with completion callback
  playPyreVineAttackStartClip(rig, delegate) {
    if (rig) {
      rig.currentClip = "attack";
      rig.looping = false;
      rig.m_completionDelegate = delegate;
      if (typeof rig.playClip === "function") rig.playClip("attack", false, delegate);
    }
    return 1;
  }

  // sub_f98420 @ 0xf98420: play one-shot "attackend" clip on PlantAnimRig_PyreVine with completion callback
  playPyreVineAttackEndClip(rig, delegate) {
    if (rig) {
      rig.currentClip = "attackend";
      rig.looping = false;
      rig.m_completionDelegate = delegate;
      if (typeof rig.playClip === "function") rig.playClip("attackend", false, delegate);
    }
    return 1;
  }

  // sub_f99118 @ 0xf99118: play one-shot "plantfood" clip on PlantAnimRig_PyreVine with completion callback
  playPyreVinePlantfoodStartClip(rig, delegate) {
    if (rig) {
      rig.currentClip = "plantfood";
      rig.looping = false;
      rig.m_completionDelegate = delegate;
      if (typeof rig.playClip === "function") rig.playClip("plantfood", false, delegate);
    }
    return 1;
  }

  // sub_f99fc8 @ 0xf99fc8: play "plantfoodloop" clip on PlantAnimRig_PyreVine with completion callback
  resolvePlayPlantfoodloopClip(rig, delegate) {
    if (rig) {
      rig.currentClip = "plantfoodloop";
      rig.looping = false;
      rig.m_completionDelegate = delegate;
      if (typeof rig.playClip === "function") rig.playClip("plantfoodloop", false, delegate);
    }
    return 1;
  }

  // sub_f9a1c4 @ 0xf9a1c4: play "plantfoodend" clip on PlantAnimRig_PyreVine with completion callback
  resolvePlayPlantfoodendClip(rig, delegate) {
    if (rig) {
      rig.currentClip = "plantfoodend";
      rig.looping = false;
      rig.m_completionDelegate = delegate;
      if (typeof rig.playClip === "function") rig.playClip("plantfoodend", false, delegate);
    }
    return 1;
  }

  // sub_12777bc @ 0x12777bc: enter Plant Food active state on owning Plant (Play_FoodApply + state 5)
  playFoodApplyAudio(plant) {
    if (plant) {
      plant.m_state = 5;
    }
    return 1;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base Plant Food completion handler
  invokeBaseOnPlantFoodEnded(board = null) {
    if (this.m_plant && this.m_plant.m_state === 5) {
      this.m_plant.m_state = 4;
    }
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return 0;
  }

  // sub_f97e14 @ 0xf97e14: scan GridLengthOfFlamethrower tiles ahead on lane and apply FlamethrowerDPS * dt
  resolveScanGridLengthOfFlamethrowerTiles(board = null, dt = 1 / 60) {
    if (this._checkIsPlantFoodActive()) return 0;
    const p = this.m_plant;
    const b = this._getBoard(board);
    const props = this.resolveResolvePyreVinePropsPlant();
    const gridLen = Math.max(1, Number(props.GridLengthOfFlamethrower ?? 3) | 0);
    const dps = Number(props.FlamethrowerDPS ?? 40.0);
    const stepDamage = dps * Math.max(0.0, Number(dt || 1 / 60));
    if (!p || !b) return 0;

    const { LAWN_X, CELL_W } = getApkShared();
    const col = Number(p.col ?? 0) | 0;
    const row = Number(p.row ?? 0) | 0;
    const maxCol = Math.min(8, col + gridLen);
    const minPx = Number(LAWN_X ?? 200) + col * Number(CELL_W ?? 64);
    const maxPx = Number(LAWN_X ?? 200) + (maxCol + 1) * Number(CELL_W ?? 64);

    let hitTarget = 0;
    if (Array.isArray(b.zombies)) {
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.row !== row) continue;
        const zx = Number(z.x ?? z.posX ?? 0);
        if (zx >= minPx && zx <= maxPx) {
          hitTarget = 1;
          if (this.m_attacking && stepDamage > 0 && typeof b._damageZombie === "function") {
            b._damageZombie(z, stepDamage, true, ["fire"], false, { damageFlags: ["fire"] });
          }
        }
      }
    }
    if (Array.isArray(b.gridItems)) {
      for (let gi = 0; gi < b.gridItems.length; gi++) {
        const item = b.gridItems[gi];
        if (!item || item.hp <= 0 || item.row !== row) continue;
        const ic = Number(item.col ?? -1);
        if (ic >= col + 1 && ic <= maxCol) {
          hitTarget = 1;
          if (this.m_attacking && stepDamage > 0) {
            item.hp = Math.max(0, Number(item.hp) - stepDamage);
          }
        }
      }
    }
    return hitTarget;
  }

  // sub_f987e4 @ 0xf987e4: spawn POPANIM_EFFECTS_JALAPENO_FIRE flame squares across GridLengthOfFlamethrower tiles
  resolveSpawnPOPANIMEFFECTS(activeFlag = 1, board = null) {
    if (!activeFlag) return 0;
    const p = this.m_plant;
    const b = this._getBoard(board);
    const props = this.resolveResolvePyreVinePropsPlant();
    const col = p ? (Number(p.col ?? 0) | 0) : 0;
    const row = p ? (Number(p.row ?? 0) | 0) : 0;
    const endCol = Math.min(8, col + (Number(props.GridLengthOfFlamethrower ?? 3) | 0));
    const offsetX = Number((props.FlameOffset && props.FlameOffset.x) ?? 0.0);
    const offsetY = Number((props.FlameOffset && props.FlameOffset.y) ?? 0.0);

    for (let c = col + 1; c <= endCol; c++) {
      const fx = {
        pam: "POPANIM_EFFECTS_JALAPENO_FIRE",
        rigClass: "EffectAnimRig_JackOLanternFireSquare",
        col: c,
        row,
        boardX: 232 + c * 64 + offsetX,
        boardY: 222 + row * 76 + offsetY,
        layer: 414000 + row * 10000,
        dead: false,
      };
      this.m_flameEffects.push(fx);
      if (b && Array.isArray(b.splats)) {
        const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
        b.splats.push({
          pam: "POPANIM_EFFECTS_JALAPENO_FIRE",
          clip: "animation",
          x: Number(LAWN_X ?? 200) + (c + 0.5) * Number(CELL_W ?? 64),
          y: Number(LAWN_Y ?? 140) + (row + Number(PLANT_CELL_Y ?? 0.75)) * Number(CELL_H ?? 76),
          scale: 0.85,
          elapsed: 0,
          dur: 0.75,
        });
      }
    }
    return this.m_flameEffects.length;
  }

  // sub_f99314 @ 0xf99314: spawn full-lane POPANIM_EFFECTS_JALAPENO_FIRE squares for Plant Food burst and set f32_34 end time
  resolveSpawnFullLane(board = null) {
    const p = this.m_plant;
    const b = this._getBoard(board);
    const row = p ? (Number(p.row ?? 0) | 0) : 0;
    const maxCols = (b && Number(b.cols)) ? (Number(b.cols) | 0) : 9;
    for (let c = 0; c < maxCols; c++) {
      if (b && Array.isArray(b.splats)) {
        const { LAWN_X, LAWN_Y, CELL_W, CELL_H, PLANT_CELL_Y } = getApkShared();
        b.splats.push({
          pam: "POPANIM_EFFECTS_JALAPENO_FIRE",
          clip: "animation",
          x: Number(LAWN_X ?? 200) + (c + 0.5) * Number(CELL_W ?? 64),
          y: Number(LAWN_Y ?? 140) + (row + Number(PLANT_CELL_Y ?? 0.75)) * Number(CELL_H ?? 76),
          scale: 1.0,
          elapsed: 0,
          dur: 1.15,
        });
      }
    }
    this.m_plantfoodEndTime = this._nowSec(b) + 0.075 + 1.0;
    return 1;
  }

  // sub_f98c0c @ 0xf98c0c: deal PFFlameDamage across entire lane to all valid zombies and grid items
  resolveDealPFFlameDamageAcross(board = null) {
    const p = this.m_plant;
    const b = this._getBoard(board);
    const props = this.resolveResolvePyreVinePropsPlant();
    const pfDamage = Number(props.PFFlameDamage ?? 1800);
    if (!p || !b || pfDamage <= 0) return 0;
    const row = Number(p.row ?? 0) | 0;
    let hitCount = 0;

    if (Array.isArray(b.zombies)) {
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.row !== row) continue;
        if (typeof b._damageZombie === "function") {
          b._damageZombie(z, pfDamage, true, ["fire"], false, {
            damageFlags: ["fire", "bypass_shield", "plantfood_effect"],
          });
        } else {
          z.hp = Math.max(0, Number(z.hp) - pfDamage);
        }
        hitCount++;
      }
    }
    if (Array.isArray(b.gridItems)) {
      for (let gi = 0; gi < b.gridItems.length; gi++) {
        const item = b.gridItems[gi];
        if (!item || item.hp <= 0 || item.row !== row) continue;
        item.hp = Math.max(0, Number(item.hp) - pfDamage);
        hitCount++;
      }
    }
    return hitCount;
  }

  _getPyreVineRig() {
    const p = this.m_plant;
    const rig = (p && (typeof p.ensureAnimRig === "function" ? p.ensureAnimRig() : p.m_animRig)) || null;
    if (rig && !rig.rigClass) rig.rigClass = "PlantAnimRig_PyreVine";
    return rig;
  }

  // vfunc_7 @ 0xf9747c — InitPlantFramework
  // Clears m_flameEffects, attaches "WarmingRadius" component (sub_b9285c -> sub_e7231c -> sub_14d90fc -> sub_14d91c8),
  // binds ComponentWarmingRadiusProps (sub_cb8138 -> sub_13bbb0c -> sub_77d090), and initializes flame flags.
  initPlantFramework(board = null) {
    this.m_flameEffects = [];
    const warmingComp = this.resolveObjectWeakPtr("WarmingRadius", this.m_plant);
    this.resolveAttachComponentInstance(this.m_plant, warmingComp);
    const compRef = this.wrapWeakPtr(warmingComp);
    this.assignWeakPtr(this, "m_warmingRadius", compRef);
    const props = this.resolveResolvePyreVinePropsPlant();
    const warmingProps = this.getPowerPropertySheet(props, this.resolveObtainPowerPropsWarmingRadiusRtClass());
    this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, warmingProps);
    this.m_showPersistentFlame = true;
    this.m_attacking = false;
    this.m_plantfoodEndTime = this._nowSec(board);
    return 1;
  }

  // vfunc_30 @ 0xf9785c — OnPlantConditionChanged
  onPlantConditionChanged() {
    return this.resolveDestroyClearAll();
  }

  // vfunc_31 @ 0xf98f24 — StopPlantLoopingAudio
  stopPlantLoopingAudio(board = null) {
    return this.vfunc_94(board);
  }

  // vfunc_34 @ 0xf979c8 — OnPlantStateReset
  onPlantStateReset() {}

  // sub_f98420 @ 0xf98420: play PyreVine flamethrower state clip with completion delegate
  playPyreVineAttackStateClip(rig, delegate) {
    if (rig && delegate) rig._activeCallback = delegate.rmethod || delegate.methodName || "onAnimStoppedCallback";
    return true;
  }

  // vfunc_36 @ 0xf979cc — UpdatePlantAbility
  updatePlantAbility(board = null, dt = 1 / 60) {
    const hasTarget = this.resolveScanGridLengthOfFlamethrowerTiles(board, dt);
    const rig = this._getPyreVineRig();
    const rigType = "PlantAnimRig_PyreVine";
    if (hasTarget) {
      if (!this.m_attacking) {
        const delegate = this.bindAnimCallbackDelegate(this.wrapWeakPtr(), "onAnimStoppedCallback");
        if (rig && (!rig.rigClass || rig.rigClass === rigType)) {
          this.playPyreVineAttackStartClip(rig, delegate);
        }
        this.m_attacking = true;
      }
      return 1;
    }
    if (this.m_attacking) {
      for (let i = 0; i < this.m_flameEffects.length; i++) {
        const fxRig = this.resolveEcResolveActive(this.m_flameEffects[i]);
        this.resolveTransitionJackOLanternPyreVine(fxRig);
      }
      this.m_attacking = false;
      const delegate = this.bindAnimCallbackDelegate(this.wrapWeakPtr(), "onAnimStoppedCallback");
      if (rig && (!rig.rigClass || rig.rigClass === rigType)) {
        this.playPyreVineAttackEndClip(rig, delegate);
      }
    }
    return 0;
  }

  // vfunc_40 @ 0x1022adc — IsInstantOrSingleUsePlant (CanActivatePlantFood when not already in PF)
  isInstantOrSingleUsePlant() {
    return this._checkIsPlantFoodActive() ? 0 : 1;
  }

  // vfunc_41 @ 0xf98f30 — ActivatePlantFood
  activatePlantFood(board = null, ctx = null) {
    this.playFoodApplyAudio(this.m_plant);
    this.vfunc_94(board);
    const rig = this._getPyreVineRig();
    const rigType = "PlantAnimRig_PyreVine";
    const delegate = this.bindAnimCallbackDelegate(this.wrapWeakPtr(), "onAnimStoppedCallback");
    if (rig && (!rig.rigClass || rig.rigClass === rigType)) {
      this.playPyreVinePlantfoodStartClip(rig, delegate);
    }
    if (ctx) {
      this.resolveSpawnFullLane(board);
      this.resolveDealPFFlameDamageAcross(board);
      if (typeof super.activatePlantFood === "function") {
        return super.activatePlantFood(board, ctx);
      }
      return true;
    }
    return 1;
  }

  // vfunc_42 @ 0xf99310 — OnPlantFoodEnded
  onPlantFoodEnded(board = null) {
    return this.invokeBaseOnPlantFoodEnded(board);
  }

  // vfunc_76 @ 0x1022b00 — CanFireWeaponAction
  canFireWeaponAction() {
    return 0;
  }

  // vfunc_92 @ 0xf9a728 — OnShadowOrNetworkPowered
  onShadowOrNetworkPowered(board = null) {
    return this.vfunc_94(board);
  }

  // vfunc_94 @ 0xf9a3c4 — StopFlamethrowerAttack
  vfunc_94(board = null) {
    this.invokePostEvent("Play_Plant_PyreVine_Attack_End", board);
    if (!this.m_attacking) return 0;
    for (let i = 0; i < this.m_flameEffects.length; i++) {
      const fxRig = this.resolveEcResolveActive(this.m_flameEffects[i]);
      this.resolveTransitionJackOLanternPyreVine(fxRig);
    }
    const rig = this._getPyreVineRig();
    const rigType = "PlantAnimRig_PyreVine";
    const delegate = this.bindAnimCallbackDelegate(this.wrapWeakPtr(), "onAnimStoppedCallback");
    if (rig && (!rig.rigClass || rig.rigClass === rigType)) {
      this.playPyreVinePlantfoodStartClip(rig, delegate);
    }
    this.m_attacking = false;
    return 1;
  }

  // vfunc_96 @ 0xf99774 — SyncPlantAnimRigClips / onAnimStoppedCallback
  syncPlantAnimRigClips(clipName = "", board = null) {
    const clip = String(clipName || "");
    const rig = this._getPyreVineRig();
    const rigType = "PlantAnimRig_PyreVine";
    const delegate = this.bindAnimCallbackDelegate(this.wrapWeakPtr(), "onAnimStoppedCallback");

    if (clip === "attack") {
      if (rig && (!rig.rigClass || rig.rigClass === rigType)) {
        this.invokePlayLooping(rig, "attackloop");
      }
      const props = this.resolveResolvePyreVinePropsPlant();
      if (props) {
        this.resolveDestroyClearAll();
        this.resolveSpawnPOPANIMEFFECTS(1, board);
      }
      return 1;
    }

    if (clip === "attackend") {
      if (rig && typeof rig.playIdle === "function") {
        rig.playIdle();
      }
      return 1;
    }

    if (clip === "plantfood") {
      if (rig && (!rig.rigClass || rig.rigClass === rigType)) {
        this.resolvePlayPlantfoodloopClip(rig, delegate);
      }
      this.resolveSpawnFullLane(board);
      this.resolveDealPFFlameDamageAcross(board);
      return 1;
    }

    if (clip === "plantfoodloop") {
      if (this._nowSec(board) > this.m_plantfoodEndTime) {
        if (rig && (!rig.rigClass || rig.rigClass === rigType)) {
          this.resolvePlayPlantfoodendClip(rig, delegate);
        }
      } else if (rig && (!rig.rigClass || rig.rigClass === rigType)) {
        this.resolvePlayPlantfoodloopClip(rig, delegate);
      }
      return 1;
    }

    if (clip === "plantfoodend") {
      return this.invokeBaseOnPlantFoodEnded(board);
    }

    return 0;
  }

  // vfunc_102 @ 0xf9a734 — OnBoardGridChanged
  onBoardGridChanged(reason = 0, board = null) {
    if (Number(reason) === 14) {
      return this.vfunc_94(board);
    }
    return this;
  }

  // vfunc_116 @ 0xf9a74c — ResetAttackAndReloadState
  resetAttackAndReloadState() {
    if (!this.resolveWeakPtr(this.m_warmingRadius)) return 0;
    const props = this.resolveResolvePyreVinePropsPlant();
    const warmingProps = this.getPowerPropertySheet(props, this.resolveObtainPowerPropsWarmingRadiusRtClass());
    return this.applyComponentWarmingRadiusPropsNormalWarmingRadiusOr(this.m_warmingRadius, warmingProps);
  }
}

export class PyreVineProps extends SexyRtObject {
  constructor(objdata = {}) {
    super();
    this.WarmingRadius = objdata.WarmingRadius ?? null; // +0x1c8
    this.FlameOffset = objdata.FlameOffset ? { ...objdata.FlameOffset } : { x: 0.0, y: 0.0 }; // +0x348
    this.GridLengthOfFlamethrower = Number(objdata.GridLengthOfFlamethrower ?? 3) | 0; // +0x350
    this.FlamethrowerDPS = Number(objdata.FlamethrowerDPS ?? 40.0); // +0x354
    this.PFFlameDamage = Number(objdata.PFFlameDamage ?? 1800) | 0; // +0x358
  }
}

RtClassRegistry.registerOopClass("PyreVineProps", PyreVineProps, "PlantPropertySheet");
RtClassRegistry.registerOopClass("PlantPyreVine", PlantPyreVine, "PlantFramework", PlantPyreVine.binaryMetadata);
export default PlantPyreVine;
