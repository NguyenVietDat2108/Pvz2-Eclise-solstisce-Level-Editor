/**
 * ZombieZCorpConsultant.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZCorpConsultant.
 * RTTI Inheritance: ZombieZCorpConsultant -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2413418 (207 virtual slots)
 * Bound Solstice Entities: consultant_template, zcorp_consultant, boss_mover
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieZCorpConsultantProps {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiName: "ZombieZCorpConsultantProps",
    parentRtti: "ZombiePropertySheet",
    byteSize: 632,
  });

  constructor() {
    this.ForwardShovePercentage = 0.5; // +0x234
    this.ShoveHeight = 85.0; // +0x238
    this.ShoveTime = 1.0; // +0x23c
    this.SlideTime = 1.0; // +0x240
    this.SlideCooldown = 0.1; // +0x244
    this.TimeBetweenDirectionChanges = 8.0; // +0x248
    this.ShoveExcludeList = { ListType: "excludelist", List: [] }; // +0x250
  }
}

export class ZombieZCorpConsultant extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2413418",
    virtualSlotCount: 207,
    rttiChain: [
      "ZombieZCorpConsultant",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["consultant_template", "zcorp_consultant", "boss_mover"],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.m_timeToChangeDirection = 8.0; // +0x448
  }

  // helper @ 0xbea7ec — resolve ZombieZCorpConsultantProps (+0x440 weak ptr)
  resolveZombieZCorpConsultantProps(zProps = null) {
    if (zProps && typeof zProps === "object") return zProps;
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.props && typeof this.props === "object") return this.props;
    return new ZombieZCorpConsultantProps();
  }

  // helper @ 0xc3e44c — Zombie::HasCondition(condId) (+0x238 + condId)
  hasZombieConditionFlag(condId) {
    const c = condId | 0;
    if (c === 23 && (this.buttered || (this.butterTimer || 0) > 0)) return true;
    if (this.m_conditions && this.m_conditions[c]) return true;
    return false;
  }

  // helper @ 0xc3e6dc — read m_facing (+0x174: 0 = walking left, 1 = walking right)
  resolveReadFacingWalking() {
    if (typeof this.m_facing === "number") return this.m_facing | 0;
    return this.walkingRight ? 1 : 0;
  }

  // helper @ 0xc3d428 — Zombie::SetState(stateId, forceRestart)
  transitionZombieState(stateId, forceRestart = 0) {
    if (typeof this.setState === "function") {
      return this.setState(stateId, Boolean(forceRestart));
    }
    this.m_state = stateId | 0;
    return this.m_state;
  }

  // helper @ 0xce4d8c — resolve Board singleton
  getActiveBoard(board = null) {
    return board || this.m_board || this.board || null;
  }

  // helper @ 0xab05ac — Board::CanZombieEnterRow(row, zombieTypePtr)
  canzombieenterrow(board, targetRow) {
    const maxRows = typeof board?.m_rowCount === "number" ? board.m_rowCount : 5;
    return targetRow >= 0 && targetRow < maxRows;
  }

  // helper @ 0xbeaab8 — query shoveable same-row zombies intersecting consultant collision rect (0x86f340 / 0xc567d8 / 0x1366e28)
  queryShoveableSameRow(board, props = null) {
    const b = this.getActiveBoard(board);
    if (!b || !Array.isArray(b.zombies)) return [];
    const sheet = props || this.resolveZombieZCorpConsultantProps();
    const excl = sheet?.ShoveExcludeList || null;
    const myX = typeof this.x === "number" ? this.x : (this.m_x || 0);
    const myRow = typeof this.row === "number" ? this.row : Math.floor(((this.m_y || 160) - 160.0) / 76.0);
    const out = [];
    for (const oz of b.zombies) {
      if (!oz || oz === this || oz.hypnotized || (oz.hp ?? 1) <= 0 || oz.bleedingOut || oz.mowedDown) continue;
      if (oz.launchArc || oz.flying || oz.isStationaryActor || oz.isGumObstacle || oz.isStatueObstacle) continue;
      if (oz.row !== myRow) continue;
      const ozX = typeof oz.x === "number" ? oz.x : (oz.m_x || 0);
      if (Math.abs(ozX - myX) > 40) continue;
      if (excl && typeof b._h3_checkStringRestrictionSet === "function") {
        if (!b._h3_checkStringRestrictionSet(excl, oz.id, oz.classChain)) continue;
      }
      out.push(oz);
    }
    return out;
  }

  // helper @ 0xbeac64 — roll MT19937 (0x14ceebc / 0x5ccfd0) in [0..3]: lane change via ZombieLaneChangingSubsystem (0xda0540 / 0xda0fa8) or flip facing (0xc41290) + effect (0xbeb2f8)
  resolveRollMTIn(board = null, zProps = null) {
    const b = this.getActiveBoard(board);
    const props = this.resolveZombieZCorpConsultantProps(zProps);
    const curTime = typeof b?.m_curTime === "number" ? b.m_curTime : (typeof b?.elapsed === "number" ? b.elapsed : (this.m_curTime || 0.0));
    const choice = Math.floor(Math.random() * 4); // MT19937 uniform [0, 3]
    const curRow = typeof this.row === "number" ? this.row : Math.floor(((this.m_y || 160) - 160.0) / 76.0);
    if (choice === 1 && this.canzombieenterrow(b, curRow - 1)) {
      this.row = curRow - 1;
    } else if (choice === 2 && this.canzombieenterrow(b, curRow + 1)) {
      this.row = curRow + 1;
    } else if (choice === 3) {
      const facing = this.resolveReadFacingWalking();
      this.m_facing = facing === 1 ? 0 : 1;
      this.walkingRight = this.m_facing === 1;
    }
    this.m_timeToChangeDirection = curTime + Number(props?.TimeBetweenDirectionChanges ?? 8.0);
    return choice;
  }

  // helper @ 0xc506b4 — Zombie::vfunc_124 base locomotion dispatch
  invokeBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // helper @ 0x14ceebc — MT19937 global RNG uniform [0, 1)
  getMt19937RngState() {
    return Math.random();
  }

  // helper @ 0x14d90e4 — initialize null RtWeakPtr slot
  createWeakPtrHandle(outRef = null) {
    if (outRef && typeof outRef === "object") {
      outRef.ptr = null;
      outRef.raw = 0;
      return outRef;
    }
    return { ptr: null, raw: 0 };
  }

  // helper @ 0x69e624 — ZombieTosserSubSystem singleton accessor
  resolveZombieTossSubsystemRTTIDescriptor(board = null) {
    const b = this.getActiveBoard(board);
    return b && b._tosserSubsystem ? b._tosserSubsystem : { active: true };
  }

  // helper @ 0xaab864 — ZombieTosserSubSystem launch parameter builder
  resolveBoardSubsystem(target, dstX, dy, shoveHeight, shoveTime) {
    const startX = typeof target.m_x === "number" ? target.m_x : (target.x || 0.0);
    return {
      target,
      startX,
      dstX,
      dy,
      apexPx: shoveHeight,
      dur: shoveTime,
      callback: this.createWeakPtrHandle(),
    };
  }

  // helper @ 0x69f640 — execute parabolic shove launch on target zombie
  invokeApplyTossArc(subsystem, params, curRow, dstRow) {
    const { target, startX, dstX, dy, apexPx, dur } = params;
    if (!target) return 0;
    target.row = dstRow;
    if (typeof target.m_y === "number") {
      target.m_y += dy;
    }
    target.launchArc = {
      startX,
      endX: dstX,
      startRow: typeof target.visualRow === "number" ? target.visualRow : curRow,
      endRow: dstRow,
      apexPx,
      elapsed: 0,
      dur,
      parabolic: true,
    };
    return subsystem ? 1 : 0;
  }

  // vfunc_124 @ 0xbea948
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    // When walkCtx is passed from the 60FPS live board loop, vfunc_29_UpdateSpecial handles smooth slide & shoving; delegate locomotion to Zombie_vfunc_124_0xc506b4
    if (walkCtx) {
      return this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    if (this.hasZombieConditionFlag(23)) {
      return this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    const props = this.resolveZombieZCorpConsultantProps(zProps);
    const targets = this.queryShoveableSameRow(board, props);
    if (targets.length > 0) {
      return this.transitionZombieState(16, 0);
    }
    const b = this.getActiveBoard(board);
    const curTime = typeof b?.m_curTime === "number" ? b.m_curTime : (typeof b?.elapsed === "number" ? b.elapsed : (this.m_curTime || 0.0));
    if (curTime < this.m_timeToChangeDirection) {
      if (this.resolveReadFacingWalking() === 1) {
        const curX = typeof this.m_x === "number" ? this.m_x : (this.x || 0.0);
        if (curX > 800.0) {
          this.m_facing = 0;
          this.walkingRight = false;
        }
      }
      return this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    return this.resolveRollMTIn(board, props);
  }

  // vfunc_169 @ 0xbea770
  setupFromProps(board = null) {
    const props = this.resolveZombieZCorpConsultantProps();
    const b = this.getActiveBoard(board);
    const curTime = typeof b?.m_curTime === "number" ? b.m_curTime : (typeof b?.elapsed === "number" ? b.elapsed : 0.0);
    this.m_timeToChangeDirection = curTime + Number(props?.TimeBetweenDirectionChanges ?? 8.0);
    return props;
  }

  // vfunc_204 @ 0xbeae98
  enterStateZzcsShoving(board = null) {
    const b = this.getActiveBoard(board);
    const props = this.resolveZombieZCorpConsultantProps();
    const targets = this.queryShoveableSameRow(b, props);
    if (targets.length === 0) {
      return typeof this.vfunc_62 === "function" ? this.vfunc_62(b) : this.transitionZombieState(1, 0);
    }
    const curRow = typeof this.row === "number" ? this.row : Math.floor(((this.m_y || 160) - 160.0) / 76.0);
    const fwdPct = Number(props?.ForwardShovePercentage ?? 0.5);
    const shoveHeight = Number(props?.ShoveHeight ?? 85.0);
    const shoveTime = Math.max(0.2, Number(props?.ShoveTime ?? 1.0));
    const minLawnX = typeof b?.m_lawnLeftX === "number" ? b.m_lawnLeftX : 200.0;
    for (const target of targets) {
      const canUp = this.canzombieenterrow(b, curRow - 1);
      const canDown = this.canzombieenterrow(b, curRow + 1);
      let dy = 0.0;
      let dstRow = curRow;
      if (canUp && canDown) {
        // MT19937 uniform roll < 0.5 -> table @ 0x1bcfb98 {-76.0f, +76.0f}
        const goUp = this.getMt19937RngState() < 0.5;
        dy = goUp ? -76.0 : 76.0;
        dstRow = goUp ? curRow - 1 : curRow + 1;
      } else if (canUp) {
        dy = -76.0;
        dstRow = curRow - 1;
      } else if (canDown) {
        dy = 76.0;
        dstRow = curRow + 1;
      }
      const startX = typeof target.m_x === "number" ? target.m_x : (target.x || 0.0);
      const dstX = Math.max(minLawnX, startX + fwdPct * -64.0);
      const tosser = this.resolveZombieTossSubsystemRTTIDescriptor(b);
      const launchParams = this.resolveBoardSubsystem(target, dstX, dy, shoveHeight, shoveTime);
      this.invokeApplyTossArc(tosser, launchParams, curRow, dstRow);
    }
    return targets.length;
  }

  // vfunc_205 @ 0xbeb2e8
  updateStateZzcsShoving(board = null) {
    if (typeof this.vfunc_62 === "function") {
      return this.vfunc_62(board);
    }
    return this.transitionZombieState(1, 0);
  }

  // vfunc_206 @ 0xbeb2f4
  exitStateZzcsShoving() {}

  vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, ZOMBIE_CELL_Y, clamp } = getApkShared();
    if (typeof board._h3_ensureZombieEngineIndex === "function") {
      board._h3_ensureZombieEngineIndex();
    }
    const z = this;
    if (spdFactor <= 0 || z.hypnotized) return false;
    const chainSet = new Set(z.classChain || ["ZombieZCorpConsultant"]);
    if (chainSet.has("ZombieZCorpConsultant") && (z.speed || 0) === 0 && z.maxHp <= 2) {
      const bossTarget = (z.instigatorRef && z.instigatorRef.hp > 0 && board.zombies.includes(z.instigatorRef))
        ? z.instigatorRef
        : board.zombies.find((oz) => oz && oz !== z && oz.hp > 0 && oz.isGeneralActor && Math.abs(oz.x - z.x) < CELL_W);
      if (bossTarget && ROWS > 1) {
        const nextR = bossTarget.row <= 0 ? 1 : bossTarget.row >= ROWS - 1 ? ROWS - 2 : (Math.random() < 0.5 ? bossTarget.row - 1 : bossTarget.row + 1);
        bossTarget.row = nextR;
        bossTarget.visualRow = nextR;
        if (Array.isArray(z.colBounds) && z.colBounds.length >= 2) {
          const cLo = z.colBounds[0];
          const cHi = z.colBounds[1];
          const nextCol = cLo + Math.floor(Math.random() * (cHi - cLo + 1));
          bossTarget.x = LAWN_X + (clamp(nextCol, 0, COLS - 1) + 0.5) * CELL_W;
        }
      }
      z.invincible = false;
      z.hp = 0;
      z._vaporizeImmediate = true;
      const mIdx = board.zombies.indexOf(z);
      if (mIdx !== -1) board.zombies.splice(mIdx, 1);
      return true;
    }

    // ZombieZCorpConsultant::vfunc_124 (0xbea948) & vfunc_204 (0xbeae98): smooth lane slide on direction change + diagonal cross-lane shove launchArc
    if (chainSet.has("ZombieZCorpConsultant") && z.x <= LAWN_X + 8.85 * CELL_W) {
      if (z._consultantLaneSlide) {
        const cls = z._consultantLaneSlide;
        cls.elapsed += dt * spdFactor;
        const uS = clamp(cls.elapsed / Math.max(0.08, cls.dur), 0, 1);
        z.visualRow = cls.fromRow + (cls.toRow - cls.fromRow) * uS;
        if (uS >= 1) {
          z.row = cls.toRow;
          z.visualRow = cls.toRow;
          z._consultantLaneSlide = null;
        }
      }
      z._consultantFlipTimer = (typeof z._consultantFlipTimer === "number" ? z._consultantFlipTimer : Number(zProps.TimeBetweenDirectionChanges ?? 5.0)) - dt * spdFactor;
      z._consultantShoveCd = Math.max(0, (z._consultantShoveCd || 0) - dt);
      if (z._consultantFlipTimer <= 0) {
        z._consultantFlipTimer = Math.max(2.0, Number(zProps.TimeBetweenDirectionChanges ?? 5.0));
        if (z.x < LAWN_X + 2.2 * CELL_W) z.walkingRight = true;
        else if (z.x > LAWN_X + 7.2 * CELL_W) z.walkingRight = false;
        else z.walkingRight = !z.walkingRight;
        if (ROWS > 1 && !z._consultantLaneSlide) {
          const prevR = typeof z.visualRow === "number" ? z.visualRow : z.row;
          const nr = z.row <= 0 ? 1 : z.row >= ROWS - 1 ? ROWS - 2 : (Math.random() < 0.5 ? z.row - 1 : z.row + 1);
          z.row = nr;
          z._consultantLaneSlide = { fromRow: prevR, toRow: nr, elapsed: 0, dur: Math.max(0.15, Number(zProps.SlideTime ?? 0.3)) };
        }
      }
      if (z._consultantShoveCd <= 0) {
        const excl = zProps.ShoveExcludeList || null;
        const shoveTarget = board.zombies.find((oz) => {
          if (!oz || oz === z || oz.hypnotized || oz.hp <= 0 || oz.bleedingOut || oz.mowedDown || oz.launchArc || oz.flying || oz.isStationaryActor || oz.isGumObstacle || oz.isStatueObstacle || oz.row !== z.row) return false;
          if (Math.abs(oz.x - z.x) > 40) return false;
          if (excl && !board._h3_checkStringRestrictionSet(excl, oz.id, oz.classChain)) return false;
          return true;
        });
        if (shoveTarget) {
          z._consultantShoveCd = Math.max(0.45, Number(zProps.SlideCooldown ?? 0.1) + 0.45);
          const fwdPct = Number(zProps.ForwardShovePercentage ?? 1.0);
          const dirSign = Math.random() <= fwdPct ? -1 : 1;
          const dstX = clamp(shoveTarget.x + dirSign * CELL_W, LAWN_X + 24, LAWN_X + (COLS - 0.5) * CELL_W);
          const curR = shoveTarget.row;
          const dstRow = ROWS <= 1 ? curR : (curR <= 0 ? 1 : (curR >= ROWS - 1 ? ROWS - 2 : (Math.random() < 0.5 ? curR - 1 : curR + 1)));
          shoveTarget.eating = false;
          shoveTarget._gsActive = false;
          shoveTarget.row = dstRow;
          shoveTarget.launchArc = {
            startX: shoveTarget.x,
            endX: dstX,
            startRow: typeof shoveTarget.visualRow === "number" ? shoveTarget.visualRow : curR,
            endRow: dstRow,
            apexPx: Math.max(28, Number(zProps.ShoveHeight ?? 85) * (CELL_H / 76.0)),
            elapsed: 0,
            dur: Math.max(0.2, Number(zProps.ShoveTime ?? 0.3)),
            parabolic: true,
          };
          board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_CORPORATE_CONSULTANT_EFFECT");
          board.splats.push({ pam: "POPANIM_EFFECTS_ZOMBIE_CORPORATE_CONSULTANT_EFFECT", clip: "animation", x: shoveTarget.x, y: LAWN_Y + (curR + ZOMBIE_CELL_Y) * CELL_H - 36, scale: 0.95, elapsed: 0, dur: 0.55 });
        }
      }
    }
    return super.vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps);
  }
}

RtClassRegistry.registerOopClass("ZombieZCorpConsultant", ZombieZCorpConsultant, "Zombie", ZombieZCorpConsultant.binaryMetadata);
export default ZombieZCorpConsultant;
