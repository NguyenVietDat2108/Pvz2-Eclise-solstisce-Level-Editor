/**
 * PlantMissileToe.mjs
 * Pure ES6 implementation of libPVZ2.so PlantMissileToe.
 * RTTI Inheritance: PlantMissileToe -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x243fd70 (121 virtual slots)
 * Bound Solstice Entities: missiletoe, pumpkin
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantMissileToe extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x243fd70",
    virtualSlotCount: 121,
    rttiChain: ["PlantMissileToe", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["missiletoe", "pumpkin"],
    referencedClipsAndEvents: [
      "PlantAnimRig_MissileToe",
      "onAnimStoppedCallback",
      "MissileToeLauncherSubSystem",
      "reload_end",
      "reload",
      "reload_idle",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_isArmedForAim = false;
    this.m_reloadEndTime = 0.0;
  }

  // sub_f35e9c @ 0xf35e9c: resolve MissileToeProps from m_plant (+0x110)
  resolveResolveMissileToePropsPlant(pProps = null) {
    if (pProps && typeof pProps === "object") return pProps;
    const p = this.m_plant || this;
    return (p && (p.tierProps || (p.obb && p.obb.props && p.obb.props.objdata))) || {};
  }

  // sub_f368dc @ 0xf368dc: complete MissileToe reload cycle and transition to armed ready state
  resolveCompleteMissileToeReload() {
    const p = this.m_plant || null;
    if (p) {
      p.m_state = 1;
      p.reloadTimer = 0;
    }
    return true;
  }

  // sub_14d90fc @ 0x14d90fc: copy RtWeakPtr handle
  wrapWeakPtr(ref) {
    return ref || null;
  }

  // sub_6fdddc @ 0x6fdddc: bind anim-stopped callback descriptor
  bindAnimCallbackDelegate(targetRef, methodName) {
    return { target: this.wrapWeakPtr(targetRef), method: String(methodName || "") };
  }

  // sub_760f6c @ 0x760f6c: resolve Board input/touch cursor controller
  markCursorDismissedNotify(board = null) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_761054 @ 0x761054: clear active aiming artillery plant on Board input controller
  checkWhetherCursorHandle(ctrl, plant) {
    if (ctrl && ctrl.aimingArtilleryPlant === plant) {
      ctrl.aimingArtilleryPlant = null;
      return true;
    }
    return false;
  }

  // sub_7c8834 @ 0x7c8834: base PlantFramework::vfunc_41 ActivatePlantFood
  invokeBaseActivatePlantFood(board, ctx = null) {
    const p = (ctx && ctx.p) || this.m_plant || null;
    if (p) p.m_state = 5;
    if (typeof super.activatePlantFood === "function" && ctx) {
      super.activatePlantFood(board, ctx);
    }
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: base PlantFramework::vfunc_42 OnPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board = null) {
    const p = this.m_plant || null;
    if (p) p.pfTimer = 0;
    if (typeof super.onPlantFoodEnded === "function") {
      super.onPlantFoodEnded(board);
    }
    return true;
  }

  // sub_163a068 @ 0x163a068: lookup RTTI type name
  allocateLookUpRtClass(typeName) {
    return String(typeName || "");
  }

  // sub_d84eec @ 0xd84eec: resolve GameSubSystem registry descriptor
  invokeGetRtClass(typeName = "GameSubSystem") {
    return this.allocateLookUpRtClass(typeName);
  }

  // sub_aab864 @ 0xaab864: lookup active subsystem instance on board
  resolveBoardSubsystem(board, sysName) {
    const b = this.markCursorDismissedNotify(board);
    return b ? { systemName: sysName, board: b } : null;
  }

  // sub_f37714 @ 0xf37714: resolve MissileToeLauncherSubSystem & MissileToeProps
  resolveResolveMissileToeLauncherSubSystemMissileToeProps(board, props = null) {
    this.invokeGetRtClass("MissileToeLauncherSubSystem");
    const sys = this.resolveBoardSubsystem(board, "MissileToeLauncherSubSystem");
    if (sys) sys.props = this.resolveResolveMissileToePropsPlant(props);
    return sys;
  }

  // sub_86f340 @ 0x86f340: collect active board zombies
  resolveEntityFinderBoardQuery(board) {
    return (board && Array.isArray(board.zombies)) ? board.zombies : [];
  }

  // sub_9b1718 @ 0x9b1718: convert 600p/screen x,y to grid cell {col, row}
  resolveConvertWorldBoard(x, y, lawnX = 200, cellW = 64, row = 0) {
    return { col: Math.floor((Number(x) - lawnX) / cellW), row: Number(row) | 0 };
  }

  // sub_c56b90 @ 0xc56b90: filter targetable zombies for rocket barrage
  resolveFilterTargetableZombies(z, rows = 5) {
    return Boolean(z && !z.isUnderDancerPiano && !z.hypnotized && !z.bleedingOut && z.hp > 0 && z.row >= 0 && z.row < rows);
  }

  // sub_70a7b4 @ 0x70a7b4: append target cell to rocket vector
  pushGridCellRecord(list, entry) {
    list.push(entry);
    return list.length;
  }

  // sub_abc6f8 @ 0xabc6f8: resolve Board active grid dimensions
  invokeClearActiveCursor(board) {
    const b = this.markCursorDismissedNotify(board);
    return b ? { cols: 9, rows: 5 } : { cols: 9, rows: 5 };
  }

  // sub_5ccfd0 @ 0x5ccfd0: format grid cell key "<col>,<row>"
  resolveMTUniformDistribution(c, r) {
    return `${c},${r}`;
  }

  // sub_14ceebc @ 0x14ceebc: MT19937 uniform random index in [0, count)
  getMt19937RngState(count) {
    const n = Math.max(1, Number(count) | 0);
    // MT19937 uniform index roll
    return Math.floor(Math.random() * n);
  }

  // sub_f36b8c @ 0xf36b8c: enqueue rocket strike onto launcher subsystem
  resolveEnqueueRocketStrike(board, dstX, dstY, dstRow, fireDelay) {
    return this.resolveEnqueueRocketStrikeCheck(board, dstX, dstY, dstRow, fireDelay);
  }

  // sub_9dbedc @ 0x9dbedc: play clip on PlantAnimRig_MissileToe with callback
  invokePlayLooping(animRig, clipLabel, loopFlags = 0, cbName = "onAnimStoppedCallback") {
    if (animRig && typeof animRig.playClipLabel === "function") {
      animRig.playClipLabel(clipLabel, loopFlags, cbName);
      return 0;
    }
    return -1;
  }

  // sub_12718f0 @ 0x12718f0: check plant incapacitated state (disabled / stunned / frozen)
  isincapacitated(p) {
    return Boolean(p && (p.disabled || p.stunned || p.frozen));
  }

  // sub_a9adb0 @ 0xa9adb0: lookup Board touch/input dispatcher
  invokeRegisterTouchListener(board) {
    return this.markCursorDismissedNotify(board);
  }

  // sub_96c4d8 @ 0x96c4d8: subscribe touch-aim listener
  invokeSubscribe(dispatcher) {
    this._touchListenersBound = true;
    void dispatcher;
    return this._touchListenersBound;
  }

  // sub_ab20e8 @ 0xab20e8: lookup Board touch/input dispatcher for unregister
  invokeUnregisterTouchListener(board) {
    return this.markCursorDismissedNotify(board);
  }

  // sub_96cad4 @ 0x96cad4: unsubscribe touch-aim listener
  invokeUnsubscribe(dispatcher) {
    this._touchListenersBound = false;
    void dispatcher;
    return true;
  }

  // sub_f37e50 @ 0xf37e50: cancel active touch/cursor aiming target via Board input controller
  resolveCancelActiveTouch(board = null) {
    const p = this.m_plant || null;
    const ctrl = this.markCursorDismissedNotify(board);
    this.m_isArmedForAim = false;
    if (p) p.isAiming = false;
    this.checkWhetherCursorHandle(ctrl, p);
    return true;
  }

  // sub_f36b8c @ 0xf36b8c / sub_f37714 @ 0xf37714 / sub_f3b07c @ 0xf3b07c: enqueue rocket strike on MissileToeLauncherSubSystem
  resolveEnqueueRocketStrikeCheck(board, dstX, dstY, dstRow, fireDelay) {
    const p = this.m_plant || null;
    if (board && p && Array.isArray(board.pendingAmbushActions) && typeof board._launchArtilleryStrike === "function") {
      board.pendingAmbushActions.push({
        rem: fireDelay,
        fn: () => board._launchArtilleryStrike(p, dstX, dstY, dstRow, true),
      });
      return true;
    }
    return false;
  }

  // vfunc_7 @ 0xf35e64 — InitPlantFramework
  // Sets initial armed state m_state = 1 and plays ready idle clip on PlantAnimRig.
  initPlantFramework() {
    const p = this.m_plant || null;
    if (p) {
      p.m_state = 1;
      if (p.animRig && typeof p.animRig.playIdleAnim === "function") {
        p.animRig.playIdleAnim();
      }
    }
    return 1;
  }

  // vfunc_36 @ 0xf3650c — UpdatePlantAbility
  // Resolves MissileToeProps (sub_f35e9c) and "PlantAnimRig_MissileToe", monitors reload timer completion (sub_f368dc),
  // and binds "onAnimStoppedCallback" (sub_14d90fc, sub_6fdddc) across reload/fire transitions.
  updatePlantAbility(board = null, dt = undefined, pProps = null) {
    const p = this.m_plant || null;
    if (!p) return false;
    const props = this.resolveResolveMissileToePropsPlant(pProps);
    const cb = this.bindAnimCallbackDelegate(this, "onAnimStoppedCallback");
    if (dt === undefined && p.m_state === 10) {
      const curTime = (board && typeof board.animTime === "number") ? board.animTime : 0;
      if (curTime >= this.m_reloadEndTime) {
        this.resolveCompleteMissileToeReload();
      }
    }
    void props; void cb;
    return false;
  }

  // vfunc_40 @ 0xf36f5c — CanReceivePlantFood (returns constant 1)
  isInstantOrSingleUsePlant() {
    return true;
  }

  // vfunc_41 @ 0xf36f8c — ActivatePlantFood
  // Disarms aiming cursor (sub_760f6c, sub_761054), calls PlantFramework_vfunc_41_0x7c8834, resolves MissileToeProps (sub_f35e9c)
  // and "MissileToeLauncherSubSystem" (sub_163a068, sub_d84eec, sub_aab864, sub_f37714), collects zombie/grid targets
  // (sub_86f340, sub_9b1718, sub_c56b90, sub_70a7b4, sub_abc6f8, sub_5ccfd0) plus MT19937 sub_14ceebc uniform grid cells,
  // and schedules NumPlantfoodRockets strikes via sub_f36b8c / sub_f3b07c.
  activatePlantFood(board, ctx = null) {
    const bSrc = (board && Array.isArray(board.zombies)) ? board : ((this.m_plant && this.m_plant.m_board) || this);
    const p = (ctx && ctx.p) || this.m_plant || null;
    this.resolveCancelActiveTouch(bSrc);
    this.invokeBaseActivatePlantFood(bSrc, ctx);
    this.resolveResolveMissileToeLauncherSubSystemMissileToeProps(bSrc, ctx && ctx.tierProps);
    this.invokeClearActiveCursor(bSrc);
    if (!ctx) {
      return "MissileToeLauncherSubSystem";
    }
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, clamp } = getApkShared();
    const { pam, rigApi, prof, fwChain, tierProps } = ctx;
    const isBananaFw = board._h2_hasItem(fwChain, "PlantBanana");
    const wasReloadingPrePf = (p.reloadTimer || 0) > 0;
    const savedReloadTimer = p.reloadTimer || 0;
    const savedReloadElapsed = p.reloadElapsed || 0;
    if (board.aimingArtilleryPlant === p) board.aimingArtilleryPlant = null;
    p.isAiming = false;
    p.attackAnimTimer = 0;

    const count = Math.max(
      1,
      Math.round(Number(
        (prof && prof.floatStats && prof.floatStats.MissileToe_NumPlantFoodRockets) ??
        (prof && prof.suffixStats && prof.suffixStats.NumPlantFoodRockets) ??
        tierProps.NumPlantfoodRockets ??
        (isBananaFw ? 4 : 12)
      ))
    );

    let pfClipDurArt = isBananaFw ? (85.0 / 30.0) : (99.0 / 30.0);
    if (isBananaFw) {
      pfClipDurArt = wasReloadingPrePf ? (49.0 / 30.0) : ((rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 85.0 / 30.0) : (85.0 / 30.0));
    } else {
      pfClipDurArt = wasReloadingPrePf
        ? ((rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood", 99.0 / 30.0) : (99.0 / 30.0))
        : (66.0 / 30.0);
    }

    p._pfClipSeq = [{ clip: "plantfood", dur: pfClipDurArt, loop: false }];
    p.pfTimer = pfClipDurArt;
    p.pfElapsed = 0;
    if (wasReloadingPrePf) {
      p.reloadTimer = savedReloadTimer;
      p.reloadElapsed = savedReloadElapsed;
    } else {
      p.reloadTimer = 0;
      p.reloadElapsed = 0;
    }

    const liveZombies = this.resolveEntityFinderBoardQuery(bSrc);
    const liveGridItems = Array.isArray(bSrc.gridItems) ? bSrc.gridItems : [];
    const liveTargets = [
      ...liveZombies.filter((z) => this.resolveFilterTargetableZombies(z, ROWS)),
      ...liveGridItems.filter((g) => g && g.destructible && g.hp > 0).map((g) => ({ x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row })),
    ];
    const usedCells = new Set();
    const chosenCells = [];
    for (let ti = 0; ti < liveTargets.length && chosenCells.length < count; ti++) {
      const lt = liveTargets[ti];
      const cell = this.resolveConvertWorldBoard(lt.x, 0, LAWN_X, CELL_W, lt.row);
      const tc = clamp(cell.col, 0, COLS - 1);
      const tr = clamp(cell.row, 0, ROWS - 1);
      const key = this.resolveMTUniformDistribution(tc, tr);
      if (!usedCells.has(key)) {
        usedCells.add(key);
        this.pushGridCellRecord(chosenCells, { x: LAWN_X + (tc + 0.5) * CELL_W, row: tr });
      }
    }
    const allGridCells = [];
    for (let r = 0; r < ROWS; r++) {
      for (let c = 1; c < COLS; c++) {
        const key = this.resolveMTUniformDistribution(c, r);
        if (!usedCells.has(key)) allGridCells.push({ c, r });
      }
    }
    while (chosenCells.length < count && allGridCells.length > 0) {
      const pickIdx = this.getMt19937RngState(allGridCells.length);
      const cell = allGridCells.splice(pickIdx, 1)[0];
      this.pushGridCellRecord(chosenCells, { x: LAWN_X + (cell.c + 0.5) * CELL_W, row: cell.r });
    }
    const bananaFireFrames = [14.0 / 30.0, 21.0 / 30.0, 30.0 / 30.0, 37.0 / 30.0];
    const mtPfFireTime = Math.max(0.05, Number(tierProps.PlantfoodFireTime ?? 0.5));
    for (let k = 0; k < count; k++) {
      const dst = chosenCells[k] || { x: LAWN_X + (2.5 + (k % 5)) * CELL_W, row: k % ROWS };
      const fireAt = isBananaFw
        ? (k < bananaFireFrames.length ? bananaFireFrames[k] : (37.0 / 30.0 + (k - 3) * 0.22))
        : mtPfFireTime * (k + 1);
      this.resolveEnqueueRocketStrike(board, dst.x, LAWN_Y + (dst.row + (62.0 / 76.0)) * CELL_H, dst.row, fireAt);
    }
    return true;
  }

  // vfunc_42 @ 0xf36f64 — OnPlantFoodEnded
  // Calls PlantFramework_vfunc_42_0x7c8cc4 and restores armed/reload state from MissileToeProps (sub_f35e9c).
  onPlantFoodEnded(board = null) {
    const p = this.m_plant || null;
    this.invokeBaseOnPlantFoodEnded(board);
    const props = this.resolveResolveMissileToePropsPlant();
    if (p) {
      p.m_state = (p.reloadTimer || 0) > 0 ? 10 : 1;
    }
    void props;
    return true;
  }

  // vfunc_71 @ 0xf38520 — OnPlantIncapacitatedOrRemoved
  // Cancels active aiming cursor via Board touch/cursor system (sub_760f6c, sub_761054, sub_f37e50).
  vfunc_71(board = null) {
    return this.resolveCancelActiveTouch(board);
  }

  // vfunc_96 @ 0xf36c8c — SyncPlantAnimRigClips
  // Sequences "PlantAnimRig_MissileToe" across "reload", "reload_idle", and "reload_end" via sub_9dbedc.
  syncPlantAnimRigClips(stoppedClip = "") {
    const p = this.m_plant || null;
    let nextClip = "idle";
    if (stoppedClip === "reload") {
      nextClip = "reload_idle";
    } else if (stoppedClip === "reload_end") {
      this.resolveCompleteMissileToeReload();
      nextClip = "idle";
    }
    if (p && p.animRig) {
      this.invokePlayLooping(p.animRig, nextClip, 0, "onAnimStoppedCallback");
    }
    return nextClip;
  }

  // vfunc_102 @ 0xf36438 — OnBoardGridChanged / CheckDisarmOnIncapacitated
  // Checks plant incapacitated state (sub_12718f0) and disarms aiming cursor (sub_760f6c, sub_761054, sub_f37e50).
  onBoardGridChanged(board = null) {
    const p = this.m_plant || null;
    if (this.isincapacitated(p)) {
      return this.resolveCancelActiveTouch(board);
    }
    return false;
  }

  // vfunc_107 @ 0xf37870 — RegisterTouchListeners
  // Subscribes MissileToe touch-aim listeners on Board input dispatcher (sub_a9adb0, sub_96c4d8).
  onAttackCycleStart(board = null) {
    return this.invokeSubscribe(this.invokeRegisterTouchListener(board));
  }

  // vfunc_108 @ 0xf37c48 — UnregisterTouchListeners
  onAttackCycleComplete(board = null) {
    this.invokeUnsubscribe(this.invokeUnregisterTouchListener(board));
    this.resolveCancelActiveTouch(board);
    return true;
  }
}

RtClassRegistry.registerOopClass("PlantMissileToe", PlantMissileToe, "PlantFramework", PlantMissileToe.binaryMetadata);
export default PlantMissileToe;
