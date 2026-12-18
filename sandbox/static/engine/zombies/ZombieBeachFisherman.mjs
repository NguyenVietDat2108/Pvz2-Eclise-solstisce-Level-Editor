/**
 * ZombieBeachFisherman.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBeachFisherman.
 * RTTI Inheritance: ZombieBeachFisherman -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d8e78 (222 virtual slots)
 * Bound Solstice Entities: beach_fisherman, beach_fisherman_land, beach_fisherman_deadend4, beach_fisherman_template, beach_fisherman_land_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieBeachFishermanProps {
  constructor(init = null) {
    this.DelayBetweenCasting = -1.0;
    this.DelayBeforeReeling = -1.0;
    this.CastingAreaMinRange = -1;
    this.CastingAreaMaxRange = -1;
    this.CastingAreaHeight = -1;
    this.CastTimePerGridSquare = -1.0;
    this.ReelTimePerGridSquare = -1.0;
    this.PlantablePlants = [];
    this.AllowedLowPlants = [];
    if (init && typeof init === "object") Object.assign(this, init);
  }
}

export class ZombieBeachFisherman extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d8e78",
    virtualSlotCount: 222,
    rttiChain: [
      "ZombieBeachFisherman",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "beach_fisherman",
      "beach_fisherman_land",
      "beach_fisherman_deadend4",
      "beach_fisherman_template",
      "beach_fisherman_land_template",
    ],
    referencedClipsAndEvents: [
      "hit_ground",
      "use_action",
      "die",
      "POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES",
      "animation",
      "electrocute",
      "onIntroCompleted",
      "onCastCompleted",
      "cast_loop",
      "zombie_fishingpole_hook",
      "onHookReeledIn",
      "onAttackCompleted",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_hook = null;
    this.m_targetPos = { x: 0.0, y: 0.0 };
    this.m_shouldUseTideEffect = false;
    this.m_needsToReel = false;
    this._stateElapsed = 0.0;
    this._fishermanListenersBound = false;
  }

  // sub_ac77e0 @ 0xac77e0: resolve ZombieBeachFishermanProps from m_propertySheet
  resolveResolveZombieBeachFishermanPropsPropertySheet(zProps = null) {
    return zProps || this.props || (this.obb && this.obb.props && this.obb.props.objdata) || new ZombieBeachFishermanProps();
  }

  // sub_c3d428 @ 0xc3d428: transition Fisherman state machine and reset state timer
  transitionZombieState(nextState) {
    this._zombieState = Number(nextState);
    this._stateElapsed = 0.0;
    return this._zombieState;
  }

  // sub_ac806c @ 0xac806c: select unoccupied water lane [0..4] not already claimed by another ZombieBeachFisherman
  resolveSelectUnoccupiedWater(board = null) {
    const b = this.getActiveBoard(board);
    const curRow = Number(this.row ?? 0);
    if (!b || !Array.isArray(b.zombies)) return curRow;
    const freeRows = [0, 1, 2, 3, 4].filter((r) =>
      !b.zombies.some((oz) => oz && oz !== this && oz.hp > 0 && Array.isArray(oz.classChain) && oz.classChain.includes("ZombieBeachFisherman") && oz.row === r)
    );
    if (freeRows.includes(curRow)) return curRow;
    return freeRows.length > 0 ? freeRows[0] : -1;
  }

  // sub_ac830c @ 0xac830c: on "hit_ground" event, fling/clear plants or GridItemLilyPad occupying Fisherman's landing tile
  resolveHitGroundEvent(board = null) {
    const b = board || this.m_board;
    if (!b) return false;
    if (typeof b._playSfx === "function") {
      b._playSfx("Play_Zomb_Future_Football_Mvmt_Fling");
    }
    return true;
  }

  // sub_aca150 @ 0xaca150: test whether plant can be hooked/pulled (checking AllowedLowPlants for height 0/1 plants)
  resolveTestWhetherPlant(plant, checkCastingRange = true) {
    if (!plant || plant.hp <= 0 || plant.invulnerable) return false;
    const props = this.resolveResolveZombieBeachFishermanPropsPropertySheet();
    const height = Number(plant.plantHeight ?? 2);
    if (checkCastingRange && (height === 0 || height === 1)) {
      const allowed = Array.isArray(props.AllowedLowPlants) ? props.AllowedLowPlants.map((s) => String(s).toLowerCase()) : [];
      if (!allowed.includes(String(plant.id || "").toLowerCase())) {
        return false;
      }
    }
    return true;
  }

  // sub_aca39c @ 0xaca39c: pull hooked plant 1 grid square toward Fisherman (or into water)
  resolvePullHookedPlant(board, plant) {
    if (!plant) return false;
    const b = board || this.m_board;
    if (b && typeof b._fishermanPullPlant === "function") {
      b._fishermanPullPlant(this, plant);
      return true;
    }
    const { LAWN_X, CELL_W } = getApkShared();
    plant.col = Math.min(8, Number(plant.col || 0) + 1);
    if (CELL_W && LAWN_X !== undefined) {
      plant.x = LAWN_X + (plant.col + 0.5) * CELL_W;
    }
    return true;
  }

  // sub_acab70 @ 0xacab70: toss adjacent plant forward/off-board during FishermanAttackAdjacent "toss" clip
  resolveTossAdjacentPlant(board = null) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.plants)) return false;
    const myCol = Math.round(Number(this.col ?? 8));
    const adj = b.plants.find((p) => p && p.hp > 0 && p.row === this.row && p.col === myCol - 1);
    if (adj) {
      return this.resolvePullHookedPlant(b, adj);
    }
    return false;
  }

  // sub_ac8dd8 @ 0xac8dd8: acquire adjacent plant (state 21) or casting-range plant (state 18) via sub_ac8edc
  resolveAcquireAdjacentPlant(board = null) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.plants)) return false;
    const props = this.resolveResolveZombieBeachFishermanPropsPropertySheet();
    const myCol = Math.round(Number(this.col ?? 8));
    const adj = b.plants.find((p) => p && p.hp > 0 && p.row === this.row && p.col === myCol - 1);
    if (adj) {
      return this.transitionZombieState(21);
    }
    const maxRange = Math.max(1, Number(props.CastingAreaMaxRange > 0 ? props.CastingAreaMaxRange : 9));
    const minRange = Math.max(1, Number(props.CastingAreaMinRange > 0 ? props.CastingAreaMinRange : 1));
    let leftmost = null;
    for (const p of b.plants) {
      if (!this.resolveTestWhetherPlant(p, true)) continue;
      if (p.row !== this.row) continue;
      const distCols = myCol - Number(p.col || 0);
      if (distCols < minRange || distCols > maxRange) continue;
      if (!leftmost || Number(p.col || 0) < Number(leftmost.col || 0)) {
        leftmost = p;
      }
    }
    if (leftmost) {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
      this.m_targetPos = {
        x: Number(leftmost.x ?? (LAWN_X + (Number(leftmost.col || 0) + 0.5) * CELL_W)),
        y: LAWN_Y + (Number(leftmost.row || 0) + 0.5) * CELL_H,
      };
      this._hookedTargetPlant = leftmost;
      return this.transitionZombieState(18);
    }
    return false;
  }

  // sub_ac94b8 @ 0xac94b8: spawn "FishHookDefault" projectile from "zombie_fishingpole_hook" bound to "onHookReachedTarget"
  resolveSpawnFishHookDefaultProjectile() {
    const props = this.resolveResolveZombieBeachFishermanPropsPropertySheet();
    this.m_hook = {
      typeName: "FishHookDefault",
      x: Number(this.x || 0),
      y: Number(this.m_targetPos.y || 0),
      targetX: Number(this.m_targetPos.x || 0),
      targetY: Number(this.m_targetPos.y || 0),
      castTimePerCell: Number(props.CastTimePerGridSquare > 0 ? props.CastTimePerGridSquare : 0.15),
      callback: "onHookReachedTarget",
      hookedPlant: this._hookedTargetPlant || null,
      expired: false,
    };
    return this.m_hook;
  }

  // Direct reflected RMethods (0xac7e30, 0xac9124, 0xac9a6c, 0xaca6a8, 0xacac5c)
  onIntroCompleted() { return this.transitionZombieState(17); }
  onCastCompleted() { return true; }
  onHookReachedTarget() { return this.transitionZombieState(19); }
  onHookReeledIn() { this.m_hook = null; return this.transitionZombieState(17); }
  onAttackCompleted() { return this.transitionZombieState(17); }

  // sub_96c4d8 @ 0x96c4d8: subscribe plant/tide message listener on board message bus
  invokeSubscribe(eventTag) {
    if (!this._registeredListeners) this._registeredListeners = [];
    this._registeredListeners.push(String(eventTag || ""));
    return true;
  }

  // sub_c3e43c @ 0xc3e43c: check whether Fisherman is in an active fishing state (18, 19, 20)
  resolveCheckWhetherFisherman() {
    const st = Number(this._zombieState || 0);
    return st === 18 || st === 19 || st === 20;
  }

  // sub_5d8abc @ 0x5d8abc: verify RtWeakPtr resolves to a live hook/plant handle
  resolveWeakPtr(handle) {
    return Boolean(handle && !handle.expired);
  }

  // sub_9e02a8 @ 0x9e02a8: query rig transform locator coordinates
  updateGraveBusterInternal(rig, locatorName) {
    if (rig && rig._locators && rig._locators[locatorName]) return rig._locators[locatorName];
    return { x: Number(this.x || 0), y: Number(this.m_targetPos.y || 0) };
  }

  // sub_c40cb8 @ 0xc40cb8: resolve ZombieAnimRig_BeachFisherman instance
  getZombieConditionTracker() {
    return this.m_animRig || this;
  }

  // sub_67a3dc @ 0x67a3dc: transform locator point into rig space
  resolveDcReadEntity(rig, pt) {
    return { x: Number((pt && pt.x) ?? this.x ?? 0), y: Number((pt && pt.y) ?? 0) };
  }

  // sub_6d0e18 @ 0x6d0e18: resolve world X from rig transform
  resolveConvertPopAnimScreen(pt) {
    return Number((pt && pt.x) ?? this.x ?? 0);
  }

  // sub_6d0dd4 @ 0x6d0dd4: resolve world Y from rig transform
  updateGraveBusterInternalSecondary(pt) {
    return Number((pt && pt.y) ?? this.m_targetPos.y ?? 0);
  }

  // sub_14cd32c @ 0x14cd32c: initialize Sexy::Transform2D identity matrix
  updateGraveBusterInternalTertiary() {
    return { m00: 1, m01: 0, m10: 0, m11: 1, tx: 0, ty: 0 };
  }

  // sub_14cd340 @ 0x14cd340: apply rotation angle to Sexy::Transform2D
  updateGraveBusterInternalQuaternary(mat, angle) {
    const c = Math.cos(angle);
    const s = Math.sin(angle);
    mat.m00 = c;
    mat.m01 = -s;
    mat.m10 = s;
    mat.m11 = c;
    return mat;
  }

  // sub_6b03c8 @ 0x6b03c8: apply scale vector to Sexy::Transform2D
  invokeTransformD(mat, sx, sy = 1.0) {
    mat.m00 *= sx;
    mat.m11 *= sy;
    return mat;
  }

  // sub_154e9ac @ 0x154e9ac: push Sexy::Graphics render state
  updateGraveBusterInternalPhaseFive(graphics) {
    return graphics && typeof graphics.save === "function" ? (graphics.save(), true) : true;
  }

  // sub_1554064 @ 0x1554064: apply line color state on Graphics
  applyLineColorState(graphics, color = "#e0e0e0") {
    if (graphics) graphics.strokeStyle = color;
    return color;
  }

  // sub_152282c @ 0x152282c: begin fishing line segment path
  resolveBeginFishingLine(graphics, x, y) {
    if (graphics && typeof graphics.moveTo === "function") graphics.moveTo(x, y);
    return { x, y };
  }

  // sub_152362c @ 0x152362c: append fishing line endpoint
  resolveAppendFishingLine(graphics, x, y) {
    if (graphics && typeof graphics.lineTo === "function") graphics.lineTo(x, y);
    return { x, y };
  }

  // sub_15506a8 @ 0x15506a8: apply Sexy::Transform2D onto Graphics
  invokeTransformDSecondary(graphics, mat) {
    this._fishingLineMatrix = mat;
    return mat;
  }

  // sub_15540b8 @ 0x15540b8: stroke fishing line span onto Graphics
  resolveStrokeFishingLine(graphics, span) {
    if (graphics && typeof graphics.stroke === "function") graphics.stroke();
    return span;
  }

  // sub_154eb48 @ 0x154eb48: pop Sexy::Graphics render state
  updateGraveBusterInternalPhaseSix(graphics) {
    return graphics && typeof graphics.restore === "function" ? (graphics.restore(), true) : true;
  }

  // sub_c4e098 @ 0xc4e098: Zombie::vfunc_27 base body render
  invokeBaseDrawBody(graphics = null) {
    if (typeof super.drawBody === "function") return super.drawBody(graphics);
    return this._fishingLineSpan;
  }

  // sub_c3d1f0 @ 0xc3d1f0: Zombie::vfunc_49 base spawn setup
  invokeBaseOnSpawned(board = null, ...rest) {
    if (typeof super.onSpawned === "function") return super.onSpawned(board, ...rest);
    return true;
  }

  // sub_c4bbb4 @ 0xc4bbb4: lock stationary actor flag on Zombie
  updateSpikeweedInternal(stationary = true) {
    this.isStationaryActor = Boolean(stationary);
    return this.isStationaryActor;
  }

  // sub_8aeb28 @ 0x8aeb28: expire/destroy active projectile handle
  releaseEffectHandle(handle) {
    if (handle) handle.expired = true;
    return null;
  }

  // sub_14d90e4 @ 0x14d90e4: RtWeakPtr default-init / reset helper
  createWeakPtrHandle() {
    return null;
  }

  // sub_14d91c8 @ 0x14d91c8: RtWeakPtr move-assign helper
  assignWeakPtr(nextHook = null) {
    const prev = this.m_hook;
    this.m_hook = nextHook;
    return prev;
  }

  // sub_c485ac @ 0xc485ac: Zombie::vfunc_74 base death execution
  invokeBaseExecuteDeath(damageInfo = null, board = null) {
    if (typeof super.executeDeath === "function") return super.executeDeath(damageInfo, board);
    return true;
  }

  // sub_c56f2c @ 0xc56f2c: Zombie::vfunc_107 base flick/knockback flags
  invokeBaseGetFlickAndKnockbackFlags() {
    return typeof super.getFlickAndKnockbackFlags === "function" ? super.getFlickAndKnockbackFlags() : 0;
  }

  // sub_ce4d8c @ 0xce4d8c: global singleton board/world accessor
  getActiveBoard(board = null) {
    return board || this.m_board || null;
  }

  // sub_1230edc @ 0x1230edc: get Fisherman bubbles effect key
  spawnEffectPopAnim() {
    return "POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES";
  }

  // sub_aa1efc @ 0xaa1efc: resolve board effect layer / PopAnim cache
  resolveEffectWorldPosition(board, pamId) {
    if (board && typeof board._getPam === "function") board._getPam("popanim", pamId);
    return pamId;
  }

  // sub_105cef0 @ 0x105cef0: resolve active effect property handle
  playEffectPopAnimClip(pamId) {
    return { pam: pamId, clip: "animation" };
  }

  // sub_123251c @ 0x123251c: allocate effect PopAnim instance descriptor
  setEffectPopAnimRender(handle, x, y) {
    return { pam: handle.pam, clip: handle.clip, x, y, scale: 1.0, elapsed: 0, dur: 0.9 };
  }

  // sub_12325f8 @ 0x12325f8: configure effect clip & duration
  updateStalliaInternal(fx, clipName = "animation") {
    fx.clip = String(clipName || "animation");
    return fx;
  }

  // sub_ac46dc @ 0xac46dc: register effect on board splats array
  resolveRegisterEffectBoard(board, fx) {
    if (board && Array.isArray(board.splats)) board.splats.push(fx);
    return fx;
  }

  // sub_1232824 @ 0x1232824: finalize/start spawned PopAnim effect
  bindEffectPopAnimResource(fx) {
    fx.started = true;
    return fx;
  }

  // sub_c4fbb0 @ 0xc4fbb0: Zombie::vfunc_170 base PopAnim event handler
  invokeBaseOnPopAnimEvent(clipName = "", eventName = "", board = null) {
    if (typeof super.onPopAnimEvent === "function") return super.onPopAnimEvent(clipName, eventName, board);
    return true;
  }

  // sub_c51fb0 @ 0xc51fb0: Zombie::vfunc_172 base electrocute effect
  invokeBasePlayElectrocuteEffect(board = null) {
    if (typeof super.playElectrocuteEffect === "function") return super.playElectrocuteEffect(board);
    return this._deathFxOffsetY;
  }

  // sub_c5274c @ 0xc5274c: Zombie::vfunc_173 base ash death effect
  invokeBasePlayAshDeathEffect(board = null) {
    if (typeof super.playAshDeathEffect === "function") return super.playAshDeathEffect(board);
    return this._deathFxOffsetY;
  }

  // sub_661b1c @ 0x661b1c: resolve attached death effect instance
  releaseAttachedEffectHandle(name = "electrocute") {
    this._deathFxName = String(name || "");
    return this._deathFxName;
  }

  // sub_7beff0 @ 0x7beff0: resolve vertical effect offset anchor
  resolveVerticalEffectAnchor(offsetY = 38.0) {
    return Number(offsetY);
  }

  // sub_ac49e4 @ 0xac49e4: apply Y offset to attached Fisherman death effect
  resolveApplyOffsetAttached(offsetY) {
    this._deathFxOffsetY = Number(offsetY || 0);
    return this._deathFxOffsetY;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-assign raw handle
  wrapWeakPtr(target) {
    return target || this;
  }

  // sub_6fdddc @ 0x6fdddc: build Sexy::Delegate1<const std::string&> completion callback
  bindAnimCallbackDelegate(target, methodName) {
    const weak = this.wrapWeakPtr(target);
    return { target: weak, methodName: String(methodName || "") };
  }

  // sub_c4c828 @ 0xc4c828: toggle intro invulnerability flag
  resolveToggleIntroInvulnerability(invuln) {
    this._introInvulnerable = Boolean(invuln);
    return this._introInvulnerable;
  }

  // sub_c4c80c @ 0xc4c80c: toggle intro targetability flag
  resolveToggleIntroTargetability(targetable) {
    this._introTargetable = Boolean(targetable);
    return this._introTargetable;
  }

  // sub_c4ff3c @ 0xc4ff3c: accumulate and return state elapsed timer
  resolveAccumulateReturnState(dt = 0) {
    this.resolveAccumulateReturnState(dt);
    return this._stateElapsed;
  }

  // sub_9dbedc @ 0x9dbedc: loop named PopAnim rig clip
  invokePlayLooping(clipName) {
    this._activeClip = String(clipName || "cast_loop");
    return this._activeClip;
  }

  // sub_d52854 @ 0xd52854: resolve hooked plant entity from FishHookProjectile
  resolveResolveHookedPlant(hook) {
    return hook ? hook.hookedPlant || null : null;
  }

  // sub_9dde68 @ 0x9dde68: query rig clip duration
  resolveDdeQueryClip(clipName, fallbackDur = 0.8) {
    if (typeof this.getClipDuration === "function") return Number(this.getClipDuration(clipName, fallbackDur) || fallbackDur);
    return Number(fallbackDur);
  }

  // sub_9dfbd4 @ 0x9dfbd4: query PopAnim locator coordinate on rig
  queryPopAnimLocatorCoordinate(locatorName) {
    return String(locatorName || "zombie_fishingpole_hook");
  }

  // sub_68c408 @ 0x68c408: build Sexy::Delegate0 completion callback
  invokeDelegate(target, callbackName) {
    const weak = this.wrapWeakPtr(target);
    return { target: weak, callbackName: String(callbackName || "") };
  }

  // sub_d52a5c @ 0xd52a5c: initiate hook reel-back with completion delegate
  resolveInitiateHookReel(hook, delegate, dur = 0.8) {
    if (hook) {
      hook.reelingBack = true;
      hook.reelDuration = dur;
    }
    this._pendingRigCallback = delegate ? delegate.callbackName : "";
    return this._pendingRigCallback;
  }

  // sub_9dc500 @ 0x9dc500: read active rig flag byte
  isAnimRigPlaying() {
    return Boolean(this.m_hook && !this.m_hook.expired);
  }

  // sub_c36fe4 @ 0xc36fe4: lazy singleton RTTI descriptor for Zombie
  isZombieEntityInstance() {
    return "Zombie";
  }

  // sub_c511cc @ 0xc511cc: apply melee bite damage tick to target zombie
  resolveApplyMeleeBite(target) {
    const biteDmg = Number(this.eatDps || 100) / 60.0;
    target.hp = Math.max(0, Number(target.hp || 0) - biteDmg);
    return biteDmg;
  }

  // vfunc_7 @ 0xac793c
  // Subscribes plant-placed and tide-changed board event delegates via sub_96c4d8.
  initEntity(...args) {
    if (typeof super.initEntity === "function") {
      super.initEntity(...args);
    }
    this._fishermanListenersBound = this.invokeSubscribe("fisherman_plant_and_tide");
    return this._fishermanListenersBound;
  }

  // vfunc_16 @ 0xac8cac
  getGroundBaselineOrVisible() {
    return 0;
  }

  // vfunc_27 @ 0xac86a4
  // Draws stretched fishing line from "zombie_fishingpole_hook" locator (0x9e02a8 / 0xc40cb8 / 0x67a3dc / 0x6d0e18 / 0x6d0dd4)
  // to m_hook (0x5d8abc) using Sexy::Transform2D & Graphics helpers (0x14cd32c / 0x14cd340 / 0x6b03c8 / 0x154e9ac /
  // 0x1554064 / 0x152282c / 0x152362c / 0x15506a8 / 0x15540b8 / 0x154eb48) during states 18/19/20 (0xc3e43c),
  // then renders Zombie_vfunc_27_0xc4e098.
  drawBody(graphics = null) {
    if (this.resolveCheckWhetherFisherman() && this.resolveWeakPtr(this.m_hook)) {
      const rig = this.getZombieConditionTracker();
      const loc = this.resolveDcReadEntity(rig, this.updateGraveBusterInternal(rig, "zombie_fishingpole_hook"));
      const lx = this.resolveConvertPopAnimScreen(loc);
      const ly = this.updateGraveBusterInternalSecondary(loc);
      const dx = lx - (Number(this.m_hook.x || 0) + 4.0);
      const dy = ly - (Number(this.m_hook.y || 0) + 5.0);
      const mat = this.updateGraveBusterInternalTertiary();
      this.updateGraveBusterInternalQuaternary(mat, Math.atan2(-dy, dx));
      this.invokeTransformD(mat, Math.hypot(dx, dy), 1.0);
      this.updateGraveBusterInternalPhaseFive(graphics);
      this.applyLineColorState(graphics, "#e0e0e0");
      this.resolveBeginFishingLine(graphics, lx, ly);
      this.resolveAppendFishingLine(graphics, Number(this.m_hook.x || 0), Number(this.m_hook.y || 0));
      this.invokeTransformDSecondary(graphics, mat);
      this._fishingLineSpan = { angle: Math.atan2(-dy, dx), length: Math.hypot(dx, dy) };
      this.resolveStrokeFishingLine(graphics, this._fishingLineSpan);
      this.updateGraveBusterInternalPhaseSix(graphics);
    } else {
      this._fishingLineSpan = null;
    }
    return this.invokeBaseDrawBody(graphics);
  }

  // vfunc_49 @ 0xac7e6c
  // Runs Zombie_vfunc_49_0xc3d1f0, enters ZS_FISHERMAN_FishermanIntro state 16 (sub_c3d428),
  // assigns water row at X=744.0 (0x443a0000, row*76+222) via sub_ac806c, and locks stationary flag (sub_c4bbb4).
  onSpawned(board = null, ...rest) {
    this.invokeBaseOnSpawned(board, ...rest);
    this.transitionZombieState(16);
    const chosenRow = this.resolveSelectUnoccupiedWater(board);
    if (chosenRow >= 0) {
      this.row = chosenRow;
      this.visualRow = chosenRow;
      this.boardX = 744.0;
      this.boardY = chosenRow * 76 + 222;
    }
    this.updateSpikeweedInternal(true);
    return chosenRow;
  }

  // vfunc_74 @ 0xacb020
  // Destroys active FishHookProjectile handle (0x5d8abc -> 0x8aeb28, 0x14d90e4, 0x14d91c8) before Zombie_vfunc_74_0xc485ac.
  executeDeath(damageInfo = null, board = null) {
    if (this.resolveWeakPtr(this.m_hook)) {
      this.releaseEffectHandle(this.m_hook);
      this.assignWeakPtr(this.createWeakPtrHandle());
    }
    return this.invokeBaseExecuteDeath(damageInfo, board);
  }

  // vfunc_107 @ 0xac7c24
  // Delegates to Zombie_vfunc_107_0xc56f2c when m_shouldUseTideEffect (+0x458) is enabled, otherwise returns immobile flag 4.
  getFlickAndKnockbackFlags() {
    if (this.m_shouldUseTideEffect) {
      return this.invokeBaseGetFlickAndKnockbackFlags();
    }
    return 4;
  }

  // vfunc_169 @ 0xac77ac
  // Resolves ZombieBeachFishermanProps (sub_ac77e0), initializes +0x458/+0x459, and flags Fisherman active on Board (0xce4d8c).
  setupFromProps(zProps = null, board = null) {
    this._fishermanProps = this.resolveResolveZombieBeachFishermanPropsPropertySheet(zProps);
    this.m_shouldUseTideEffect = true;
    this.m_needsToReel = false;
    const b = board || this.m_board;
    if (b) b._hasActiveFisherman = true;
    return true;
  }

  // vfunc_170 @ 0xacac98
  // Handles "hit_ground" (sub_ac830c), "use_action" ("cast" -> sub_ac94b8, "toss" -> sub_acab70,
  // or "die" -> spawns "POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES" playing "animation" via 0xce4d8c / 0x1230edc /
  // 0xaa1efc / 0x105cef0 / 0x123251c / 0x12325f8 / 0xac46dc / 0x1232824), and forwards to Zombie_vfunc_170_0xc4fbb0.
  onPopAnimEvent(clipName = "", eventName = "", board = null) {
    const ev = String(eventName || "");
    const clip = String(clipName || "");
    if (ev === "hit_ground") {
      return this.resolveHitGroundEvent(board);
    }
    if (ev === "use_action") {
      if (clip === "cast") {
        this.resolveSpawnFishHookDefaultProjectile();
      } else if (clip === "toss") {
        this.resolveTossAdjacentPlant(board);
      } else if (clip.includes("die")) {
        const b = this.getActiveBoard(board);
        if (b && Array.isArray(b.splats)) {
          const { LAWN_Y, CELL_H } = getApkShared();
          const pamId = this.resolveEffectWorldPosition(b, this.spawnEffectPopAnim());
          const handle = this.playEffectPopAnimClip(pamId);
          const fx = this.setEffectPopAnimRender(handle, Number(this.x || 0), LAWN_Y + (Number(this.row || 0) + 0.5) * CELL_H);
          this.updateStalliaInternal(fx, "animation");
          this.resolveRegisterEffectBoard(b, fx);
          this.bindEffectPopAnimResource(fx);
        }
        this.m_shouldUseTideEffect = false;
      }
    }
    return this.invokeBaseOnPopAnimEvent(clipName, eventName, board);
  }

  // vfunc_172 @ 0xacb12c
  // Runs Zombie_vfunc_172_0xc51fb0 and shifts attached "electrocute" effect (sub_7beff0 / 0x661b1c / sub_ac49e4) by +38.0Y.
  playElectrocuteEffect(board = null) {
    this.releaseAttachedEffectHandle("electrocute");
    this.resolveApplyOffsetAttached(this.resolveVerticalEffectAnchor(38.0));
    return this.invokeBasePlayElectrocuteEffect(board);
  }

  // vfunc_173 @ 0xacb228
  // Runs Zombie_vfunc_173_0xc5274c and shifts attached ash death effect (sub_7beff0 / 0x661b1c / sub_ac49e4) by +38.0Y.
  playAshDeathEffect(board = null) {
    this.releaseAttachedEffectHandle("ash");
    this.resolveApplyOffsetAttached(this.resolveVerticalEffectAnchor(38.0));
    return this.invokeBasePlayAshDeathEffect(board);
  }

  // vfunc_204 @ 0xac7c38
  // Plays intro animation bound to "onIntroCompleted" (0x14d90fc / 0x6fdddc) and toggles intro invulnerability flags (sub_c4c828 / sub_c4c80c).
  enterStateFishermanFishermanIntro() {
    this.resolveToggleIntroInvulnerability(true);
    this.resolveToggleIntroTargetability(false);
    const del = this.bindAnimCallbackDelegate(this, "onIntroCompleted");
    this._pendingRigCallback = del.methodName;
    return true;
  }

  // vfunc_205 @ 0xac7e00
  updateStateFishermanFishermanIntro() {}

  // vfunc_206 @ 0xac7e04
  // Clears intro invulnerability flags (sub_c4c828(0) / sub_c4c80c(1)).
  exitStateFishermanFishermanIntro() {
    this.resolveToggleIntroInvulnerability(false);
    this.resolveToggleIntroTargetability(true);
    return true;
  }

  // vfunc_207 @ 0xac8cb4
  // Plays Fisherman idle loop animation (0x14d90e4).
  enterStateFishermanFishermanIdle() {
    this.createWeakPtrHandle();
    this._activeClip = "idle";
    this._stateElapsed = 0.0;
    return true;
  }

  // vfunc_208 @ 0xac8d84
  // Checks state elapsed time (sub_c4ff3c) against DelayBetweenCasting (sub_ac77e0), then scans targets via sub_ac8dd8.
  updateStateFishermanFishermanIdle(board = null, dt = 1 / 60) {
    this.resolveAccumulateReturnState(dt);
    const props = this.resolveResolveZombieBeachFishermanPropsPropertySheet();
    const delay = Math.max(0.5, Number(props.DelayBetweenCasting > 0 ? props.DelayBetweenCasting : 3.0));
    if (this._stateElapsed > delay) {
      return this.resolveAcquireAdjacentPlant(board);
    }
    return false;
  }

  // vfunc_209 @ 0xac8ed8
  exitStateFishermanFishermanIdle() {}

  // vfunc_210 @ 0xac9200
  // Plays "cast" animation with "onCastCompleted" completion callback (0x14d90fc / 0x6fdddc).
  enterStateFishermanFishermanCast() {
    this._activeClip = "cast";
    const del = this.bindAnimCallbackDelegate(this, "onCastCompleted");
    this._pendingRigCallback = del.methodName;
    return true;
  }

  // vfunc_211 @ 0xac93b0
  // Advances/checks active FishHookProjectile until it crosses m_targetPos.x.
  updateStateFishermanFishermanCast() {
    if (this.m_hook && !this.m_hook.expired) {
      const crossed = (this.m_targetPos.x - this.m_hook.x < 0) !== (this.m_targetPos.x - Number(this.x || 0) < 0);
      if (crossed) {
        return this.onHookReachedTarget();
      }
    }
    return false;
  }

  // vfunc_212 @ 0xac94b4
  exitStateFishermanFishermanCast() {}

  // vfunc_213 @ 0xac9b54
  // Loops "cast_loop" animation via sub_9dbedc while waiting to reel in hook.
  enterStateFishermanFishermanWait() {
    this.invokePlayLooping("cast_loop");
    this._stateElapsed = 0.0;
    return this._activeClip;
  }

  // vfunc_214 @ 0xac9c14
  // Waits DelayBeforeReeling seconds (sub_c4ff3c / sub_ac77e0), then enters ZS_FISHERMAN_FishermanReel state 20 (sub_c3d428).
  updateStateFishermanFishermanWait(dt = 1 / 60) {
    this._stateElapsed += Math.max(0, Number(dt || 0));
    const props = this.resolveResolveZombieBeachFishermanPropsPropertySheet();
    const delay = Math.max(0.1, Number(props.DelayBeforeReeling > 0 ? props.DelayBeforeReeling : 0.6));
    if (this._stateElapsed > delay) {
      return this.transitionZombieState(20);
    }
    return false;
  }

  // vfunc_215 @ 0xac9c70
  exitStateFishermanFishermanWait() {}

  // vfunc_216 @ 0xac9c74
  // Arms m_needsToReel (+0x459 = 1) upon entering reel state.
  enterStateFishermanFishermanReel() {
    this.m_needsToReel = true;
    return this.m_needsToReel;
  }

  // vfunc_217 @ 0xac9c80
  // Executes reel pull: resolves hooked plant (0x5d8abc / sub_d52854), validates & pulls plant 1 tile (sub_aca150 / sub_aca39c / 0xce4d8c),
  // queries "reel" duration (0x9dde68 / sub_ac77e0) and "zombie_fishingpole_hook" locator (sub_9dfbd4),
  // reels hook back with "onHookReeledIn" delegate (0x14d90fc / 0x68c408 / sub_d52a5c), or returns to state 17 (0x9dc500 / sub_c3d428).
  updateStateFishermanFishermanReel(board = null) {
    if (this.m_needsToReel) {
      this.m_needsToReel = false;
      if (!this.isAnimRigPlaying() || !this.resolveWeakPtr(this.m_hook)) {
        return this.transitionZombieState(17);
      }
      const world = this.getActiveBoard(board);
      const hooked = this.resolveResolveHookedPlant(this.m_hook);
      if (hooked && this.resolveTestWhetherPlant(hooked, true)) {
        this.resolvePullHookedPlant(world, hooked);
      }
      this._activeClip = "reel";
      const reelDur = this.resolveDdeQueryClip("reel", 0.8);
      this._hookReturnLocator = this.queryPopAnimLocatorCoordinate("zombie_fishingpole_hook");
      const del = this.invokeDelegate(this, "onHookReeledIn");
      this.resolveInitiateHookReel(this.m_hook, del, reelDur);
      return true;
    }
    return false;
  }

  // vfunc_218 @ 0xaca6a4
  exitStateFishermanFishermanReel() {}

  // vfunc_219 @ 0xaca808
  // Plays adjacent toss/attack clip bound to "onAttackCompleted" delegate (0x14d90fc / 0x6fdddc).
  enterStateFishermanFishermanAttackAdjacent() {
    this._activeClip = "toss";
    const del = this.bindAnimCallbackDelegate(this, "onAttackCompleted");
    this._pendingRigCallback = del.methodName;
    return true;
  }

  // vfunc_220 @ 0xaca9b8
  // Applies melee bite damage (sub_c511cc) if the adjacent front entity is a hypnotized/allied Zombie (0xc36fe4).
  updateStateFishermanFishermanAttackAdjacent(frontTarget = null) {
    const zRtti = this.isZombieEntityInstance();
    if (frontTarget && Array.isArray(frontTarget.classChain) && frontTarget.classChain.includes(zRtti)) {
      this.resolveApplyMeleeBite(frontTarget);
      return true;
    }
    return false;
  }

  // vfunc_221 @ 0xacab6c
  exitStateFishermanFishermanAttackAdjacent() {}
}

RtClassRegistry.registerOopClass("ZombieBeachFisherman", ZombieBeachFisherman, "Zombie", ZombieBeachFisherman.binaryMetadata);
export default ZombieBeachFisherman;
