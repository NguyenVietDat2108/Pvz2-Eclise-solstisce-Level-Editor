/**
 * ZombossRushActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossRushActionHandler.
 * RTTI Inheritance: ZombossRushActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390f38 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossRushActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390f38",
    virtualSlotCount: 19,
    rttiChain: ["ZombossRushActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["lOp", "onRushStompAnimDone"],
  });

  constructor(definition = null) {
    super(definition);
    this.u8_21 = 0; // +0x21: m_rushStartedRushing
    this.m_rushAnimRateCurve = []; // +0x28: CurveSequence_Float
    this.m_movementCurves = new Map(); // +0x40: CurveCollection_Float ("x")
    this._rushElapsed = 0.0;
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning Zombie
  getOwnerZombie(zombie = null) {
    return zombie || this.m_zombie || null;
  }

  // sub_adcdfc @ 0xadcdfc: ZombieZombossMech RTTI descriptor lookup
  resolveZombieZombossMechRTTIDescriptor() {
    return "ZombieZombossMech";
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init helper
  wrapWeakPtr(src = null) {
    return src ? { ptr: src } : { ptr: null };
  }

  // sub_6fdddc @ 0x6fdddc: Sexy::Delegate1<std::string const&> completion callback binding
  bindAnimCallbackDelegate(mech, ownerWeak, callbackName) {
    if (!mech) return null;
    const binding = { target: ownerWeak ? ownerWeak.ptr : this, callback: String(callbackName || "") };
    mech._onRushStompCallback = binding.callback;
    mech._onRushStompDelegate = binding;
    return binding;
  }

  // sub_66eb28 @ 0x66eb28: CurveCollection_Float::FindCurve(name)
  updateZombossDarkFireBreathActionHandlerInternal(name) {
    return this.m_movementCurves instanceof Map ? (this.m_movementCurves.get(String(name)) || null) : null;
  }

  // sub_66dab0 @ 0x66dab0: CurveSequence_Float::Sample(t)
  updateZombossDarkFireBreathActionHandlerInternalSecondary(curve, t) {
    if (!Array.isArray(curve) || curve.length === 0) return null;
    let chosen = curve[0];
    for (let i = 0; i < curve.length; i++) {
      if (Number(curve[i].t ?? 0) <= t) chosen = curve[i];
      else break;
    }
    return chosen ? Number(chosen.value ?? chosen.v ?? 0) : null;
  }

  // sub_ad7750 @ 0xad7750: 2-instruction empty C++ callback hook
  resolveInstructionEmptyCallbackCheck(_mech) {
    return;
  }

  // sub_ad9604 @ 0xad9604: 2-instruction empty C++ callback hook
  resolveInstructionEmptyCallback(_mech) {
    return;
  }

  // sub_b5ba50 @ 0xb5ba50: apply ZombieAnimRig playback rate from ConditionTracker
  resolveApplyZombieAnimRigPlayback(mech, rateScale = 1.0) {
    if (!mech) return 1.0;
    const condRate = Number(mech._effectiveAnimRate ?? 1.0) || 1.0;
    mech._rushAnimRate = condRate * Number(rateScale || 1.0);
    return mech._rushAnimRate;
  }

  // sub_1279798 @ 0x1279798: PlantFramework::vfunc_83 (isPlantPerformingSpecial)
  resolvePlantFrameworkIsPlantPerformingSpecial(plant) {
    return Boolean(
      plant && plant.m_framework && typeof plant.m_framework.isPlantPerformingSpecial === "function"
        && plant.m_framework.isPlantPerformingSpecial()
    );
  }

  // sub_b5c124 @ 0xb5c124: test Zomboss rush footprint rect overlap with a board cell
  resolveTestZombossRush(mech, plant) {
    if (!mech || !plant) return false;
    const cell = this.getGridCoords(mech);
    return plant.col === cell.col && plant.row >= cell.topRow && plant.row <= cell.botRow;
  }

  // sub_705acc @ 0x705acc: resolve ZombossRushActionDefinition (+0x10)
  resolveAccResolveZombossRushActionDefinition() {
    return this.m_definition || null;
  }

  // sub_ad9228 @ 0xad9228: reset Zomboss rush elapsed timer (+0x524 = 0)
  resolveResetZombossRush(mech) {
    this._rushElapsed = 0.0;
    if (mech) mech._zombossRushElapsed = 0.0;
  }

  // sub_1448b64 @ 0x1448b64: play Zomboss rush windup stomp clip (vfunc_82) with "onRushStompAnimDone" delegate
  playZombossRushWindup(board, mech) {
    if (!mech) return false;
    const b = board || mech.m_board;
    const clipName = (typeof mech.vfunc_82 === "function" && typeof mech.vfunc_82() === "string")
      ? mech.vfunc_82()
      : "charge_start";
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", mech.assetId || mech.id) : null;
    const dur = (rigApi && pam && rigApi.getClipDuration && pam.clips && pam.clips[clipName])
      ? Number(rigApi.getClipDuration(pam, clipName, 0.8)) || 0.8
      : 0.8;
    mech.smashClip = clipName;
    mech.smashTimer = dur;
    mech.smashElapsed = 0;
    mech._onRushStompCallback = "onRushStompAnimDone";
    return true;
  }

  // sub_b3f150 @ 0xb3f150 & sub_b5ba50 @ 0xb5ba50: update Zomboss ZombieAnimRig playback rate
  resolveUpdateZombossZombieAnimRig(mech, rateScale = 1.0) {
    if (!mech) return 1.0;
    const chillMult = mech.chilled ? 0.5 : 1.0;
    mech._effectiveAnimRate = (Number(mech._phaseAnimRate ?? 1.0) || 1.0) * chillMult * rateScale;
    return mech._effectiveAnimRate;
  }

  // sub_ad96e8 @ 0xad96e8: abort/stun Zomboss rush into stunned recoil state 22
  resolveAbortStunZomboss(mech) {
    if (!mech) return false;
    mech.m_state = 22;
    mech.zombossChargeState = null;
    this.u8_21 = 0;
    return true;
  }

  // sub_10b035c @ 0x10b035c: convert Zomboss 600p position into grid (col, row)
  getGridCoords(mech) {
    const { LAWN_X, CELL_W, COLS, ROWS, clamp } = getApkShared();
    const col = clamp(Math.floor(((mech.x ?? LAWN_X) - LAWN_X) / CELL_W), 0, COLS - 1);
    const span = Math.max(1, Number(mech.zombossRowSpan || 2));
    const topRow = clamp(Math.round(mech.visualRow ?? mech.row ?? 0), 0, Math.max(0, ROWS - span));
    return { col, topRow, botRow: clamp(topRow + span - 1, topRow, ROWS - 1) };
  }

  // sub_b5c228 @ 0xb5c228 & sub_b5c124 @ 0xb5c124 & sub_1279798 @ 0x1279798:
  // check if any plant in Zomboss's rush footprint is currently running Plant Food (+0x128) or performing special (PlantFramework::vfunc_83)
  resolveCheckAnyPlant(board, mech) {
    if (!board || !Array.isArray(board.plants) || !mech) return 0;
    const cell = this.getGridCoords(mech);
    for (let i = 0; i < board.plants.length; i++) {
      const p = board.plants[i];
      if (!p || p.hp <= 0 || p.col !== cell.col || p.row < cell.topRow || p.row > cell.botRow) continue;
      if (this.resolveTestZombossRush(mech, p) && (p.pfTimer || 0) > 0) return 1;
      if (this.resolvePlantFrameworkIsPlantPerformingSpecial(p)) {
        return 1;
      }
    }
    return 0;
  }

  // sub_ad7b24 @ 0xad7b24: crush non-PF plants and grid items under Zomboss's multi-row rush footprint
  resolveCrushNonPlants(board, mech) {
    if (!board || !Array.isArray(board.plants) || !mech) return 0;
    const cell = this.getGridCoords(mech);
    let crushed = 0;
    for (let pi = board.plants.length - 1; pi >= 0; pi--) {
      const p = board.plants[pi];
      if (!p || p.hp <= 0 || p.col !== cell.col || p.row < cell.topRow || p.row > cell.botRow) continue;
      if ((p.pfTimer || 0) > 0) continue;
      if (typeof board._squishPlant === "function") board._squishPlant(p, mech, 5000);
      else if (typeof board._damagePlantFromEat === "function") board._damagePlantFromEat(mech, p, 5000);
      crushed++;
    }
    return crushed;
  }

  // vfunc_16 @ 0x705634
  // Resolves owner ZombieZombossMech (sub_1485d4c, sub_adcdfc), clears m_rushStartedRushing (+0x21 = 0) and rush timer
  // (sub_ad9228), binds "onRushStompAnimDone" delegate (sub_14d90fc, sub_6fdddc, sub_1448b64), and syncs anim rate (sub_b3f150).
  startAction(board = null, zombie = null, actionState = null) {
    const z = this.getOwnerZombie(zombie);
    if (!z) return false;
    const mechType = this.resolveZombieZombossMechRTTIDescriptor();
    const ownerWeak = this.wrapWeakPtr(this);
    if (mechType) this.bindAnimCallbackDelegate(z, ownerWeak, "onRushStompAnimDone");
    this.u8_21 = 0;
    this.resolveResetZombossRush(z);
    this.playZombossRushWindup(board, z);
    this.resolveUpdateZombossZombieAnimRig(z, 1.0);
    if (actionState) actionState.started = true;
    return true;
  }

  // vfunc_17 @ 0x705ba8
  // Evaluates rush timeout (sub_705acc, sub_ad9604), samples "x" movement curve (sub_66eb28, sub_ad7750, sub_66dab0)
  // and m_rushAnimRateCurve (sub_b5ba50), aborts into stunned state 22 via sub_ad96e8 if hitting an active Plant Food /
  // special plant (sub_b5c228, sub_10b035c, sub_b5c124, sub_1279798), and crushes normal plants in footprint (sub_ad7b24).
  updateAction(board = null, zombie = null, dt = 0, actionState = null) {
    const z = this.getOwnerZombie(zombie);
    const b = board || (z && z.m_board);
    if (!z) return false;
    if (typeof z.vfunc_221 === "function" && z.vfunc_221()) return false;

    const def = this.resolveAccResolveZombossRushActionDefinition();
    const maxDur = Number((def && typeof def.getField === "function" ? def.getField("MaxRushDuration") : (def && def.MaxRushDuration)) ?? 6.0);
    const mechType = this.resolveZombieZombossMechRTTIDescriptor();
    this._rushElapsed += Math.max(0, Number(dt || 0));
    if (this._rushElapsed > maxDur) {
      this.resolveInstructionEmptyCallback(z);
      return this.resolveAbortStunZomboss(z);
    }

    if (this.u8_21 !== 0) {
      const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
      const xCurve = this.updateZombossDarkFireBreathActionHandlerInternal("x");
      const sampledX = this.updateZombossDarkFireBreathActionHandlerInternalSecondary(xCurve, this._rushElapsed);
      if (sampledX !== null && mechType) {
        this.resolveInstructionEmptyCallbackCheck(z);
      }
      const rateSample = this.updateZombossDarkFireBreathActionHandlerInternalSecondary(this.m_rushAnimRateCurve, this._rushElapsed);
      const rushSpd = Math.max(320, Number((def && typeof def.getField === "function" ? def.getField("RushSpeed") : 420) || 420) * BOARD_TO_PX);
      const minX = LAWN_X + 0.85 * CELL_W;
      if (z.x > minX) {
        z.x = Math.max(minX, z.x - rushSpd * Math.max(0, Number(dt || 0)));
        this.resolveUpdateZombossZombieAnimRig(z, 1.25);
        this.resolveApplyZombieAnimRigPlayback(z, rateSample !== null ? rateSample : 1.0);
        if (this.resolveCheckAnyPlant(b, z)) {
          return this.resolveAbortStunZomboss(z);
        }
        this.resolveCrushNonPlants(b, z);
      } else {
        z.m_state = 21;
        this.u8_21 = 0;
        if (actionState) actionState.done = true;
      }
    }
    return true;
  }

  // vfunc_18 @ 0x705e5c
  // Resolves owner ZombieZombossMech (sub_1485d4c, sub_adcdfc) and restores normal phase animation rate (sub_b3f150).
  finishAction(_board = null, zombie = null, actionState = null) {
    const z = this.getOwnerZombie(zombie);
    if (z && this.resolveZombieZombossMechRTTIDescriptor()) {
      this.resolveUpdateZombossZombieAnimRig(z, 1.0);
    }
    this.m_done = true;
    if (actionState) actionState.done = true;
    return true;
  }

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, CELL_W, ROWS, BOARD_TO_PX, clamp } = getApkShared();
    const { def, advancePhase } = ctx;
    const rushSfx = String(def.getField("RushSound") || "");
    if (rushSfx && typeof board._playSfx === "function") {
      board._playSfx(rushSfx, (z.x - LAWN_X) / CELL_W);
    }
    const span = Math.max(1, Number(z.zombossRowSpan || 2));
    const topRow = clamp(Math.round(z.visualRow ?? z.row), 0, Math.max(0, ROWS - span));
    const botRow = clamp(topRow + span - 1, topRow, ROWS - 1);
    if (z.isZombossMech) {
      z.zombossChargeState = {
        phase: "rush",
        homeX: z.zombossHomeX || z.x,
        minX: LAWN_X + 0.85 * CELL_W,
        speedPx: Math.max(320, Number(def.getField("RushSpeed") || 420) * BOARD_TO_PX),
        rowTop: topRow,
        rowBot: botRow,
        crushedCols: new Set(),
      };
      z.smashClip = "charge";
    } else {
      for (let r = topRow; r <= botRow; r++) {
        for (let pi = board.plants.length - 1; pi >= 0; pi--) {
          const p = board.plants[pi];
          if (p && p.row === r && p.col >= 1 && board._isPlantTargetable(p)) {
            if (typeof board._squishPlant === "function") board._squishPlant(p, z, 5000);
            else board._damagePlantFromEat(z, p, 5000);
          }
        }
      }
    }
    advancePhase();
    actState.cooldown = 11.0;
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "ZombossRushActionHandler",
  ZombossRushActionHandler,
  "ZombieActionHandler",
  ZombossRushActionHandler.binaryMetadata,
);
RtClassRegistry.defineVirtualMethods("ZombossRushActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossRushActionHandler(this);
  },
});
export default ZombossRushActionHandler;
