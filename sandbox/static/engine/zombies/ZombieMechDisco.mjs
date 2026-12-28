/**
 * ZombieMechDisco.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieMechDisco.
 * RTTI Inheritance: ZombieMechDisco -> ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f1298 (213 virtual slots)
 * Bound Solstice Entities: disco_mech, disco_mech_template
 */
import { ZombieMech } from "./ZombieMech.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";

const STATE_MECH_EMP_STUN = 16; // ZombieMech sub_b4d0a4 (0xb4d0a4): ZS_MECH_EMPeachStun
const STATE_DISCO_DANCING = 17; // ZombieMechDisco sub_b4de48 (0xb4de48): ZS_DiscoMech_Dancing
const STATE_DISCO_COOLDOWN = 18; // ZombieMechDisco sub_b4de48 (0xb4de48): ZS_DiscoMech_DanceCooldown

export class ZombieMechDisco extends ZombieMech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f1298",
    virtualSlotCount: 213,
    rttiChain: ["ZombieMechDisco", "ZombieMech", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["disco_mech", "disco_mech_template"],
    referencedClipsAndEvents: ["ZombieMechDiscoSubsystem", "future_jetpack_disco"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieMechDisco" });
  }

  // sub_b4e52c (0xb4e52c): resolves ZombieMechDiscoProps from zombie +0x440 weak pointer
  cppResolveDiscoProps() {
    const merged = {};
    if (typeof this.cppProps === "function") {
      Object.assign(merged, this.cppProps() || {});
    }
    if (this.rawProps) Object.assign(merged, this.rawProps);
    if (this.extraProps) Object.assign(merged, this.extraProps);
    return merged;
  }

  // TimeMgr::GetInstance()->m_deltaTime step duration for state timers (+0x460)
  cppGetDiscoStepDt() {
    if (typeof this._discoStepDt === "number" && this._discoStepDt > 0) return this._discoStepDt;
    const b = this.m_board;
    if (b && typeof b._lastStepDt === "number" && b._lastStepDt > 0) return b._lastStepDt;
    return 1.0 / 60.0;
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
    const props = this.cppResolveDiscoProps();
    const hr = props.HitRect || { mX: 5, mY: 10, mWidth: 106, mHeight: 115 };
    const ac = props.ArtCenter || { x: 90, y: 125 };
    const scale = this.shrunk ? 0.5 : 1.0;
    const w = Math.round(Number(hr.mWidth ?? 106) * scale);
    const h = Math.round(Number(hr.mHeight ?? 115) * scale);
    const offX = Number(hr.mX ?? 5) - Number(ac.x ?? 90);
    const offY = Number(hr.mY ?? 10) - Number(ac.y ?? 125);
    const rx = Math.round(boardX + (this.walkingRight ? -(offX + Number(hr.mWidth ?? 106)) : offX) * scale);
    const ry = Math.round(boardY + offY * scale);
    return ry < 601 && rx < 826 && (rx + w + 25) >= 0 && (ry + h) >= 0;
  }

  // sub_b4f08c (0xb4f08c): positions active backup dancers in cross formation {sin((i+1)*pi/2)*64, cos((i+1)*pi/2)*76}
  cppSyncDiscoDancerPositions(phaseRad = 0.0) {
    const list = this._discoDancers;
    const b = this.m_board;
    if (!Array.isArray(list) || !list.length || !b) return;
    const cellW = Number(b.CELL_W) || 64;
    const halfPi = 1.5707964; // rodata 1.5707964f in sub_b4f08c (0xb4f08c)
    const baseRow = Math.max(0, Math.min((Number(b.GRID_ROWS) || 5) - 1, Math.round(Number(this.row) || 0)));
    for (let i = 0; i < list.length; i++) {
      const dancer = list[i];
      if (!dancer) continue;
      // sub_c3e204 (0xc3e204) || sub_c49744 (0xc49744: scale < 1.0f): detach dead/dying or shrunk dancer
      if (!(dancer.hp > 0) || dancer.bleedingOut || dancer.dyingHeadless || (dancer.shrunk && !this.shrunk)) {
        list[i] = null;
        continue;
      }
      const angle = (i + 1) * halfPi + phaseRad;
      const dxCols = Math.sin(angle); // 64.0f BU = 1.0 column in sub_b4f08c (0xb4f08c)
      const dyRows = Math.round(Math.cos(angle)); // 76.0f BU = 1.0 row in sub_b4f08c (0xb4f08c)
      dancer.x = Number(this.x) + dxCols * cellW;
      dancer.row = Math.max(0, Math.min((Number(b.GRID_ROWS) || 5) - 1, baseRow + dyRows));
    }
  }

  // ZombieAnimRig_DiscoMech (0xb504b8): onDanceStartEnd -> loop dance_idle -> onDanceIdleLooped -> dance_end -> onDanceEndEnd
  cppStartDiscoDanceAnim() {
    this._discoEndDance = false; // *(uint8_t*)(rig + 0x298) = 0 in sub_b4f324 (0xb4f324)
    if (this.m_animRig) this.m_animRig.m_endDance = false;
    this.cppPlayAnim("dance_start", "once", () => {
      this.cppEnterDiscoDanceIdleLoop();
    });
  }

  // ZombieAnimRig_DiscoMech::onDanceIdleLooped (0xb504b8): checks m_endDance (+0x298) at each 77-frame dance_idle loop boundary
  cppEnterDiscoDanceIdleLoop() {
    if (this._discoEndDance) {
      this.cppPlayAnim("dance_end", "once", () => {
        this._discoEndDance = false; // ZombieAnimRig_DiscoMech::onDanceEndEnd clears +0x298
        if (this.m_animRig) this.m_animRig.m_endDance = false;
      });
      return;
    }
    this.cppPlayAnim("dance_idle", "once", () => {
      this.cppEnterDiscoDanceIdleLoop();
    });
    if (this.m_animRig && typeof this.m_animRig.playAnim === "function") {
      this.m_animRig.playAnim("dance_idle", "loop", 0, true);
    }
  }

  // sub_b4f720 (0xb4f720): detaches m_dancers (+0x468..+0x470) when Disco-tron 3000 is hypnotized or killed
  cppReleaseAttachedDancers() {
    const list = this._discoDancers;
    const b = this.m_board;
    if (Array.isArray(list) && list.length) {
      for (let i = 0; i < list.length; i++) {
        const dancer = list[i];
        if (!dancer || !(dancer.hp > 0)) continue;
        // 0xb4f720 loads FLT_MAX into s8, applies condition 51 with
        // sub_c40cc0, then calls sub_c3e730(dancer,0). That helper copies
        // dancer m_hitpoints (+0x178) into DamageInfo, sets FATAL bit 0,
        // and invokes vfunc_35 (0xc3e75c..0xc3e78c).
        if (b && typeof b._applyZombieCondition === "function") {
          b._applyZombieCondition(dancer, "suiciding", 3.4028235e38);
        }
        if (b && typeof b._damageZombie === "function") {
          b._damageZombie(dancer, dancer.hp, false, [], false, { damageFlags: ["fatal"] });
        } else dancer.applyRemainingHitpointsAsDamage?.();
      }
      list.length = 0;
    }
  }

  // sub_c3d428 (0xc3d428): unified state transition helper for both ?engine=cpp and default runtime
  cppTransitionDiscoState(nextState) {
    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppSetState === "function") {
      return this.cppSetState(nextState);
    }
    const prev = typeof this.m_cppState === "number" ? this.m_cppState : ZOMBIE_STATE.WALK;
    if (prev === nextState) return false;
    if (prev === STATE_DISCO_DANCING) this.exitStateDiscoMechDancing(nextState);
    else if (prev === STATE_DISCO_COOLDOWN) this.exitStateDiscoMechDanceCooldown(nextState);
    this.m_cppState = nextState;
    this.m_cppStateTime = 0;
    if (nextState === ZOMBIE_STATE.WALK) this.enterStateWalk(prev);
    else if (nextState === STATE_DISCO_DANCING) this.enterStateDiscoMechDancing(prev);
    else if (nextState === STATE_DISCO_COOLDOWN) this.enterStateDiscoMechDanceCooldown(prev);
    return true;
  }

  // Default-build per-frame bridge executing the exact C++ ZombieMechDisco state machine
  cppStepDefaultDisco(dt, spdFactor, board) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this.specialTimer = 1e9;
    if (!this._discoSpawnInited) {
      this.m_cppState = ZOMBIE_STATE.WALK;
      this.onSpawned(board);
    }
    if (this.hypnotized && !this._discoHypnoHandled) {
      this._discoHypnoHandled = true;
      this.onHypnotized();
    }
    const isEmpStunned = Boolean(
      (this.activeConditions && this.activeConditions.empea > 0) ||
      (this.empStunTimer || 0) > 0 ||
      (typeof this.cppHasCondition === "function" && this.cppHasCondition(29))
    );
    const curState = typeof this.m_cppState === "number" ? this.m_cppState : ZOMBIE_STATE.WALK;
    if (isEmpStunned) {
      // ZombieMech::vfunc_69 (0xb47784) -> sub_c3d428(this, 16, 0): EMP stun exits dancing into state 16
      if (curState === STATE_DISCO_DANCING || curState === STATE_DISCO_COOLDOWN) {
        this.cppTransitionDiscoState(STATE_MECH_EMP_STUN);
        if (typeof this.cppStopAnim === "function") this.cppStopAnim();
      }
      return false;
    }
    if (curState === STATE_MECH_EMP_STUN) {
      this.cppTransitionDiscoState(ZOMBIE_STATE.WALK);
    }

    const sdt = dt * spdFactor;
    if (sdt <= 0) {
      return this.m_cppState === STATE_DISCO_DANCING || this.m_cppState === STATE_DISCO_COOLDOWN;
    }
    this._discoStepDt = sdt;
    if (typeof this.cppAdvanceAnim === "function") {
      this.cppAdvanceAnim(sdt);
    }

    const st = typeof this.m_cppState === "number" ? this.m_cppState : ZOMBIE_STATE.WALK;
    if (st === STATE_DISCO_DANCING) {
      this.eating = false;
      this._gsActive = false;
      this.updateStateDiscoMechDancing();
      return true;
    }
    if (st === STATE_DISCO_COOLDOWN) {
      this.eating = false;
      this._gsActive = false;
      this.updateStateDiscoMechDanceCooldown();
      return this.m_cppState === STATE_DISCO_COOLDOWN || this.m_cppState === STATE_DISCO_DANCING;
    }
    if (!this.eating) {
      this.updateStateWalk();
      if (this.m_cppState === STATE_DISCO_DANCING) {
        this.eating = false;
        this._gsActive = false;
        return true;
      }
    }
    return false;
  }

  // ZombieMechDisco::vfunc_49 @ 0xb4e3ec
  onSpawned(board = null) {
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this._discoSpawnInited = true;
    this._discoHypnoHandled = Boolean(this.hypnotized);
    this._discoDancers = [];
    this.specialTimer = 1e9;
    this.m_damageState = 0; // this->i32_458 = 0 in ZombieMechDisco::vfunc_49 (0xb4e3ec)
    const props = this.cppResolveDiscoProps();
    // ZombieMechDiscoProps +0x26c: DanceCountdown (10.0s in ZOMBIEPROPERTIES.json ZombieMechDisco)
    this._discoDanceTimer = Number(props.DanceCountdown ?? 10.0);
    const b = board || this.m_board;
    if (b) {
      // ZombieMechDiscoSubsystem sub_b4e640 (0xb4e640): plays Play_Zomb_Future_Disco_Intro once on first Disco-tron spawn
      const subsys = b._discoMechSubsystem || (b._discoMechSubsystem = { hasPlayedIntro: false, members: [] });
      if (!subsys.members.includes(this)) subsys.members.push(this);
      if (!subsys.hasPlayedIntro) {
        subsys.hasPlayedIntro = true;
        if (typeof b._playSfx === "function") {
          const panCol = (Number(this.x) - (Number(b.LAWN_X) || 0)) / (Number(b.CELL_W) || 64);
          b._playSfx("Play_Zomb_Future_Disco_Intro", panCol);
        }
      }
    }
  }

  // ZombieMechDisco::vfunc_123 @ 0xb4e854
  enterStateWalk(prevState) {
    // Resets +0x460 to DanceCountdown (+0x26c) ONLY when exiting state 18 (ZS_DiscoMech_DanceCooldown) (0xb4e854)
    if (Number(prevState) === STATE_DISCO_COOLDOWN) {
      const props = this.cppResolveDiscoProps();
      this._discoDanceTimer = Number(props.DanceCountdown ?? 10.0);
    }
    if (this._cppAnim && typeof this.cppStopAnim === "function") {
      this.cppStopAnim();
    }
  }

  // ZombieMechDisco::vfunc_124 @ 0xb4e894
  updateStateWalk() {
    if (!this._discoSpawnInited) {
      this.onSpawned(this.m_board);
    }
    this.specialTimer = 1e9;
    if (this.hypnotized && !this._discoHypnoHandled) {
      this._discoHypnoHandled = true;
      this.onHypnotized();
    }
    const b = this.m_board;
    // sub_62867c (0x62867c) && !sub_c3e204 (0xc3e204) && !sub_c419d4 (0xc419d4)
    if (this.cppIsOnScreen600p(b) && this.hp > 0 && !this.bleedingOut && !this.dyingHeadless && !this.mowedDown) {
      const dt = this.cppGetDiscoStepDt();
      this._discoDanceTimer = Number(this._discoDanceTimer ?? 10.0) - dt;
      if (this._discoDanceTimer <= 0.0) {
        // sub_c3d428(this, 17, 0) -> ZS_DiscoMech_Dancing
        this.cppTransitionDiscoState(STATE_DISCO_DANCING);
      }
    }
  }

  // ZombieMechDisco::vfunc_176 @ 0xb4f6fc
  onHypnotized() {
    // Calls sub_b4f720 (0xb4f720), then Zombie::vfunc_176 (0xc52b68)
    this.cppReleaseAttachedDancers();
  }

  // ZombieMechDisco::vfunc_185 @ 0xb4f8d8
  onDeathCleanup() {
    // Tail-call sub_b4f720 (0xb4f720)
    this.cppReleaseAttachedDancers();
  }

  // ZombieMechDisco::vfunc_207 @ 0xb4e93c
  enterStateDiscoMechDancing(_prevState) {
    const props = this.cppResolveDiscoProps();
    // ZombieMechDiscoProps +0x270: DanceDuration (6.0s in ZOMBIEPROPERTIES.json ZombieMechDisco)
    this._discoDanceTimer = Number(props.DanceDuration ?? 6.0);
    this._discoDancers = [null, null, null, null];

    const b = this.m_board;
    if (b && typeof b.spawnZombie === "function") {
      const maxRows = Number(b.GRID_ROWS) || 5;
      // sub_9b17f8(this->f32_1c) (0x9b17f8): current row index of Disco-tron 3000
      const baseRow = Math.max(0, Math.min(maxRows - 1, Math.round(Number(this.row) || 0)));
      // sub_ab0740(board, targetRow) (0xab0740): row in [0, m_rowCount) and m_rowType[targetRow] != 0
      const isValidRow = (r) => r >= 0 && r < maxRows && !(typeof b._isRowDisabled === "function" && b._isRowDisabled(r));
      const cellW = Number(b.CELL_W) || 64;
      const isHypno = Boolean(this.hypnotized || (typeof this.cppHasCondition === "function" && this.cppHasCondition(23)));
      const isShrunk = Boolean(this.shrunk || (typeof this.cppHasCondition === "function" && this.cppHasCondition(44)));
      const summonDur = Math.max(0.1, Number(props.SummonDuration ?? 2.0));

      const slotSpecs = [
        { slot: 0, ok: true, row: baseRow, x: Number(this.x) + cellW },
        { slot: 1, ok: isValidRow(baseRow - 1), row: baseRow - 1, x: Number(this.x) },
        { slot: 2, ok: true, row: baseRow, x: Number(this.x) - cellW },
        { slot: 3, ok: isValidRow(baseRow + 1), row: baseRow + 1, x: Number(this.x) },
      ];

      // sub_ab01f4 (0xab01f4): spawns up to 4 "future_jetpack_disco" dancers
      for (const sp of slotSpecs) {
        if (!sp.ok) continue;
        const dancer = b.spawnZombie("future_jetpack_disco", sp.row, sp.x, false, {
          hypnotized: isHypno,
          walkingRight: Boolean(this.walkingRight),
        });
        if (!dancer) continue;
        dancer.x = sp.x;
        dancer.row = sp.row;
        dancer.walkingRight = Boolean(this.walkingRight); // sub_c3e6dc (0xc3e6dc) -> 0xc41290
        if (isHypno && !dancer.hypnotized && typeof b._applyZombieCondition === "function") {
          b._applyZombieCondition(dancer, "hypnotized", 999999); // sub_c40cc0(x21, 23, ...) (0xc40cc0)
        }
        if (isShrunk && !dancer.shrunk && typeof b._applyZombieCondition === "function") {
          b._applyZombieCondition(dancer, "shrunk", 999999); // sub_c40cc0(x21, 44, ...) (0xc40cc0)
        }
        // sub_c3d428(x21, 16, 0): enter ZombieFutureJetpack state 16 (ZS_JP_DroppingFromSky)
        if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof dancer.cppSetState === "function") {
          dancer.cppSetState(16);
        } else {
          dancer._jetpackSkyDropRem = summonDur;
        }
        this._discoDancers[sp.slot] = dancer;
      }
      // sub_b4f08c(this, 0.0f) (0xb4f08c)
      this.cppSyncDiscoDancerPositions(0.0);

      // sub_10b0608(this, props + 632, 0.0f): play SoundOnSummon ("Play_Zomb_Future_Disco_Mvmt_Summon")
      const summonSfx = String(props.SoundOnSummon || this.soundOnSummon || "");
      if (summonSfx && typeof b._playSfx === "function") {
        const panCol = (Number(this.x) - (Number(b.LAWN_X) || 0)) / cellW;
        b._playSfx(summonSfx, panCol);
      }
    }

    // sub_b4f324(rig) (0xb4f324): play "dance_start" -> "onDanceStartEnd"
    this.cppStartDiscoDanceAnim();
  }

  // ZombieMechDisco::vfunc_208 @ 0xb4f4dc
  updateStateDiscoMechDancing() {
    if (this.hypnotized && !this._discoHypnoHandled) {
      this._discoHypnoHandled = true;
      this.onHypnotized();
    }
    // sub_c3e204(this) (0xc3e204): if dying/dead, clear m_dancers and return
    if (!(this.hp > 0) || this.bleedingOut || this.dyingHeadless) {
      if (Array.isArray(this._discoDancers)) this._discoDancers.length = 0;
      return;
    }
    const dt = this.cppGetDiscoStepDt();
    this._discoDanceTimer = Number(this._discoDanceTimer ?? 6.0) - dt;
    if (this._discoDanceTimer <= 0.0) {
      // sub_c3d428(this, 18, 0) -> ZS_DiscoMech_DanceCooldown
      this.cppTransitionDiscoState(STATE_DISCO_COOLDOWN);
    }
  }

  // ZombieMechDisco::vfunc_209 @ 0xb4f5ec
  exitStateDiscoMechDancing(nextState) {
    // Clears m_dancers if interrupted into state 16 (ZS_MECH_EMPeachStun) (0xb4f5ec)
    if (Number(nextState) === STATE_MECH_EMP_STUN) {
      if (Array.isArray(this._discoDancers)) this._discoDancers.length = 0;
    }
  }

  // ZombieMechDisco::vfunc_210 @ 0xb4f640
  enterStateDiscoMechDanceCooldown(_prevState) {
    // Clears m_dancers and sets rig->m_endDance (+0x298) = 1 (0xb4f640)
    if (Array.isArray(this._discoDancers)) this._discoDancers.length = 0;
    this._discoEndDance = true;
    if (this.m_animRig) this.m_animRig.m_endDance = true;
  }

  // ZombieMechDisco::vfunc_211 @ 0xb4f6a8
  updateStateDiscoMechDanceCooldown() {
    if (this.hypnotized && !this._discoHypnoHandled) {
      this._discoHypnoHandled = true;
      this.onHypnotized();
    }
    // Waits until rig->m_endDance (+0x298) becomes 0, then calls Zombie::vfunc_62 (0xc41d24 -> ZS_Walk)
    if (this._discoEndDance) {
      return;
    }
    this.cppTransitionDiscoState(ZOMBIE_STATE.WALK);
  }

  // ZombieMechDisco::vfunc_212 @ 0xb4f6f8
  exitStateDiscoMechDanceCooldown(_nextState) {
    // Single ret instruction (0xb4f6f8)
  }
}
