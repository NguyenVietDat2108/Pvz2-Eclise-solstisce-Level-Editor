/**
 * PlantBanana.mjs
 * Pure ES6 implementation of libPVZ2.so PlantBanana.
 * RTTI Inheritance: PlantBanana -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2437fb0 (121 virtual slots)
 * Bound Solstice Entities: banana
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantPropertySheet } from "./PlantPropertySheet.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class BananaProps extends PlantPropertySheet {
  constructor() {
    super();
    this.NumPlantfoodRockets = 3;
    this.FireTime = 1.0;
    this.PlantfoodFireTime = 0.5;
    this.TargetOffset = { x: 0.0, y: 0.0 };
    this.ReticlePopAnim = "";
    this.ReticleAnimLabel = "";
  }
}

export class PlantBanana extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2437fb0",
    virtualSlotCount: 121,
    rttiChain: ["PlantBanana", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["banana"],
    referencedClipsAndEvents: ["PlantAnimRig_Banana", "onAnimStoppedCallback", "BananaLauncherSubSystem", "reload_end", "reload", "reload_idle"],
  });

  constructor(plant) {
    super(plant);
    this.m_onlyTargetZombies = false;
    this.m_fireIgnoreBoardState = false;
    this.ptr_18 = null; // active aiming cursor handle
    this._touchListenerToken = null;
    this._routerListenerToken = null;
  }

  // sub_14d90fc @ 0x14d90fc: copy-construct RtWeakPtr handle wrapping target object
  wrapWeakPtr(target) {
    const resolved = target && target.target !== undefined ? target.target : (target || null);
    return { target: resolved, valid: Boolean(resolved) };
  }

  // sub_6fdddc @ 0x6fdddc: construct Sexy::Delegate1<std::string const&> RMethod callback descriptor
  bindAnimCallbackDelegate(weakHandle, methodName, fn) {
    const owner = (weakHandle && weakHandle.target) || this;
    return {
      target: owner,
      methodName: String(methodName || ""),
      invoke: typeof fn === "function" ? fn : ((...args) => (typeof owner[methodName] === "function" ? owner[methodName](...args) : 0)),
    };
  }

  // sub_14ceebc @ 0x14ceebc: obtain MT19937 PRNG state
  getMt19937RngState(board = null) {
    return (board && board._rngState) || { engine: "MT19937" };
  }

  // sub_5ccfd0 @ 0x5ccfd0: MT19937 uniform_int_distribution inclusive sample [minVal, maxVal]
  resolveMTUniformDistribution(_rng, minVal, maxVal) {
    const lo = Math.trunc(Number(minVal) || 0);
    const hi = Math.max(lo, Math.trunc(Number(maxVal) || 0));
    // MT19937 uniform [lo, hi]
    return lo + Math.floor(Math.random() * (hi - lo + 1));
  }

  // sub_163a068 @ 0x163a068: allocate / look up RtClass descriptor
  allocateLookUpRtClass(className, parentClass = null) {
    return { className: String(className || ""), parentClass };
  }

  // sub_d84eec @ 0xd84eec: GameSubSystem::GetRtClass()
  invokeGetRtClass() {
    return this.allocateLookUpRtClass("GameSubSystem", null);
  }

  // sub_dffb38 @ 0xdffb38: register BananaLauncherEntry / BananaLauncherSubSystem reflection metadata
  resolveRegisterBananaLauncherEntryBananaLauncherSubSystem(rtClass) {
    if (rtClass && typeof rtClass === "object") {
      rtClass.entryType = "BananaLauncherEntry";
    }
    return rtClass;
  }

  // sub_aab864 @ 0xaab864: Board::GetSubSystem(rtClass)
  resolveBoardSubsystem(board, rtClass) {
    const name = (rtClass && rtClass.className) || String(rtClass || "BananaLauncherSubSystem");
    if (!board) return { name, entries: [] };
    if (!(board._subSystems instanceof Map)) {
      board._subSystems = new Map();
    }
    if (!board._subSystems.has(name)) {
      board._subSystems.set(name, { name, entries: [] });
    }
    board._activeBananaSubSystem = name;
    return board._subSystems.get(name);
  }

  // sub_761054 @ 0x761054: check whether cursor handle is currently the active board cursor
  checkWhetherCursorHandle(cursor, board = null) {
    if (!cursor) return 0;
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    if (!b) return cursor.dismissed ? 0 : 1;
    return (b._activeCursor === cursor || b.aimingArtilleryPlant === this.m_plant) ? 1 : 0;
  }

  // sub_760f6c @ 0x760f6c: mark cursor dismissed (+0x20 = 1) and notify cursor dismissal listeners
  markCursorDismissedNotify(cursor, board = null) {
    if (!cursor || cursor.dismissed) return 0;
    cursor.dismissed = true;
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    if (b && Array.isArray(b._cursorListeners)) {
      for (const listener of b._cursorListeners) {
        if (listener && typeof listener.onDismiss === "function") listener.onDismiss(cursor);
      }
    }
    return 1;
  }

  // sub_abc6f8 @ 0xabc6f8: Board::ClearActiveCursor
  invokeClearActiveCursor(board = null) {
    const b = board || (this.m_plant && this.m_plant.m_board) || null;
    if (!b) return 0;
    if (b._activeCursor) {
      this.markCursorDismissedNotify(b._activeCursor, b);
      b._activeCursor = null;
    }
    if (b.aimingArtilleryPlant === this.m_plant) {
      b.aimingArtilleryPlant = null;
    }
    return 1;
  }

  // sub_7c8834 @ 0x7c8834: PlantFramework::vfunc_41 base activatePlantFood
  invokeBaseActivatePlantFood(board = null, ctx = null) {
    if (typeof super.activatePlantFood === "function") {
      return super.activatePlantFood(board, ctx);
    }
    return true;
  }

  // sub_7c8cc4 @ 0x7c8cc4: PlantFramework::vfunc_42 base onPlantFoodEnded
  invokeBaseOnPlantFoodEnded(board = null) {
    if (typeof super.onPlantFoodEnded === "function") {
      return super.onPlantFoodEnded(board);
    }
    return 1;
  }

  // sub_86f340 @ 0x86f340: EntityFinder board query collecting candidate zombies and destructible grid items
  resolveEntityFinderBoardQuery(board, onlyZombies = false) {
    if (!board) return [];
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
    const out = [];
    if (Array.isArray(board.zombies)) {
      for (const z of board.zombies) {
        if (z) out.push({ entity: z, isZombie: true, x: Number(z.x || 0), y: LAWN_Y + (Number(z.row || 0) + 0.5) * CELL_H, row: z.row });
      }
    }
    if (!onlyZombies && Array.isArray(board.gridItems)) {
      for (const g of board.gridItems) {
        if (g && g.destructible && g.hp > 0) {
          const gx = Number(g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W));
          const gy = LAWN_Y + (Number(g.row || 0) + 0.5) * CELL_H;
          out.push({ entity: g, isZombie: false, x: gx, y: gy, row: g.row });
        }
      }
    }
    return out;
  }

  // sub_c56b90 @ 0xc56b90: return true if zombie is excluded by target filter (same team, dying, hidden)
  resolveReturnTrueZombie(z) {
    if (!z) return 1;
    if (z.hypnotized || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano || z.untargetable) return 1;
    return 0;
  }

  // sub_9b1718 @ 0x9b1718: convert world/board coordinates (x, y) into lawn grid { c, r }
  resolveConvertWorldBoard(x, y, usePixelSpace = true) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS } = getApkShared();
    const maxCols = Number(COLS || 9);
    const maxRows = Number(ROWS || 5);
    const c = usePixelSpace ? Math.floor((Number(x) - LAWN_X) / CELL_W) : Math.floor((Number(x) - 200.0) * 0.015625);
    const r = usePixelSpace ? Math.floor((Number(y) - LAWN_Y) / CELL_H) : Math.floor((Number(y) - 160.0) / 76.0);
    return {
      c: (c >= 0 && c < maxCols) ? c : -1,
      r: (r >= 0 && r < maxRows) ? r : -1,
    };
  }

  // sub_70a7b4 @ 0x70a7b4: push grid cell record onto candidate cell vector
  pushGridCellRecord(vec, cell) {
    if (Array.isArray(vec) && cell && cell.c >= 0 && cell.r >= 0) {
      vec.push({ c: cell.c | 0, r: cell.r | 0 });
    }
    return vec;
  }

  // sub_9dbedc @ 0x9dbedc: PopAnimRig::PlayLooping
  invokePlayLooping(rig, clipName) {
    if (rig && typeof rig.play === "function") {
      rig.play(clipName, true);
      return 1;
    }
    return 0;
  }

  // sub_12718f0 @ 0x12718f0: Plant::IsIncapacitated (+0x1e0)
  isincapacitated(plant) {
    return Boolean(plant && (plant.stunned || plant.frozen || plant.incapacitated || (plant.frostStage || 0) >= 3));
  }

  // sub_a9adb0 @ 0xa9adb0: Board::RegisterTouchListener
  invokeRegisterTouchListener(board, plant) {
    if (!board || !plant) return null;
    board.aimingArtilleryPlant = plant;
    const token = { plant, active: true };
    this._touchListenerToken = token;
    return token;
  }

  // sub_ab20e8 @ 0xab20e8: Board::UnregisterTouchListener
  invokeUnregisterTouchListener(board, plant) {
    if (board && board.aimingArtilleryPlant === plant) {
      board.aimingArtilleryPlant = null;
    }
    if (this._touchListenerToken) {
      this._touchListenerToken.active = false;
      this._touchListenerToken = null;
    }
    return 1;
  }

  // sub_96c4d8 @ 0x96c4d8: MessageRouter::Subscribe
  invokeSubscribe(board, onDismiss) {
    const token = { onDismiss, subscribed: true };
    if (board) {
      if (!Array.isArray(board._cursorListeners)) board._cursorListeners = [];
      board._cursorListeners.push(token);
    }
    this._routerListenerToken = token;
    return token;
  }

  // sub_96cad4 @ 0x96cad4: MessageRouter::Unsubscribe
  invokeUnsubscribe(board, token) {
    if (token) token.subscribed = false;
    if (board && Array.isArray(board._cursorListeners) && token) {
      const idx = board._cursorListeners.indexOf(token);
      if (idx !== -1) board._cursorListeners.splice(idx, 1);
    }
    if (this._routerListenerToken === token) this._routerListenerToken = null;
    return 1;
  }

  // sub_dfc078 @ 0xdfc078: resolve BananaProps
  resolveResolveBananaProps() {
    const p = this.m_plant;
    return (p && (p.tierProps || p.props || (p.obb && p.obb.props && p.obb.props.objdata))) || new BananaProps();
  }

  // sub_dfcab0 @ 0xdfcab0: resolve effective reload duration from BananaProps / PlantPropertySheet
  resolveResolveEffectiveReload() {
    const p = this.m_plant;
    const props = this.resolveResolveBananaProps();
    return Math.max(0.1, Number((p && p.reloadDuration) || props.AttackCooldown || 20.0));
  }

  // sub_dfa994 @ 0xdfa994: transition PlantBanana state (1=armed_idle, 10=aiming, 11=firing, 12=reloading)
  resolveTransitionPlantBananaState(nextState, board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    const st = Number(nextState) | 0;
    if (st !== 11 && (p.i32_9c ?? p.m_state) === st) return 0;
    p.m_state = st;
    p.i32_9c = st;
    const b = board || p.m_board || null;
    const now = Number((b && b.elapsed) || 0);
    const rig = p.m_animRig || null;
    if (st === 1) {
      if (rig && typeof rig.playIdle === "function") rig.playIdle();
    } else if (st === 10) {
      if (b && typeof b._playSound === "function") {
        b._playSound("Play_Plant_Banana_Attack_Activate");
      }
    } else if (st === 11) {
      const pfActive = typeof this.isPlantFoodActive === "function" ? Boolean(this.isPlantFoodActive()) : Boolean((p.pfTimer || 0) > 0);
      const clipDur = pfActive ? (85.0 / 30.0) : (42.0 / 30.0);
      p.f32_cc = now + clipDur;
    } else if (st === 12) {
      p.f32_cc = now + this.resolveResolveEffectiveReload();
      if (rig && typeof rig.play === "function") {
        rig.play("reload", false, () => this.syncPlantAnimRigClips("reload"));
      }
    }
    return 1;
  }

  // sub_dfb240 @ 0xdfb240: play "reload_end" on PlantAnimRig_Banana with onAnimStoppedCallback
  resolvePlayReloadEnd(rig, delegateOrFn) {
    const fn = delegateOrFn && typeof delegateOrFn.invoke === "function" ? delegateOrFn.invoke : delegateOrFn;
    if (rig && typeof rig.play === "function") {
      rig.play("reload_end", false, fn);
      if (rig.m_state !== 14) rig.m_state = 14;
      return 1;
    }
    return 0;
  }

  // sub_dfc764 @ 0xdfc764: disarm active banana aiming state -> state 1 + "Play_Plant_Banana_Attack_Disarm"
  resolveDisarmActiveBanana(board = null) {
    const p = this.m_plant;
    if (p && (p.i32_9c ?? p.m_state) !== 1) {
      p.m_state = 1;
      p.i32_9c = 1;
      if (p.m_animRig && typeof p.m_animRig.playIdle === "function") {
        p.m_animRig.playIdle();
      }
    }
    const b = board || (p && p.m_board) || null;
    if (b && typeof b._playSound === "function") {
      b._playSound("Play_Plant_Banana_Attack_Disarm");
    }
    return 1;
  }

  // sub_dfb4f0 @ 0xdfb4f0: enqueue rocket strike entry in BananaLauncherSubSystem
  resolveEnqueueRocketStrike(board, targetCell, launchTime, subsys = null) {
    const p = this.m_plant;
    if (!board || !p || !targetCell) return 0;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H } = getApkShared();
    const now = Number(board.elapsed || 0);
    const delay = Math.max(0.05, Number(launchTime) - now);
    if (subsys && Array.isArray(subsys.entries)) {
      subsys.entries.push({ plant: p, cell: targetCell, launchTime });
    }
    if (Array.isArray(board.pendingAmbushActions) && typeof board._launchArtilleryStrike === "function") {
      const tx = LAWN_X + (targetCell.c + 0.5) * CELL_W;
      const ty = LAWN_Y + (targetCell.r + 62.0 / 76.0) * CELL_H;
      board.pendingAmbushActions.push({
        rem: delay,
        fn: () => board._launchArtilleryStrike(p, tx, ty, targetCell.r, true),
      });
    }
    return 1;
  }

  // vfunc_7 @ 0xdfa95c
  initPlantFramework() {
    const p = this.m_plant;
    if (!p) return 0;
    if ((p.i32_9c ?? p.m_state) === 1) return 1;
    p.m_state = 1;
    p.i32_9c = 1;
    if (p.m_animRig && typeof p.m_animRig.playIdle === "function") {
      p.m_animRig.playIdle();
    }
    return 1;
  }

  // vfunc_36 @ 0xdfafa8
  updatePlantAbility(board = null) {
    const p = this.m_plant;
    if (!p) return 0;
    const b = board || p.m_board || null;
    const now = Number((b && b.elapsed) || 0);
    const st = Number(p.i32_9c ?? p.m_state ?? 1);
    const deadline = Number(p.f32_cc ?? 0);
    if (st === 11) {
      if (now > deadline) {
        return this.resolveTransitionPlantBananaState(12, b);
      }
      return 0;
    }
    if (st === 12 && now > deadline) {
      p.m_state = 13;
      p.i32_9c = 13;
      const rigClass = "PlantAnimRig_Banana";
      const weakSelf = this.wrapWeakPtr(this);
      const delegate = this.bindAnimCallbackDelegate(weakSelf, "onAnimStoppedCallback", () => this.syncPlantAnimRigClips("reload_end"));
      const rig = p.m_animRig || null;
      if (rig) {
        rig.rigClass = rigClass;
        rig._stoppedCallbackName = delegate.methodName;
      }
      return this.resolvePlayReloadEnd(rig, delegate);
    }
    return 0;
  }

  // vfunc_40 @ 0xdfb8c0
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xdfb8f0
  activatePlantFood(board = null, ctx = null) {
    const b = (board && Array.isArray(board.zombies)) ? board : ((this && Array.isArray(this.zombies)) ? this : (this.m_plant && this.m_plant.m_board));
    if (this.ptr_18) {
      if (this.checkWhetherCursorHandle(this.ptr_18, b)) {
        this.invokeClearActiveCursor(b);
      } else {
        this.markCursorDismissedNotify(this.ptr_18, b);
      }
      this.ptr_18 = null;
    }
    const baseSubClass = this.invokeGetRtClass();
    const bananaSubClass = this.resolveRegisterBananaLauncherEntryBananaLauncherSubSystem(this.allocateLookUpRtClass("BananaLauncherSubSystem", baseSubClass));
    const subsys = this.resolveBoardSubsystem(b, bananaSubClass);
    const rng = this.getMt19937RngState(b);

    if (!ctx) {
      this.invokeBaseActivatePlantFood(b, ctx);
      const props = this.resolveResolveBananaProps();
      const count = Math.max(1, Number(props.NumPlantfoodRockets ?? 4));
      const fireTime = Math.max(0.1, Number(props.PlantfoodFireTime ?? props.FireTime ?? 0.5));
      const now = Number((b && b.elapsed) || 0);
      if (b) {
        const candidates = this.resolveEntityFinderBoardQuery(b, this.m_onlyTargetZombies);
        const targetCells = [];
        const seen = new Set();
        for (const item of candidates) {
          if (item.isZombie && this.resolveReturnTrueZombie(item.entity)) continue;
          const cell = this.resolveConvertWorldBoard(item.x, item.y, true);
          const key = `${cell.c},${cell.r}`;
          if (cell.c >= 0 && cell.r >= 0 && !seen.has(key)) {
            seen.add(key);
            this.pushGridCellRecord(targetCells, cell);
          }
        }
        for (let k = 0; k < count; k++) {
          let chosen = null;
          if (targetCells.length > 0) {
            const pick = this.resolveMTUniformDistribution(rng, 0, targetCells.length - 1);
            chosen = targetCells.splice(pick, 1)[0];
          } else {
            // MT19937 uniform fallback grid cell
            const rc = this.resolveMTUniformDistribution(rng, 1, 8);
            const rr = this.resolveMTUniformDistribution(rng, 0, 4);
            chosen = { c: rc, r: rr };
          }
          this.resolveEnqueueRocketStrike(b, chosen, now + fireTime * (k + 1), subsys);
        }
      }
      this.resolveTransitionPlantBananaState(11, b);
      return true;
    }

    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, clamp } = getApkShared();
    const { p, pam, rigApi, prof, fwChain, tierProps } = ctx;
    const isBananaFw = b._h2_hasItem(fwChain, "PlantBanana");
    const wasReloadingPrePf = (p.reloadTimer || 0) > 0;
    const savedReloadTimer = p.reloadTimer || 0;
    const savedReloadElapsed = p.reloadElapsed || 0;
    if (b.aimingArtilleryPlant === p) b.aimingArtilleryPlant = null;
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

    const liveTargets = [
      ...b.zombies.filter((z) => !this.resolveReturnTrueZombie(z) && z.row >= 0 && z.row < ROWS),
      ...b.gridItems.filter((g) => g && g.destructible && g.hp > 0).map((g) => ({ x: g.worldX ?? (LAWN_X + (g.col + 0.5) * CELL_W), row: g.row })),
    ];
    const usedCells = new Set();
    const chosenCells = [];
    for (let ti = 0; ti < liveTargets.length && chosenCells.length < count; ti++) {
      const lt = liveTargets[ti];
      const tc = clamp(Math.floor((lt.x - LAWN_X) / CELL_W), 0, COLS - 1);
      const tr = clamp(lt.row, 0, ROWS - 1);
      const key = `${tc},${tr}`;
      if (!usedCells.has(key)) {
        usedCells.add(key);
        chosenCells.push({ x: LAWN_X + (tc + 0.5) * CELL_W, row: tr });
      }
    }
    const allGridCells = [];
    for (let r = 0; r < ROWS; r++) {
      for (let c = 1; c < COLS; c++) {
        const key = `${c},${r}`;
        if (!usedCells.has(key)) this.pushGridCellRecord(allGridCells, { c, r });
      }
    }
    while (chosenCells.length < count && allGridCells.length > 0) {
      // MT19937 uniform_int_distribution over remaining grid cells
      const pickIdx = this.resolveMTUniformDistribution(rng, 0, allGridCells.length - 1);
      const cell = allGridCells.splice(pickIdx, 1)[0];
      chosenCells.push({ x: LAWN_X + (cell.c + 0.5) * CELL_W, row: cell.r });
    }
    const bananaFireFrames = [14.0 / 30.0, 21.0 / 30.0, 30.0 / 30.0, 37.0 / 30.0];
    const mtPfFireTime = Math.max(0.05, Number(tierProps.PlantfoodFireTime ?? 0.5));
    for (let k = 0; k < count; k++) {
      const dst = chosenCells[k] || { x: LAWN_X + (2.5 + (k % 5)) * CELL_W, row: k % ROWS };
      const fireAt = isBananaFw
        ? (k < bananaFireFrames.length ? bananaFireFrames[k] : (37.0 / 30.0 + (k - 3) * 0.22))
        : mtPfFireTime * (k + 1);
      b.pendingAmbushActions.push({
        rem: fireAt,
        fn: () => b._launchArtilleryStrike(p, dst.x, LAWN_Y + (dst.row + (62.0 / 76.0)) * CELL_H, dst.row, true),
      });
    }
    return true;
  }

  // vfunc_42 @ 0xdfb8c8
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    return this.resolveTransitionPlantBananaState(12, board);
  }

  // vfunc_71 @ 0xdfcff8
  vfunc_71(isSelected = false, keepActive = false, board = null) {
    if (isSelected && !keepActive) {
      const p = this.m_plant;
      const b = board || (p && p.m_board) || null;
      const pfActive = typeof this.isPlantFoodActive === "function" ? Boolean(this.isPlantFoodActive()) : false;
      if (p && (p.i32_9c ?? p.m_state) === 10 && !pfActive) {
        this.resolveDisarmActiveBanana(b);
      }
      if (this.ptr_18) {
        if (!this.checkWhetherCursorHandle(this.ptr_18, b)) {
          this.markCursorDismissedNotify(this.ptr_18, b);
        } else {
          this.markCursorDismissedNotify(this.ptr_18, b);
        }
        this.ptr_18 = null;
      }
    }
    return 0;
  }

  // vfunc_96 @ 0xdfb5f0
  syncPlantAnimRigClips(clipName) {
    const p = this.m_plant;
    const name = typeof clipName === "string" ? clipName : String(clipName || "");
    const rigClass = "PlantAnimRig_Banana";
    if (name === "reload_end") {
      if (p && (p.i32_9c ?? p.m_state) !== 1) {
        p.m_state = 1;
        p.i32_9c = 1;
        if (p.m_animRig && typeof p.m_animRig.playIdle === "function") {
          p.m_animRig.playIdle();
        }
      }
      return 1;
    }
    if (name === "reload") {
      const rig = p && p.m_animRig;
      if (rig) {
        rig.rigClass = rigClass;
        this.invokePlayLooping(rig, "reload_idle");
        if (rig.m_state !== 14) rig.m_state = 14;
      }
      return 1;
    }
    return 0;
  }

  // vfunc_102 @ 0xdfaed4
  onBoardGridChanged(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (this.isincapacitated(p)) {
      const pfActive = typeof this.isPlantFoodActive === "function" ? Boolean(this.isPlantFoodActive()) : false;
      if (p && (p.i32_9c ?? p.m_state) === 10 && !pfActive) {
        this.resolveDisarmActiveBanana(b);
      }
      if (this.ptr_18) {
        if (this.checkWhetherCursorHandle(this.ptr_18, b)) {
          this.invokeClearActiveCursor(b);
        } else {
          this.markCursorDismissedNotify(this.ptr_18, b);
        }
        this.ptr_18 = null;
      }
      return 1;
    }
    return 0;
  }

  // vfunc_107 @ 0xdfc18c
  onAttackCycleStart(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    if (b && p) {
      this.invokeRegisterTouchListener(b, p);
      this.invokeSubscribe(b, () => {
        this.ptr_18 = null;
      });
      p.isAiming = true;
    }
    return 1;
  }

  // vfunc_108 @ 0xdfc55c
  onAttackCycleComplete(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board) || null;
    this.invokeUnregisterTouchListener(b, p);
    this.invokeUnsubscribe(b, this._routerListenerToken);
    if (p) p.isAiming = false;
    return 1;
  }

  // vfunc_116 @ 0xdfc9d8
  resetAttackAndReloadState(board = null) {
    const p = this.m_plant;
    if (!p || (p.i32_9c ?? p.m_state) !== 12) return 0;
    const b = board || p.m_board || null;
    const now = Number((b && b.elapsed) || 0);
    const maxReload = this.resolveResolveEffectiveReload();
    const curDeadline = Number(p.f32_cc ?? now);
    if ((curDeadline - now) > maxReload) {
      p.f32_cc = now + maxReload;
    }
    return 1;
  }
}

RtClassRegistry.registerOopClass("BananaProps", BananaProps, "PlantPropertySheet", { binary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("PlantBanana", PlantBanana, "PlantFramework", PlantBanana.binaryMetadata);
export default PlantBanana;
