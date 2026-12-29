// ZombieZombossMech_Future.mjs
// Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Future.
// RTTI Inheritance: ZombieZombossMech_Future -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Bound Solstice Entities: zombossmech_modern1, zombossmech_future, zombossmech_future2, zombossmech_future_battlez, zombossmech_future_rift, zombossmech_modern_future

import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import {nativePowerTileClass} from "../zombieActions/NativeZombossRocket.mjs";
import { removeLilyPadsAt } from "../boardEntities/PlantGroup.mjs";

export class ZombieZombossMech_Future extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f1b18",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_Future","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_modern1","zombossmech_future","zombossmech_future2","zombossmech_future_battlez","zombossmech_future_rift","zombossmech_modern_future"],
    referencedClipsAndEvents: ["Play_Zomb_Future_Zomboss_Attack_Projectile_Impact"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Future" });
    this.i32_450 = 0; // +0x450 active action counter cleared on EMP stun (0xb5304c)
  }

  // ZombieZombossMech_Future::vfunc_7 @ 0xb52b2c
  initObject(board = null) {
    // 0xb52b2c..0xb52c74: base init (0xc3c6d8), then sub_96c4d8(*(0x2513070), ...) for 0x5fe6d4, 0x5fe608 (0xb5b3d8), and 0x126b93c (0xb52d68 PowerTile plant listener)
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this.m_futureMsgRegistered = true;
    this.m_registeredPowerTilePlantDelegate = true; // 0xb52d68 via sub_96c4d8(0x126b93c)
    if (b) {
      if (!b._futureZombossListeners) b._futureZombossListeners = new Set();
      b._futureZombossListeners.add(this);
    }
    return 1;
  }

  // ZombieZombossMech_Future::vfunc_69 @ 0xb5304c
  onHitByEmp(board = null) {
    // 0xb5304c..0xb5308c: calls sub_b5308c(this); if bit 0 is set, zeroes i32_450 and calls sub_c3d428(this, 22, 0) (State 22 ZombossStun @ 0xb5dee4)
    const b = board || this.m_board || null;
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (!(this.hp > 0)) return false;

    // sub_b5308c (0xb5308c): reject EMP stun if active action handler (sub_107bc44) is ZombossJumpActionDefinition (sub_6fca64)
    if (this.zombossJumpState || this.m_activeActionDef === "ZombossJumpActionDefinition") {
      return false;
    }

    // sub_b5308c (0xb5308c): check current state (sub_c4bc40) against excluded states table at 0x1bdb7b8 (23 StageChange, 24 Death, 25 Exiting)
    const curState = Number(this.m_zombossState || 21);
    if (curState === 23 || curState === 24 || curState === 25) {
      return false;
    }

    // Clear i32_450 (+0x450), interrupt active rush/charge, and enter State 22 ZombossStun (0xb5dee4 / 0xb5e10c)
    this.i32_450 = 0;
    if (this.zombossChargeState) {
      this.zombossChargeState = null;
    }
    this.m_zombossState = 22;
    this.m_cppState = 22;
    this._stunElapsed = 0;
    this.m_futureEmpStunPendingEnd = true;
    return true;
  }

  // ZombieZombossMech_Future::vfunc_222 @ 0xb52ed8
  onZombossPhaseTransitionStart(targetSpec = null, boardArg = null) {
    // 0xb52ed8..0xb5304c (93 instructions): Zombot Tomorrow-tron missile impact handler on target cell.
    const board = boardArg || this.m_board || null;
    if (!board) return 0;

    const lawnX = Number(board.LAWN_X ?? 457.0);
    const lawnY = Number(board.LAWN_Y ?? 107.36);
    const cellW = Number(board.CELL_W ?? 98.304);
    const cellH = Number(board.CELL_H ?? 116.736);

    // sub_a4db80 (0xa4db80): read target grid cell {mX, mY} at arg1 + 144.
    let col = null;
    let row = null;
    if (targetSpec && typeof targetSpec === "object") {
      if (Number.isFinite(Number(targetSpec.col))) col = Math.trunc(Number(targetSpec.col));
      else if (Number.isFinite(Number(targetSpec.mX))) col = Math.trunc(Number(targetSpec.mX));
      else if (Number.isFinite(Number(targetSpec.x)) && cellW > 0) col = Math.floor((Number(targetSpec.x) - lawnX) / cellW);

      if (Number.isFinite(Number(targetSpec.row))) row = Math.trunc(Number(targetSpec.row));
      else if (Number.isFinite(Number(targetSpec.mY))) row = Math.trunc(Number(targetSpec.mY));
      else if (Number.isFinite(Number(targetSpec.y)) && cellH > 0) row = Math.floor((Number(targetSpec.y) - lawnY) / cellH);
    }

    // sub_9b9c18 (0x9b9c18) -> sub_1337020 (0x1337020) -> sub_127b810 (0x127b810): destroy non-indestructible plants on impacted cell.
    if (col !== null && row !== null && Array.isArray(board.plants) && !targetSpec?.nativeSmashHandled) {
      for (let i = board.plants.length - 1; i >= 0; i--) {
        const p = board.plants[i];
        if (!p || p.col !== col || p.row !== row) continue;
        if (p.indestructible || p.isIndestructible) continue;
        board.plants.splice(i, 1);
        removeLilyPadsAt(board, col, row);
      }
    }

    // 0xb52f74 -> PowerTileSubsystem v15 0x110f108:
    // resolve the first exact registered tile at the cell (110e9f4),
    // remove by object invalidation 8aeb28 and emit v12 removal.
    if(col!==null&&row!==null){
      const tile=board.gridItems?.find(g=>g&&g.col===col&&g.row===row&&!g.removed&&!g._dying&&nativePowerTileClass(g));
      if(tile){
        tile.onRemovedFromBoardForGameObject?.(board);
        tile.removed=true;
        const i=board.gridItems.indexOf(tile);if(i>=0)board.gridItems.splice(i,1);
      }
    }

    // sub_af41d0 (0xaf41d0): resolve ZombieZombossMechFutureProps (+576 CrosshairPopAnim, +648 RocketExplosionAnimation).
    const meta = typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(this) : null;
    const props = (meta && meta.props) || (typeof this.cppProps === "function" ? this.cppProps() : null) || this.rawProps || {};
    // ZOMBIEPROPERTIES.json ZombieZombossMechFuture CrosshairPopAnim / RocketExplosionAnimation
    const explosionPam = String(props.CrosshairPopAnim || "POPANIM_EFFECTS_ZOMBOSS_MISSILE_EXPLOSION_FUTURE");
    const explosionClip = String(props.RocketExplosionAnimation || "missile_explosion");

    // sub_a4e658 (0xa4e658): spawn Effect_PopAnim (sub_1230edc) at cell center (sub_9b1544) with render order 412001 (sub_ac46dc).
    const fxX = targetSpec && Number.isFinite(Number(targetSpec.x))
      ? Number(targetSpec.x)
      : lawnX + ((col !== null ? col : 2) + 0.5) * cellW;
    const fxY = targetSpec && Number.isFinite(Number(targetSpec.y))
      ? Number(targetSpec.y)
      : lawnY + ((row !== null ? row : Number(this.row || 2)) + 0.5) * cellH;
    if (Array.isArray(board.splats) && explosionPam) {
      board.splats.push({
        pam: explosionPam,
        clip: explosionClip,
        x: fxX,
        y: fxY,
        scale: 1.0,
        elapsed: 0,
        dur: 1.0,
        renderOrder: 412001, // sub_a4e658 -> sub_ac46dc render order 412001
      });
    }

    // sub_10b0608 (0x10b0608): play Wwise event "Play_Zomb_Future_Zomboss_Attack_Projectile_Impact".
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_Zomb_Future_Zomboss_Attack_Projectile_Impact");
    }
    return 1;
  }

  cppStep(_dt, _spdFactor, board) {
    // C++ core bridge & runtime tick synchronizer for ZombieZombossMech_Future (0xb52b2c, 0xb5304c, 0xb52ed8)
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!board || !(this.hp > 0)) return false;

    if (!this._futureFirstStepSynced) {
      this._futureFirstStepSynced = true;
      this.initObject(board);
    }

    // State 22 ZombossStun exit (0xb5e10c): when EMP stunTimer finishes, play "stun_end" (39f = 1.300s @ 30fps)
    if (this.m_futureEmpStunPendingEnd && !(Number(this.stunTimer || 0) > 0)) {
      this.m_futureEmpStunPendingEnd = false;
      this.m_zombossState = 21;
      this.m_cppState = 21;
      this.smashClip = "stun_end";
      this.smashClipOffset = 0;
      this.smashElapsed = 0;
      this.smashTimer = 39 / 30;
    }

    if (!this._cppSeenFutureExplosions) {
      Object.defineProperty(this, "_cppSeenFutureExplosions", {
        value: new WeakSet(),
        writable: true,
        enumerable: false,
        configurable: true,
      });
    }

    // Dispatch onZombossPhaseTransitionStart (0xb52ed8) once per cell impacted by ZombossFutureFire* rockets
    if (Array.isArray(board.explosions) && board.explosions.length > 0) {
      const lawnX = Number(board.LAWN_X ?? 457.0);
      const lawnY = Number(board.LAWN_Y ?? 107.36);
      const cellW = Number(board.CELL_W ?? 98.304);
      const cellH = Number(board.CELL_H ?? 116.736);
      let handledCells = null;
      for (let i = 0; i < board.explosions.length; i++) {
        const exp = board.explosions[i];
        if (!exp || typeof exp !== "object" || this._cppSeenFutureExplosions.has(exp)) continue;
        this._cppSeenFutureExplosions.add(exp);
        const col = cellW > 0 ? Math.floor((Number(exp.x || 0) - lawnX) / cellW) : 2;
        const row = cellH > 0 ? Math.floor((Number(exp.y || 0) - lawnY) / cellH) : Number(this.row || 2);
        const key = `${col},${row}`;
        if (!handledCells) handledCells = new Set();
        if (handledCells.has(key)) continue;
        handledCells.add(key);
        this.onZombossPhaseTransitionStart({ col, row, x: exp.x, y: exp.y }, board);
      }
    }

    return false;
  }
}
