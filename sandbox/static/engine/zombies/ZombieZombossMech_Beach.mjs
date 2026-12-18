/**
 * ZombieZombossMech_Beach.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Beach.
 * RTTI Inheritance: ZombieZombossMech_Beach -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ccfb8 (256 virtual slots)
 * Bound Solstice Entities: zombossmech_beach, zombossmech_beach_rift, zombossmech_beach2, zombossmech_modern_beach
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";

export class ZombieZombossMech_Beach extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ccfb8",
    virtualSlotCount: 256,
    rttiChain: ["ZombieZombossMech_Beach","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_beach","zombossmech_beach_rift","zombossmech_beach2","zombossmech_modern_beach"],
    referencedClipsAndEvents: ["submerged","emerged","ZombieBeachSurfer","tanglekelp","ZombossFanPullActionHandler","Play_Zomb_Beach_Zomboss_Stun_Stop","onTangleKelpStunAnimDone","onTangleKelpStunEndAnimDone","Play_Zomb_Beach_Zomboss_Tangled_Off"],
  });

  constructor(...args) {
    super(...args);
    this.m_isSubmerged = false; // +0x564
    this.m_playingTangleKelpStunStart = false; // +0x565
    this.m_playingTangleKelpStunEnd = false; // +0x566
    this.m_minions = []; // +0x568
    this.m_windEffect = null; // +0x580
    this.m_isWindEffectEnabled = false; // +0x588
    this.m_stunFlashKeyframes = [];
    this.m_stunStateElapsed = 0.0;
    this.m_queuedPostDiveState = 21;
  }

  // sub_ce4d8c @ 0xce4d8c: retrieve active Board instance
  getActiveBoard() {
    return this.m_board || null;
  }

  // sub_af41d0 @ 0xaf41d0: resolve base ZombieZombossMechProps sheet
  resolveResolveBaseZombieZombossMechProps() {
    return (this.obb && this.obb.props && this.obb.props.objdata) || this.m_props || {};
  }

  // sub_ade0d4 @ 0xade0d4: resolve ZombieZombossMechBeachProps sheet
  resolveResolveZombieZombossMechBeachPropsSheet() {
    return this.resolveResolveBaseZombieZombossMechProps();
  }

  // sub_aded1c @ 0xaded1c: base ZombieZombossMech::updateEntity (vfunc_29)
  invokeZombossMechUpdateEntity(board, dt) {
    this.m_stunStateElapsed += Number(dt || 0.01666667);
    return typeof super.updateEntity === "function" ? super.updateEntity(board, dt) : undefined;
  }

  // sub_adebe4 @ 0xadebe4: ramp turbine wind PopAnim alpha (+30 up to 255 when enabled, -20 down to 0 when disabled)
  resolveRampTurbineWind() {
    if (!this.m_windEffect) return 0;
    let alpha = Number(this.m_windEffect.alpha ?? 0);
    if (this.m_isWindEffectEnabled) {
      if (alpha <= 254) alpha = Math.min(255, alpha + 30);
    } else if (alpha >= 1) {
      alpha = Math.max(0, alpha - 20);
    }
    this.m_windEffect.alpha = alpha;
    return alpha;
  }

  // sub_ade46c @ 0xade46c: base ZombieZombossMech::onSpawned (vfunc_49)
  invokeZombossMechOnSpawned(board) {
    return typeof super.onSpawned === "function" ? super.onSpawned(board) : true;
  }

  // sub_ade710 @ 0xade710: spawn POPANIM_EFFECTS_ZOMBOSS_TURBINE_WIND attached at (-448, -152)
  resolveSpawnPOPANIMEFFECTS(board) {
    const pamId = "POPANIM_EFFECTS_ZOMBOSS_TURBINE_WIND";
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", pamId);
    }
    this.m_windEffect = {
      pamId,
      clip: "animation",
      offsetX: -448.0,
      offsetY: -152.0,
      alpha: 0,
    };
    return this.m_windEffect;
  }

  // sub_ade9ac @ 0xade9ac: create 5 SharkMinion water hazards across rows 0..4
  resolveCreateSharkMinionWater(_board) {
    const props = this.resolveResolveZombieZombossMechBeachPropsSheet();
    const sharkParams = props.SharkMinionParams || {};
    this.m_minions = [];
    for (let row = 0; row < 5; row++) {
      this.m_minions.push({
        className: "SharkMinion",
        row,
        x: 808.0,
        y: row * 76.0 + 222.0,
        m_hidden: false,
        params: sharkParams,
      });
    }
    return this.m_minions;
  }

  // sub_99da7c @ 0x99da7c: hide SharkMinion on non-occupied or submerged row (+0x158 = 1)
  resolveDaHideSharkMinion(minion) {
    if (minion) minion.m_hidden = true;
  }

  // sub_addb9c @ 0xaddb9c: toggle submerged state, untargetable flag, and current-row SharkMinion visibility
  resolveToggleSubmergedState(isSubmerged) {
    const sub = Boolean(isSubmerged);
    this.m_isSubmerged = sub;
    this._untargetableSubmerged = sub;
    const anchor = this.getGridCoords();
    const minion = this.m_minions[anchor.row];
    if (minion) {
      if (sub) this.resolveDaHideSharkMinion(minion);
      else minion.m_hidden = false;
    }
    return sub;
  }

  // sub_9b17f8 @ 0x9b17f8: convert board Y coordinate to clamped row index (0..4 or -1)
  resolveConvertBoardCoordinate(boardY) {
    const row = Math.floor((Number(boardY || 222.0) - 160.0) / 76.0);
    return (row >= 0 && row <= 4) ? row : -1;
  }

  // sub_aaf3cc @ 0xaaf3cc: place summoned ZombieBeachSurfer into water entry lane
  resolvePlaceSummonedZombieBeachSurfer(board, surferZombie, row) {
    if (!surferZombie) return false;
    const validRow = row >= 0 ? row : (Number(surferZombie.row || 0));
    surferZombie.row = validRow;
    surferZombie.y = validRow * 76.0 + 222.0;
    if (board && typeof board._placeZombieInBeachWaterEntry === "function") {
      board._placeZombieInBeachWaterEntry(surferZombie, validRow);
    }
    return true;
  }

  // sub_114d1f0 @ 0x114d1f0: ZombossBattleModule RtClass token
  updateZombossMechInternal() {
    return "ZombossBattleModule";
  }

  // sub_a84a1c @ 0xa84a1c: find active module matching RtClass in level module list
  updateZombossMechInternalSecondary(board, moduleClass) {
    if (board && board.zombossBattleModule) return board.zombossBattleModule;
    return { moduleClass, reserveCols: 2, exitCol: 7, exitRow: 3 };
  }

  // sub_114e98c @ 0x114e98c: query Zomboss exit grid coordinates from ZombossBattleModule
  updateZombossMechInternalTertiary(battleModule) {
    return {
      col: Number((battleModule && battleModule.exitCol) ?? 7),
      row: Number((battleModule && battleModule.exitRow) ?? 3),
    };
  }

  // sub_addecc @ 0xaddecc: choose valid beach dive destination grid cell on a different row
  updateZombossMechInternalQuaternary() {
    const anchor = this.getGridCoords();
    const { ROWS, COLS } = getApkShared();
    const maxCol = (COLS || 9) - 2;
    const nextRow = ((anchor.row + 1) % (ROWS || 5));
    return { col: maxCol, row: nextRow };
  }

  // sub_ad676c @ 0xad676c: instantiate and enqueue ZombossBeachDiveActionHandler
  resolveInstantiateEnqueueZombossBeachDiveActionHandler(diveActionDef) {
    const handler = {
      className: "ZombossBeachDiveActionHandler",
      m_owner: this,
      m_definition: diveActionDef || null,
      targetCol: 7,
      targetRow: 2,
      submergeDuration: 1.5,
    };
    if (!Array.isArray(this.m_actionQueue)) this.m_actionQueue = [];
    this.m_actionQueue.push(handler);
    return handler;
  }

  // sub_107bd00 @ 0x107bd00: record post-action target ZombieState (+0x448)
  queueNextZombieActionState(nextStateId) {
    this.m_queuedPostDiveState = nextStateId;
  }

  // sub_c3d428 @ 0xc3d428: transition Zomboss state machine
  transitionZombieState(stateId, forceRestart = 0) {
    if (!forceRestart && this.m_state === stateId) return false;
    this.m_state = stateId;
    if (stateId === 26) this.enterStateZombossBeachTangleKelpStun();
    return true;
  }

  // sub_10b035c @ 0x10b035c: get current anchor grid cell { col, row }
  getGridCoords() {
    const col = Number(this.gridCol ?? this.col ?? 7);
    const row = Number(this.gridRow ?? this.row ?? 2);
    return { col, row };
  }

  // sub_628308 @ 0x628308: get multi-tile Zomboss grid footprint rect { col, row, width, height }
  updateZombossMechInternalPhaseFive() {
    const anchor = this.getGridCoords();
    return { col: anchor.col, row: anchor.row - 1, width: 2, height: 2 };
  }

  // sub_107bc44 @ 0x107bc44: get currently executing ZombieActionHandler (+1120)
  resolveBcGetCurrently() {
    return this.m_currentActionHandler || null;
  }

  // sub_80e174 @ 0x80e174: push planting restriction reason code onto output list
  appendZombossMechEntry(outReasons, reasonCode) {
    if (Array.isArray(outReasons)) {
      outReasons.push(reasonCode);
    }
    return outReasons;
  }

  // sub_adf320 @ 0xadf320: base ZombieZombossMech::enterStateZombossIntro (vfunc_235)
  invokeBaseEnterStateZombossIntro() {
    return typeof super.enterStateZombossIntro === "function" ? super.enterStateZombossIntro() : true;
  }

  // sub_c420d0 @ 0xc420d0: clear condition ID (29 = Zomboss stun)
  removeZombieCondition(condId) {
    if (condId === 29) this.stunTimer = 0;
    if (this.m_conditions) delete this.m_conditions[condId];
  }

  // sub_c40cc0 @ 0xc40cc0: apply condition ID (29 = Zomboss stun)
  applyZombieCondition(condId, durationSec) {
    if (!this.m_conditions) this.m_conditions = {};
    this.m_conditions[condId] = durationSec;
  }

  // sub_9e06f8 @ 0x9e06f8: clear PopAnimRig color tint override
  updateZombossMechInternalPhaseSix() {
    if (this.m_animRig) this.m_animRig.m_colorOverride = null;
  }

  // sub_9e06e4 @ 0x9e06e4: set PopAnimRig RGBA color tint override
  updateZombossMechInternalPhaseSeven(rgba) {
    if (this.m_animRig) this.m_animRig.m_colorOverride = rgba;
  }

  // sub_c4859c @ 0xc4859c: set incoming damage multiplier (+0x190)
  updateZombossMechInternalPhaseEight(mult) {
    this.m_damageMultiplier = Number(mult ?? 1.0);
  }

  // sub_10b0608 @ 0x10b0608: trigger Zomboss audio event
  playSoundEvent(soundEvent) {
    const b = this.getActiveBoard();
    if (b && typeof b._playSfx === "function") {
      b._playSfx(soundEvent);
      return true;
    }
    return false;
  }

  // sub_14d90fc @ 0x14d90fc: copy RtWeakPtr self handle
  wrapWeakPtr(target) {
    return target || this;
  }

  // sub_6fdddc @ 0x6fdddc: build reflected RMethod callback delegate
  bindAnimCallbackDelegate(selfRef, methodName) {
    return {
      target: selfRef,
      methodName,
      invoke: () => (selfRef && typeof selfRef[methodName] === "function" ? selfRef[methodName]() : null),
    };
  }

  // sub_adf74c @ 0xadf74c: play "tangled_on" clip on ZombieAnimRig with callback
  resolvePlayTangledClip(delegate) {
    this._activeClip = "tangled_on";
    this._tangleStunStartDelegate = delegate;
    if (this.m_animRig && typeof this.m_animRig.playOneShotWithCallback === "function") {
      return this.m_animRig.playOneShotWithCallback("tangled_on", 6, delegate);
    }
    return true;
  }

  // sub_ae00ac @ 0xae00ac: play "tangled_off" clip on ZombieAnimRig with callback
  resolvePlayTangledOff(delegate) {
    this._activeClip = "tangled_off";
    this._tangleStunEndDelegate = delegate;
    if (this.m_animRig && typeof this.m_animRig.playOneShotWithCallback === "function") {
      return this.m_animRig.playOneShotWithCallback("tangled_off", 6, delegate);
    }
    return true;
  }

  // sub_adf940 @ 0xadf940: build 0.2s flash color keyframe track for Tangle Kelp electro-stun
  updateZombossMechInternalStageNine() {
    const props = this.resolveResolveZombieZombossMechBeachPropsSheet();
    const stunDur = Math.max(0.4, Number(props.TangleKelpStunDuration ?? 4.0));
    this.m_stunFlashKeyframes = [];
    for (let t = 0.0; t < stunDur; t += 0.2) {
      this.m_stunFlashKeyframes.push({
        t0: t,
        t1: t + 0.2,
        rgba: { r: 50, g: 50, b: 50, a: 255 },
      });
    }
    this.m_stunStateElapsed = 0.0;
    return this.m_stunFlashKeyframes;
  }

  // sub_adff50 @ 0xadff50: sample stun shake curve and update entity position
  resolveSampleStunShake() {
    return true;
  }

  // sub_c18480 @ 0xc18480: evaluate active stun flash tint at current elapsed time
  updateZombossMechInternalStageTen(elapsed) {
    for (const kf of this.m_stunFlashKeyframes) {
      if (elapsed >= kf.t0 && elapsed < kf.t1) return kf.rgba;
    }
    return { r: 255, g: 255, b: 255, a: 255 };
  }

  // sub_c4ff3c @ 0xc4ff3c: get elapsed seconds in current ZombieState
  updateZombossMechInternalVariantEleven() {
    return Number(this.m_stunStateElapsed || 0);
  }

  // Reflected RMethod onTangleKelpStunAnimDone @ 0xadfb64
  onTangleKelpStunAnimDone() {
    this.m_playingTangleKelpStunStart = false;
    this._activeClip = "tangled_loop";
    if (this.m_animRig && typeof this.m_animRig.playClipLabel === "function") {
      return this.m_animRig.playClipLabel("tangled_loop");
    }
    return true;
  }

  // Reflected RMethod onTangleKelpStunEndAnimDone @ 0xae02a0
  onTangleKelpStunEndAnimDone() {
    return this.vfunc_219(21);
  }

  // vfunc_18 @ 0xbffac8
  getShadowGroundY() {
    return 0;
  }

  // vfunc_29 @ 0xadecf8
  updateEntity(board, dt) {
    if (board) this.m_board = board;
    this.invokeZombossMechUpdateEntity(board, dt);
    return this.resolveRampTurbineWind();
  }

  // vfunc_49 @ 0xade440
  onSpawned(board) {
    if (board) this.m_board = board;
    this.invokeZombossMechOnSpawned(board);
    this.resolveSpawnPOPANIMEFFECTS(board);
    return this.resolveCreateSharkMinionWater(board);
  }

  // vfunc_170 @ 0xadeeb0
  onPopAnimEvent(animRig, eventName) {
    const evt = typeof animRig === "string" ? animRig : eventName;
    if (evt === "submerged") {
      return this.resolveToggleSubmergedState(1);
    }
    if (evt === "emerged") {
      return this.resolveToggleSubmergedState(0);
    }
    return false;
  }

  // vfunc_217 @ 0xadf138
  vfunc_217(spawnedZombie, spawnPos = null) {
    if (spawnedZombie) {
      const chain = (spawnedZombie.constructor && spawnedZombie.constructor.binaryMetadata && spawnedZombie.constructor.binaryMetadata.rttiChain) || spawnedZombie.classChain || [];
      if (chain.includes("ZombieBeachSurfer")) {
        const row = this.resolveConvertBoardCoordinate(spawnPos && spawnPos.y);
        this.resolvePlaceSummonedZombieBeachSurfer(this.getActiveBoard(), spawnedZombie, row);
        return 1;
      }
    }
    return 0;
  }

  // vfunc_219 @ 0xaddcc0
  vfunc_219(nextStateId) {
    const baseProps = this.resolveResolveBaseZombieZombossMechProps();
    const stages = Array.isArray(baseProps.Stages) ? baseProps.Stages : [];
    const stageIdx = Math.min(Math.max(0, Number(this.m_currentStage || 0)), Math.max(0, stages.length - 1));
    const stageData = stages[stageIdx] || {};
    const handler = this.resolveInstantiateEnqueueZombossBeachDiveActionHandler(stageData.DiveAction || null);
    let dest;
    if (nextStateId === 24) {
      const board = this.getActiveBoard();
      const modClass = this.updateZombossMechInternal();
      const battleMod = this.updateZombossMechInternalSecondary(board, modClass);
      dest = this.updateZombossMechInternalTertiary(battleMod);
    } else {
      dest = this.updateZombossMechInternalQuaternary();
    }
    const beachProps = this.resolveResolveZombieZombossMechBeachPropsSheet();
    handler.targetCol = dest.col;
    handler.targetRow = dest.row;
    handler.submergeDuration = Number(beachProps.DiveSubmergeDuration ?? 1.5);
    this.queueNextZombieActionState(nextStateId);
    return this.transitionZombieState(16, 0);
  }

  // vfunc_226 @ 0xadef50
  vfunc_226(gridCoords, plantType, outReasons = null) {
    if (this.m_isSubmerged || !gridCoords) return outReasons;
    const rect = this.updateZombossMechInternalPhaseFive();
    const gx = Number(gridCoords.col ?? gridCoords.x ?? -1);
    const gy = Number(gridCoords.row ?? gridCoords.y ?? -1);
    if (gx >= rect.col && gx < rect.col + rect.width && gy >= rect.row && gy < rect.row + rect.height) {
      const anchor = this.getGridCoords();
      const plantName = typeof plantType === "string"
        ? plantType
        : String((plantType && (plantType.typeName || plantType.id)) || "");
      if (gx === anchor.col && gy >= anchor.row - 1 && gy <= anchor.row && plantName === "tanglekelp") {
        const activeHandler = this.resolveBcGetCurrently();
        const hChain = (activeHandler && activeHandler.constructor && activeHandler.constructor.binaryMetadata && activeHandler.constructor.binaryMetadata.rttiChain) || (activeHandler && activeHandler.classChain) || [];
        const isFanPull = (activeHandler && activeHandler.className === "ZombossFanPullActionHandler") || hChain.includes("ZombossFanPullActionHandler");
        if (isFanPull && activeHandler.m_pullActive) {
          return outReasons;
        }
      }
      return this.appendZombossMechEntry(outReasons, 51);
    }
    return outReasons;
  }

  // vfunc_231 @ 0xadf128
  vfunc_231() {}

  // vfunc_235 @ 0xadf1fc
  enterStateZombossIntro() {
    this.invokeBaseEnterStateZombossIntro();
    const anchor = this.getGridCoords();
    for (let i = 0; i < this.m_minions.length; i++) {
      if (i !== anchor.row) {
        this.resolveDaHideSharkMinion(this.m_minions[i]);
      }
    }
    return true;
  }

  // vfunc_243 @ 0xae038c
  exitStateZombossStun() {
    this.removeZombieCondition(29);
    this.updateZombossMechInternalPhaseSix();
    this.updateZombossMechInternalPhaseEight(1.0);
    return this.playSoundEvent("Play_Zomb_Beach_Zomboss_Stun_Stop");
  }

  // vfunc_246 @ 0xae0498
  exitStateZombossStageChange() {
    return this.playSoundEvent("Play_Zomb_Beach_Zomboss_Stun_Stop");
  }

  // vfunc_253 @ 0xadf504
  enterStateZombossBeachTangleKelpStun() {
    this.m_playingTangleKelpStunStart = true;
    const selfRef = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(selfRef, "onTangleKelpStunAnimDone");
    this.resolvePlayTangledClip(delegate);
    this.applyZombieCondition(29, 3.4028235e38);
    const baseProps = this.resolveResolveBaseZombieZombossMechProps();
    const stages = Array.isArray(baseProps.Stages) ? baseProps.Stages : [];
    const stageIdx = Math.min(Math.max(0, Number(this.m_currentStage || 0)), Math.max(0, stages.length - 1));
    const stunDmgMult = Number((stages[stageIdx] && stages[stageIdx].StunDamageMultiplier) ?? 1.0);
    this.updateZombossMechInternalPhaseEight(stunDmgMult);
    const beachProps = this.resolveResolveZombieZombossMechBeachPropsSheet();
    if (beachProps.TangleKelpStunFlash !== false) {
      this.updateZombossMechInternalStageNine();
    } else {
      this.m_stunStateElapsed = 0.0;
    }
    this.m_playingTangleKelpStunEnd = false;
    return true;
  }

  // vfunc_254 @ 0xadfd00
  updateStateZombossBeachTangleKelpStun() {
    if (this.m_playingTangleKelpStunStart || this.m_playingTangleKelpStunEnd) return false;
    const beachProps = this.resolveResolveZombieZombossMechBeachPropsSheet();
    if (beachProps.TangleKelpStunShake) {
      this.resolveSampleStunShake();
    }
    if (beachProps.TangleKelpStunFlash !== false && this.m_stunFlashKeyframes.length > 0) {
      const lastKf = this.m_stunFlashKeyframes[this.m_stunFlashKeyframes.length - 1];
      if (this.m_stunStateElapsed < lastKf.t1) {
        const tint = this.updateZombossMechInternalStageTen(this.m_stunStateElapsed);
        this.updateZombossMechInternalPhaseSeven(tint);
      } else {
        this.updateZombossMechInternalPhaseSix();
      }
    }
    const stunLimit = Number(beachProps.TangleKelpStunDuration ?? 4.0);
    if (this.updateZombossMechInternalVariantEleven() > stunLimit) {
      this.m_playingTangleKelpStunEnd = true;
      this.removeZombieCondition(29);
      this.updateZombossMechInternalPhaseSix();
      const selfRef = this.wrapWeakPtr(this);
      const delegate = this.bindAnimCallbackDelegate(selfRef, "onTangleKelpStunEndAnimDone");
      return this.resolvePlayTangledOff(delegate);
    }
    return false;
  }

  // vfunc_255 @ 0xae02b0
  exitStateZombossBeachTangleKelpStun() {
    this.removeZombieCondition(29);
    this.updateZombossMechInternalPhaseSix();
    this.updateZombossMechInternalPhaseEight(1.0);
    return this.playSoundEvent("Play_Zomb_Beach_Zomboss_Tangled_Off");
  }
}

RtClassRegistry.registerOopClass("ZombieZombossMech_Beach", ZombieZombossMech_Beach, "ZombieZombossMech", ZombieZombossMech_Beach.binaryMetadata);
export default ZombieZombossMech_Beach;
