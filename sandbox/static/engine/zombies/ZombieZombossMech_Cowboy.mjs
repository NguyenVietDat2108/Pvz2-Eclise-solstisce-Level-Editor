/**
 * ZombieZombossMech_Cowboy.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Cowboy.
 * RTTI Inheritance: ZombieZombossMech_Cowboy -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e11d8 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_cowboy, zombossmech_cowboy2, zombossmech_cowboy_battlez, zombossmech_cowboy_rift, zombossmech_modern_cowboy
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { removeLilyPadsAt } from "../boardEntities/PlantGroup.mjs";

export class ZombieZombossMech_Cowboy extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e11d8",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_Cowboy","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_cowboy","zombossmech_cowboy2","zombossmech_cowboy_battlez","zombossmech_cowboy_rift","zombossmech_modern_cowboy"],
    referencedClipsAndEvents: ["Play_Zomb_WildWest_Zomboss_Attack_Projectile_Impact"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Cowboy" });
  }

  // ZombieZombossMech_Cowboy::vfunc_222 @ 0xaf4098
  onZombossPhaseTransitionStart(targetSpec = null, boardArg = null) {
    // 0xaf4098..0xaf41d0 (78 instructions): Zombot War Wagon rocket/missile cell impact handler.
    const board = boardArg || this.m_board || null;
    if (!board) return 0;

    const lawnX = Number(board.LAWN_X ?? 457.0);
    const lawnY = Number(board.LAWN_Y ?? 107.36);
    const cellW = Number(board.CELL_W ?? 98.304);
    const cellH = Number(board.CELL_H ?? 116.736);

    // sub_a4db80 (0xa4db80): reads target grid coordinates {mX, mY} at arg1 + 144.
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

    // sub_9b9c18 (0x9b9c18) -> sub_1337020 (0x1337020) -> sub_127b810 (0x127b810):
    // Destroy non-indestructible plants occupying the impacted grid cell (col, row).
    if (col !== null && row !== null && Array.isArray(board.plants) && !targetSpec?.nativeSmashHandled) {
      for (let i = board.plants.length - 1; i >= 0; i--) {
        const p = board.plants[i];
        if (!p || p.col !== col || p.row !== row) continue;
        if (p.indestructible || p.isIndestructible) continue;
        board.plants.splice(i, 1);
        removeLilyPadsAt(board, col, row);
      }
    }

    // sub_af41d0 (0xaf41d0): resolve ZombieZombossMechProps (+576 CrosshairPopAnim, +648 RocketExplosionAnimation).
    const props = (typeof this.cppProps === "function" ? this.cppProps() : null) || this.rawProps || {};
    // ZOMBIEPROPERTIES.json ZombieZombossMechCowboy CrosshairPopAnim / RocketExplosionAnimation
    const explosionPam = String(props.CrosshairPopAnim || "POPANIM_EFFECTS_ZOMBOSS_MISSILE_EXPLOSION_COWBOY");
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

    // sub_10b0608 (0x10b0608): play Wwise event "Play_Zomb_WildWest_Zomboss_Attack_Projectile_Impact".
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_Zomb_WildWest_Zomboss_Attack_Projectile_Impact");
    }
    return 1;
  }

  // C++ core bridge (CppCores.mjs): drives Cowboy rocket impact callback (0xaf4098) under ?engine=cpp.
  cppStep(_dt, _spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!board || !(this.hp > 0)) return false;

    if (!this._cppSeenRocketExplosions) {
      Object.defineProperty(this, "_cppSeenRocketExplosions", {
        value: new WeakSet(),
        writable: true,
        enumerable: false,
        configurable: true,
      });
    }

    // Detect newly landed ZombossCowboyFire* rocket impacts (ZombossFireActionDefinition in ZOMBIEACTIONS.json)
    // and dispatch slot 222 (onZombossPhaseTransitionStart @ 0xaf4098) once per impacted cell.
    if (Array.isArray(board.explosions) && board.explosions.length > 0) {
      const lawnX = Number(board.LAWN_X ?? 457.0);
      const lawnY = Number(board.LAWN_Y ?? 107.36);
      const cellW = Number(board.CELL_W ?? 98.304);
      const cellH = Number(board.CELL_H ?? 116.736);
      let handledCellKeys = null;
      for (let i = 0; i < board.explosions.length; i++) {
        const exp = board.explosions[i];
        if (!exp || typeof exp !== "object" || this._cppSeenRocketExplosions.has(exp)) continue;
        this._cppSeenRocketExplosions.add(exp);
        const col = cellW > 0 ? Math.floor((Number(exp.x || 0) - lawnX) / cellW) : 2;
        const row = cellH > 0 ? Math.floor((Number(exp.y || 0) - lawnY) / cellH) : Number(this.row || 2);
        const cellKey = `${col},${row}`;
        if (!handledCellKeys) handledCellKeys = new Set();
        if (handledCellKeys.has(cellKey)) continue;
        handledCellKeys.add(cellKey);
        this.onZombossPhaseTransitionStart({ col, row, x: exp.x, y: exp.y }, board);
      }
    }

    return false;
  }
}
