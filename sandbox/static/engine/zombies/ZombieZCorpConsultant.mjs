/**
 * ZombieZCorpConsultant.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZCorpConsultant.
 * RTTI Inheritance: ZombieZCorpConsultant -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2413418 (207 virtual slots)
 * Bound Solstice Entities: consultant_template, zcorp_consultant, boss_mover
 */
import { Zombie, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const ZS_ZZCS_SHOVING = 16; // sub_bea2d8 (0xbea2d8): "ZZCS_Shoving" (enter=204, update=205, exit=206)

export class ZombieZCorpConsultant extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2413418",
    virtualSlotCount: 207,
    rttiChain: ["ZombieZCorpConsultant", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["consultant_template", "zcorp_consultant", "boss_mover"],
    referencedClipsAndEvents: [
      "idle",
      "walk",
      "eat",
      "die",
      "particles",
      "POPANIM_EFFECTS_ZOMBIE_CORPORATE_CONSULTANT_EFFECT",
      "animation",
      "particle_corporate_consultant_head",
      "particle_corporate_consultant_arm",
      "zombie_corporate_consultant_head",
      "zombie_corporate_consultant_jaw",
      "zombie_corporate_consultant_pupil",
      "zombie_corporate_consultant_skull",
      "zombie_corporate_consultant_hand_outer_04",
      "zombie_corporate_consultant_hand_outer_05",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieZCorpConsultant" });
    this._consultantSimTime = 0;
    this.m_timeToChangeDirection = 5.0; // +0x448 (f32_448), registered at 0xbea570
    this._consultantLaneSlide = null;
  }

  // sub_bea7ec (0xbea7ec): resolves ZombieZCorpConsultantProps from zombie +1088 property sheet handle
  cppConsultantProps() {
    const p = typeof this.cppProps === "function" ? this.cppProps() : null;
    if (p && Object.keys(p).length > 0) return p;
    return this.rawProps || {};
  }

  // TimeMgr::GetInstance()->m_curTime clock (unscaled simulation seconds)
  cppConsultantCurTime() {
    return Number(this._consultantSimTime || 0);
  }

  // ZZCS_Shoving has no pause animation; base walk/eat movement continues uninterrupted
  cppOwnsFrame() {
    return false;
  }

  // sub_beaab8 (0xbeaab8) & sub_c567d8 (0xc567d8): finds eligible non-hypnotized, movable, non-excluded zombies overlapping AttackRect on same row
  cppFindShoveTargets() {
    const b = this.m_board;
    if (!b || !Array.isArray(b.zombies)) return [];
    const props = this.cppConsultantProps();
    const atkSpec = props.AttackRect || { mX: 15, mY: 0, mWidth: 38, mHeight: 95 }; // ZOMBIEPROPERTIES.json ZombieZCorpConsultantDefault AttackRect
    const lawnX = Number(b.LAWN_X || 200);
    const cellW = Number(b.CELL_W || 64);
    const toBoardX = (sx) => (typeof b._screenToBoardX === "function" ? b._screenToBoardX(sx) : 200 + ((sx - lawnX) / cellW) * 64);
    const myBx = toBoardX(typeof this.x === "number" ? this.x : Number(this.boardX || lawnX));
    const facingRight = Boolean(this.walkingRight);
    const mX = Number(atkSpec.mX ?? 15);
    const mW = Number(atkSpec.mWidth ?? 38);
    const atkX0 = facingRight ? myBx + mX : myBx - mX - mW;
    const atkX1 = facingRight ? myBx + mX + mW : myBx - mX;
    const myRow = Number(this.row || 0);
    const excl = props.ShoveExcludeList || null;
    const out = [];

    for (let i = 0; i < b.zombies.length; i++) {
      const oz = b.zombies[i];
      if (!oz || oz === this) continue;
      if (!(oz.hp > 0) || oz.bleedingOut || oz.dyingHeadless || oz.mowedDown || oz.isDead || oz.isDying) continue;
      // sub_beaab8 (0xbeaab8): skips hypnotized (+0x173 bit 1), already tossing/lane-changing (+0x172 bit 2), flying, or immobilized (slot 76)
      if (oz.hypnotized || oz.isAlliedZomboid || oz.launchArc || oz._consultantLaneSlide || oz.flying || oz.isFlying) continue;
      if (oz.isGumObstacle || oz.isStatueObstacle || oz.canBePlantTossedWeak === false) continue;
      if (Number(oz.freezeTimer || 0) > 0 || Number(oz.stunTimer || 0) > 0) continue;
      if (Number(oz.row || 0) !== myRow) continue;

      const ozMeta = typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(oz) : null;
      const ozChain = (ozMeta && ozMeta.classChain) || oz.classChain || [];
      // sub_1366e28 (0x1366e28) on props->ShoveExcludeList (+592): returns 1 (restricted) when matched in excludelist or unmatched in includelist
      if (excl && Array.isArray(excl.List)) {
        const matched = excl.List.some((cls) => ozChain.includes(cls) || oz.id === cls || oz.typeName === cls);
        const isInclude = String(excl.ListType || "").toLowerCase() === "includelist";
        if (isInclude ? !matched : matched) continue;
      }

      const hitSpec = (ozMeta && ozMeta.props && ozMeta.props.HitRect) || oz.hitRectSpec || { mX: 0, mY: 0, mWidth: 34, mHeight: 95 };
      const ozBx = toBoardX(typeof oz.x === "number" ? oz.x : Number(oz.boardX || lawnX));
      const hitW = Math.max(20, Number(hitSpec.mWidth ?? 34));
      const hitX0 = ozBx - hitW * 0.5;
      const hitX1 = ozBx + hitW * 0.5;
      if (atkX0 < hitX1 && atkX1 > hitX0) {
        out.push(oz);
      }
    }
    return out;
  }

  // sub_beac64 (0xbeac64) & sub_beb2f8 (0xbeb2f8): 3-way choice {0: flip direction, 1: lane row-1, 2: lane row+1}, spawns consultant FX, resets +0x448
  cppChangeDirectionOrLane() {
    const b = this.m_board;
    const props = this.cppConsultantProps();
    const rows = Number((b && b.ROWS) || 5);
    const curRow = Number(this.row || 0);
    // sub_5ccfd0 over rodata 0x1bcf8d0 {0, 0, 3, 0}: uniform integer choice in {0, 1, 2}
    const choice = Math.floor(Math.random() * 3);
    let acted = false;

    if (choice === 1) {
      // sub_ab0740(board, curRow - 1) -> ZombieLaneChangingSubsystem sub_da0fa8(subsys, this, curRow - 1, 4)
      if (curRow - 1 >= 0 && !this._consultantLaneSlide) {
        const fromR = typeof this.visualRow === "number" ? this.visualRow : curRow;
        const nextR = curRow - 1;
        this.row = nextR;
        this._consultantLaneSlide = {
          fromRow: fromR,
          toRow: nextR,
          elapsed: 0,
          dur: Math.max(0.05, Number(props.SlideTime ?? 0.3)), // ZOMBIEPROPERTIES.json ZombieZCorpConsultantDefault SlideTime = 0.3
        };
        acted = true;
      }
    } else if (choice === 2) {
      // sub_ab0740(board, curRow + 1) -> ZombieLaneChangingSubsystem sub_da0fa8(subsys, this, curRow + 1, 4)
      if (curRow + 1 < rows && !this._consultantLaneSlide) {
        const fromR = typeof this.visualRow === "number" ? this.visualRow : curRow;
        const nextR = curRow + 1;
        this.row = nextR;
        this._consultantLaneSlide = {
          fromRow: fromR,
          toRow: nextR,
          elapsed: 0,
          dur: Math.max(0.05, Number(props.SlideTime ?? 0.3)), // ZOMBIEPROPERTIES.json ZombieZCorpConsultantDefault SlideTime = 0.3
        };
        acted = true;
      }
    } else {
      // choice == 0 (loc_beada8): sub_c3e6dc(this) -> flips horizontal walk direction via 0xc41290
      this.walkingRight = !this.walkingRight;
      acted = true;
    }

    if (acted && b) {
      // sub_beb2f8 (0xbeb2f8): spawns "POPANIM_EFFECTS_ZOMBIE_CORPORATE_CONSULTANT_EFFECT" clip "animation" at offset (-100, -240)
      if (typeof b._getPam === "function") {
        b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_CORPORATE_CONSULTANT_EFFECT");
      }
      const fxX = (typeof this.x === "number" ? this.x : 0) - 100.0;
      const fxY = (typeof this.y === "number" ? this.y : 160 + curRow * 76 + 62) - 240.0;
      if (typeof b._spawnPopAnimEffect === "function") {
        b._spawnPopAnimEffect("POPANIM_EFFECTS_ZOMBIE_CORPORATE_CONSULTANT_EFFECT", fxX, fxY, { clip: "animation" });
      }
    }

    const period = Number(props.TimeBetweenDirectionChanges ?? 5.0); // ZOMBIEPROPERTIES.json ZombieZCorpConsultantDefault TimeBetweenDirectionChanges = 5
    this.m_timeToChangeDirection = this.cppConsultantCurTime() + period;
    return acted ? 1 : 0;
  }

  // sub_c3d428 (0xc3d428) & sub_bea2d8 (0xbea2d8): state transition dispatcher including state 16 ("ZZCS_Shoving": 204/205/206)
  cppSetState(id, force = false) {
    const cur = typeof this.m_cppState === "number" ? this.m_cppState : ZOMBIE_STATE.WALK;
    if (cur === id && !force) return false;
    if (cur === ZS_ZZCS_SHOVING) {
      this.exitStateZzcsShoving(id);
    }
    this.m_cppState = id;
    this.m_cppStateTime = 0;
    if (id === ZS_ZZCS_SHOVING) {
      this.enterStateZzcsShoving(cur);
    }
    return true;
  }

  // Shared per-frame consultant step called from ZombieActionRuntime.mjs (default build) and cppStep (?engine=cpp)
  cppStepConsultant(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    if (this._consultantSteppedTick && this._consultantSteppedTick === this._consultantLastTickToken) {
      return false;
    }
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (this.cppState() === ZS_ZZCS_SHOVING) {
        this.cppSetState(ZOMBIE_STATE.WALK);
      }
      return false;
    }
    if (!this._consultantInited) {
      this._consultantInited = true;
      this._consultantSimTime = 0;
      this.m_cppState = ZOMBIE_STATE.WALK;
      this.setupFromProps(board);
    }

    this._consultantSimTime = Number(this._consultantSimTime || 0) + Number(dt || 0);

    // Advance smooth ZombieLaneChangingSubsystem slide (SlideTime = 0.3s)
    if (this._consultantLaneSlide) {
      const cls = this._consultantLaneSlide;
      cls.elapsed += Number(dt || 0) * Number(spdFactor ?? 1);
      const u = Math.max(0, Math.min(1, cls.elapsed / Math.max(0.05, cls.dur)));
      this.visualRow = cls.fromRow + (cls.toRow - cls.fromRow) * u;
      if (u >= 1) {
        this.row = cls.toRow;
        this.visualRow = cls.toRow;
        this._consultantLaneSlide = null;
      }
    }

    if (this.cppState() === ZS_ZZCS_SHOVING) {
      this.updateStateZzcsShoving();
    } else if (!this.eating) {
      this.updateStateWalk();
    }
    return false;
  }

  // ?engine=cpp core hook: delegates to cppStepConsultant and guards against duplicate stepping in ZombieActionRuntime.mjs
  cppStep(dt, spdFactor, board) {
    this._consultantLastTickToken = null;
    this.cppStepConsultant(dt, spdFactor, board);
    const tok = {};
    this._consultantSteppedTick = tok;
    this._consultantLastTickToken = tok;
    return this.cppOwnsFrame();
  }

  // ZombieZCorpConsultant::vfunc_124 @ 0xbea948
  updateStateWalk() {
    // 0xbea948..0xbeaab8: if cond 23 (hypnotized, sub_c3e44c) runs base walk only; else checks sub_beaab8 -> state 16, or flips at x>800 / runs sub_beac64
    const isHypno = Boolean(this.hypnotized) || (typeof this.cppHasCondition === "function" && this.cppHasCondition(23));
    if (isHypno) {
      return 0;
    }

    const b = this.m_board;
    const lawnX = Number((b && b.LAWN_X) || 200);
    const cellW = Number((b && b.CELL_W) || 64);
    const toBoardX = (sx) => (b && typeof b._screenToBoardX === "function" ? b._screenToBoardX(sx) : 200 + ((sx - lawnX) / cellW) * 64);
    const myBx = toBoardX(typeof this.x === "number" ? this.x : Number(this.boardX || lawnX));

    // Only query shove / lane changes once consultant has entered the active board boundary
    if (myBx <= 830.0) {
      const targets = this.cppFindShoveTargets();
      if (targets.length > 0) {
        this.cppSetState(ZS_ZZCS_SHOVING);
        return 1;
      }
    }

    if (this.cppConsultantCurTime() < this.m_timeToChangeDirection) {
      // 0xbeaa58..0xbeaa74: if sub_c3e6dc(this) == 1 (walking right) && m_position.x > 800.0f, sets direction to 0 (left) via 0xc41290
      if (this.walkingRight && myBx > 800.0) {
        this.walkingRight = false;
      }
      return 0;
    }

    return this.cppChangeDirectionOrLane();
  }

  // ZombieZCorpConsultant::vfunc_169 @ 0xbea770
  setupFromProps(board = null) {
    // 0xbea770..0xbea7ec: sets f32_448 (m_timeToChangeDirection) = TimeMgr::m_curTime + props->TimeBetweenDirectionChanges (+0x248 = 5.0s)
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    const props = this.cppConsultantProps();
    const period = Number(props.TimeBetweenDirectionChanges ?? 5.0); // ZOMBIEPROPERTIES.json ZombieZCorpConsultantDefault TimeBetweenDirectionChanges = 5
    this.m_timeToChangeDirection = this.cppConsultantCurTime() + period;
    return props;
  }

  // ZombieZCorpConsultant::vfunc_204 @ 0xbeae98
  enterStateZzcsShoving(_prevState = ZOMBIE_STATE.WALK) {
    // 0xbeae98..0xbeb2e8: tosses each sub_beaab8 target by ForwardShovePercentage * -64.0f and +-76.0f (1 row) with ShoveHeight (+0x238=85) & ShoveTime (+0x23c=0.3)
    const b = this.m_board;
    const props = this.cppConsultantProps();
    const targets = this.cppFindShoveTargets();
    if (targets.length === 0) {
      this.cppSetState(ZOMBIE_STATE.WALK);
      return 0;
    }

    const rows = Number((b && b.ROWS) || 5);
    const lawnX = Number((b && b.LAWN_X) || 200);
    const cellW = Number((b && b.CELL_W) || 64);
    const curRow = Number(this.row || 0);
    const fwdPct = Number(props.ForwardShovePercentage ?? 1.0); // ZOMBIEPROPERTIES.json ZombieZCorpConsultantDefault ForwardShovePercentage = 1 (BossMover = 0)
    const shoveH = Number(props.ShoveHeight ?? 85.0); // ZOMBIEPROPERTIES.json ZombieZCorpConsultantDefault ShoveHeight = 85
    const shoveDur = Math.max(0.05, Number(props.ShoveTime ?? 0.3)); // ZOMBIEPROPERTIES.json ZombieZCorpConsultantDefault ShoveTime = 0.3

    for (let i = 0; i < targets.length; i++) {
      const oz = targets[i];
      const canUp = curRow - 1 >= 0; // sub_ab05ac(board, curRow - 1)
      const canDown = curRow + 1 < rows; // sub_ab05ac(board, curRow + 1)
      let rowDelta = 0;
      if (canUp && canDown) {
        // 0xbeb0dc: Mersenne Twister u < 0.5f picks -76.0f vs +76.0f
        rowDelta = Math.random() < 0.5 ? -1 : 1;
      } else if (canDown) {
        rowDelta = 1;
      } else if (canUp) {
        rowDelta = -1;
      }

      const nextRow = Math.max(0, Math.min(rows - 1, curRow + rowDelta));
      const startX = typeof oz.x === "number" ? oz.x : lawnX;
      // 0xbeb120..0xbeb14c: targetX = oz->x + ForwardShovePercentage * (-64.0f), clamped to >= board left min X
      const endX = Math.max(lawnX + 0.25 * cellW, startX - fwdPct * cellW);
      oz.row = nextRow;
      oz.visualRow = nextRow;
      oz.eating = false;
      oz.launchArc = {
        startX,
        endX,
        apexPx: shoveH,
        elapsed: 0,
        dur: shoveDur,
      };
    }
    return targets.length;
  }

  // ZombieZCorpConsultant::vfunc_205 @ 0xbeb2e8
  updateStateZzcsShoving() {
    // 0xbeb2e8..0xbeb2f4: invokes Zombie::vfunc_62 (0xc41d24) returning immediately to state 1 (WALK)
    return this.cppSetState(ZOMBIE_STATE.WALK);
  }

  // ZombieZCorpConsultant::vfunc_206 @ 0xbeb2f4
  exitStateZzcsShoving(_nextState = ZOMBIE_STATE.WALK) {
    // 0xbeb2f4..0xbeb2f8: 1-instruction ret
  }
}
