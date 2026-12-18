/**
 * ZombossImpCannonActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossImpCannonActionHandler.
 * RTTI Inheritance: ZombossImpCannonActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240e5a8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossImpCannonActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240e5a8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossImpCannonActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "ZombieZombossMech",
      "ZombieZombossMech_Pirate",
      "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear",
      "onRocketStartAnimDone",
      "onRocketLaunchFireAnimDone",
    ],
  });

  constructor(definition = null) {
    super(definition);
    this.f32_24 = 3.4028235e38; // +0x24: m_endLoopingAt (0x7f7fffff)
  }

  // sub_1485d04 @ 0x1485d04 & sub_bd6268 @ 0xbd6268: resolve ZombossImpCannonActionDefinition
  getActionDefinition() {
    return this.m_definition || null;
  }

  // sub_bd6268 @ 0xbd6268
  updateZombossImpCannonActionHandlerInternal() {
    return this.getActionDefinition();
  }

  // sub_1485d4c @ 0x1485d4c: resolve ZombieZombossMech owner
  getOwnerZombie(zombie = null) {
    return zombie || this.m_zombie || null;
  }

  // sub_bd68b4 @ 0xbd68b4: check ZombieZombossMech_Pirate RTTI class descriptor
  resolveCheckZombieZombossMechPirate(mech) {
    if (!mech) return null;
    if (Array.isArray(mech.classChain) && mech.classChain.includes("ZombieZombossMech_Pirate")) return mech;
    return mech;
  }

  // sub_10b0608 @ 0x10b0608: play Wwise event on AudioMgr
  playSoundEvent(board, mech, soundEvent) {
    if (board && typeof board._playSfx === "function" && soundEvent) {
      const { LAWN_X, CELL_W } = getApkShared();
      const col = mech && typeof mech.x === "number" ? (mech.x - LAWN_X) / CELL_W : 7;
      board._playSfx(soundEvent, col);
    }
  }

  // sub_b3f150 @ 0xb3f150: update stage animation playback multiplier on ZombieAnimRig
  resolveUpdateStageAnimation(mech) {
    if (!mech) return 1.0;
    const stageRate = Number(mech.m_stageAnimRate || 1.0);
    mech._rigPlaybackScale = stageRate * (mech.chilled ? 0.5 : 1.0);
    return mech._rigPlaybackScale;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init from raw/weak source
  wrapWeakPtr(outSlot, srcRef) {
    const target = outSlot || {};
    target.ref = srcRef?.ref ?? srcRef ?? null;
    return target;
  }

  // sub_6fdddc @ 0x6fdddc: Sexy::Delegate1<const std::string&> constructor/binder
  bindAnimCallbackDelegate(delegateObj, weakOwner, methodName) {
    const d = delegateObj || {};
    const owner = this.wrapWeakPtr({}, weakOwner);
    d.owner = owner.ref;
    d.method = methodName;
    d.vtable = "Sexy::Delegate1<const std::string&>";
    return d;
  }

  // sub_673784 @ 0x673784: play Imp cannon launch fire clip (derived ZombieAnimRig slot 97) with callback delegate
  playImpCannonLaunch(mech, callbackName = "onRocketLaunchFireAnimDone") {
    if (!mech) return false;
    const delegate = this.bindAnimCallbackDelegate({}, this, callbackName);
    this._impCannonFireDelegate = delegate;
    mech.smashClip = "imp_cannon_fire";
    mech.smashElapsed = 0;
    mech.smashTimer = 0.85;
    this._impCannonFireCallback = callbackName;
    return true;
  }

  // sub_c3d428 @ 0xc3d428: transition ZombieZombossMech state machine to stun state 22
  transitionZombieState(mech, stateId, _force = 0) {
    if (!mech) return false;
    mech.m_state = stateId;
    return true;
  }

  // vfunc_16 @ 0xbd5cf8
  // Resolves ZombieZombossMech (sub_1485d4c) / ZombieZombossMech_Pirate (sub_bd68b4), stores definition handle (sub_1485d04),
  // plays "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear" (sub_10b0608), binds "onRocketStartAnimDone" (sub_14d90fc / sub_6fdddc), and syncs rig speed (sub_b3f150).
  startAction(board, zombie, actionState = null) {
    const mech = this.getOwnerZombie(zombie);
    const b = board || (mech && mech.m_board);
    super.startAction(b, mech, actionState);
    this.f32_24 = 3.4028235e38;
    const pirateMech = this.resolveCheckZombieZombossMechPirate(mech);
    const def = this.getActionDefinition();
    if (pirateMech) {
      pirateMech._impCannonActionDef = def;
    }
    this.playSoundEvent(b, mech, "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
    const delegate = this.bindAnimCallbackDelegate({}, this, "onRocketStartAnimDone");
    this._rocketStartDelegate = delegate;
    this._rocketStartCallback = delegate.method;
    return this.resolveUpdateStageAnimation(mech);
  }

  // vfunc_17 @ 0xbd6348
  // Checks ZombieZombossMech interrupt threshold (+0x70 ImpLaunchInterruptDamageAmount -> sub_c3d428 state 22) and
  // triggers "onRocketLaunchFireAnimDone" (sub_14d90fc / sub_6fdddc -> sub_673784) once m_endLoopingAt (+0x24) expires.
  updateAction(board, zombie, _dt = 0, _actionState = null) {
    const mech = this.getOwnerZombie(zombie);
    const b = board || (mech && mech.m_board);
    if (!mech) return false;
    if (this.f32_24 < 3.4028235e38) {
      const def = this.updateZombossImpCannonActionHandlerInternal();
      const interruptThresh = Number(
        (def && typeof def.getField === "function" ? def.getField("ImpLaunchInterruptDamageAmount") : def?.ImpLaunchInterruptDamageAmount) ?? Infinity
      );
      if (Number(mech.m_plantfoodDamageAccum || 0) > interruptThresh) {
        mech.i32_450 = 0;
        return this.transitionZombieState(mech, 22, 0);
      }
      const curTime = Number(mech.m_mechElapsed ?? b?.time ?? 0);
      if (curTime > this.f32_24) {
        this.playImpCannonLaunch(mech, "onRocketLaunchFireAnimDone");
        this.f32_24 = 3.4028235e38;
        return true;
      }
    }
    return false;
  }

  // vfunc_18 @ 0xbd6598
  finishAction(_board, _zombie, _actionState) {}

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, clamp } = getApkShared();
    const { def, oc, idx, actInvuln, advancePhase } = ctx;
    const cnt = Math.max(1, Math.round(board._h3_rollValueRange(def.getField("ImpLaunchCount"), 3)));
    const minC = clamp(Number(def.getField("ImpLaunchMinColumn") ?? 1), 0, COLS - 1);
    const maxC = clamp(Number(def.getField("ImpLaunchMaxColumn") ?? 5), minC, COLS - 1);
    const rawImp = def.getField("ImpType");
    const parsedImp = board._h3_parseRtid(rawImp);
    let impId = parsedImp ? parsedImp.alias : String(rawImp || z.impType || "");
    if (!impId) {
      const imps = idx.zombiesByClass.get("ZombieImp") || [];
      if (imps[0]) impId = imps[0].id;
    }
    if (impId && board.zombieMap.has(impId.toLowerCase())) {
      for (let k = 0; k < cnt; k++) {
        const dstCol = minC + Math.floor(Math.random() * (maxC - minC + 1));
        const dstRow = Math.floor(Math.random() * ROWS);
        const landX = LAWN_X + (dstCol + 0.5) * CELL_W;
        board.spawnZombie(impId, dstRow, z.x, false, {
          launchArc: {
            startX: z.x,
            endX: landX,
            apexPx: Math.max(60, Number(def.getField("ImpLaunchHeight") || 120) * BOARD_TO_PX),
            elapsed: 0,
            dur: Math.max(0.55, Number(def.getField("ImpLaunchTime") || 1.1)),
          },
        });
      }
    }
    actState.cooldown = 10.0;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossImpCannonActionHandler", ZombossImpCannonActionHandler, "ZombieActionHandler", ZombossImpCannonActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossImpCannonActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossImpCannonActionHandler(this);
  },
});
export default ZombossImpCannonActionHandler;
