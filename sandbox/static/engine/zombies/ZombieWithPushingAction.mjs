/**
 * ZombieWithPushingAction.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieWithPushingAction.
 * RTTI Inheritance: ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2424498 (216 virtual slots)
 */
import { ZombieWithPushingAction, Zombie, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import "./Zombie.mjs";
import "./ZombieWithActions.mjs";
import { ZombiePushGriditemActionHandler } from "../zombieActions/ZombiePushGriditemActionHandler.mjs";

ZombieWithPushingAction.binaryMetadata = Object.freeze({
  sourceBinary: "libPVZ2.so",
  vtableAddress: "0x2424498",
  virtualSlotCount: 216,
  rttiChain: [
    "ZombieWithPushingAction",
    "ZombieWithActions",
    "Zombie",
    "BoardEntity",
    "ModularRealObject",
    "RealObject",
    "GameObject",
    "Sexy::RtObject",
  ],
  boundEntityIds: ["iceage_troglobite", "eighties_arcade", "roman_medusa"],
  referencedClipsAndEvents: ["push", "walk", "use_action"],
});

class _PushingProtoCarrier {
  // sub_ce9da0 @ 0xce9da0: store NumberOfIceblocksToSpawnWith (+0x268) into +0x484
  setInitialBlocksToSpawn(blockCount) {
    const n = Math.max(0, Math.floor(Number(blockCount) || 0));
    this.i32_484 = n;
    if (this.blocksRemainingToSpawn === undefined) {
      this.blocksRemainingToSpawn = n;
    }
    return n;
  }

  _ensurePushHandler() {
    if (!this._pushGridHandler || !(this._pushGridHandler instanceof ZombiePushGriditemActionHandler)) {
      this._pushGridHandler = new ZombiePushGriditemActionHandler(null);
      this._pushGridHandler.m_zombie = this;
    }
    return this._pushGridHandler;
  }

  // sub_c3d1f0 @ 0xc3d1f0: Zombie::vfunc_49 base spawn initialization (grounding, row/shadow & initial state)
  invokeZombieRootOnSpawned(board, zSpec = null, fromStreet = true, customX = null, specOverrides = null) {
    if (board) this.m_board = board;
    if (!this.u8_1f8) {
      this.u8_1f8 = 1;
      if (typeof this.m_stateId !== "number") {
        this.m_stateId = 1; // ZS_Walk
      }
    }
    if (typeof Zombie.prototype.onSpawned === "function" && Zombie.prototype.onSpawned !== this.onSpawned) {
      Zombie.prototype.onSpawned.call(this, board, zSpec, fromStreet, customX, specOverrides);
    }
    return true;
  }

  // sub_c506b4 @ 0xc506b4: Zombie::vfunc_124 base lane walking & eat-target transition check
  invokeZombieRootUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (typeof Zombie.prototype.vfunc_124_BaseWalk === "function") {
      return Zombie.prototype.vfunc_124_BaseWalk.call(this, board, dt, spdFactor, zProps, walkCtx);
    }
    if (!(walkCtx && walkCtx.targetPlant) && !this.isStationaryActor && (this.speed || 0) > 0 && board) {
      const dir = (this.walkingRight || this.hypnotized) ? 1 : -1;
      this.x += dir * Number(this.speed || 18) * Number(spdFactor || 1) * dt;
      return true;
    }
    return false;
  }

  // sub_ce9e08 @ 0xce9e08: validate non-blocked lane & place pusher behind N-block train (boardX = N*64 + 872 on street spawn)
  planInitialBlockTrainPlacement(board, fromStreet = true, customX = null) {
    const b = board || this.m_board;
    if (!b || b.mode !== "battle" || this.shrunk) return { ok: false, firstCol: 10, nBlocks: 0 };
    const { LAWN_X, CELL_W, COLS, clamp } = getApkShared();
    if (typeof this.vfunc_169 === "function" && this.blocksRemainingToSpawn === undefined) {
      this.setupFromProps(b);
    }
    const nBlocks = Math.max(0, Math.floor(Number(this.blocksRemainingToSpawn ?? this.i32_484 ?? 0)));
    if (nBlocks <= 0) return { ok: false, firstCol: 10, nBlocks: 0 };
    let firstCol = 10;
    const refX = typeof customX === "number" ? customX : this.x;
    const isExplicitLawnPos = !fromStreet || (typeof refX === "number" && refX < LAWN_X + (COLS - 0.15) * CELL_W);
    if (isExplicitLawnPos) {
      const dropCol = clamp(Math.floor((refX - LAWN_X) / CELL_W), 1, COLS - 1);
      firstCol = Math.max(0, dropCol - nBlocks);
    }
    this.x = LAWN_X + (firstCol + nBlocks + 0.5) * CELL_W;
    return { ok: true, firstCol, nBlocks };
  }

  // sub_cea364 @ 0xcea364: resolve PushGriditemAction (sub_b8e880) and dispatch sub_107af44 / sub_107bd00 via ZombiePushGriditemActionHandler
  stepPushingOrHoldBehindBlock(board, dt, spdFactor = 1.0, _zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    if (!b || this.shrunk || this.shrunken || this.hypnotized) {
      this.trogPushState = null;
      return false;
    }
    const { LAWN_X, CELL_W } = getApkShared();
    const onSap = Boolean(walkCtx && walkCtx.onSap);
    const handler = this._ensurePushHandler();

    if (this.trogPushState) {
      if (handler.vfunc_17(b, this, dt, spdFactor, onSap)) {
        return true;
      }
    }

    // Hold cleanly behind an 80s Arcade Cabinet locked during TimeAfterZombieCreationWhereCabinetDoesNotMove
    const lockedBlock = b.gridItems.find((g) => {
      if (!g || g.row !== this.row || g.sliding || !((g._spawnLockTimer || 0) > 0)) return false;
      const lbx = g.worldX != null ? g.worldX : (LAWN_X + (g.col + 0.5) * CELL_W);
      return (this.x - lbx) >= 14 && (this.x - lbx) <= 82;
    });
    if (lockedBlock) {
      const lbx = lockedBlock.worldX != null ? lockedBlock.worldX : (LAWN_X + (lockedBlock.col + 0.5) * CELL_W);
      this.x = Math.max(this.x, lbx + 60);
      this.eating = false;
      this._gsActive = false;
      return true;
    }

    const frontBlock = handler.findFrontPushableBlock(b, this);
    if (frontBlock && handler.vfunc_16(b, this, frontBlock)) {
      this.i32_448 = 1;
      this.m_returnStateAfterQueue = 1;
      return true;
    }
    return false;
  }

  // vfunc_49 @ 0xce9da8 — ZombieWithPushingAction::OnSpawned
  onSpawned(board, zSpec = null, fromStreet = true, customX = null, specOverrides = null) {
    const b = board || this.m_board;
    if (!b) return false;
    this.invokeZombieRootOnSpawned(b, zSpec, fromStreet, customX, specOverrides);
    const plan = this.planInitialBlockTrainPlacement(b, fromStreet, customX);
    if (plan.ok && plan.nBlocks >= 1) {
      for (let bi = 0; bi < plan.nBlocks; bi++) {
        const bc = plan.firstCol + bi;
        if (b.gridItems.some((g) => g.row === this.row && g.col === bc && b._isPushableBlock(g))) continue;
        this.spawnPushedGridItemAtCol(bc, b, true);
      }
      this.blocksRemainingToSpawn = 0;
      this.i32_484 = 0;
      this._pushBlocksSpawnedByVfunc49 = true;
    }
    return true;
  }

  // vfunc_124 @ 0xcea330 — ZombieWithPushingAction::UpdateWalking
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    if (this.stepPushingOrHoldBehindBlock(b, dt, spdFactor, zProps, walkCtx)) {
      return "pushed";
    }
    return this.invokeZombieRootUpdateWalking(b, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_215 @ 0xcea32c — ZombieWithPushingAction::SpawnPushedGridItemAtCol
  spawnPushedGridItemAtCol(_col, _board, _exactCol) {
    return;
  }
}

for (const k of Object.getOwnPropertyNames(_PushingProtoCarrier.prototype)) {
  if (k === "constructor") continue;
  Object.defineProperty(ZombieWithPushingAction.prototype, k, Object.getOwnPropertyDescriptor(_PushingProtoCarrier.prototype, k));
}

RtClassRegistry.registerOopClass(
  "ZombieWithPushingAction",
  ZombieWithPushingAction,
  "ZombieWithActions",
  ZombieWithPushingAction.binaryMetadata,
);
export { ZombieWithPushingAction };
export default ZombieWithPushingAction;
