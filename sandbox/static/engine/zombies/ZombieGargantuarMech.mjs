/**
 * ZombieGargantuarMech.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGargantuarMech.
 * RTTI Inheritance: ZombieGargantuarMech -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e5b78 (218 virtual slots)
 * Bound Solstice Entities: future_gargantuar, future_gargantuar_s18, future_gargantuar_template
 */
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const STATE_GARG_EMP_STUN = 18; // ZombieGargantuarMech sub_b491a0 (0xb491a0): ZS_GARG_EMPeachStun (slots 212, 213, 214)
const STATE_GARG_EYE_LASER = 19; // ZombieGargantuarMech sub_b491a0 (0xb491a0): ZS_GARG_EyeLaserFiring (slots 215, 216, 217)
const FLT_MAX_SENTINEL = 3.4028235e38;
const EYE_LASER_BASE_START_SEC = 53.0 / 30.0; // BASE effect "laser_start" is frames 0..52 at 30 fps
const EYE_LASER_REACH_BU = 1000.0; // beam length limit: the 1000.0f that sub_b11294 (0xb11294) loads

export class ZombieGargantuarMech extends ZombieGargantuar {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e5b78",
    virtualSlotCount: 218,
    rttiChain: ["ZombieGargantuarMech", "ZombieGargantuar", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["future_gargantuar", "future_gargantuar_s18", "future_gargantuar_template"],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BEAM",
      "laser_beam",
      "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BASE",
      "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_SCORCH",
      "laser_hit",
      "stun",
      "POPANIM_EFFECTS_EMPEACH_DAMAGE",
      "laser_start",
      "laser_idle",
      "onEyeLaserStartComplete",
      "Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay",
      "laser_end",
      "onEyeLaserEndComplete",
      "Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay_End",
    ],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieGargantuarMech" });
  }

  // sub_b4b824 (0xb4b824): resolves ZombieGargantuarMechProps from zombie +0x440 weak pointer
  cppResolveGargMechProps() {
    const merged = {};
    if (typeof this.cppProps === "function") {
      Object.assign(merged, this.cppProps() || {});
    }
    if (this.rawProps) Object.assign(merged, this.rawProps);
    if (this.extraProps) Object.assign(merged, this.extraProps);
    return merged;
  }

  // TimeMgr::GetInstance()->m_curTime simulation clock
  cppNowTime() {
    if (typeof this.cppTime === "function") {
      const t = this.cppTime();
      if (t > 0) return t;
    }
    const b = this.m_board;
    return Number((b && (b.time ?? b.animTime)) || this._gargSimClock || 0);
  }

  // Detects active Condition 29 ("empea") across runtime stunTimer/empStunTimer fields and board condition enum
  cppReadActiveEmpDuration() {
    const conds = this.activeConditions || {};
    const empStunViaTimer = (!this._hasStunGasFx && !(Number(this.headStunFxTimer || 0) > 0) && Number(this.stunTimer || 0) > 0)
      ? Number(this.stunTimer)
      : 0;
    const timerVal = Math.max(
      empStunViaTimer,
      Number(conds.empea || 0),
      Number(this.empStunTimer || 0),
      Number(this.empeaTimer || 0),
      Number(this.empTimer || 0),
      Number(this.mechStunTimer || 0)
    );
    if (timerVal > 0) return timerVal;
    if (typeof this.cppHasCondition === "function" && this.cppHasCondition(29)) {
      return 5.0;
    }
    return 0.0;
  }

  // sub_62867c (0x62867c): BoardEntity::IsOnScreen check on 600p collision box (mY < 601, mX < 826, mX+mW+25 >= 0, mY+mH >= 0)
  cppIsOnScreen600p(board) {
    if (!board) return true;
    const lawnX = Number(board.LAWN_X) || 200;
    const cellW = Number(board.CELL_W) || 64;
    const boardX = typeof board._screenToBoardX === "function"
      ? board._screenToBoardX(this.x)
      : (200.0 + ((Number(this.x) - lawnX) / cellW) * 64.0);
    const boardY = 222.0 + (Number(this.row) || 0) * 76.0;
    const props = this.cppResolveGargMechProps();
    const hr = props.HitRect || { mX: 32, mY: 10, mWidth: 55, mHeight: 165 };
    const ac = props.ArtCenter || { x: 90, y: 125 };
    const scale = this.shrunk ? 0.5 : 1.0;
    const w = Math.round(Number(hr.mWidth ?? 55) * scale);
    const h = Math.round(Number(hr.mHeight ?? 165) * scale);
    const offX = Number(hr.mX ?? 32) - Number(ac.x ?? 90);
    const offY = Number(hr.mY ?? 10) - Number(ac.y ?? 125);
    const rx = Math.round(boardX + (this.walkingRight ? -(offX + Number(hr.mWidth ?? 55)) : offX) * scale);
    const ry = Math.round(boardY + offY * scale);
    return ry < 601 && rx < 826 && (rx + w + 25) >= 0 && (ry + h) >= 0;
  }

  // sub_b4c6a8 (0xb4c6a8): picks random target point in [240, m_posX - rand(EyeLaserMinDistance..EyeLaserMaxDistance)] x [200, 499] BU
  // and extends endPos by EyeLaserSweepLength (140 BU) along the ray from Gargantuar Prime to startPos
  cppPickEyeLaserSweep() {
    const b = this.m_board;
    if (!b) return false;
    const props = this.cppResolveGargMechProps();
    const minDist = Number(props.EyeLaserMinDistance ?? 65.0);
    const maxDist = Number(props.EyeLaserMaxDistance ?? 500.0);
    const sweepLenBu = Number(props.EyeLaserSweepLength ?? 140.0);
    const lawnX = Number(b.LAWN_X) || 200;
    const lawnY = Number(b.LAWN_Y) || 160;
    const cellW = Number(b.CELL_W) || 64;
    const cellH = Number(b.CELL_H) || 76;

    const zBoardX = 200.0 + ((Number(this.x) - lawnX) / cellW) * 64.0;
    const zBoardY = 222.0 + (Number(this.row) || 0) * 76.0;
    const span = Math.max(0.0, maxDist - minDist);
    const randDist = Math.min(minDist, maxDist) + Math.random() * span;
    const lawnMinXBu = 240.0; // *(int32_t*)(board + 0x440) + 40 = 200 + 40 in sub_b4c6a8 (0xb4c6a8)
    const availX = Math.trunc((zBoardX - randDist) - lawnMinXBu);
    if (availX < 1) {
      return false;
    }

    const startXBu = lawnMinXBu + Math.floor(Math.random() * availX);
    const startYBu = 200.0 + Math.floor(Math.random() * 300); // [160 + 40, 160 + 380 - 41] in sub_b4c6a8 (0xb4c6a8)
    let dx = startXBu - zBoardX;
    let dy = startYBu - zBoardY;
    const len = Math.hypot(dx, dy);
    if (len > 1e-5) {
      dx /= len;
      dy /= len;
    } else {
      dx = 0.0;
      dy = 0.0;
    }
    const endXBu = startXBu + dx * sweepLenBu;
    const endYBu = startYBu + dy * sweepLenBu;

    const toScreenX = (bx) => lawnX + ((bx - 200.0) / 64.0) * cellW;
    const toScreenY = (by) => lawnY + ((by - 160.0) / 76.0) * cellH;
    this._laserSweepTarget = {
      startX: toScreenX(startXBu),
      startY: toScreenY(startYBu),
      endX: toScreenX(endXBu),
      endY: toScreenY(endYBu),
    };
    return true;
  }

  // Callback "onEyeLaserStartComplete" from sub_11c975c (0x11c975c): starts EyeLaserTracker phase 1 and loops "laser_idle"
  cppOnEyeLaserStartComplete() {
    if (this.m_cppState !== STATE_GARG_EYE_LASER) return;
    const props = this.cppResolveGargMechProps();
    this._laserStartComplete = true; // this->u8_4d4 = 1
    this._trackerPhase = 1; // i32_48c = 1 (warm-up)
    this._trackerTime = 0.0;
    this._trackerFastAbort = false; // u8_490 = 0
    this._trackerWarmUp = Math.max(0.05, Number(props.EyeLaserWarmUpTime ?? 0.5));
    this._trackerSweepDur = Math.max(0.1, Number(props.EyeLaserSweepTime ?? 1.0));
    this._trackerTotalDmg = Math.max(0, Number(props.EyeLaserTotalDamage ?? 1000.0));

    const tgt = this._laserSweepTarget || {
      startX: Number(this.x) - 180,
      startY: 300,
      endX: Number(this.x) - 320,
      endY: 300,
    };
    this._gargMechLaserState = {
      active: true,
      elapsed: 0,
      warmUp: this._trackerWarmUp,
      sweepDur: this._trackerSweepDur,
      startX: tgt.startX,
      startY: tgt.startY,
      endX: tgt.endX,
      endY: tgt.endY,
      curX: tgt.startX,
      curY: tgt.startY,
      reachBu: 0,
      sweeping: false,
      laserDmg: this._trackerTotalDmg,
    };
    this.cppPlayAnim("laser_idle", "loop");
  }

  // Callback "onEyeLaserEndComplete" from sub_11c9a18 (0x11c9a18): returns to ZS_Walk (Zombie::vfunc_62)
  cppOnEyeLaserEndComplete() {
    if (this.m_cppState === STATE_GARG_EYE_LASER) {
      this.cppTransitionGargMechState(ZOMBIE_STATE.WALK);
    }
  }

  // Unified state transition helper for both ?engine=cpp and default runtime
  cppTransitionGargMechState(nextState) {
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppSetState === "function") {
      return this.cppSetState(nextState);
    }
    const prev = typeof this.m_cppState === "number" ? this.m_cppState : ZOMBIE_STATE.WALK;
    if (prev === nextState) return false;
    if (prev === STATE_GARG_EMP_STUN) this.exitStateEMPeachStun(nextState);
    else if (prev === STATE_GARG_EYE_LASER) this.exitStateEyeLaserFiring(nextState);
    this.m_cppState = nextState;
    this.m_cppStateTime = 0;
    if (nextState === ZOMBIE_STATE.WALK) this.enterStateWalk(prev);
    else if (nextState === STATE_GARG_EMP_STUN) this.enterStateEMPeachStun(prev);
    else if (nextState === STATE_GARG_EYE_LASER) this.enterStateEyeLaserFiring(prev);
    return true;
  }

  // Per-frame default-build bridge invoked in BoardUpdate.mjs right after cppStep
  cppStepDefaultGargMech(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    // Zombie::vfunc_29 (0xc3d7a0): while the speed factor (+0x168) is 0 neither the state update nor the state clock
    // (+0x160) runs, and the zombie's animation holds its frame
    const held = !(spdFactor > 0);
    const sdt = held ? 0 : dt * spdFactor;
    this._gargSimClock = (this._gargSimClock || 0) + dt;
    if (!this._gargMechInited) {
      this._gargMechInited = true;
      this.m_cppState = ZOMBIE_STATE.WALK;
      this.setupFromProps();
      this.enterStateWalk(0);
    }

    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (this._gargMechLaserState || this._cppAnim) {
        this.onRemovedFromBoardForGameObject();
      }
      return false;
    }

    const empRem = this.cppReadActiveEmpDuration();
    if (empRem > 0 && this.m_cppState !== STATE_GARG_EMP_STUN) {
      this._gargThrowingImp = false;
      this._pendingWindupAction = null;
      this.smashTimer = 0;
      this.smashElapsed = 0;
      this.smashClipOffset = 0;
      // PlantEMPea applies Condition 29 ("empea") -> ZombieGargantuarMech::vfunc_69 (0xb4baf4)
      this.onHitByEmp(Math.max(0.5, empRem - (22.0 / 30.0)), 0);
    }

    this.m_cppStateTime = (this.m_cppStateTime || 0) + (this.m_cppState === STATE_GARG_EMP_STUN ? dt : sdt);
    if (typeof this.cppAdvanceAnim === "function") {
      this.cppAdvanceAnim(this.m_cppState === STATE_GARG_EMP_STUN ? dt : sdt);
    }
    // ZombieGargantuarMech::vfunc_29 (0xb4b444): a suspended mech (sub_c419d4) drops its eye laser at once
    if (this.cppIsSuspended()) this.cppAbortEyeLaserTracker();
    // vfunc_29 advances the tracker by the board clock (TimeMgr +0x28), not by the zombie's chill rate
    this.updateObject(dt);

    if (this.m_cppState === STATE_GARG_EMP_STUN) {
      this.eating = false;
      this._gsActive = false;
      this.onEMPStun();
      this.updateStateEMPeachStun();
      return this.m_cppState === STATE_GARG_EMP_STUN;
    }

    if (this.m_cppState === STATE_GARG_EYE_LASER) {
      this.eating = false;
      this._gsActive = false;
      if (!held) this.updateStateEyeLaserFiring();
      return true;
    }

    if (!(this.smashTimer > 0) && !this.eating && spdFactor > 0) {
      this.updateStateWalk();
      if (this.m_cppState === STATE_GARG_EYE_LASER) {
        this.eating = false;
        this._gsActive = false;
        return true;
      }
    }
    return false;
  }

  // ZombieGargantuarMech::vfunc_12 @ 0xb4b938
  onRemovedFromBoardForGameObject() {
    // Destroys attached Effect_PopAnim rigs (+1120 beam, +1112 base, +1128 scorch) via sub_8aeb28 (0xb4b938)
    this._gargMechLaserState = null;
    this._trackerPhase = 0;
    this._beamStartVisible = false;
    if (this._cppAnim && typeof this.cppStopAnim === "function") {
      this.cppStopAnim();
    }
  }

  // ZombieGargantuarMech::vfunc_14 @ 0xb4ae00
  serializeEntityState(_renderCtx) {
    // Registers sub_b4aea4 (0xb4aea4) eye-laser draw delegate at layer 500000 via sub_135a5cc (0xb4ae00)
    return Boolean(this._gargMechLaserState && this._gargMechLaserState.active);
  }

  // ZombieGargantuarMech::vfunc_26 @ 0xb4ad28
  syncLinkedRiderTransform(hidden = 0) {
    // Toggles m_beamStartRig (+1112) visibility via sub_ac4638(rig, (~hidden) & 1) (0xb4ad28)
    this._beamStartVisible = ((~Number(hidden)) & 1) !== 0;
    return this._beamStartVisible;
  }

  // ZombieGargantuarMech::vfunc_29 @ 0xb4b444
  updateObject(dt = 1.0 / 60.0) {
    const stepDt = typeof dt === "number" && dt > 0 ? dt : (1.0 / 60.0);
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      this._gargMechLaserState = null;
      this._trackerPhase = 0;
      return;
    }

    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn) {
      const empRem = this.cppReadActiveEmpDuration();
      if (empRem > 0 && this.cppState() !== STATE_GARG_EMP_STUN) {
        this.onHitByEmp(Math.max(0.5, empRem - (22.0 / 30.0)), 0);
      }
    }

    // The three Effect_PopAnims (vfunc_169 0xb4a6fc) run on the board clock: BEAM and SCORCH loop, BASE plays
    // "laser_start" once, then loops "laser_idle" (vfunc_215) until vfunc_216 switches it to "laser_end"
    if (this.m_cppState === STATE_GARG_EYE_LASER) {
      this._laserFxTime = Number(this._laserFxTime || 0) + stepDt;
      this._laserBaseTime = Number(this._laserBaseTime || 0) + stepDt;
      if (this._laserBaseClip === "laser_start" && this._laserBaseTime >= EYE_LASER_BASE_START_SEC) {
        this._laserBaseClip = "laser_idle";
        this._laserBaseTime -= EYE_LASER_BASE_START_SEC;
      }
    }

    // sub_b11294(this + 1160, dt) (0xb11294): advance EyeLaserTracker phases 1 (warmUp) -> 2 (sweep + DPS) -> 3 (fadeOut) -> 0
    const phase = Number(this._trackerPhase || 0);
    if (phase === 0) {
      if (this._gargMechLaserState) this._gargMechLaserState.active = false;
      return;
    }

    const adv = this._trackerFastAbort ? (stepDt * 2.0) : stepDt; // *(uint8_t*)(tracker + 8) != 0 doubles dt (0xb11294)
    this._trackerTime = Number(this._trackerTime || 0) + adv;
    const warmDur = Math.max(0.05, Number(this._trackerWarmUp ?? 0.5));
    const swpDur = Math.max(0.1, Number(this._trackerSweepDur ?? 1.0));
    const ls = this._gargMechLaserState;

    if (phase === 1) {
      if (ls) {
        ls.active = true;
        // sub_b11294 (0xb11294): beam length limit = ease 2 (u*u) of t / warmUp times 1000.0f
        const u1 = Math.min(1.0, this._trackerTime / warmDur);
        ls.reachBu = EYE_LASER_REACH_BU * u1 * u1;
        ls.curX = ls.startX;
        ls.curY = ls.startY;
        ls.sweeping = false;
      }
      if (this._trackerTime > warmDur) {
        this._trackerPhase = 2;
        this._trackerTime = 0.0;
      }
      return;
    }

    if (phase === 2) {
      const uSw = Math.min(1.0, Math.max(0.0, this._trackerTime / swpDur));
      if (ls) {
        ls.active = true;
        ls.reachBu = EYE_LASER_REACH_BU;
        ls.curX = ls.startX + (ls.endX - ls.startX) * uSw;
        ls.curY = ls.startY + (ls.endY - ls.startY) * uSw;
        ls.sweeping = true;
      }
      // sub_86f770 (0x86f770) & vfunc_35 in ZombieGargantuarMech::vfunc_29 (0xb4b444): continuous DPS = (EyeLaserTotalDamage / EyeLaserSweepTime) * dt
      const b = this.m_board;
      if (b && ls && Array.isArray(b.plants)) {
        const lawnX = Number(b.LAWN_X) || 200;
        const lawnY = Number(b.LAWN_Y) || 160;
        const cellW = Number(b.CELL_W) || 64;
        const cellH = Number(b.CELL_H) || 76;
        const plantCellY = Number(b.PLANT_CELL_Y) || 0.78;
        const stepLaserDmg = (Number(this._trackerTotalDmg ?? 1000.0) / swpDur) * stepDt;
        for (let pi = b.plants.length - 1; pi >= 0; pi--) {
          const p = b.plants[pi];
          if (!p || !(p.hp > 0) || p.isPad || p.invulnerable || p.isMint) continue;
          const px = typeof p.worldX === "number" ? p.worldX : (lawnX + (Number(p.col) + 0.5) * cellW);
          const py = lawnY + (Number(p.row) + plantCellY) * cellH;
          if (Math.abs(px - ls.curX) <= cellW * 0.48 && Math.abs(py - ls.curY) <= cellH * 0.50) {
            if (typeof b._damagePlantFromEat === "function") {
              // the beam's DamageInfo carries fire | ash_death | friendly_fire (0x100a00): not a bite, and a plant it
              // kills dies through Plant::Die's fire branch with POPANIM_EFFECTS_PLANT_BURNT (0x1273244)
              b._damagePlantFromEat(this, p, stepLaserDmg, { burn: true, fire: true });
            } else {
              p.hp = Math.max(0, Number(p.hp) - stepLaserDmg);
            }
          }
        }
        // 0xb4b580 -> sub_86f770: a point query with mask 0x26 (zombies, grid items, plants), no team test; the row
        // is floor((y - 160) / 76) and an entity takes the tick when its rect (vfunc_20) holds the truncated point.
        // The DamageInfo carries fire | ash_death | friendly_fire (0x100a00)
        const bx = Math.trunc(200.0 + ((ls.curX - lawnX) / cellW) * 64.0);
        const by = Math.trunc(160.0 + ((ls.curY - lawnY) / cellH) * 76.0);
        const beamRow = Math.floor((by - 160.0) / 76.0);
        if (Array.isArray(b.zombies) && typeof b._getZombieCollisionRectBoard === "function") {
          for (let zi = b.zombies.length - 1; zi >= 0; zi--) {
            const oz = b.zombies[zi];
            if (!oz || oz === this || !(oz.hp > 0) || oz.row !== beamRow) continue;
            const r = b._getZombieCollisionRectBoard(oz);
            if (!r || bx < r.mX || bx >= r.mX + r.mWidth || by < r.mY || by >= r.mY + r.mHeight) continue;
            b._damageZombie(oz, stepLaserDmg, false, [], true, { damageFlags: ["fire", "ash_death", "friendly_fire"] });
          }
        }
        if (Array.isArray(b.gridItems)) {
          for (let gi = b.gridItems.length - 1; gi >= 0; gi--) {
            const g = b.gridItems[gi];
            if (!g || !g.destructible || !(g.hp > 0) || g.row !== beamRow) continue;
            // GridItem::vfunc_20 (0x806550): {200 + col * 64 + HitRectOffsetX, 159 + row * 76,
            // 64 + HitRectOffsetWidth, 76}
            const gp = g.props || (g.obb && g.obb.props && g.obb.props.objdata) || {};
            const gx0 = 200 + g.col * 64 + Math.trunc(Number(gp.HitRectOffsetX || 0));
            const gw = 64 + Math.trunc(Number(gp.HitRectOffsetWidth || 0));
            const gy0 = 159 + g.row * 76;
            if (bx < gx0 || bx >= gx0 + gw || by < gy0 || by >= gy0 + 76) continue;
            g.hp -= stepLaserDmg;
            if (g.hp <= 0 && typeof b._h4_destroyGridItemWithEffects === "function") {
              b._h4_destroyGridItemWithEffects(gi, true);
            }
          }
        }
      }
      if (this._trackerTime > swpDur) {
        this._trackerPhase = 3;
        this._trackerTime = 0.0;
      }
      return;
    }

    if (phase === 3) {
      if (ls) {
        ls.sweeping = false;
        // ease 3 (2u - u*u) brings the limit from 1000 down to 0 over the warm-up time again
        const u3 = Math.min(1.0, this._trackerTime / warmDur);
        ls.reachBu = EYE_LASER_REACH_BU * (1.0 - u3) * (1.0 - u3);
      }
      if (this._trackerTime > warmDur) {
        this._trackerPhase = 0;
        this._trackerTime = 0.0;
        if (ls) ls.active = false;
      }
    }
  }

  // the jump to the fade-out shared by vfunc_29 (suspended) and vfunc_217 (state exit): tracker +8 set (sub_b11294
  // doubles dt), and unless it is already fading, phase 3 from t = 0
  cppAbortEyeLaserTracker() {
    if (Number(this._trackerPhase || 0) === 0) return;
    this._trackerFastAbort = true;
    if (this._trackerPhase !== 3) {
      this._trackerPhase = 3;
      this._trackerTime = 0.0;
    }
  }

  // ZombieGargantuarMech::vfunc_69 @ 0xb4baf4
  onHitByEmp(stunDuration = 5.0, empLevel = 0) {
    // Stores f32_450 = stunDuration, i32_4d8 = empLevel, and transitions to state 18 (ZS_GARG_EMPeachStun) (0xb4baf4)
    this._empStunDuration = Number(stunDuration) > 0 ? Number(stunDuration) : 5.0;
    this._empStunLevel = Number(empLevel) | 0;
    return this.cppTransitionGargMechState(STATE_GARG_EMP_STUN);
  }

  // ZombieGargantuarMech::vfunc_70 @ 0xb4bb0c
  onEMPStun() {
    // True when in state 18 (ZS_GARG_EMPeachStun), frozen (cond 2), or cond 56 (0xb4bb0c)
    const st = typeof this.m_cppState === "number" ? this.m_cppState : ZOMBIE_STATE.WALK;
    if (st === STATE_GARG_EMP_STUN) return true;
    const conds = this.activeConditions || {};
    if ((this.freezeTimer || 0) > 0 || conds.freeze > 0) return true;
    return Boolean(typeof this.cppHasCondition === "function" && (this.cppHasCondition(2) || this.cppHasCondition(56)));
  }

  // ZombieGargantuarMech::vfunc_117 @ 0xc02498
  canDropHead() {
    // Returns 0 (false) (0xc02498)
    return false;
  }

  // ZombieGargantuarMech::vfunc_123 @ 0xb4c498
  enterStateWalk(_prevState) {
    // Initializes m_endTimeOfLastLaserAttack (+0x4d0) to m_curTime - 0.5 * EyeLaserDelayBetweenShots on first walk entry (0xb4c498)
    this._walkEnteredOnce = true;
    if (typeof this._lastLaserEndTime !== "number") {
      const props = this.cppResolveGargMechProps();
      const delay = Number(props.EyeLaserDelayBetweenShots ?? 15.0);
      this._lastLaserEndTime = this.cppNowTime() + delay * -0.5;
    }
    if (this._cppAnim && typeof this.cppStopAnim === "function") {
      this.cppStopAnim();
    }
  }

  // ZombieGargantuarMech::vfunc_124 @ 0xb4c534
  updateStateWalk() {
    if (!this._walkEnteredOnce) {
      this.enterStateWalk(0);
    }
    const b = this.m_board;
    const now = this.cppNowTime();
    if (!this.cppIsOnScreen600p(b)) {
      // loc_b4c5e8: while off-screen, reset m_endTimeOfLastLaserAttack = m_curTime (0xb4c534)
      this._lastLaserEndTime = now;
      return;
    }

    const props = this.cppResolveGargMechProps();
    const delay = Number(props.EyeLaserDelayBetweenShots ?? 15.0);
    const isHypno = Boolean(this.hypnotized || (typeof this.cppHasCondition === "function" && this.cppHasCondition(23)));

    // (delay - (now - m_endTimeOfLastLaserAttack)) < 0.0f && trackerPhase == 0 && (u8_24 & 2) != 0 (0xb4c534)
    if ((delay - (now - Number(this._lastLaserEndTime ?? 0))) < 0.0 && Number(this._trackerPhase || 0) === 0 && !isHypno) {
      if (this.cppPickEyeLaserSweep()) {
        this.cppTransitionGargMechState(STATE_GARG_EYE_LASER);
        return;
      }
      // loc_b4c668: no valid sweep range ahead of house -> reset m_endTimeOfLastLaserAttack = now
      this._lastLaserEndTime = now;
    }
  }

  // ZombieGargantuarMech::vfunc_169 @ 0xb4a6fc
  setupFromProps() {
    // sub_b10984 (0xb10984): configure EyeLaserTracker warmUp (+0x2c4) & sweepTime (+0x2c8) and preload 3 laser Effect_PopAnim assets (0xb4a6fc)
    const props = this.cppResolveGargMechProps();
    this._trackerWarmUp = Number(props.EyeLaserWarmUpTime ?? 0.5);
    this._trackerSweepDur = Number(props.EyeLaserSweepTime ?? 1.0);
    this._trackerTotalDmg = Number(props.EyeLaserTotalDamage ?? 1000.0);
    this._trackerPhase = 0;
    this._trackerTime = 0.0;
    this._trackerFastAbort = false;
    this._laserStartComplete = false;
    this._beamStartVisible = false;

    const b = this.m_board;
    if (b && typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BEAM");
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BASE");
      b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_SCORCH");
    }
  }

  // ZombieGargantuarMech::vfunc_191 @ 0xc024a0
  getSpawnedImpType() {
    // Returns 0 (no mech-pilot death spawn; thrown Imp uses ZombieGargantuarProps.ImpType) (0xc024a0)
    return "";
  }

  // ZombieGargantuarMech::vfunc_192 @ 0xc024a8
  isGroundedForShadow() {
    // Returns 0 (false) (0xc024a8)
    return false;
  }

  // ZombieGargantuarMech::vfunc_212 @ 0xb4bb5c
  enterStateEMPeachStun(_prevState) {
    // sub_11c9410 (0x11c9410): play "stun_start" -> "onStunStartEnd" ("stun_idle"), attach "POPANIM_EFFECTS_EMPEACH_DAMAGE" ("stun", scale 1.7), play SoundOnDeactivate (0xb4bb5c)
    this._stunRecovering = false;
    const b = this.m_board;
    const props = this.cppResolveGargMechProps();
    if (b && typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_EMPEACH_DAMAGE");
    }
    const deactSfx = String(props.SoundOnDeactivate || this.soundOnDeactivate || "");
    if (deactSfx && b && typeof b._playSfx === "function") {
      const panCol = (Number(this.x) - (Number(b.LAWN_X) || 0)) / (Number(b.CELL_W) || 64);
      b._playSfx(deactSfx, panCol);
    }
    this.cppPlayAnim("stun_start", "once", () => {
      if (this.m_cppState === STATE_GARG_EMP_STUN && !this._stunRecovering) {
        this.cppPlayAnim("stun_idle", "loop");
      }
    });
  }

  // ZombieGargantuarMech::vfunc_213 @ 0xb4bc60
  updateStateEMPeachStun() {
    // When stateTime > f32_450, calls sub_11c9c04 (0x11c9c04 -> play "stun_end" once) and sets f32_450 = FLT_MAX; exits to ZS_Walk when "stun_end" finishes (0xb4bc60)
    const stateElapsed = Number(this.m_cppStateTime || 0);
    const limit = typeof this._empStunDuration === "number" ? this._empStunDuration : 5.0;
    if (!this._stunRecovering && stateElapsed > limit) {
      this._stunRecovering = true;
      this._empStunDuration = FLT_MAX_SENTINEL;
      this.cppPlayAnim("stun_end", "once", () => {
        if (this.m_cppState === STATE_GARG_EMP_STUN) {
          this.cppTransitionGargMechState(ZOMBIE_STATE.WALK);
        }
      });
      return;
    }
    if (this._stunRecovering && (!this._cppAnim || this._cppAnim.done)) {
      this.cppTransitionGargMechState(ZOMBIE_STATE.WALK);
    }
  }

  // ZombieGargantuarMech::vfunc_214 @ 0xb4bcc8
  exitStateEMPeachStun(_nextState) {
    // sub_7bf5ec(this, "stun") (0x7bf5ec) and play props + 760 SoundOnActivate ("Play_Zomb_Future_Gargantuar_Mvmt_Activate") (0xb4bcc8)
    this._stunRecovering = false;
    const b = this.m_board;
    const props = this.cppResolveGargMechProps();
    const actSfx = String(props.SoundOnActivate || this.soundOnActivate || "");
    if (actSfx && b && typeof b._playSfx === "function") {
      const panCol = (Number(this.x) - (Number(b.LAWN_X) || 0)) / (Number(b.CELL_W) || 64);
      b._playSfx(actSfx, panCol);
    }
    if (this._cppAnim && typeof this.cppStopAnim === "function") {
      this.cppStopAnim();
    }
  }

  // ZombieGargantuarMech::vfunc_215 @ 0xb4bd04
  enterStateEyeLaserFiring(_prevState) {
    // Clears m_laserStartComplete (+0x4d4), plays "laser_start" -> "onEyeLaserStartComplete", and plays "Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay" (0xb4bd04)
    this._laserStartComplete = false;
    this._laserEnding = false;
    this._beamStartVisible = true;
    this._laserBaseClip = "laser_start";
    this._laserBaseTime = 0.0;
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") {
      const panCol = (Number(this.x) - (Number(b.LAWN_X) || 0)) / (Number(b.CELL_W) || 64);
      b._playSfx("Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay", panCol);
    }
    this.cppPlayAnim("laser_start", "once", () => {
      this.cppOnEyeLaserStartComplete();
    });
  }

  // ZombieGargantuarMech::vfunc_216 @ 0xb4c0c4
  updateStateEyeLaserFiring() {
    // Once m_laserStartComplete != 0 and EyeLaserTracker phase (i32_48c) returns to 0, plays "laser_end" -> "onEyeLaserEndComplete" (0xb4c0c4)
    if (this._laserStartComplete && Number(this._trackerPhase || 0) === 0 && !this._laserEnding) {
      this._laserStartComplete = false;
      this._laserEnding = true;
      this._gargMechLaserState = null;
      this._laserBaseClip = "laser_end";
      this._laserBaseTime = 0.0;
      this.cppPlayAnim("laser_end", "once", () => {
        this.cppOnEyeLaserEndComplete();
      });
    }
  }

  // ZombieGargantuarMech::vfunc_217 @ 0xb4c2f8
  exitStateEyeLaserFiring(_nextState) {
    // Aborts active tracker into phase 3 if interrupted, hides m_beamStartRig, sets m_endTimeOfLastLaserAttack = now, and plays "Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay_End" (0xb4c2f8)
    this.cppAbortEyeLaserTracker();
    this._beamStartVisible = false;
    this._laserStartComplete = false;
    this._laserEnding = false;
    this._gargMechLaserState = null;
    this._laserBaseClip = "";
    this._lastLaserEndTime = this.cppNowTime();
    const b = this.m_board;
    if (b && typeof b._playSfx === "function") {
      const panCol = (Number(this.x) - (Number(b.LAWN_X) || 0)) / (Number(b.CELL_W) || 64);
      b._playSfx("Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay_End", panCol);
    }
    if (this._cppAnim && typeof this.cppStopAnim === "function") {
      this.cppStopAnim();
    }
  }
}
