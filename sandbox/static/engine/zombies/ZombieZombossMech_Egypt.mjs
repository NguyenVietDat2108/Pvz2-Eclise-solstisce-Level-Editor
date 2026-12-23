/**
 * ZombieZombossMech_Egypt.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZombossMech_Egypt.
 * RTTI Inheritance: ZombieZombossMech_Egypt -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ea698 (253 virtual slots)
 * Bound Solstice Entities: zombossmech_egypt, zombossmech_egypt2, zombossmech_egypt_battlez, zombossmech_egypt_rift, zombossmech_modern_egypt
 */
import { ZombieZombossMech } from "./ZombieZombossMech.mjs";
import { removeLilyPadsAt } from "../boardEntities/PlantGroup.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

export class ZombieZombossMech_Egypt extends ZombieZombossMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ea698",
    virtualSlotCount: 253,
    rttiChain: ["ZombieZombossMech_Egypt","ZombieZombossMech","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["zombossmech_egypt","zombossmech_egypt2","zombossmech_egypt_battlez","zombossmech_egypt_rift","zombossmech_modern_egypt"],
    referencedClipsAndEvents: ["Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact","intro","missile_start","rocket_launch"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZombossMech_Egypt" });
  }

  // sub_b262d8 (0xb262d8): spawn BoneProjectileType (+0x300 = TombraiserProjectile / ZombieBoneDefault)
  // at impacted cell (col*64 + 232, row*76 + 222) and launch a 1.5s lobbed arc (250.0f apex -> ~146 BU peak)
  // via sub_ca2d50 to raise gravestone_egypt on destCell.
  cppLaunchEgyptRocketBone(board, impactCol, impactRow, destCol, destRow) {
    if (!board || !Array.isArray(board.projectiles)) return 0;
    const lawnX = Number(board.LAWN_X ?? 457.0);
    const lawnY = Number(board.LAWN_Y ?? 107.36);
    const cellW = Number(board.CELL_W ?? 98.304);
    const cellH = Number(board.CELL_H ?? 116.736);

    // Board coordinates (col*64 + 232, row*76 + 222) projected to screen space: col + 32/64 = col + 0.5, row + 62/76.
    const sx = lawnX + (impactCol + 0.5) * cellW;
    const sy = lawnY + (impactRow + (62.0 / 76.0)) * cellH;
    const ex = lawnX + (destCol + 0.5) * cellW;
    const ey = lawnY + (destRow + (62.0 / 76.0)) * cellH;
    const flightTime = 1.5;

    if (typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT");
    }
    if (!Array.isArray(this._tombPendingGraves)) {
      this._tombPendingGraves = [];
    }
    this._tombPendingGraves.push({ col: destCol, row: destRow });

    board.projectiles.push({
      x: sx,
      startX: sx,
      y: sy,
      startY: sy,
      zHeight: 0,
      dzDt: 0,
      lobEndX: ex,
      lobEndY: ey,
      flightTime,
      peakH: 146.0 * (cellH / 76.0),
      row: destRow,
      vx: (ex - sx) / flightTime,
      vy: (ey - sy) / flightTime,
      dmg: 0,
      splash: 0,
      bounces: 0,
      pierce: false,
      lob: true,
      enemyShot: true,
      tombBone: true,
      tombTargetCol: destCol,
      tombTargetRow: destRow,
      tombOwner: this,
      projClassName: "TombraiserProjectile",
      noPeaFallback: true,
      conds: [],
      pamId: "",
      clipName: "animation",
      renderImg: "IMAGE_ZOMBIE_BONE_PROJECTILE",
      impactPam: "",
      impactClip: "animation",
      scale: 1.0,
      age: 0,
      rot: 0,
      spin: -8.0,
      hitSet: new Set(),
    });
    return 1;
  }

  // ZombieZombossMech_Egypt::vfunc_222 @ 0xb25d84
  onZombossPhaseTransitionStart(targetSpec = null, boardArg = null) {
    // 0xb25d84..0xb25f7c (126 instructions): Zombot Sphinx-inator rocket/missile cell impact handler.
    const board = boardArg || this.m_board || null;
    if (!board) return 0;

    const lawnX = Number(board.LAWN_X ?? 457.0);
    const lawnY = Number(board.LAWN_Y ?? 107.36);
    const cellW = Number(board.CELL_W ?? 98.304);
    const cellH = Number(board.CELL_H ?? 116.736);
    const boardCols = Math.max(1, Math.trunc(Number(board.COLS || 9)));
    const boardRows = Math.max(1, Math.trunc(Number(board.ROWS || 5)));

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

    const impactCol = col !== null ? Math.max(0, Math.min(boardCols - 1, col)) : 2;
    const impactRow = row !== null ? Math.max(0, Math.min(boardRows - 1, row)) : Math.trunc(Number(this.row || 2));

    // sub_9b9c18 (0x9b9c18) -> sub_1337020 (0x1337020) -> sub_127b810 (0x127b810):
    // Destroy non-indestructible plants occupying the impacted grid cell (impactCol, impactRow).
    if (col !== null && row !== null && Array.isArray(board.plants)) {
      for (let i = board.plants.length - 1; i >= 0; i--) {
        const p = board.plants[i];
        if (!p || p.col !== impactCol || p.row !== impactRow) continue;
        if (p.indestructible || p.isIndestructible) continue;
        board.plants.splice(i, 1);
        removeLilyPadsAt(board, impactCol, impactRow);
      }
    }

    // sub_af41d0 (0xaf41d0): resolve ZombieZombossMechProps (+576 CrosshairPopAnim, +648 RocketExplosionAnimation).
    const props = (typeof this.cppProps === "function" ? this.cppProps() : null) || this.rawProps || {};
    const explosionPam = String(props.CrosshairPopAnim || "POPANIM_EFFECTS_ZOMBOSS_MISSILE_EXPLOSION_EGYPT");
    const explosionClip = String(props.RocketExplosionAnimation || "missile_explosion");

    // sub_a4e658 (0xa4e658): spawn Effect_PopAnim (0x1230edc) at cell center with render order 412001 (0xac46dc).
    const fxX = targetSpec && Number.isFinite(Number(targetSpec.x))
      ? Number(targetSpec.x)
      : lawnX + (impactCol + 0.5) * cellW;
    const fxY = targetSpec && Number.isFinite(Number(targetSpec.y))
      ? Number(targetSpec.y)
      : lawnY + (impactRow + 0.5) * cellH;
    if (Array.isArray(board.splats) && explosionPam) {
      board.splats.push({
        pam: explosionPam,
        clip: explosionClip,
        x: fxX,
        y: fxY,
        scale: 1.0,
        elapsed: 0,
        dur: 1.0,
        renderOrder: 412001,
      });
    }

    // sub_10b0608 (0x10b0608): play Wwise event "Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact".
    if (typeof board._playSfx === "function") {
      board._playSfx("Play_Zomb_Egypt_Zomboss_Attack_Projectile_Impact");
    }

    // sub_b25f7c (0xb25f7c): collect valid 3x3 adjacent gravestone cells around (impactCol, impactRow)
    // tested via sub_aa2d10 (0xaa2d10, Board::CanSpawnGravestoneAt -> board._tombGraveTileOk).
    const minC = Math.max(0, impactCol - 1);
    const maxC = Math.min(boardCols - 1, impactCol + 1);
    const minR = Math.max(0, impactRow - 1);
    const maxR = Math.min(boardRows - 1, impactRow + 1);
    const candidateCells = [];
    for (let c = minC; c <= maxC; c++) {
      for (let r = minR; r <= maxR; r++) {
        if (c === impactCol && r === impactRow) continue;
        const ok = typeof board._tombGraveTileOk === "function"
          ? board._tombGraveTileOk(c, r)
          : (!Array.isArray(board.plants) || !board.plants.some((p) => p && p.hp > 0 && p.col === c && p.row === r));
        if (ok) {
          candidateCells.push({ col: c, row: r });
        }
      }
    }

    // sub_b260d0 (0xb260d0 -> 0xb255b0 -> 0xb25710): read ZombieZombossMechEgyptProps.NumRocketGravestones (+0x2f8, default 2).
    // sub_b261e4 (0xb261e4) & sub_b043cc (0xb043cc): copy + shuffle candidateCells (0x707be4) and pop up to NumRocketGravestones.
    const numRocketGravestones = Math.max(0, Math.trunc(Number(props.NumRocketGravestones ?? 2)));
    for (let i = candidateCells.length - 1; i > 0; i--) {
      const j = Math.floor(Math.random() * (i + 1));
      const tmp = candidateCells[i];
      candidateCells[i] = candidateCells[j];
      candidateCells[j] = tmp;
    }

    const pickCount = Math.min(numRocketGravestones, candidateCells.length);
    let bonesLaunched = 0;
    for (let k = 0; k < pickCount; k++) {
      const dest = candidateCells[candidateCells.length - 1 - k];
      bonesLaunched += this.cppLaunchEgyptRocketBone(board, impactCol, impactRow, dest.col, dest.row);
    }

    this.m_egyptRocketImpactCount = Number(this.m_egyptRocketImpactCount || 0) + 1;
    this.m_egyptBonesLaunched = Number(this.m_egyptBonesLaunched || 0) + bonesLaunched;
    return 1;
  }

  // C++ core frame driver (?engine=cpp): plays ZombossIntro ("intro" @ 0x144a694), drives Sphinx-inator
  // rocket clips ("missile_start" @ 0x144a748 -> "rocket_launch" @ 0x144a754), and dispatches slot 222 (0xb25d84).
  cppStep(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (!board) return false;

    if (!this._cppEgyptInited) {
      this._cppEgyptInited = true;
      this.m_egyptRocketImpactCount = 0;
      this.m_egyptBonesLaunched = 0;
      Object.defineProperty(this, "_cppSeenRocketExplosions", {
        value: new WeakSet(),
        writable: true,
        enumerable: false,
        configurable: true,
      });
      if (Array.isArray(board.explosions)) {
        for (let i = 0; i < board.explosions.length; i++) {
          if (board.explosions[i] && typeof board.explosions[i] === "object") {
            this._cppSeenRocketExplosions.add(board.explosions[i]);
          }
        }
      }

      // Enter ZombossIntro (state 20, 0xadf320): invincible during "intro" clip (78 frames, 2.600s @ 0x144a694).
      this.m_cppState = 20;
      this.m_cppStateTime = 0;
      this.invincible = true;
      this.cppPlayAnim("intro", "once", () => {
        this.invincible = false;
        this.cppStopAnim();
        this.m_cppState = typeof this.enterStateZombossIdle === "function" ? 21 : ZOMBIE_STATE.WALK;
        this.m_cppStateTime = 0;
      });
    }

    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (this.cppState() >= ZOMBIE_STATE.FIRST_CLASS_STATE) this.cppSetState(ZOMBIE_STATE.WALK);
      if (this._cppAnim) this.cppStopAnim();
      return false;
    }

    const sdt = dt * spdFactor;
    this.m_cppStateTime = Number(this.m_cppStateTime || 0) + sdt;
    this.cppAdvanceAnim(sdt);

    // Detect newly fired ZombossEgyptFire* target cells from board.explosions (ZombossFireActionDefinition).
    const pendingImpacts = [];
    if (Array.isArray(board.explosions) && board.explosions.length > 0) {
      const lawnX = Number(board.LAWN_X ?? 457.0);
      const lawnY = Number(board.LAWN_Y ?? 107.36);
      const cellW = Number(board.CELL_W ?? 98.304);
      const cellH = Number(board.CELL_H ?? 116.736);
      const seenCellKeys = new Set();
      for (let i = 0; i < board.explosions.length; i++) {
        const exp = board.explosions[i];
        if (!exp || typeof exp !== "object" || this._cppSeenRocketExplosions.has(exp)) continue;
        this._cppSeenRocketExplosions.add(exp);
        const col = cellW > 0 ? Math.floor((Number(exp.x || 0) - lawnX) / cellW) : 2;
        const row = cellH > 0 ? Math.floor((Number(exp.y || 0) - lawnY) / cellH) : Math.trunc(Number(this.row || 2));
        const key = `${col},${row}`;
        if (seenCellKeys.has(key)) continue;
        seenCellKeys.add(key);
        pendingImpacts.push({ col, row, x: exp.x, y: exp.y });
      }
    }

    if (pendingImpacts.length > 0) {
      // Play ZombieAnimRig_ZombossMech rocket clips: "missile_start" (0x144a748) -> "rocket_launch" (0x144a754)
      // and invoke slot 222 (onZombossPhaseTransitionStart @ 0xb25d84) upon launch impact.
      const fireImpacts = () => {
        for (let i = 0; i < pendingImpacts.length; i++) {
          this.onZombossPhaseTransitionStart(pendingImpacts[i], board);
        }
      };
      if (this.cppState() === ZOMBIE_STATE.WALK && Number(this.stunTimer || 0) <= 0) {
        this.cppPlayAnim("missile_start", "once", () => {
          fireImpacts();
          this.cppPlayAnim("rocket_launch", "once", () => {
            this.cppStopAnim();
          });
        });
      } else {
        fireImpacts();
      }
    }

    return this.cppOwnsFrame();
  }
}
