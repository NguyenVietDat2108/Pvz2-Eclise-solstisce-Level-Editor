/**
 * ZombieEightiesArcade.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesArcade.
 * RTTI Inheritance: ZombieEightiesArcade -> ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cf680 (219 virtual slots)
 * Bound Solstice Entities: eighties_arcade, eighties_arcade_template
 */
import { ZombieWithPushingAction } from "./ZombieWithPushingAction.mjs";
import { ZOMBIE_STATE, stateTableForChain } from "../core/CppCores.mjs";

// State registered by sub_b26a90 (0xb26a90):
//   19 -> ZS_EIGHTIES_ARCADE_PlayGame (enter: 216 @ 0xb27320, update: 217 @ 0xb273d8, exit: 218 @ 0xb273dc)
const ZS_EIGHTIES_ARCADE_PLAY_GAME = 19;

export class ZombieEightiesArcade extends ZombieWithPushingAction {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cf680",
    virtualSlotCount: 219,
    rttiChain: ["ZombieEightiesArcade", "ZombieWithPushingAction", "ZombieWithActions", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_arcade", "eighties_arcade_template"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK", "POPANIM_EFFECTS_ZOMBIE_BIG_ASH", "eightiesarcadecabinet", "idle", "push", "use_action"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieEightiesArcade" });
    this.m_numberOfGridItemsToSpawnWith = 1; // +0x484 (0xb270d4 -> sub_ce9da0 @ 0xce9da0)
    this.m_isMyJamOn = false; // +0x488 (0xb270fc, 0xb27108, 0xb2702c)
    this.m_isStreetZombie = false; // +0x489 (0xb275b4)
  }

  // ZombieEightiesArcade::vfunc_64 @ 0xb270fc
  isJamActive() {
    // 0xb270fc: this->u8_488 = 1; return;
    this.m_isMyJamOn = true;
  }

  // ZombieEightiesArcade::vfunc_65 @ 0xb27108
  getJamSpeedMultiplier() {
    // 0xb27108: this->u8_488 = 0; return;
    this.m_isMyJamOn = false;
  }

  // ZombieEightiesArcade::vfunc_66 @ 0xb27110
  onJamChanged() {
    // 0xb27110: resolves ZombieEightiesArcadeProps via sub_b271c4 (0xb271c4) and returns JamStyle (+0x250)
    const props = this.cppResolveArcadeProps();
    return String((props && props.JamStyle) ?? this.jamStyle ?? "");
  }

  // ZombieEightiesArcade::vfunc_168 @ 0xb275b4
  getWalkSpeed() {
    // 0xb275b4: calls Zombie::vfunc_168 (0xc3d644, street-preview init) and sets this->u8_489 = 1
    this.m_isStreetZombie = true;
    this.isStreetPreview = true;
    return this.cppSetState(ZOMBIE_STATE.IDLE, false);
  }

  // ZombieEightiesArcade::vfunc_169 @ 0xb270d4
  setupFromProps(board = null) {
    // 0xb270d4: ZombieWithActions::vfunc_169 (0x107ac44) then sub_ce9da0(this, 1) (0xce9da0 -> +0x484 = 1).
    // libSnowie sub_c110c (0xc110c) / sub_c1110 (0xc1110) extend ZombieEightiesArcadeProps with custom GridItem
    // string at +0x268 (616, after JamStyle at +0x250 = 592), read by libSnowie sub_8d0fc (0x8d0fc).
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this.m_numberOfGridItemsToSpawnWith = 1;
    this.m_numBlocksToSpawnWith = 1;
    if (typeof this.blocksRemainingToSpawn !== "number") {
      this.blocksRemainingToSpawn = 1;
    }
    if (typeof this.m_isMyJamOn !== "boolean") {
      this.m_isMyJamOn = false;
    }
    const props = this.cppResolveArcadeProps(board);
    const customGridType = String((props && (props.GridItemType || props.ArcadeType)) || this.iceBlockType || "").trim();
    this.m_arcadeGridItemType = customGridType || "eightiesarcadecabinet";
    if (customGridType) {
      this.iceBlockType = customGridType;
    }
  }

  // ZombieEightiesArcade::vfunc_189 @ 0xc03828
  getElectrocuteEffectPam() {
    // 0xc03828: returns "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK"
    return "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
  }

  // ZombieEightiesArcade::vfunc_190 @ 0xc03878
  getAshEffectPam() {
    // 0xc03878: returns "POPANIM_EFFECTS_ZOMBIE_BIG_ASH"
    return "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
  }

  // ZombieEightiesArcade::vfunc_213 @ 0xb2702c
  canInterruptActiveAction(gridItem = null) {
    // 0xb2702c: called by ZombiePushGridItemActionDefinition::vfunc_15 (0xceace0) before starting a push.
    // Returns 1 to block starting the push (entering ZS_EIGHTIES_ARCADE_PlayGame = 19 while cabinet cannot move),
    // or 0 to allow starting the push (returning from state 19 -> state 1 WALK once sub_9cffd8 returns 1).
    if (!gridItem || !this.m_isMyJamOn) {
      return 0;
    }
    if (!this.cppIsArcadeCabinetGridItem(gridItem)) {
      return 0;
    }
    const canMove = this.cppCanArcadeCabinetMove(gridItem);
    const curState = this.cppState();
    if (!canMove) {
      if (curState === ZOMBIE_STATE.WALK) {
        // 0xb270a8: sub_c3d428(this, 19, 0) @ 0xc3d428
        this.cppSetState(ZS_EIGHTIES_ARCADE_PLAY_GAME, false);
      }
      return 1;
    }
    if (curState === ZS_EIGHTIES_ARCADE_PLAY_GAME) {
      // 0xb27098: sub_c3d428(this, 1, 0) @ 0xc3d428
      this.cppSetState(ZOMBIE_STATE.WALK, false);
    }
    return 0;
  }

  // ZombieEightiesArcade::vfunc_215 @ 0xb273e0
  spawnPushedItemAtColumn(col = 0, board = null) {
    // Vanilla 0xb273e0 spawned "eightiesarcadecabinet" via sub_aa230c (0xaa230c), positioned at (col, row) via
    // sub_8060c4 (0x8060c4: boardX = col * 64 + 232, boardY = row * 76 + 222), and notified GridItemJammable (0x10925cc).
    // Replaced in Solstice by libSnowie sub_8d0fc @ 0x8d0fc (with ZombieEightiesArcadeProps vfunc_2/vfunc_3
    // patched to libSnowie sub_c110c @ 0xc110c and libSnowie sub_c1110 @ 0xc1110, freeing std::string at +0x268 / 616):
    // 1. Reads grid coords via sub_ae804 and resolves ZombieEightiesArcadeProps from this + 1088 (+0x440) via 0x5e0af4.
    // 2. Spawns the GridItem named by *(std::string*)(props + 616) (default "eightiesarcadecabinet", or custom
    //    GridItemType / ArcadeType in @CurrentLevel templates) via sub_aeee8(props + 616, 0.0f, 0.0f).
    // 3. Positions at (col, row) via sub_aed84 / sub_aed94 / sub_aed44 (boardX = col * 64 + 232, boardY = row * 76 + 222).
    // 4. Checks item->vfunc_4(GridItemJammable @ 0x10925c8), and only when jammable notifies the board jam subsystem
    //    (listener->vfunc_5(item), flushing via sub_96c98c @ 0x96c98c when lock depth +0x50 returns to 0).
    const b = board || this.m_board || null;
    if (!b) return null;
    if (!this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const gridCol = Math.max(0, Math.floor(Number(col) || 0));
    const props = this.cppResolveArcadeProps(b);
    const gridItemType = String(
      (props && (props.GridItemType || props.ArcadeType)) || this.m_arcadeGridItemType || this.iceBlockType || "eightiesarcadecabinet"
    ).trim() || "eightiesarcadecabinet";
    this.m_arcadeGridItemType = gridItemType;
    this.iceBlockType = gridItemType;
    let spawned = null;
    if (typeof b._spawnTroglobiteBlockAt === "function") {
      spawned = b._spawnTroglobiteBlockAt(this, gridCol, true);
    } else if (typeof b.spawnGridItem === "function") {
      spawned = b.spawnGridItem(gridItemType, gridCol, this.row);
    }
    if (spawned) {
      const isJammable = Array.isArray(spawned.classChain)
        ? (spawned.classChain.includes("GridItemJammable") || spawned.classChain.includes("GridItemEightiesArcadeCabinet"))
        : this.cppIsArcadeCabinetGridItem(spawned);
      if (isJammable) {
        this.cppSyncArcadeJam(b);
        spawned._arcadeActive = Boolean(this.m_isMyJamOn);
      }
    }
    return spawned;
  }

  // ZombieEightiesArcade::vfunc_216 @ 0xb27320
  enterStateArcadePlayGame() {
    // 0xb27320: Zombie_GetAnimRig (0x6de754) -> sub_9dbedc(rig, "idle", 0, emptyDelegate) (0x9dbedc)
    this.cppPlayAnim("idle", "loop");
  }

  // ZombieEightiesArcade::vfunc_217 @ 0xb273d8
  updateStateArcadePlayGame() {
    // 0xb273d8: tail-calls sub_cea364(this) (0xcea364) to re-evaluate ZombiePushGridItemActionDefinition::vfunc_15 (0xceace0)
    return this.cppTryPushOrPlayGame();
  }

  // ZombieEightiesArcade::vfunc_218 @ 0xb273dc
  exitStateArcadePlayGame() {
    // 0xb273dc: leaves ZS_EIGHTIES_ARCADE_PlayGame and releases authoritative "idle" loop so walk/push clip resumes
    if (this._cppAnim) {
      this.cppStopAnim();
    }
  }

  // sub_b271c4 @ 0xb271c4: resolve ZombieEightiesArcadeProps from +0x440 weak pointer
  cppResolveArcadeProps(board = null) {
    const p = typeof this.cppProps === "function" ? this.cppProps() : null;
    if (p && Object.keys(p).length > 0) return p;
    const b = board || this.m_board || null;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || this.rawProps || {};
  }

  // sub_9ce5ec @ 0x9ce5ec: dynamic cast / RTTI check for GridItemEightiesArcadeCabinet
  cppIsArcadeCabinetGridItem(gridItem) {
    if (!gridItem) return false;
    if (Array.isArray(gridItem.classChain) && gridItem.classChain.includes("GridItemEightiesArcadeCabinet")) {
      return true;
    }
    if (gridItem.gridClass === "GridItemEightiesArcadeCabinet") return true;
    const lowId = String(gridItem.id || "").toLowerCase();
    return lowId.includes("arcadecabinet");
  }

  // sub_9cffd8 @ 0x9cffd8: GridItemEightiesArcadeCabinet::CanMove()
  // Returns false while cabinet is spawning (state == 2) or in post-spawn pause (state == 3 within
  // PauseAfterZombieCreationWhereCabinetDoesNotMove / TimeAfterZombieCreationWhereCabinetDoesNotMove at +0x200)
  cppCanArcadeCabinetMove(gridItem) {
    if (!gridItem) return true;
    if ((gridItem._spawnLockTimer || 0) > 0 || (gridItem._noPushTimer || 0) > 0) {
      return false;
    }
    return true;
  }

  // Syncs Zombie::vfunc_66 (0xb27110) -> Zombie::vfunc_64 (0xb270fc) / Zombie::vfunc_65 (0xb27108) with board jam
  cppSyncArcadeJam(board) {
    const b = board || this.m_board;
    const myJam = this.onJamChanged();
    const curJam = String((b && b.activeJam) || "");
    const hasExplicitJam = Boolean(curJam && curJam !== "none" && curJam !== "jam_none");
    // Consistent with GridItemRuntime.mjs GridItemEightiesArcadeCabinet::vfunc_61 (0x9ced3c): when an explicit board
    // jam is active, match curJam === myJam ("jam_8bit") or "jam_all"; in standalone sandbox runs where no stage jam
    // manager sets activeJam, the arcade cabinet's 8-bit jam runs implicitly while an Arcade pusher is alive.
    const matches = hasExplicitJam ? (curJam === myJam || curJam === "jam_all") : Boolean(myJam);
    if (matches) {
      this.isJamActive();
    } else {
      this.getJamSpeedMultiplier();
    }
    return this.m_isMyJamOn;
  }

  // sub_ceadcc @ 0xceadcc: query PushableGridItems ("eightiesarcadecabinet") inside ZombieEightiesArcadePushAction
  // PushRectangle = {mX: 15, mY: 0, mWidth: 65, mHeight: 95} (ZOMBIEACTIONS.json ZombieEightiesArcadePushAction)
  cppFindArcadeCabinetInPushRect(board = null, pushFields = null) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.gridItems)) return null;
    const cellW = Math.max(1, Number(b.CELL_W || 64));
    const lawnX = Number(b.LAWN_X || 200);
    const boardToPx = cellW / 64.0;
    const rectSpec = (pushFields && pushFields.PushRectangle) || { mX: 15, mY: 0, mWidth: 65, mHeight: 95 };
    const minAheadPx = Math.max(0, (Number(rectSpec.mX ?? 15) - 1)) * boardToPx;
    const maxAheadPx = (Number(rectSpec.mX ?? 15) + Number(rectSpec.mWidth ?? 65) + 2) * boardToPx;
    let best = null;
    let bestDist = Infinity;
    for (const g of b.gridItems) {
      if (!g || g.row !== this.row || g.sliding) continue;
      if (!this.cppIsArcadeCabinetGridItem(g)) continue;
      const gx = typeof g.worldX === "number" ? g.worldX : (lawnX + (Number(g.col || 0) + 0.5) * cellW);
      const dx = (this.x || 0) - gx;
      if (dx >= minAheadPx && dx <= maxAheadPx && dx < bestDist) {
        best = g;
        bestDist = dx;
      }
    }
    return best;
  }

  // sub_cea364 @ 0xcea364 -> ZombiePushGridItemActionDefinition::vfunc_15 @ 0xceace0
  cppTryPushOrPlayGame(board = null, pushFields = null) {
    const b = board || this.m_board;
    this.cppSyncArcadeJam(b);
    if (this.hypnotized || this.isHypnotized || this.shrunk) {
      if (this.cppState() === ZS_EIGHTIES_ARCADE_PLAY_GAME) {
        this.cppSetState(ZOMBIE_STATE.WALK, false);
      }
      return 0;
    }
    const cab = this.cppFindArcadeCabinetInPushRect(b, pushFields);
    if (!cab) {
      if (this.cppState() === ZS_EIGHTIES_ARCADE_PLAY_GAME) {
        this.cppSetState(ZOMBIE_STATE.WALK, false);
      }
      return 0;
    }
    return this.canInterruptActiveAction(cab);
  }

  // Extend cppSetState so state 19 (ZS_EIGHTIES_ARCADE_PlayGame, registered in sub_b26a90 @ 0xb26a90) dispatches
  // enterStateArcadePlayGame (216) and exitStateArcadePlayGame (218) even when absent from static state_tables.mjs
  cppSetState(id, force = false) {
    const cur = this.cppState();
    if (cur !== ZS_EIGHTIES_ARCADE_PLAY_GAME && id !== ZS_EIGHTIES_ARCADE_PLAY_GAME) {
      return super.cppSetState(id, force);
    }
    const table = stateTableForChain(this.cppChain());
    if (cur === id) {
      if (!force) return false;
      this.exitStateArcadePlayGame();
      this.enterStateArcadePlayGame();
      this.m_cppStateTime = 0;
      return true;
    }
    if (cur === ZS_EIGHTIES_ARCADE_PLAY_GAME) {
      this.exitStateArcadePlayGame();
    } else {
      const oldE = table.get(cur);
      if (oldE && oldE.exit != null) this.cppCall(oldE.exit, id);
    }
    this.m_cppState = id;
    this.m_cppStateTime = 0;
    if (id === ZS_EIGHTIES_ARCADE_PLAY_GAME) {
      this.enterStateArcadePlayGame();
    } else {
      const newE = table.get(id);
      if (newE && newE.enter != null) this.cppCall(newE.enter, cur);
    }
    return true;
  }

  // Extend cppStep for ?engine=cpp so state 19 runs updateStateArcadePlayGame (217) and state 1 checks cabinet lock
  cppStep(dt, spdFactor, board) {
    if (!this.cppHasCore()) return false;
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!this._cppInited) {
      this._cppInited = true;
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
      this.m_cppStateTime = 0;
      this.setupFromProps();
    }
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (this.cppState() >= ZOMBIE_STATE.FIRST_CLASS_STATE) this.cppSetState(ZOMBIE_STATE.WALK);
      if (this._cppAnim) this.cppStopAnim();
      return false;
    }
    if (this.cppState() === ZOMBIE_STATE.WALK || this.cppState() === ZOMBIE_STATE.EAT) {
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
    }
    const sdt = dt * spdFactor;
    this._cppStepDt = sdt;
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
    this.cppAdvanceAnim(sdt);
    const st = this.cppState();
    if (st === ZS_EIGHTIES_ARCADE_PLAY_GAME) {
      this.updateStateArcadePlayGame();
    } else if (st === ZOMBIE_STATE.WALK && !this.trogPushState && !this.eating) {
      this.cppTryPushOrPlayGame(board, null);
    } else {
      const e = stateTableForChain(this.cppChain()).get(st);
      if (e && e.update != null) this.cppCall(e.update);
    }
    return this.cppOwnsFrame();
  }

  // Runtime bridge for default mode (and same-tick trogPushState abort in ?engine=cpp)
  cppStepArcadeRuntime(board, dt, spdFactor, pushFields = null) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      if (this.cppState() === ZOMBIE_STATE.WALK && !this.trogPushState && !this.eating) {
        this.cppTryPushOrPlayGame(board, pushFields);
      }
      return this.cppState() === ZS_EIGHTIES_ARCADE_PLAY_GAME;
    }
    if (!this._cppInited) {
      this._cppInited = true;
      this.m_cppState = this.eating ? ZOMBIE_STATE.EAT : ZOMBIE_STATE.WALK;
      this.m_cppStateTime = 0;
      this.setupFromProps();
    }
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (this.cppState() === ZS_EIGHTIES_ARCADE_PLAY_GAME) {
        this.cppSetState(ZOMBIE_STATE.WALK, false);
      }
      if (this._cppAnim) this.cppStopAnim();
      return false;
    }
    const sdt = dt * spdFactor;
    this.m_cppStateTime = (this.m_cppStateTime || 0) + sdt;
    this.cppAdvanceAnim(sdt);
    if (this.cppState() === ZS_EIGHTIES_ARCADE_PLAY_GAME) {
      this.updateStateArcadePlayGame();
    } else {
      this.cppTryPushOrPlayGame(board, pushFields);
    }
    return this.cppState() === ZS_EIGHTIES_ARCADE_PLAY_GAME;
  }
}
