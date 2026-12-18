/**
 * ZombieGargantuarMech.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGargantuarMech.
 * RTTI Inheritance: ZombieGargantuarMech -> ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e5b78 (218 virtual slots)
 * Bound Solstice Entities: future_gargantuar, future_gargantuar_s18, future_gargantuar_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieGargantuar } from "./ZombieGargantuar.mjs";

export class ZombieGargantuarMechProps {
  constructor(init = null) {
    this.EyeLaserDelayBetweenShots = 15.0;
    this.EyeLaserWarmUpTime = 0.5;
    this.EyeLaserSweepTime = 1.0;
    this.EyeLaserTotalDamage = 1000.0;
    this.EyeLaserMinDistance = 65.0;
    this.EyeLaserMaxDistance = 500.0;
    this.EyeLaserSweepLength = 140.0;
    this.SoundOnDeactivate = "";
    this.SoundOnActivate = "";
    if (init && typeof init === "object") {
      Object.assign(this, init);
    }
  }
}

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

  constructor(...args) {
    super(...args);
    this.m_stunDuration = 0.0;
    this.m_beamStartRig = null;
    this.m_beamRig = null;
    this.m_scorchRig = null;
    this.m_nextFireStartLoc = { x: 0.0, y: 0.0, z: 0.0 };
    this.m_nextFireEndLoc = { x: 0.0, y: 0.0, z: 0.0 };
    this.m_laserState = {
      elapsed: 0.0,
      phase: 0,
      fastAbort: false,
      start: { x: 0.0, y: 0.0, z: 0.0 },
      end: { x: 0.0, y: 0.0, z: 0.0 },
      offset: { x: 0.0, y: 0.0, z: 0.0 },
      beamAlpha: 0.0,
      beamWidth: 0.0,
      warmUpTime: 1.0,
      sweepTime: 1.0,
      owner: this,
    };
    this.m_endTimeOfLastLaserAttack = 0.0;
    this.m_laserStartComplete = false;
    this._empStunVariant = 0;
  }

  // vfunc_12 @ 0xb4b938
  // Zombie::vfunc_12 @ 0xc40854
  invokeBaseOnRemovedFromBoard(board = null) {
    return typeof super.onRemovedFromBoard === "function" ? (super.onRemovedFromBoard(board) ?? 0) : 0;
  }

  // RealObject::vfunc_14 @ 0x10b0008
  invokeBaseSerializeEntityState(renderQueue = null) {
    return typeof super.serializeEntityState === "function" ? super.serializeEntityState(renderQueue) : null;
  }

  // Zombie::vfunc_29 @ 0xc3d7a0
  invokeBaseUpdateEntity(board = null, dt = 0, spdFactor = 1.0, zProps = null) {
    return typeof super.updateEntity === "function" ? super.updateEntity(board, dt, spdFactor, zProps) : false;
  }

  // vfunc_12 @ 0xb4b938
  onRemovedFromBoard(board = null) {
    // Chains Zombie::vfunc_12 (0xc40854), validates each laser PopAnim rig handle via sub_5d8abc (0x5d8abc),
    // and destroys m_beamRig (+1120), m_beamStartRig (+1112), and m_scorchRig (+1128) via sub_8aeb28 (0x8aeb28).
    let res = this.invokeBaseOnRemovedFromBoard(board);
    if (this.resolveWeakPtr(this.m_beamRig)) {
      this.releaseEffectHandle(this.m_beamRig, board);
      this.m_beamRig = null;
    }
    if (this.resolveWeakPtr(this.m_beamStartRig)) {
      this.releaseEffectHandle(this.m_beamStartRig, board);
      this.m_beamStartRig = null;
    }
    if (this.resolveWeakPtr(this.m_scorchRig)) {
      res = this.releaseEffectHandle(this.m_scorchRig, board);
      this.m_scorchRig = null;
    }
    return res;
  }

  // vfunc_14 @ 0xb4ae00
  serializeEntityState(renderQueue = null) {
    // Calls RealObject::vfunc_14 (0x10b0008) and registers eye-laser beam render delegate (g_data_0xb4aea4, rodata "L1\\")
    // at render priority 500000 via sub_135a5cc (0x135a5cc).
    this.invokeBaseSerializeEntityState(renderQueue);
    const delegateTag = "L1\\";
    return this.resolveCcRegisterCustom(renderQueue, 500000, {
      tag: delegateTag,
      owner: this,
      draw: (g) => this._renderEyeLaserOverlay(g),
    });
  }

  // vfunc_26 @ 0xb4ad28
  vfunc_26(hidden = 0) {
    // Updates m_beamStartRig (+1112) visibility to (~hidden) & 1 via sub_5d8abc (0x5d8abc) and sub_ac4638 (0xac4638).
    if (this.resolveWeakPtr(this.m_beamStartRig)) {
      const visible = (~(hidden | 0)) & 1;
      return this.setAnimRigPaused(this.m_beamStartRig, !visible);
    }
    return 0;
  }

  // vfunc_29 @ 0xb4b444
  updateEntity(board = null, dt = 0, spdFactor = 1.0, zProps = null) {
    if (!this.m_laserState || this.m_laserState.phase === 0) this.setAnimRigPaused(this.m_beamStartRig, true);
    // Live 60FPS sandbox dispatch path when called via vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps)
    if (board && zProps && typeof zProps === "object") {
      const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, clamp } = getApkShared();
      if (typeof board._h3_ensureZombieEngineIndex === "function") {
        board._h3_ensureZombieEngineIndex();
      }
      const z = this;
      if (spdFactor <= 0 || z.hypnotized) return false;
      const chainSet = new Set(z.classChain || ["ZombieGargantuarMech"]);
      if (chainSet.has("ZombieGargantuarMech") && z.x <= LAWN_X + 8.85 * CELL_W) {
        const laserDelay = Math.max(4.0, Number(zProps.EyeLaserDelayBetweenShots ?? 15.0));
        z._gargMechLaserCd = (typeof z._gargMechLaserCd === "number" ? z._gargMechLaserCd : Math.min(5.5, laserDelay * 0.4)) - dt * spdFactor;
        if (z._gargMechLaserCd <= 0 && (z.smashTimer || 0) <= 0) {
          z._gargMechLaserCd = laserDelay;
          const minDistPx = Math.max(40, Number(zProps.EyeLaserMinDistance ?? 65) * BOARD_TO_PX);
          const maxDistPx = Math.max(minDistPx + CELL_W, Number(zProps.EyeLaserMaxDistance ?? 500) * BOARD_TO_PX);
          const laserDmg = Math.max(400, Number(zProps.EyeLaserTotalDamage ?? 1000));
          const sweepPx = Math.max(CELL_W * 0.6, Number(zProps.EyeLaserSweepLength ?? 140) * BOARD_TO_PX * 0.5);
          const cands = (board.plants || []).filter((p) => {
            if (!p || p.isPad || !board._isPlantTargetable(p)) return false;
            const px = p.worldX ?? (LAWN_X + (p.col + 0.5) * CELL_W);
            const dist = Math.abs(z.x - px);
            return dist >= minDistPx && dist <= maxDistPx;
          });
          if (cands.length > 0) {
            // ZombieGargantuarMech::vfunc_215 (0xb4bd04), sub_11c975c (0x11c975c), sub_11c9a18 (0x11c9a18), sub_b4c6a8 (0xb4c6a8):
            // MT19937 uniform target draw over EyeLaserMinDistance..EyeLaserMaxDistance {Min, Max} (0x14ceebc / 0x5ccfd0);
            // play full "laser_start" (53f@30) -> "laser_idle" (EyeLaserWarmUpTime 0.5s + EyeLaserSweepTime 1.0s over EyeLaserSweepLength 140 BU) -> full "laser_end" (39f@30)
            const pick = cands[Math.floor(Math.random() * cands.length)];
            const gPamL = board._getPam("zombie", z.assetId || z.id);
            const gRigL = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
            const startClipDur = (gRigL && gPamL && gRigL.getClipDuration) ? gRigL.getClipDuration(gPamL, "laser_start", 53.0 / 30.0) : (53.0 / 30.0);
            const endClipDur = (gRigL && gPamL && gRigL.getClipDuration) ? gRigL.getClipDuration(gPamL, "laser_end", 39.0 / 30.0) : (39.0 / 30.0);
            const warmUp = Math.max(0.25, Number(zProps.EyeLaserWarmUpTime ?? 0.5));
            const sweepDur = Math.max(0.4, Number(zProps.EyeLaserSweepTime ?? 1.0));
            const sweepLenPx = Math.max(CELL_W * 0.8, Number(zProps.EyeLaserSweepLength ?? 140) * BOARD_TO_PX);
            board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BASE");
            board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BEAM");
            board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_SCORCH");
            const gargFootY = LAWN_Y + ((typeof z.visualRow === "number" ? z.visualRow : z.row) + ZOMBIE_CELL_Y) * CELL_H;
            const targetCenterX = pick.worldX ?? (LAWN_X + (pick.col + 0.5) * CELL_W);
            const targetGroundY = LAWN_Y + (pick.row + PLANT_CELL_Y) * CELL_H;
            let dirX = targetCenterX - z.x;
            let dirY = targetGroundY - gargFootY;
            const dirLen = Math.hypot(dirX, dirY);
            if (dirLen > 1e-3) {
              dirX /= dirLen;
              dirY /= dirLen;
            } else {
              dirX = -1.0;
              dirY = 0.0;
            }
            const startX = clamp(targetCenterX - dirX * sweepLenPx * 0.35, LAWN_X + 24, LAWN_X + COLS * CELL_W - 24);
            const startY = clamp(targetGroundY - dirY * sweepLenPx * 0.35, LAWN_Y + 28, LAWN_Y + ROWS * CELL_H - 12);
            const endX = clamp(startX + dirX * sweepLenPx, LAWN_X + 18, LAWN_X + COLS * CELL_W - 24);
            const endY = clamp(startY + dirY * sweepLenPx, LAWN_Y + 28, LAWN_Y + ROWS * CELL_H - 12);
            z.eating = false;
            z._gsActive = false;
            z._gargMechLaserState = null;
            z.smashClip = "laser_start";
            z.smashClipOffset = 0;
            z.smashTimer = startClipDur + warmUp + sweepDur + endClipDur;
            z.smashElapsed = 0;
            if (typeof board._playSfx === "function") board._playSfx("Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay");
            z._pendingWindupAction = {
              kind: "garg_mech_laser",
              fireSec: startClipDur,
              fired: false,
              nextClip: "laser_idle",
              targetCol: pick.col,
              targetRow: pick.row,
              startX,
              startY,
              endX,
              endY,
              warmUp,
              laserDmg,
              sweepPx,
              sweepDur,
              endClipDur,
            };
            return true;
          }
        }
      }
      return this.invokeBaseUpdateEntity(board, dt, spdFactor, zProps);
    }

    // Binary ZombieGargantuarMech::vfunc_29 @ 0xb4b444:
    // Chains Zombie::vfunc_29 (0xc3d7a0), checks !sub_c3e204 (0xc3e204), aborts laser if immobilized (0xc419d4),
    // steps EyeLaserTracker via sub_b11294 (0xb11294), and during sweep phase (phase == 2) computes hit point (0xb11514),
    // queries target entities at beam point via sub_86f770 (0x86f770), applies (EyeLaserTotalDamage / EyeLaserSweepTime) * dt
    // from sub_b4b824 (0xb4b824), and positions/toggles m_scorchRig via sub_ac46dc (0xac46dc) & sub_ac4638 (0xac4638).
    const scorchRig = this.m_scorchRig;
    this.invokeBaseUpdateEntity(board, dt);
    if (this.isZombieDyingOrDead()) {
      return 0;
    }
    if (this.isimmobilized()) {
      if (this.m_laserState && this.m_laserState.phase !== 0) {
        this.m_laserState.fastAbort = true;
        if (this.m_laserState.phase !== 3) {
          this.m_laserState.elapsed = 0.0;
          this.m_laserState.phase = 3;
        }
      }
    }
    const stepDt = Number(dt || (board?.m_deltaTime ?? 1 / 60));
    this.resolveEyeLaserTrackerStateMachine(this.m_laserState, stepDt);
    if (this.m_laserState && this.m_laserState.phase === 2) {
      const hitPos = this.resolveWorldBeamImpact(this.m_laserState);
      const hitTargets = this.queryTargetablePlantsOverlapping(board, 38, hitPos, -1, -1);
      const mechProps = this.resolveResolveZombieGargantuarMechProps();
      const totalDamage = Number(mechProps.EyeLaserTotalDamage ?? 1000.0);
      const sweepTime = Math.max(1e-3, Number(mechProps.EyeLaserSweepTime ?? 1.0));
      const frameDamage = (totalDamage / sweepTime) * stepDt;
      for (const target of hitTargets) {
        if (target && typeof target.takeDamage === "function") {
          target.takeDamage(frameDamage, 0);
        } else if (target && typeof target.hp === "number") {
          target.hp -= frameDamage;
        }
      }
      this.resolveInternalStateHelper(scorchRig, hitPos, -1);
      this.setLaserEffectRigVisibility(scorchRig, 1);
      return 1;
    }
    return this.setLaserEffectRigVisibility(scorchRig, 0);
  }

  // vfunc_69 @ 0xb4baf4
  onHitByEMP(stunDuration = 0.0, stunVariant = 0) {
    // Stores m_stunDuration (+0x450) and variant (+0x4d8), then transitions to state 18 (ZS_GARG_EMPeachStun) via sub_c3d428 (0xc3d428).
    this.m_stunDuration = Number(stunDuration || 0.0);
    this._empStunVariant = stunVariant | 0;
    return this.transitionZombieState(18, 0);
  }

  // vfunc_70 @ 0xb4bb0c
  onEMPStun() {
    // Returns true if current state (sub_c4bc40 @ 0xc4bc40) == 18 or condition 2 / condition 56 is active (sub_c3e44c @ 0xc3e44c).
    if (this.resolveReadCurrentZombie() === 18 || this.hasZombieConditionFlag(2)) {
      return 1;
    }
    return this.hasZombieConditionFlag(56) ? 1 : 0;
  }

  // vfunc_117 @ 0xc02498
  canDropHead() {
    return false;
  }

  // vfunc_123 @ 0xb4c498
  onWalkAnimCycle(arg1 = 0) {
    // Initializes m_endTimeOfLastLaserAttack (+0x4d0) to curTime + EyeLaserDelayBetweenShots * -0.5 on first cycle (0xb4b824),
    // then delegates to Zombie::vfunc_123 (0xc50324).
    if (this.m_endTimeOfLastLaserAttack === 0.0) {
      const curTime = this._getCurrentTime();
      const mechProps = this.resolveResolveZombieGargantuarMechProps();
      const delay = Number(mechProps.EyeLaserDelayBetweenShots ?? 15.0);
      this.m_endTimeOfLastLaserAttack = curTime + delay * -0.5;
    }
    return this.invokeBaseOnWalkAnimCycle(arg1);
  }

  // vfunc_124 @ 0xb4c534
  updateWalking(board = null, dt = 0, spdFactor = 1.0, zProps = null, walkCtx = null) {
    // Checks board bounds via sub_62867c (0x62867c), evaluates EyeLaserDelayBetweenShots via sub_b4b824 (0xb4b824),
    // computes sweep vector via sub_b4c6a8 (0xb4c6a8) to enter state 19 (0xc3d428), checks melee smash (state 16)
    // and Gargantuar imp throw threshold (+0x250 via sub_b541ec @ 0xb541ec -> state 17), and delegates locomotion to super.updateWalking.
    const curTime = this._getCurrentTime(board);
    const onBoard = this.isonboard(board);
    if (!walkCtx) {
      if (onBoard) {
        const mechProps = this.resolveResolveZombieGargantuarMechProps(zProps);
        const delay = Number(mechProps.EyeLaserDelayBetweenShots ?? 15.0);
        const laserPhase = this.m_laserState ? (this.m_laserState.phase | 0) : 0;
        const canFireFlag = (this.m_flags === undefined) ? true : ((this.m_flags & 2) !== 0);
        if (delay - (curTime - this.m_endTimeOfLastLaserAttack) < 0.0 && laserPhase === 0 && canFireFlag) {
          if (this.resolveComputeEyeLaser(this.m_nextFireStartLoc, this.m_nextFireEndLoc, board, zProps)) {
            return this.transitionZombieState(19, 0);
          }
          this.m_endTimeOfLastLaserAttack = curTime;
        }
      } else {
        this.m_endTimeOfLastLaserAttack = curTime;
      }
      if (typeof this.findMeleeTarget === "function" && this.findMeleeTarget(board)) {
        return this.transitionZombieState(16, 0);
      }
      if (typeof this.canThrowImp === "function" && this.canThrowImp()) {
        const gargProps = this.getGargantuarProps(zProps);
        const minThrowX = Number(gargProps?.ImpThrowMinX ?? 240.0);
        const posX = Number(this.m_posX ?? this.x ?? 0.0);
        if (posX > minThrowX) {
          return this.transitionZombieState(17, 0);
        }
      }
    }
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_169 @ 0xb4a6fc
  setupFromProps(board = null) {
    this.setAnimRigPaused(this.m_beamStartRig, true);
    // Initializes EyeLaserTracker via sub_b10984 (0xb10984), attaches PopAnim rigs to Board (0xce4d8c, 0x1230edc, 0xaa1efc),
    // and loads/configures the three laser effect rigs via sub_105cef0 (0x105cef0), sub_123251c (0x123251c),
    // sub_ac46dc (0xac46dc), sub_1232604 (0x1232604), sub_12328b8 (0x12328b8), sub_ac4638 (0xac4638),
    // sub_ac5370 (0xac5370), sub_12325f8 (0x12325f8), sub_14d90fc (0x14d90fc), and sub_14d91c8 (0x14d91c8).
    if (typeof super.setupFromProps === "function") {
      super.setupFromProps(board);
    }
    this.initEyeLaserTrackerTimings(this.m_laserState, this, 1.0, 1.0);
    const activeBoard = this.getActiveBoard(board);

    const beamRig = this.spawnEffectPopAnim();
    this.resolveEffectWorldPosition(activeBoard, beamRig);
    const beamPam = this.playEffectPopAnimClip("POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BEAM", activeBoard);
    this.setEffectPopAnimRender(beamRig, beamPam, 0);
    this.resolveInternalStateHelper(beamRig, { x: 0.0, y: 0.0, z: 0.0 }, -1);
    this.updateGargantuarMechInternal(beamRig, 1.0, 0.5);
    this.setActivePopAnimClip(beamRig, "laser_beam", 0, 3.4028235e38);
    this.setLaserEffectRigVisibility(beamRig, 0);
    this.assignWeakPtr("m_beamRig", this.wrapWeakPtr(beamRig));

    const baseRig = this.spawnEffectPopAnim();
    this.resolveEffectWorldPosition(activeBoard, baseRig);
    const basePam = this.playEffectPopAnimClip("POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BASE", activeBoard);
    this.setEffectPopAnimRender(baseRig, basePam, 0);
    this.resolveInternalStateHelper(baseRig, { x: 0.0, y: 0.0, z: 0.0 }, -1);
    this.setLaserEffectRigVisibility(baseRig, 0);
    this.updateSnowPeaInternal(baseRig, 1);
    this.updateStalliaInternal(baseRig, 1);
    this.assignWeakPtr("m_beamStartRig", this.wrapWeakPtr(baseRig));

    const scorchRig = this.spawnEffectPopAnim();
    this.resolveEffectWorldPosition(activeBoard, scorchRig);
    const scorchPam = this.playEffectPopAnimClip("POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_SCORCH", activeBoard);
    this.setEffectPopAnimRender(scorchRig, scorchPam, 0);
    this.resolveInternalStateHelper(scorchRig, { x: 0.0, y: 0.0, z: 0.0 }, -1);
    this.setActivePopAnimClip(scorchRig, "laser_hit", 0, 1.0);
    this.setLaserEffectRigVisibility(scorchRig, 0);
    scorchRig.renderLayer = 500001;
    this.updateGargantuarMechInternal(scorchRig, 0.5, 0.55);
    this.assignWeakPtr("m_scorchRig", this.wrapWeakPtr(scorchRig));
    return 1;
  }

  // vfunc_191 @ 0xc024a0
  getSpawnedImpType() {
    return 0;
  }

  // vfunc_192 @ 0xc024a8
  vfunc_192() {
    return 0;
  }

  // vfunc_212 @ 0xb4bb5c
  enterStateGargEMPeachStun(board = null) {
    // Plays "stun_start" on ZombieAnimRig (0x6de754 -> sub_11c9410 @ 0x11c9410), attaches "stun" / "POPANIM_EFFECTS_EMPEACH_DAMAGE"
    // via sub_7bf03c (0x7bf03c) at scale 1.7 (0x661b1c, 0x12325f8, 0x6621c8, 0x5ec398, 0x9de0d4),
    // and plays SoundOnDeactivate (+736) from sub_b4b824 (0xb4b824) via sub_10b0608 (0x10b0608).
    this.playStunStartClip();
    const clampedVariant = this._empStunVariant > 0 ? Math.min(this._empStunVariant, 1) : 0;
    const stunAttachment = this.resolveInstantiateAttachedEffect("stun", "POPANIM_EFFECTS_EMPEACH_DAMAGE", clampedVariant, { x: 0.0, y: 1.0 });
    const innerRig = this.releaseAttachedEffectHandle(stunAttachment);
    this.updateStalliaInternal(innerRig, 1);
    this.updateGargantuarMechInternalSecondary(stunAttachment, 1.7);
    this.resolveEcResolveActive(innerRig);
    this.resolveDeMTUniform(innerRig);
    const mechProps = this.resolveResolveZombieGargantuarMechProps();
    return this.playSoundEvent(mechProps.SoundOnDeactivate || "", 0.0, board);
  }

  // vfunc_213 @ 0xb4bc60
  updateStateGargEMPeachStun(dt = 0) {
    // Compares state elapsed time (sub_c4ff3c @ 0xc4ff3c) against m_stunDuration (+0x450); triggers stun recovery clip
    // via sub_11c9c04 (0x11c9c04) and exits state once ZombieAnimRig recovery finishes (!sub_9dc500 @ 0x9dc500).
    this._stateElapsed = (this._stateElapsed || 0.0) + Number(dt || 0.0);
    const elapsed = this.resolveCurrentStateElapsed();
    if (elapsed > this.m_stunDuration) {
      this.playStunRecoveryClip();
      this.m_stunDuration = 3.4028235e38;
    }
    if (this.isAnimRigPlaying()) {
      return 1;
    }
    if (typeof this.returnToDefaultState === "function") {
      return this.returnToDefaultState();
    }
    this.m_state = 1;
    return 0;
  }

  // vfunc_214 @ 0xb4bcc8
  exitStateGargEMPeachStun(board = null) {
    // Detaches "stun" effect via sub_7bf5ec (0x7bf5ec) and plays SoundOnActivate (+760) from sub_b4b824 (0xb4b824) via sub_10b0608 (0x10b0608).
    this.resolveBfEcDetach("stun");
    const mechProps = this.resolveResolveZombieGargantuarMechProps();
    return this.playSoundEvent(mechProps.SoundOnActivate || "", 0.0, board);
  }

  // vfunc_215 @ 0xb4bd04
  enterStateGargEyeLaserFiring(board = null) {
    // Resets m_laserStartComplete (+0x4d4), queues "laser_start" -> looping "laser_idle" on m_beamStartRig
    // via sub_1230928 (0x1230928), sub_1230b0c (0x1230b0c), and sub_1232950 (0x1232950),
    // plays "laser_start" on ZombieAnimRig with "onEyeLaserStartComplete" callback (0x14d90fc, 0x6fdddc, 0x11c975c),
    // and plays "Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay" via sub_10b0608 (0x10b0608).
    this.m_laserStartComplete = false;
    const seq = [];
    this.appendShadowPeashooterEntry(seq, "laser_start", 0);
    this.appendShadowPeashooterEntrySecondary(seq, "laser_idle", 0, 3.4028235e38);
    this.resolveEffectPopAnimSetClipQueue(this.m_beamStartRig, seq);
    const selfRef = this.wrapWeakPtr(this);
    const startCb = this.bindAnimCallbackDelegate(selfRef, "onEyeLaserStartComplete");
    this.resolveZombieAnimRigPlayLaser(startCb);
    return this.playSoundEvent("Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay", 0.0, board);
  }

  // vfunc_216 @ 0xb4c0c4
  updateStateGargEyeLaserFiring(board = null) {
    // Once m_laserStartComplete is set and EyeLaserTracker finishes (phase == 0), clears m_laserStartComplete,
    // plays "laser_end" on m_beamStartRig via sub_1232824 (0x1232824), and plays "laser_end" on ZombieAnimRig
    // with "onEyeLaserEndComplete" callback (0x14d90fc, 0x6fdddc, 0x11c9a18).
    if (this.m_laserStartComplete && (!this.m_laserState || this.m_laserState.phase === 0)) {
      this.m_laserStartComplete = false;
      this.bindEffectPopAnimResource(this.m_beamStartRig, "laser_end", 0);
      const selfRef = this.wrapWeakPtr(this);
      const endCb = this.bindAnimCallbackDelegate(selfRef, "onEyeLaserEndComplete");
      return this.resolveZombieAnimRigPlayLaserSecondary(endCb, board);
    }
    return 0;
  }

  // vfunc_217 @ 0xb4c2f8
  exitStateGargEyeLaserFiring(board = null) {
    // Aborts active EyeLaserTracker phase, hides m_beamStartRig via sub_ac4638 (0xac4638),
    // records m_endTimeOfLastLaserAttack, and plays "Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay_End" via sub_10b0608 (0x10b0608).
    if (this.m_laserState && this.m_laserState.phase !== 0) {
      this.m_laserState.fastAbort = true;
      if (this.m_laserState.phase !== 3) {
        this.m_laserState.elapsed = 0.0;
        this.m_laserState.phase = 3;
      }
    }
    this.setAnimRigPaused(this.m_beamStartRig, true);
    this.m_endTimeOfLastLaserAttack = this._getCurrentTime(board);
    return this.playSoundEvent("Play_Zomb_Future_Gargantuar_Mvmt_Attack_DeathRay_End", 0.0, board);
  }

  // Reflected RMethod registered via ZombieGargantuarMech::BuildSymbols (0xb49cec)
  onEyeLaserStartComplete() {
    if (this.resolveReadCurrentZombie() === 19 && this.m_laserState) {
      this.m_laserStartComplete = true;
      this.m_laserState.elapsed = 0.0;
      this.m_laserState.phase = 1;
      this.m_laserState.fastAbort = false;
      this.m_laserState.start = { ...this.m_nextFireStartLoc };
      this.m_laserState.end = { ...this.m_nextFireEndLoc };
      this.m_laserState.offset = { ...this.m_nextFireStartLoc };
      this.setLaserEffectRigVisibility(this.m_beamStartRig, 1);
    }
  }

  // Reflected RMethod registered via ZombieGargantuarMech::BuildSymbols (0xb49cec)
  onEyeLaserEndComplete() {
    if (this.resolveReadCurrentZombie() === 19) {
      if (typeof this.returnToDefaultState === "function") {
        return this.returnToDefaultState();
      }
      this.m_state = 1;
    }
    return 0;
  }

  // --- Binary Helper Methods ---

  _getCurrentTime(board = null) {
    if (board && typeof board.m_curTime === "number") return board.m_curTime;
    if (board && typeof board.elapsedTime === "number") return board.elapsedTime;
    return Number(this._simTime || 0.0);
  }

  _renderEyeLaserOverlay(g) {
    if (!g || !this.m_laserState || this.m_laserState.phase === 0) return;
    if (typeof g.drawEyeLaser === "function") {
      g.drawEyeLaser(this, this.m_laserState);
    }
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(handle) {
    return Boolean(handle && !handle.destroyed);
  }

  // sub_8aeb28 @ 0x8aeb28
  releaseEffectHandle(entity, board = null) {
    if (!entity) return 0;
    entity.destroyed = true;
    entity.visible = false;
    const activeBoard = board ?? this.m_board ?? null;
    if (activeBoard && Array.isArray(activeBoard.effectRigs)) {
      const idx = activeBoard.effectRigs.indexOf(entity);
      if (idx >= 0) activeBoard.effectRigs.splice(idx, 1);
    }
    return 1;
  }

  // sub_135a5cc @ 0x135a5cc
  resolveCcRegisterCustom(renderQueue, renderPriority, delegate) {
    if (renderQueue && typeof renderQueue.push === "function") {
      renderQueue.push({ priority: renderPriority, delegate });
      return 1;
    }
    return 0;
  }

  // sub_ac4638 @ 0xac4638
  setLaserEffectRigVisibility(rig, visibleFlag) {
    if (rig) {
      rig.visible = Boolean(visibleFlag & 1);
    }
    return visibleFlag & 1;
  }

  // sub_ac46dc @ 0xac46dc
  resolveInternalStateHelper(rig, pos, renderRow = -1) {
    if (rig && pos) {
      rig.x = Number(pos.x || 0.0);
      rig.y = Number(pos.y || 0.0) - Number(pos.z || 0.0);
      rig.row = renderRow;
    }
    return 1;
  }

  // sub_ac5370 @ 0xac5370
  updateSnowPeaInternal(rig, flag) {
    if (rig) {
      rig.followOwnerFlip = Boolean(flag);
    }
    return 1;
  }

  // sub_b10984 @ 0xb10984
  initEyeLaserTrackerTimings(tracker, owner, defaultWarmUp, defaultSweep) {
    if (!tracker) return 0;
    tracker.owner = owner;
    const mechProps = this.resolveResolveZombieGargantuarMechProps();
    tracker.warmUpTime = Number(mechProps?.EyeLaserWarmUpTime ?? defaultWarmUp ?? 0.5);
    tracker.sweepTime = Number(mechProps?.EyeLaserSweepTime ?? defaultSweep ?? 1.0);
    return 1;
  }

  // sub_b11294 @ 0xb11294: EyeLaserTracker state machine step (phase 1=warmup, 2=sweep, 3=cooldown)
  resolveEyeLaserTrackerStateMachine(tracker, dt) {
    if (!tracker || tracker.phase === 0) return 0;
    const delta = Number(dt || 0.0) * (tracker.fastAbort ? 2.0 : 1.0);
    tracker.elapsed += delta;
    if (tracker.phase === 1) {
      const warm = Math.max(1e-3, Number(tracker.warmUpTime || 0.5));
      const t = Math.max(0.0, Math.min(1.0, tracker.elapsed / warm));
      tracker.beamAlpha = t * 1000.0;
      tracker.beamWidth = tracker.beamAlpha;
      if (tracker.elapsed > warm) {
        tracker.elapsed = 0.0;
        tracker.phase = 2;
      }
    } else if (tracker.phase === 2) {
      const sweep = Math.max(1e-3, Number(tracker.sweepTime || 1.0));
      const t = Math.max(0.0, Math.min(1.0, tracker.elapsed / sweep));
      tracker.beamAlpha = 1000.0;
      tracker.beamWidth = 1000.0;
      tracker.offset = {
        x: tracker.start.x + t * (tracker.end.x - tracker.start.x),
        y: tracker.start.y + t * (tracker.end.y - tracker.start.y),
        z: tracker.start.z + t * (tracker.end.z - tracker.start.z),
      };
      if (tracker.elapsed > sweep) {
        tracker.elapsed = 0.0;
        tracker.phase = 3;
      }
    } else if (tracker.phase === 3) {
      const cool = Math.max(1e-3, Number(tracker.warmUpTime || 0.5));
      const t = Math.max(0.0, Math.min(1.0, tracker.elapsed / cool));
      tracker.beamWidth = tracker.beamAlpha * (1.0 - t);
      if (tracker.elapsed > cool) {
        tracker.elapsed = 0.0;
        tracker.phase = 0;
        tracker.fastAbort = false;
      }
    }
    return 1;
  }

  // sub_b11514 @ 0xb11514: world beam impact point
  resolveWorldBeamImpact(tracker) {
    const ox = Number(this.m_posX ?? this.x ?? 0.0);
    const oy = Number(this.m_posY ?? this.y ?? 0.0);
    const oz = Number(this.m_posZ ?? 0.0);
    return {
      x: ox + Number(tracker?.offset?.x ?? 0.0),
      y: oy + Number(tracker?.offset?.y ?? 0.0),
      z: oz + Number(tracker?.offset?.z ?? 0.0),
    };
  }

  // sub_86f770 @ 0x86f770: query targetable plants overlapping eye-laser hit point
  queryTargetablePlantsOverlapping(board, radiusBu, hitPos, rowMin = -1, rowMax = -1) {
    if (!board || !Array.isArray(board.plants)) return [];
    const rMin = rowMin !== -1 ? rowMin : Math.floor((Number(hitPos.y || 0.0) - 160.0) / 76.0);
    const rMax = rowMax !== -1 ? rowMax : rMin;
    return board.plants.filter((p) => {
      if (!p || p.hp <= 0) return false;
      if (typeof p.row === "number" && (p.row < rMin || p.row > rMax)) return false;
      const px = Number(p.worldX ?? p.x ?? 0.0);
      return Math.abs(px - Number(hitPos.x || 0.0)) <= radiusBu;
    });
  }

  // sub_b4b824 @ 0xb4b824: resolve ZombieGargantuarMechProps (+1088 / 0xdaaeb8)
  resolveResolveZombieGargantuarMechProps(overrideProps = null) {
    if (overrideProps && typeof overrideProps === "object") return overrideProps;
    if (!this._mechProps) {
      this._mechProps = new ZombieGargantuarMechProps(this.m_props || this.props || null);
    }
    return this._mechProps;
  }

  // sub_b541ec @ 0xb541ec: resolve ZombieGargantuarProps (+1088 / 0xdaa338)
  getGargantuarProps(overrideProps = null) {
    return overrideProps || this.m_props || this.props || this.resolveResolveZombieGargantuarMechProps();
  }

  // sub_c3e204 @ 0xc3e204: dying/dead state check
  isZombieDyingOrDead() {
    const st = this.resolveReadCurrentZombie();
    if (st >= 3 && st < 15 && ((2111 >>> (st - 3)) & 1) !== 0) return true;
    const hp = Number(this.m_health ?? this.hp ?? 1);
    return Boolean(this.dead || hp <= 0);
  }

  // sub_c419d4 @ 0xc419d4: immobilized/chilled-frozen condition check
  isimmobilized() {
    return Boolean(this.frozen || this.stunned || this.hasZombieConditionFlag(1));
  }

  // sub_c3d428 @ 0xc3d428: state machine transition
  transitionZombieState(nextState, force = 0) {
    if (!force && this.m_state === nextState) return 0;
    this.m_state = nextState;
    this._stateElapsed = 0.0;
    return 1;
  }

  // sub_c4bc40 @ 0xc4bc40: read current zombie state (+0xb0)
  resolveReadCurrentZombie() {
    return Number(this.m_state ?? 0) | 0;
  }

  // sub_c3e44c @ 0xc3e44c: test active ZombieCondition flag
  hasZombieConditionFlag(condIndex) {
    if (this.m_conditions && typeof this.m_conditions === "object") {
      return Boolean(this.m_conditions[condIndex]);
    }
    if (condIndex === 2) return Boolean(this.frozen);
    if (condIndex === 56) return Boolean(this.empStunned);
    return false;
  }

  // sub_c50324 @ 0xc50324: Zombie::vfunc_123 base walk cycle handler
  invokeBaseOnWalkAnimCycle(arg1 = 0) {
    if (typeof super.onWalkAnimCycle === "function") {
      return super.onWalkAnimCycle(arg1);
    }
    return 0;
  }

  // sub_62867c @ 0x62867c: BoardEntity::IsOnBoard (< 826x601 BU)
  isonboard(board = null) {
    if (board && typeof this.x === "number") {
      const { LAWN_X, CELL_W } = getApkShared();
      return this.x < LAWN_X + 9.2 * CELL_W && this.x >= LAWN_X - 25;
    }
    const bx = Number(this.m_posX ?? this.x ?? 0.0);
    const by = Number(this.m_posY ?? this.y ?? 0.0);
    return bx < 826 && by < 601 && bx >= -25 && by >= 0;
  }

  // sub_b4c6a8 @ 0xb4c6a8: compute eye-laser sweep start/end vectors using MT19937 uniform draw (0x14ceebc / 0x5ccfd0)
  resolveComputeEyeLaser(outStart, outEnd, board = null, zProps = null) {
    const mechProps = this.resolveResolveZombieGargantuarMechProps(zProps);
    const minDist = Number(mechProps.EyeLaserMinDistance ?? 65.0);
    const maxDist = Number(mechProps.EyeLaserMaxDistance ?? 500.0);
    const sweepLen = Number(mechProps.EyeLaserSweepLength ?? 140.0);
    const posX = Number(this.m_posX ?? this.x ?? 600.0);
    const posY = Number(this.m_posY ?? this.y ?? 260.0);
    const posZ = Number(this.m_posZ ?? 0.0);
    const lawnLeft = Number(board?.m_lawnLeft ?? 160.0) + 40.0;
    const lawnTop = Number(board?.m_lawnTop ?? 160.0) + 40.0;
    const lawnHeight = Math.max(82.0, Number(board?.m_lawnHeight ?? 380.0) - 81.0);
    const span = Math.max(0.0, maxDist - minDist);
    // Deterministic or seeded MT19937 uniform fraction in [0, 1)
    const u0 = typeof board?._nextMt19937Float === "function" ? board._nextMt19937Float() : 0.5;
    const randDist = minDist + span * u0;
    const maxSpanX = Math.floor(posX - randDist - lawnLeft);
    if (maxSpanX < 1) {
      return 0;
    }
    const u1 = typeof board?._nextMt19937Float === "function" ? board._nextMt19937Float() : 0.5;
    const u2 = typeof board?._nextMt19937Float === "function" ? board._nextMt19937Float() : 0.5;
    const startX = lawnLeft + Math.floor(u1 * maxSpanX);
    const startY = lawnTop + Math.floor(u2 * lawnHeight);
    let dx = startX - posX;
    let dy = startY - (posY - posZ);
    const dist = Math.hypot(dx, dy);
    if (dist > 0.0) {
      dx /= dist;
      dy /= dist;
    }
    if (outStart) {
      outStart.x = startX;
      outStart.y = startY;
      outStart.z = 0.0;
    }
    if (outEnd) {
      outEnd.x = startX + dx * sweepLen;
      outEnd.y = startY + dy * sweepLen;
      outEnd.z = 0.0;
    }
    return 1;
  }

  // sub_ce4d8c @ 0xce4d8c
  getActiveBoard(board = null) {
    return board ?? this.m_board ?? null;
  }

  // sub_1230edc @ 0x1230edc
  spawnEffectPopAnim() {
    return {
      pamId: "",
      clip: "",
      visible: false,
      scaleX: 1.0,
      scaleY: 1.0,
      x: 0.0,
      y: 0.0,
      row: -1,
      renderLayer: 500000,
      destroyed: false,
    };
  }

  // sub_aa1efc @ 0xaa1efc
  resolveEffectWorldPosition(board, rig) {
    if (board && Array.isArray(board.effectRigs) && rig) {
      board.effectRigs.push(rig);
    }
    return rig;
  }

  // sub_105cef0 @ 0x105cef0
  playEffectPopAnimClip(pamId, board = null) {
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", pamId);
    }
    return pamId;
  }

  // sub_123251c @ 0x123251c
  setEffectPopAnimRender(rig, pamHandle, flags = 0) {
    if (rig) {
      rig.pamId = pamHandle;
      rig.flags = flags;
    }
    return 1;
  }

  // sub_1232604 @ 0x1232604
  updateGargantuarMechInternal(rig, scaleX, scaleY) {
    if (rig) {
      rig.scaleX = scaleX;
      rig.scaleY = scaleY;
    }
    return 1;
  }

  // sub_12328b8 @ 0x12328b8
  setActivePopAnimClip(rig, clipName, blend = 0, loopCount = 1) {
    if (rig) {
      rig.clip = clipName;
      rig.blend = blend;
      rig.loopCount = loopCount;
    }
    return 1;
  }

  // sub_12325f8 @ 0x12325f8
  updateStalliaInternal(rig, loopFlag) {
    if (rig) {
      rig.loop = Boolean(loopFlag);
    }
    return 1;
  }

  // sub_14d90fc @ 0x14d90fc
  wrapWeakPtr(obj) {
    return obj;
  }

  // sub_14d91c8 @ 0x14d91c8
  assignWeakPtr(fieldName, refValue) {
    this[fieldName] = refValue;
    return refValue;
  }

  // sub_6fdddc @ 0x6fdddc
  bindAnimCallbackDelegate(target, methodName) {
    return { target, methodName };
  }

  // sub_11c9410 @ 0x11c9410: play "stun_start" clip with "onStunStartEnd" callback
  playStunStartClip() {
    this.smashClip = "stun_start";
    this._stunAnimPlaying = true;
    return 1;
  }

  // sub_11c9c04 @ 0x11c9c04: play stun recovery clip
  playStunRecoveryClip() {
    this._stunAnimPlaying = false;
    return 1;
  }

  // sub_9dc500 @ 0x9dc500: query whether ZombieAnimRig one-shot clip is still active
  isAnimRigPlaying() {
    return Boolean(this._stunAnimPlaying);
  }

  // sub_c4ff3c @ 0xc4ff3c: current state elapsed seconds
  resolveCurrentStateElapsed() {
    return Number(this._stateElapsed || 0.0);
  }

  // sub_7bf03c @ 0x7bf03c: attach named PopAnim effect to entity
  resolveInstantiateAttachedEffect(tag, pamName, variant, offset) {
    const attachment = { tag, pamName, variant, offset, scale: 1.0, rig: { loop: false, paused: false } };
    this._attachedEffects = this._attachedEffects || new Map();
    this._attachedEffects.set(tag, attachment);
    return attachment;
  }

  // sub_7bf5ec @ 0x7bf5ec: detach named PopAnim effect from entity
  resolveBfEcDetach(tag) {
    if (this._attachedEffects) {
      this._attachedEffects.delete(tag);
    }
    return 1;
  }

  // sub_661b1c @ 0x661b1c
  releaseAttachedEffectHandle(attachment) {
    return attachment?.rig ?? null;
  }

  // sub_6621c8 @ 0x6621c8
  updateGargantuarMechInternalSecondary(attachment, scale) {
    if (attachment) {
      attachment.scale = scale;
    }
    return 1;
  }

  // sub_5ec398 @ 0x5ec398
  resolveEcResolveActive(rig) {
    if (rig) rig.initialized = true;
    return 1;
  }

  // sub_9de0d4 @ 0x9de0d4
  resolveDeMTUniform(rig) {
    if (rig) rig.playing = true;
    return 1;
  }

  // sub_10b0608 @ 0x10b0608: RealObject::PlaySound
  playSoundEvent(soundEvent, delay = 0.0, board = null) {
    if (!soundEvent) return 0;
    const activeBoard = board ?? this.m_board ?? null;
    if (activeBoard && typeof activeBoard._playSfx === "function" && delay <= 0.0) {
      activeBoard._playSfx(soundEvent);
    }
    return 1;
  }

  // sub_1230928 @ 0x1230928
  appendShadowPeashooterEntry(queue, clipName, blend = 0) {
    queue.push({ clipName, blend, loopCount: 1 });
    return queue;
  }

  // sub_1230b0c @ 0x1230b0c
  appendShadowPeashooterEntrySecondary(queue, clipName, blend = 0, loopCount = 3.4028235e38) {
    queue.push({ clipName, blend, loopCount });
    return queue;
  }

  // sub_1232950 @ 0x1232950
  resolveEffectPopAnimSetClipQueue(rig, queue) {
    if (rig && Array.isArray(queue) && queue.length > 0) {
      rig.clipQueue = queue.slice();
      rig.clip = queue[0].clipName;
      rig.visible = true;
    }
    return 1;
  }

  // sub_1232824 @ 0x1232824
  bindEffectPopAnimResource(rig, clipName, blend = 0) {
    if (rig) {
      rig.clip = clipName;
      rig.blend = blend;
    }
    return 1;
  }

  // sub_11c975c @ 0x11c975c: ZombieAnimRig play "laser_start" with callback
  resolveZombieAnimRigPlayLaser(cb) {
    this.smashClip = "laser_start";
    this._laserAnimCallback = cb;
    return 1;
  }

  // sub_11c9a18 @ 0x11c9a18: ZombieAnimRig play "laser_end" with callback
  resolveZombieAnimRigPlayLaserSecondary(cb) {
    this.smashClip = "laser_end";
    this._laserAnimCallback = cb;
    return 1;
  }
}

RtClassRegistry.registerOopClass("ZombieGargantuarMech", ZombieGargantuarMech, "ZombieGargantuar", ZombieGargantuarMech.binaryMetadata);
export default ZombieGargantuarMech;
