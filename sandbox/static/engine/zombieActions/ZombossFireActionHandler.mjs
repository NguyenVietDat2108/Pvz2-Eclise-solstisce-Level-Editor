/**
 * ZombossFireActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossFireActionHandler.
 * RTTI Inheritance: ZombossFireActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23910b8 (21 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossFireActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23910b8",
    virtualSlotCount: 21,
    rttiChain: ["ZombossFireActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear",
      "onRocketStartAnimDone",
      "onRocketLaunchAnimDone",
    ],
  });

  constructor(definition = null) {
    super(definition);
    this.m_targetPoints = []; // +0x28: std::vector<Point>
    this.u8_40 = 0; // +0x40: m_canLeaveRocketState
    this.u8_41 = 0; // +0x41: m_doneLaunching
  }

  // sub_1485d04 @ 0x1485d04: resolve ZombossFireActionDefinition
  getActionDefinition() {
    return this.m_definition || null;
  }

  // sub_1485d4c @ 0x1485d4c & sub_adcdfc @ 0xadcdfc: resolve owner and verify ZombieZombossMech RTTI
  getOwnerZombie(zombie = null) {
    const z = zombie || this.m_zombie || null;
    if (!z) return null;
    return this.resolveInternalStateHelper(z);
  }

  // sub_adcdfc @ 0xadcdfc
  resolveInternalStateHelper(entity) {
    return entity || null;
  }

  // sub_1485fec @ 0x1485fec: mark ZombieActionHandler completed (+0x20 = 1)
  markActionCompleted(actionState = null) {
    this.u8_20 = 1;
    this.m_done = true;
    if (actionState) actionState.done = true;
  }

  // sub_10b0608 @ 0x10b0608: trigger Wwise audio event via AudioMgr
  playSoundEvent(board, entity, soundName) {
    if (board && typeof board._playSfx === "function" && soundName) {
      const { LAWN_X, CELL_W } = getApkShared();
      const col = entity && typeof entity.x === "number" ? (entity.x - LAWN_X) / CELL_W : 7;
      board._playSfx(soundName, col);
    }
  }

  // sub_b3f150 @ 0xb3f150: synchronize Zomboss stage animation rate on ZombieAnimRig
  resolveSynchronizeZombossStage(mech) {
    if (!mech) return 1.0;
    const stageRate = Number(mech.m_stageAnimRate || 1.0);
    const condRate = mech.chilled ? 0.5 : 1.0;
    mech._rigPlaybackScale = stageRate * condRate;
    return mech._rigPlaybackScale;
  }

  // sub_b5e678 @ 0xb5e678: spawn ZombossRocket & Effect_ZombossCrosshair instances on mech (+0x530) for each target point
  resolveSpawnZombossRocketEffect(board, mech) {
    if (!mech) return [];
    if (!Array.isArray(mech._activeZombossRockets)) mech._activeZombossRockets = [];
    if (this.m_targetPoints.length === 0 && board) {
      const { COLS, clamp } = getApkShared();
      const def = this.getActionDefinition();
      const minC = clamp(Number((def && typeof def.getField === "function" ? def.getField("FireMinColumn") : def?.FireMinColumn) ?? 0), 0, COLS - 1);
      const maxC = clamp(Number((def && typeof def.getField === "function" ? def.getField("FireMaxColumn") : def?.FireMaxColumn) ?? 6), minC, COLS - 1);
      const cntSpec = def && typeof def.getField === "function" ? def.getField("FireRocketCount") : def?.FireRocketCount;
      const cnt = Math.max(1, Math.round(typeof board._h3_rollValueRange === "function" ? board._h3_rollValueRange(cntSpec, 1) : 1));
      const plantCand = Array.isArray(board.plants)
        ? board.plants.filter((p) => p && p.hp > 0 && p.col >= minC && p.col <= maxC)
        : [];
      for (let i = 0; i < cnt && i < plantCand.length; i++) {
        this.m_targetPoints.push({ x: plantCand[i].col, y: plantCand[i].row });
      }
    }
    const spawned = [];
    for (let i = 0; i < this.m_targetPoints.length; i++) {
      const pt = this.m_targetPoints[i];
      const rkt = { targetPoint: { x: pt.x, y: pt.y }, launched: false, owner: mech };
      mech._activeZombossRockets.push(rkt);
      spawned.push(rkt);
    }
    return spawned;
  }

  // sub_b5e8b0 @ 0xb5e8b0: find active ZombossRocket matching target grid Point(x, y)
  resolveFindActiveZombossRocket(mech, pt) {
    if (!mech || !Array.isArray(mech._activeZombossRockets) || !pt) return null;
    return mech._activeZombossRockets.find((r) => r && r.targetPoint && r.targetPoint.x === pt.x && r.targetPoint.y === pt.y) || null;
  }

  // sub_b5e808 @ 0xb5e808: launch ZombossRocket projectiles toward m_targetPoints with FireRocketHitTime (+0x74) & FireRocketSpeed (+0x78)
  resolveLaunchZombossRocketProjectiles(board, mech, dropSound, hitTime, rocketSpeed) {
    if (!mech) return false;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
    let playedSfx = false;
    for (let i = 0; i < this.m_targetPoints.length; i++) {
      const pt = this.m_targetPoints[i];
      const rkt = this.resolveFindActiveZombossRocket(mech, pt);
      if (!rkt) continue;
      rkt.launched = true;
      rkt.hitTime = hitTime;
      rkt.speed = rocketSpeed;
      if (!playedSfx && dropSound) {
        this.playSoundEvent(board, mech, dropSound);
        playedSfx = true;
      }
      if (board && Array.isArray(board.explosions)) {
        board.explosions.push({
          x: LAWN_X + (pt.x + 0.5) * CELL_W,
          y: LAWN_Y + (pt.y + 0.5) * CELL_H,
          t: 0.45,
          scale: 0.85,
        });
      }
    }
    return true;
  }

  // sub_b5eb8c @ 0xb5eb8c: abort and destroy active ZombossRocket / crosshair objects on interrupt
  resolveAbortDestroyActive(mech) {
    if (mech && Array.isArray(mech._activeZombossRockets)) {
      mech._activeZombossRockets.length = 0;
    }
    return true;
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

  // sub_14498e0 @ 0x14498e0: play rocket launch clip (derived ZombieAnimRig slot 88) with callback delegate
  playRocketLaunchClip(mech, callbackName = "onRocketLaunchAnimDone") {
    if (!mech) return false;
    const delegate = this.bindAnimCallbackDelegate({}, this, callbackName);
    this._rocketLaunchDelegate = delegate;
    mech.smashClip = "rocket_launch";
    mech.smashElapsed = 0;
    mech.smashTimer = 0.8;
    this._rocketLaunchCallback = callbackName;
    return true;
  }

  // vfunc_16 @ 0x708960
  // Spawns reticles (sub_b5e678), plays "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear" (sub_10b0608),
  // binds "onRocketStartAnimDone" (sub_14d90fc / sub_6fdddc), and syncs rig speed (sub_b3f150).
  startAction(board, zombie, actionState = null) {
    const mech = this.getOwnerZombie(zombie);
    const b = board || (mech && mech.m_board);
    super.startAction(b, mech, actionState);
    this.u8_40 = 1;
    this.u8_41 = 0;
    this.resolveSpawnZombossRocketEffect(b, mech);
    this.playSoundEvent(b, mech, "Play_Zomb_Global_Zomboss_Attack_Reticle_Start_Appear");
    const delegate = this.bindAnimCallbackDelegate({}, this, "onRocketStartAnimDone");
    this._rocketStartDelegate = delegate;
    this._rocketStartCallback = delegate.method;
    this.resolveSynchronizeZombossStage(mech);
    return true;
  }

  // vfunc_17 @ 0x708ef8
  updateAction(_board, zombie, _dt = 0, actionState = null) {
    const mech = this.getOwnerZombie(zombie);
    if (this.u8_40 !== 0 && mech && mech._stageChangePlaying) {
      return this.resolveAbortDestroyActive(mech);
    }
    if (this.u8_41 !== 0) {
      this.markActionCompleted(actionState);
      return true;
    }
    return false;
  }

  // vfunc_18 @ 0x708f94
  finishAction(_board, _zombie, _actionState) {}

  // vfunc_19 @ 0x708be8
  // Clears m_canLeaveRocketState (+0x40 = 0), binds "onRocketLaunchAnimDone" (sub_14d90fc / sub_6fdddc) -> sub_14498e0, and calls sub_b3f150.
  onRocketStartAnimDone(_board, zombie) {
    const mech = this.getOwnerZombie(zombie);
    this.u8_40 = 0;
    this.playRocketLaunchClip(mech, "onRocketLaunchAnimDone");
    return this.resolveSynchronizeZombossStage(mech);
  }

  // vfunc_20 @ 0x708d70
  onRocketLaunchAnimDone(board, zombie) {
    const mech = this.getOwnerZombie(zombie);
    const b = board || (mech && mech.m_board);
    const def = this.getActionDefinition();
    const dropSfx = String((def && typeof def.getField === "function" ? def.getField("FireRocketDropSound") : def?.FireRocketDropSound) || "");
    const hitTime = Number((def && typeof def.getField === "function" ? def.getField("FireRocketHitTime") : def?.FireRocketHitTime) ?? 0.9);
    const speed = Number((def && typeof def.getField === "function" ? def.getField("FireRocketSpeed") : def?.FireRocketSpeed) ?? 650.0);
    for (let i = 0; i < this.m_targetPoints.length; i++) {
      const rkt = this.resolveFindActiveZombossRocket(mech, this.m_targetPoints[i]);
      if (rkt) {
        this.playSoundEvent(b, mech, dropSfx);
        break;
      }
    }
    this.resolveLaunchZombossRocketProjectiles(b, mech, dropSfx, hitTime, speed);
    this.u8_41 = 1;
    this.m_targetPoints.length = 0;
    return true;
  }

  executeAction(board, z, actState, ctx) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, clamp } = getApkShared();
    const { def, oc, idx, actInvuln, advancePhase } = ctx;
    const rktSfx = String(def.getField("FireRocketDropSound") || "");
    if (rktSfx && typeof board._playSfx === "function") {
      board._playSfx(rktSfx, (z.x - LAWN_X) / CELL_W);
    }
    const minC = clamp(Number(def.getField("FireMinColumn") ?? 0), 0, COLS - 1);
    const maxC = clamp(Number(def.getField("FireMaxColumn") ?? 6), minC, COLS - 1);
    const cnt = Math.max(1, Math.round(board._h3_rollValueRange(def.getField("FireRocketCount"), 1)));
    for (let k = 0; k < cnt; k++) {
      const plantCand = board.plants.filter((p) => p.col >= minC && p.col <= maxC && board._isPlantTargetable(p));
      const tgt = plantCand.length ? plantCand[Math.floor(Math.random() * plantCand.length)] : null;
      if (tgt) {
        board.explosions.push({
          x: LAWN_X + (tgt.col + 0.5) * CELL_W,
          y: LAWN_Y + (tgt.row + 0.5) * CELL_H,
          t: 0.45,
          scale: 0.85,
        });
        board._damagePlantFromEat(z, tgt, 2500);
      }
    }
    advancePhase();
    actState.cooldown = 9.0;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossFireActionHandler", ZombossFireActionHandler, "ZombieActionHandler", ZombossFireActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossFireActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossFireActionHandler(this);
  },
});
export default ZombossFireActionHandler;
