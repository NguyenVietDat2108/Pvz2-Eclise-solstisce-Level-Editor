/**
 * ZombossFanPullActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossFanPullActionHandler.
 * RTTI Inheritance: ZombossFanPullActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23daf88 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossFanPullActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23daf88",
    virtualSlotCount: 19,
    rttiChain: ["ZombossFanPullActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "suction_on",
      "suction_off",
      "onFanPullStartEnded",
      "onFanPullEndEnded",
      "Play_Zomb_Beach_Zomboss_Suction_Off",
      "Play_Zomb_Beach_Zomboss_Suction_Off_Fan_Disappears",
    ],
  });

  constructor(definition = null) {
    super(definition);
    this.u8_21 = 0; // +0x21: m_isSuctionOn
    this.f32_24 = 3.4028235e38; // +0x24: m_fanEndTime
    this.m_zombiesBeingPulled = []; // +0x28: std::vector<RtWeakPtr<Zombie>>
  }

  // sub_1485d4c @ 0x1485d4c: resolve Zomboss mech owner
  getOwnerZombie(zombie = null) {
    return zombie || this.m_zombie || null;
  }

  // sub_ad960c @ 0xad960c: resolve ZombossFanPullActionDefinition
  resolveResolveZombossFanPullActionDefinition() {
    return this.m_definition || null;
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

  // sub_ad9230 @ 0xad9230: play "suction_on" clip on ZombieAnimRig with "onFanPullStartEnded" callback (sub_14d90fc / sub_6fdddc)
  resolvePlaySuctionClip(mech, callbackName = "onFanPullStartEnded") {
    if (!mech) return false;
    const delegate = this.bindAnimCallbackDelegate({}, this, callbackName);
    this._fanStartDelegate = delegate;
    mech.smashClip = "suction_on";
    mech.smashElapsed = 0;
    mech.smashTimer = Math.max(mech.smashTimer || 0, 1.0);
    const def = this.resolveResolveZombossFanPullActionDefinition();
    const fanDur = Number((def && typeof def.getField === "function" ? def.getField("FanDuration") : def?.FanDuration) ?? 4.0);
    const curTime = Number(mech.m_mechElapsed ?? mech.m_board?.time ?? 0);
    this.u8_21 = 1;
    this.f32_24 = curTime + Math.max(0.5, fanDur);
    mech.u8_588 = 1;
    this._fanStartCallback = callbackName;
    return true;
  }

  // sub_ad98e0 @ 0xad98e0: play "suction_off" clip on ZombieAnimRig with "onFanPullEndEnded" callback (sub_14d90fc / sub_6fdddc)
  resolvePlaySuctionOff(mech, callbackName = "onFanPullEndEnded") {
    if (!mech) return false;
    const delegate = this.bindAnimCallbackDelegate({}, this, callbackName);
    this._fanEndDelegate = delegate;
    mech.smashClip = "suction_off";
    mech.smashElapsed = 0;
    mech.smashTimer = 0.85;
    this._fanEndCallback = callbackName;
    return true;
  }

  // sub_adaa0c @ 0xadaa0c: release all zombies in m_zombiesBeingPulled (clear pull flags sub_c420d0 / sub_c4bbb4 / sub_c4c8c0)
  resolveReleaseAllZombies() {
    for (let i = 0; i < this.m_zombiesBeingPulled.length; i++) {
      const z = this.m_zombiesBeingPulled[i];
      if (z) {
        z._beingFanPulled = false;
      }
    }
    this.m_zombiesBeingPulled.length = 0;
    return true;
  }

  // sub_ad96f8 @ 0xad96f8: pull plants (sub_ad9f1c, "tanglekelp" stun check) & non-mech zombies (sub_ada658) in [mechRow-1 .. mechRow]
  resolvePullPlantsTanglekelp(board, mech, dt = 0.016) {
    if (!board || !mech || !this.u8_21) return false;
    const { LAWN_X, CELL_W, ROWS, clamp } = getApkShared();
    const def = this.resolveResolveZombossFanPullActionDefinition();
    const basePull = Number((def && typeof def.getField === "function" ? def.getField("BasePullTimePerGridSquare") : def?.BasePullTimePerGridSquare) ?? 0.75);
    const linPull = Number((def && typeof def.getField === "function" ? def.getField("AdditionalPullTimePerLinearDistanceFromFan") : def?.AdditionalPullTimePerLinearDistanceFromFan) ?? 0.1);
    const sqPull = Number((def && typeof def.getField === "function" ? def.getField("AdditionalPullTimePerSquaredDistanceFromFan") : def?.AdditionalPullTimePerSquaredDistanceFromFan) ?? 0.02);
    const mechRow = clamp(Math.round(mech.visualRow ?? mech.row ?? 2), 0, ROWS - 1);
    const minRow = Math.max(0, mechRow - 1);
    const maxRow = mechRow;
    const mechX = typeof mech.x === "number" ? mech.x : LAWN_X + 7.5 * CELL_W;

    if (Array.isArray(board.zombies)) {
      for (let i = 0; i < board.zombies.length; i++) {
        const oz = board.zombies[i];
        if (!oz || oz === mech || oz.hp <= 0 || oz.isZomboss) continue;
        if (oz.row < minRow || oz.row > maxRow || oz.x >= mechX) continue;
        if (!this.m_zombiesBeingPulled.includes(oz)) {
          oz._beingFanPulled = true;
          this.m_zombiesBeingPulled.push(oz);
        }
        const distCells = Math.max(0, (mechX - oz.x) / CELL_W);
        const pullTime = basePull + linPull * distCells + sqPull * distCells * distCells;
        const speedPx = pullTime > 0 ? CELL_W / pullTime : 0;
        oz.x = Math.min(mechX, oz.x + speedPx * Math.max(0, dt));
      }
    }

    if (Array.isArray(board.plants)) {
      const frontPlant = board.plants
        .filter((p) => p && p.hp > 0 && p.row >= minRow && p.row <= maxRow && !p.isPad)
        .sort((a, b) => b.col - a.col)[0];
      if (frontPlant && String(frontPlant.id || "").toLowerCase() === "tanglekelp") {
        frontPlant.hp = 0;
        this.transitionZombieState(mech, 26, 0);
      }
    }
    return true;
  }

  // sub_c3d428 @ 0xc3d428: transition Zomboss mech state machine
  transitionZombieState(mech, stateId, _force = 0) {
    if (!mech) return false;
    mech.m_state = stateId;
    return true;
  }

  // sub_10b0608 @ 0x10b0608: trigger Wwise audio event on AudioMgr
  playSoundEvent(board, mech, soundEvent) {
    if (board && typeof board._playSfx === "function" && soundEvent) {
      const { LAWN_X, CELL_W } = getApkShared();
      const col = mech && typeof mech.x === "number" ? (mech.x - LAWN_X) / CELL_W : 7;
      board._playSfx(soundEvent, col);
    }
  }

  // vfunc_16 @ 0xad90cc
  // Resets mech PlantFood damage accumulator (+0x524 = 0) and binds "onFanPullStartEnded" via sub_14d90fc / sub_6fdddc -> sub_ad9230.
  startAction(board, zombie, actionState = null) {
    const mech = this.getOwnerZombie(zombie);
    const b = board || (mech && mech.m_board);
    super.startAction(b, mech, actionState);
    if (mech) {
      mech.m_plantfoodDamageAccum = 0;
      return this.resolvePlaySuctionClip(mech, "onFanPullStartEnded");
    }
    return false;
  }

  // vfunc_17 @ 0xad9424
  // Checks mech stun/interrupt (PlantfoodDamageToInterrupt +0x5c -> sub_c3d428 state 22), runs suction pull sub_ad96f8,
  // and ends suction at m_fanEndTime (+0x24) via sub_adaa0c + sub_14d90fc / sub_6fdddc ("onFanPullEndEnded") -> sub_ad98e0.
  updateAction(board, zombie, dt = 0, _actionState = null) {
    const mech = this.getOwnerZombie(zombie);
    const b = board || (mech && mech.m_board);
    if (!mech || mech._stageChangePlaying) return false;
    const def = this.resolveResolveZombossFanPullActionDefinition();
    const interruptThresh = Number(
      (def && typeof def.getField === "function" ? def.getField("PlantfoodDamageToInterrupt") : def?.PlantfoodDamageToInterrupt) ?? Infinity
    );
    if (Number(mech.m_plantfoodDamageAccum || 0) > interruptThresh) {
      mech.i32_450 = 0;
      return this.transitionZombieState(mech, 22, 0);
    }
    if (this.u8_21 !== 0) {
      this.resolvePullPlantsTanglekelp(b, mech, dt);
      const curTime = Number(mech.m_mechElapsed ?? b?.time ?? 0);
      if (curTime >= this.f32_24) {
        mech.u8_588 = 0;
        this.resolveReleaseAllZombies();
        this.u8_21 = 0;
        return this.resolvePlaySuctionOff(mech, "onFanPullEndEnded");
      }
    }
    return true;
  }

  // vfunc_18 @ 0xad9ad4
  finishAction(board, zombie, actionState = null) {
    const mech = this.getOwnerZombie(zombie);
    const b = board || (mech && mech.m_board);
    if (this.u8_21 !== 0) {
      if (mech) mech.u8_588 = 0;
      this.resolveReleaseAllZombies();
      this.u8_21 = 0;
    }
    this.playSoundEvent(b, mech, "Play_Zomb_Beach_Zomboss_Suction_Off");
    this.playSoundEvent(b, mech, "Play_Zomb_Beach_Zomboss_Suction_Off_Fan_Disappears");
    super.finishAction(b, mech, actionState);
  }

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, clamp } = getApkShared();
    const { def, oc, idx, actInvuln, advancePhase } = ctx;
    const lane = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
    const frontPlant = board.plants
      .filter((p) => p && p.row === lane && !p.isPad && board._isPlantTargetable(p))
      .sort((a, b) => b.col - a.col)[0];
    if (frontPlant) {
      board._damagePlantFromEat(z, frontPlant, 2500);
    }
    actState.cooldown = 9.0;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossFanPullActionHandler", ZombossFanPullActionHandler, "ZombieActionHandler", ZombossFanPullActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossFanPullActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossFanPullActionHandler(this);
  },
});
export default ZombossFanPullActionHandler;
