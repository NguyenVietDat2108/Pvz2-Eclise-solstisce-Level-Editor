/**
 * ZombieZombossMech_Dark.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Dark.
 * RTTI Inheritance: ZombieZombossMech_Dark -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ce618 (256 virtual slots)
 * Bound Solstice Entities: zombossmech_dark, zombossmech_dark2, zombossmech_dark_battlez, zombossmech_dark_rift, zombossmech_modern_dark
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";

export class ZombieZombossMech_Dark extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ce618",
    virtualSlotCount: 256,
    rttiChain: [
      "ZombieZombossMech_Dark",
      "ZombieZombossMech",
      "ZombieWithActions",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "zombossmech_dark",
      "zombossmech_dark2",
      "zombossmech_dark_battlez",
      "zombossmech_dark_rift",
      "zombossmech_modern_dark",
    ],
    referencedClipsAndEvents: [
      "magnetshroom",
      "intro_roar",
      "hit_ground",
      "intro_flyover",
      "back_columns_flamed",
      "onMagnetStunAnimDone",
      "onMagnetStunEndAnimDone",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_playingMagnetStunStart = false;
    this.m_playingMagnetStunEnd = false;
    this.m_colorTrackElapsed = 0.0;
    this.m_colorKeyframes = [];
  }

  // sub_b0624c @ 0xb0624c
  setZombossMechDarkState() {
    const blockedStates = [24, 25, 26, 27];
    if (blockedStates.includes(this.m_state)) return 0;
    if (this.m_activeActionHandler && this.m_activeActionHandler.isJumpAction) return 0;
    return 1;
  }

  // sub_9b9a50 @ 0x9b9a50
  ensureBoardPlantingSingletonGrid(board = null) {
    const b = board || this.m_board || null;
    if (b && !b._boardPlantingSubsystem) {
      b._boardPlantingSubsystem = { board: b };
    }
    return b ? b._boardPlantingSubsystem : null;
  }

  // sub_9bc6e4 @ 0x9bc6e4
  findZombossMechDarkTargetPlant(plantingSys, plantTypeNames) {
    const b = plantingSys && plantingSys.board;
    if (!b || !Array.isArray(b.plants)) return [];
    const allowed = new Set((plantTypeNames || []).map((n) => String(n).toLowerCase()));
    return b.plants.filter((p) => p && p.hp > 0 && allowed.has(String(p.id || "").toLowerCase()));
  }

  // sub_1271f48 @ 0x1271f48
  updateZombossMechDarkInternal(plant) {
    if (!plant) return 0;
    return Boolean(plant.m_inPlantFood || (plant.pfTimer || 0) > 0) ? 1 : 0;
  }

  // sub_c3d428 @ 0xc3d428
  transitionZombieState(nextState, forceFlag = 0) {
    void forceFlag;
    this.m_state = nextState;
    this.m_stateElapsed = 0.0;
    if (nextState === 26) {
      this.enterStateZombossDarkMagnetStun();
    }
    return nextState;
  }

  // sub_aded1c @ 0xaded1c
  invokeZombossMechUpdateEntity(board = null, dt = 0) {
    if (typeof super.updateEntity === "function") {
      return super.updateEntity(board, dt);
    }
    return this;
  }

  // sub_11d7814 @ 0x11d7814
  updateZombossMechDarkInternalSecondary() {
    return "GridSquareCoveringFlame";
  }

  // sub_8ae4cc @ 0x8ae4cc
  updateZombossMechDarkInternalTertiary(className, groupType, registerFlag) {
    return { className, groupType, registered: Boolean(registerFlag) };
  }

  // sub_11d8804 @ 0x11d8804
  appendZombossMechDarkEntry(flameObj, cellCoord, ownerEntity, flameVariant, durationSec, board = null) {
    if (!flameObj) return null;
    flameObj.col = cellCoord.col;
    flameObj.row = cellCoord.row;
    flameObj.owner = ownerEntity;
    flameObj.variant = flameVariant;
    flameObj.duration = durationSec;
    const b = board || this.m_board || null;
    if (b && Array.isArray(b.gridItems)) {
      b.gridItems.push({
        type: "scorched_tile",
        col: cellCoord.col,
        row: cellCoord.row,
        variant: flameVariant,
        duration: durationSec,
      });
    }
    return flameObj;
  }

  // sub_abb580 @ 0xabb580
  updateZombossMechInternal(board = null, shakeMode = 2, amplitude = 2.0, durationSec = 0.5) {
    const b = board || this.m_board || null;
    if (b) {
      b.screenShakeTimer = Math.max(Number(b.screenShakeTimer || 0), durationSec);
      b.screenShakeAmp = amplitude;
      b.screenShakeMode = shakeMode;
    }
    return 1;
  }

  // sub_af41d0 @ 0xaf41d0
  resolveInternalStateHelperCheck() {
    return this.m_propertySheet || this.props || {
      Phases: [{ WalkAction: null, MagnetStunDamageScale: 1.5 }],
      MagnetStunDuration: 4.0,
    };
  }

  // sub_b049c4 @ 0xb049c4
  updateZombossMechDarkInternalQuaternary(walkActionDef) {
    const handler = {
      type: "ZombossDarkWalkActionHandler",
      owner: this,
      definition: walkActionDef,
      targetCol: 7,
      targetRow: 2,
      flags: 0,
    };
    this.m_activeActionHandler = handler;
    return handler;
  }

  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard(board = null) {
    return board || this.m_board || null;
  }

  // sub_114d1f0 @ 0x114d1f0
  updateZombossMechInternalSecondary() {
    return "ZombossBattleModule";
  }

  // sub_a84a1c @ 0xa84a1c
  updateZombossMechInternalTertiary(board, moduleName) {
    return (board && board._modules && board._modules[moduleName]) || { homeCol: 7, homeRow: 2 };
  }

  // sub_114e98c @ 0x114e98c
  updateZombossMechInternalQuaternary(battleMod) {
    return {
      col: Number((battleMod && battleMod.homeCol) ?? 7),
      row: Number((battleMod && battleMod.homeRow) ?? 2),
    };
  }

  // sub_addecc @ 0xaddecc
  updateZombossMechInternalPhaseFive(board = null) {
    const cols = Number((board && board.cols) || 9);
    return {
      col: Math.max(5, cols - 2),
      row: typeof this.row === "number" ? this.row : 2,
    };
  }

  // sub_6fb5e0 @ 0x6fb5e0
  updateZombossMechDarkInternalPhaseFive(walkHandler, cellCoord, moveFlags = 0) {
    if (walkHandler && cellCoord) {
      walkHandler.targetCol = cellCoord.col;
      walkHandler.targetRow = cellCoord.row;
      walkHandler.flags = moveFlags;
    }
    return walkHandler;
  }

  // sub_107bd00 @ 0x107bd00
  queueNextZombieActionState(postWalkState) {
    this.m_nextBossState = postWalkState;
    return postWalkState;
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(targetRef) {
    return targetRef || null;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(weakTarget, callbackName) {
    return { target: weakTarget, callback: callbackName };
  }

  // sub_b067cc @ 0xb067cc
  updateZombossMechDarkInternalPhaseSix(animRig, delegateObj) {
    if (animRig && typeof animRig.playClip === "function") {
      return animRig.playClip("vulnerable", { loop: false, delegate: delegateObj });
    }
    this.m_pendingAnimClip = "vulnerable";
    this.m_pendingAnimCallback = delegateObj && delegateObj.callback;
    return 1;
  }

  // sub_c40cc0 @ 0xc40cc0
  applyZombieCondition(condId, sourceFlag, durationSec, paramVal) {
    void sourceFlag;
    void paramVal;
    if (!this.conditions) this.conditions = {};
    this.conditions[condId] = durationSec;
    return 1;
  }

  // sub_c4859c @ 0xc4859c
  updateZombossMechInternalPhaseSix(damageScale) {
    this.m_damageTakenMultiplier = Number(damageScale ?? 1.0);
    return this.m_damageTakenMultiplier;
  }

  // sub_adf940 @ 0xadf940
  updateZombossMechInternalPhaseSeven() {
    this.m_colorTrackElapsed = 0.0;
    this.m_colorKeyframes = [
      { t0: 0.0, t1: 0.35, color: [255, 255, 255, 255] },
      { t0: 0.35, t1: 0.7, color: [180, 210, 255, 255] },
    ];
    return this.m_colorKeyframes;
  }

  // sub_adff50 @ 0xadff50
  resolveInternalStateHelper(dt = 0) {
    this.m_colorTrackElapsed = Number(this.m_colorTrackElapsed || 0) + Number(dt || 0);
    return this.m_colorTrackElapsed;
  }

  // sub_c18480 @ 0xc18480
  updateZombossMechInternalPhaseEight(elapsedSec) {
    if (!Array.isArray(this.m_colorKeyframes) || !this.m_colorKeyframes.length) return null;
    for (const kf of this.m_colorKeyframes) {
      if (elapsedSec >= kf.t0 && elapsedSec <= kf.t1) {
        return kf.color;
      }
    }
    return null;
  }

  // sub_9e06e4 @ 0x9e06e4
  updateZombossMechInternalStageNine(animRig, colorRgba) {
    if (animRig && colorRgba) {
      animRig.m_tintOverride = colorRgba;
    }
    return colorRgba;
  }

  // sub_9e06f8 @ 0x9e06f8
  updateZombossMechInternalStageTen(animRig) {
    if (animRig) {
      animRig.m_tintOverride = null;
    }
    return 1;
  }

  // sub_c4ff3c @ 0xc4ff3c
  updateZombossMechInternalVariantEleven() {
    return Number(this.m_stateElapsed || 0.0);
  }

  // sub_b06d98 @ 0xb06d98
  getZombossMechDarkProps() {
    return this.m_propertySheet || this.props || { MagnetStunDuration: 4.0 };
  }

  // sub_c420d0 @ 0xc420d0
  removeZombieCondition(condId) {
    if (this.conditions) {
      delete this.conditions[condId];
    }
    return 1;
  }

  // sub_b06eac @ 0xb06eac
  updateZombossMechDarkInternalPhaseSeven(animRig, delegateObj) {
    if (animRig && typeof animRig.playClip === "function") {
      return animRig.playClip("vulnerable_end", { loop: false, delegate: delegateObj });
    }
    this.m_pendingAnimClip = "vulnerable_end";
    this.m_pendingAnimCallback = delegateObj && delegateObj.callback;
    return 1;
  }

  // vfunc_29 @ 0xb05f74
  updateEntity(board = null, dt = 0) {
    if (typeof dt === "number" && dt > 0) {
      this.m_stateElapsed = Number(this.m_stateElapsed || 0) + dt;
    }
    if (this.setZombossMechDarkState()) {
      const plantingSys = this.ensureBoardPlantingSingletonGrid(board);
      const magnetPlants = this.findZombossMechDarkTargetPlant(plantingSys, ["magnetshroom"]);
      for (const mp of magnetPlants) {
        if (this.updateZombossMechDarkInternal(mp)) {
          this.transitionZombieState(26, 0);
          break;
        }
      }
    }
    return this.invokeZombossMechUpdateEntity(board, dt);
  }

  // vfunc_170 @ 0xb06394
  onPopAnimEvent(animRig = null, eventName = "", board = null) {
    void animRig;
    const ev = typeof animRig === "string" ? animRig : String(eventName || "");
    const b = this.getActiveBoard(board);
    if (ev === "intro_roar") {
      return this.updateZombossMechInternal(b, 2, 2.0, 0.5);
    }
    if (ev === "hit_ground" || ev === "intro_flyover") {
      return this.updateZombossMechInternal(b, 2, 2.0, 0.2);
    }
    if (ev === "back_columns_flamed") {
      const cols = Math.max(2, Number((b && b.cols) || 9) | 0);
      const rows = Math.max(1, Number((b && b.rows) || 5) | 0);
      const flameClass = this.updateZombossMechDarkInternalSecondary();
      let lastRes = null;
      for (let r = 0; r < rows; r++) {
        const edgeFlame = this.updateZombossMechDarkInternalTertiary(flameClass, 66, 1);
        lastRes = this.appendZombossMechDarkEntry(edgeFlame, { col: cols - 2, row: r }, null, 2, 3.4028235e38, b);
      }
      for (let r = 0; r < rows; r++) {
        const tileFlame = this.updateZombossMechDarkInternalTertiary(flameClass, 66, 1);
        lastRes = this.appendZombossMechDarkEntry(tileFlame, { col: cols - 1, row: r }, null, 1, 3.4028235e38, b);
      }
      return lastRes;
    }
    return this;
  }

  // vfunc_219 @ 0xb05df8
  vfunc_219(nextActionState = 0, board = null) {
    const props = this.resolveInternalStateHelperCheck();
    const phases = (props && Array.isArray(props.Phases)) ? props.Phases : [];
    const phaseIdx = Math.max(0, Math.min(phases.length - 1, Number(this.m_phaseIndex || 0) | 0));
    const phaseSpec = phases[phaseIdx] || {};
    const walkHandler = this.updateZombossMechDarkInternalQuaternary(phaseSpec.WalkAction || null);
    const b = this.getActiveBoard(board);
    let destCell = null;
    if ((nextActionState | 0) === 24) {
      const modName = this.updateZombossMechInternalSecondary();
      const battleMod = this.updateZombossMechInternalTertiary(b, modName);
      destCell = this.updateZombossMechInternalQuaternary(battleMod);
    } else {
      destCell = this.updateZombossMechInternalPhaseFive(b);
    }
    this.updateZombossMechDarkInternalPhaseFive(walkHandler, destCell, 0);
    this.queueNextZombieActionState(nextActionState | 0);
    return this.transitionZombieState(16, 0);
  }

  // vfunc_228 @ 0xb070e4
  vfunc_228() {
    return 1;
  }

  // vfunc_253 @ 0xb065b4
  enterStateZombossDarkMagnetStun() {
    this.m_playingMagnetStunStart = true;
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(weakSelf, "onMagnetStunAnimDone");
    this.updateZombossMechDarkInternalPhaseSix(this.m_animRig || null, delegate);
    this.applyZombieCondition(29, 0, 3.4028235e38, 0.0);
    const props = this.resolveInternalStateHelperCheck();
    const phases = (props && Array.isArray(props.Phases)) ? props.Phases : [];
    const phaseIdx = Math.max(0, Math.min(phases.length - 1, Number(this.m_phaseIndex || 0) | 0));
    const dmgScale = Number((phases[phaseIdx] && phases[phaseIdx].MagnetStunDamageScale) ?? 1.5);
    this.updateZombossMechInternalPhaseSix(dmgScale);
    const res = this.updateZombossMechInternalPhaseSeven();
    this.m_playingMagnetStunEnd = false;
    return res;
  }

  // vfunc_254 @ 0xb06b54
  updateStateZombossDarkMagnetStun(board = null, dt = 0) {
    void board;
    const trackTime = this.resolveInternalStateHelper(dt);
    const rig = this.m_animRig || null;
    const kfColor = this.updateZombossMechInternalPhaseEight(trackTime);
    if (kfColor) {
      this.updateZombossMechInternalStageNine(rig, kfColor);
    } else {
      this.updateZombossMechInternalStageTen(rig);
    }
    if (!this.m_playingMagnetStunStart && !this.m_playingMagnetStunEnd) {
      const elapsed = this.updateZombossMechInternalVariantEleven();
      const darkProps = this.getZombossMechDarkProps();
      const stunDur = Number((darkProps && darkProps.MagnetStunDuration) ?? 4.0);
      if (elapsed > stunDur) {
        this.m_playingMagnetStunEnd = true;
        this.removeZombieCondition(29);
        this.updateZombossMechInternalStageTen(rig);
        const weakSelf = this.wrapWeakPtr(this);
        const delegate = this.bindAnimCallbackDelegate(weakSelf, "onMagnetStunEndAnimDone");
        return this.updateZombossMechDarkInternalPhaseSeven(rig, delegate);
      }
    }
    return 1;
  }

  // vfunc_255 @ 0xb070ac
  exitStateZombossDarkMagnetStun() {
    this.removeZombieCondition(29);
    this.updateZombossMechInternalStageTen(this.m_animRig || null);
    return this.updateZombossMechInternalPhaseSix(1.0);
  }
}

RtClassRegistry.registerOopClass("ZombieZombossMech_Dark", ZombieZombossMech_Dark, "ZombieZombossMech", ZombieZombossMech_Dark.binaryMetadata);
export default ZombieZombossMech_Dark;
