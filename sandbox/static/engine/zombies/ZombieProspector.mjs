/**
 * ZombieProspector.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieProspector.
 * RTTI Inheritance: ZombieProspector -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e06f8 (216 virtual slots)
 * Bound Solstice Entities: prospector, iz_prospector, prospector_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieProspectorProps {
  constructor() {
    this.LaunchCountdown = 10.0;
    this.TimeToTravel = 2.5;
    this.Apex = 150.0;
    this.StunTime = 1.5;
  }
}

export class ZombieProspector extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e06f8",
    virtualSlotCount: 216,
    rttiChain: ["ZombieProspector","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["prospector","iz_prospector","prospector_template"],
    referencedClipsAndEvents: ["Play_Prospector_Sizzle","explode","POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF","animation","onBlastoffEnd","Play_Prospector_TakeOff","onFlyingEnd","animation2","animation3","POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC","onLandingEnd","Play_Prospector_Land"],
  });

  constructor(...args) {
    super(...args);
    this.m_dynamiteActive = true;
    this.m_countdownStarted = false;
    this.m_countdown = 1e38;
    this.m_deferDamage = false;
    this.m_deferredDamage = 0.0;
    this.m_lastParticlePosition = { x: 0.0, y: 0.0 };
    this.m_prospectorState = 1;
    this.m_dynamiteVisualStage = 1;
  }

  // RMethod @ 0xaf1250: transition state 16 (Blastoff) -> state 17 (Flying)
  onBlastoffEnd(board = null) {
    this.transitionZombieState(17, 0);
    return this.enterStateProspectorFlying(board);
  }

  // RMethod callback for ZombieTosserSubSystem flight arc end -> state 18 (Landing)
  onFlyingEnd(board = null) {
    this.transitionZombieState(18, 0);
    return this.enterStateProspectorLanding(board);
  }

  // RMethod @ 0xaf21ec: transition state 18 (Landing) -> state 19 (Stunned)
  onLandingEnd(board = null) {
    this.transitionZombieState(19, 0);
    return this.enterStateProspectorStunned(board);
  }

  // helper @ 0xaf0cec: resolve ZombieProspectorProps sheet (+1088)
  resolveZombieProspectorProps(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    const raw = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return Object.assign(new ZombieProspectorProps(), raw);
  }

  // helper @ 0xaf326c: switch dynamite PopAnim layer visibility stage (1..5: burning_01, burning_02, burning_03, burnt, extinguished)
  resolveSwitchDynamitePopAnim(stageIndex) {
    const st = Math.max(1, Math.min(5, stageIndex | 0));
    if (this.m_dynamiteVisualStage !== st) {
      this.m_dynamiteVisualStage = st;
    }
    return st;
  }

  // helper @ 0xaf2628: toggle scorched Prospector body damage layers after dynamite blast
  resolveToggleScorchedProspector(enableScorch) {
    this._prospectorScorchedLayers = Boolean(enableScorch);
    return this._prospectorScorchedLayers;
  }

  // helper @ 0xc3d428: transition ZombieProspector state machine
  transitionZombieState(stateId, _force = 0) {
    this.m_prospectorState = stateId | 0;
    return this.m_prospectorState;
  }

  // helper @ 0xc3d7a0: Zombie::vfunc_29 base entity update delegation
  invokeBaseUpdateEntity(board, dt, spdFactor, zProps) {
    return super.updateEntity(board, dt, spdFactor, zProps);
  }

  // sub_c419d4 @ 0xc419d4: check incapacitating chill/freeze/stun condition mask
  hasProspectorFuseFreezeOrStun() {
    return Boolean((this.freezeTimer || 0) > 0 || (this.chillTimer || 0) > 0 || (this.stunTimer || 0) > 0);
  }

  // sub_c3e8cc @ 0xc3e8cc: check whether zombie is airborne or off-ground
  isProspectorAirborne() {
    return Boolean(this.flying || (this.zHeightBoard || 0) > 1.0);
  }

  // sub_c4cea8 @ 0xc4cea8: check whether zombie is currently bleeding out
  isProspectorBleedingOut() {
    return Boolean(this.bleedingOut);
  }

  // sub_c3e6dc @ 0xc3e6dc: read horizontal facing/walk direction (1 = right, 0 = left)
  getProspectorWalkDirection() {
    return this.walkingRight ? 1 : 0;
  }

  // sub_ac46dc @ 0xac46dc: position Effect_PopAnim in 600p board coordinates with offset
  positionProspectorEffectAtOffset(fxObj, board, offX, offY) {
    const worldPos = this.resolveEffectWorldPosition(board, (this.posX ?? this.x ?? 0) + offX, (this.posY ?? 222) + offY);
    if (fxObj && typeof fxObj === "object") { fxObj.worldPos = worldPos; }
    return fxObj;
  }

  // sub_af1064 @ 0xaf1064: play Prospector blastoff clip with completion delegate
  playProspectorBlastoffAnim(delegate) {
    this._blastoffCallback = delegate ? (delegate.methodName || "onBlastoffEnd") : "onBlastoffEnd";
    return true;
  }

  // sub_af1e64 @ 0xaf1e64: play Prospector landing clip with completion delegate
  playProspectorLandingAnim(delegate) {
    this._landingCallback = delegate ? (delegate.methodName || "onLandingEnd") : "onLandingEnd";
    return true;
  }

  // sub_9b17f8 @ 0x9b17f8: compute left-edge target Y center for row (row * 76 + 222)
  computeProspectorTargetRowY(row) {
    return (row | 0) * 76.0 + 222.0;
  }

  // sub_a32f4c @ 0xa32f4c: bind flight-end RMethod delegate for ZombieTosserSubSystem
  buildProspectorFlightEndDelegate(ownerRef, methodName) {
    return this.bindAnimCallbackDelegate(ownerRef, methodName);
  }

  // sub_69f640 @ 0x69f640: launch parabolic flight arc on ZombieTosserSubSystem
  launchProspectorTosserArc(tosserSys, targetX, targetY, apex, travelTime, delegate) {
    const arc = {
      x: targetX,
      y: targetY,
      apex,
      timeToTravel: travelTime,
      callback: delegate ? (delegate.methodName || "onFlyingEnd") : "onFlyingEnd",
    };
    this._flyingArcTarget = arc;
    if (tosserSys && Array.isArray(tosserSys.activeArcs)) tosserSys.activeArcs.push(arc);
    return arc;
  }

  // sub_14a4210 @ 0x14a4210: sample MT19937 uniform float in [minVal, maxVal]
  sampleProspectorSmokeJitter(minVal = -10.0, maxVal = 10.0) {
    this.getMt19937RngState();
    return minVal + Math.random() * (maxVal - minVal);
  }

  // vfunc_29 @ 0xaf0974
  updateEntity(board, dt = 0.016, spdFactor = 1.0, zProps = null) {
    const b = board || this.m_board;
    // Zombie::vfunc_29 @ 0xc3d7a0
    const baseBusy = this.invokeBaseUpdateEntity(b, dt, spdFactor, zProps);
    const props = zProps ? Object.assign(new ZombieProspectorProps(), zProps) : this.resolveZombieProspectorProps(b);
    const { LAWN_X, CELL_W, COLS } = getApkShared();
    // Check board active rect entry (0x6285b4) to ignite dynamite fuse and play "Play_Prospector_Sizzle" (0x10b0608)
    const cell = this.getGridCoords(b);
    const onLawn = !b || this.intersectsGrid(cell.col, cell.row) || (typeof this.x === "number" && this.x <= LAWN_X + COLS * CELL_W);
    if (!this.m_countdownStarted && onLawn) {
      this.m_countdownStarted = true;
      this.m_countdown = Math.max(0.1, Number(props.LaunchCountdown ?? 10.0));
      if (!this._sizzlePlayedOnce) {
        this._sizzlePlayedOnce = true;
        this.playSoundEvent(b, "Play_Prospector_Sizzle");
      }
    }
    const incapacitated = Boolean(
      this.isZombieDyingOrDead() ||
      this.isProspectorBleedingOut() ||
      this.hasProspectorFuseFreezeOrStun() ||
      this.isProspectorAirborne() ||
      !this.isZombieTargetableFlagSet()
    );
    if (this.m_countdownStarted && this.m_dynamiteActive && !incapacitated) {
      this.m_countdown -= Number(dt || 0) * Number(spdFactor || 1.0);
      if (this.m_countdown > 0.0) {
        const launchTotal = Math.max(0.1, Number(props.LaunchCountdown ?? 10.0));
        const progress = 1.0 - (this.m_countdown / launchTotal);
        this.resolveSwitchDynamitePopAnim(progress <= 0.5 ? 1 : (progress <= 0.8 ? 2 : 3));
      } else {
        for (const cid of [3, 1, 0, 32]) this.removeZombieCondition(cid);
        this.transitionZombieState(16, 0);
      }
    }
    if (this.getProspectorWalkDirection() === 1 && typeof this.x === "number" && this.x > LAWN_X + (COLS + 1.0) * CELL_W) {
      this._exitBounds = this.getCachedCollisionBounds(b);
    }
    return Boolean(baseBusy);
  }

  // vfunc_71 @ 0xaf0e40
  onConditionApplied(condId) {
    const c = Number(condId);
    // Bitmask 0x0400000000000003 covers conditions 0 (chill), 1 (freeze), and 58 (water douse)
    if (c === 0 || c === 1 || c === 58) {
      this.m_dynamiteActive = false;
      this.dynamiteOut = true;
      return this.resolveSwitchDynamitePopAnim(5);
    }
    return this.m_dynamiteVisualStage;
  }

  // vfunc_75 @ 0xaf2904
  canEnterBleedOut() {
    return false;
  }

  // vfunc_169 @ 0xaf0928
  setupFromProps(board = null) {
    this.m_deferDamage = false;
    this.m_deferredDamage = 0.0;
    this.m_dynamiteActive = true;
    this.m_countdownStarted = false;
    this.m_countdown = 1e38;
    // Register with ZombieSurrenderSubsystem (0x67e894 / 0xaab864)
    const b = this.getActiveBoard(board);
    if (b) {
      this._surrenderSubsystem = b.getSubsystem("ZombieSurrenderSubsystem");
    }
    return true;
  }

  // vfunc_170 @ 0xaf23a0
  onPopAnimEvent(board, eventName) {
    if (String(eventName || "") !== "explode") return false;
    const b = board || this.m_board;
    // Spawn Effect_PopAnim (0x1230edc / 0xaa1efc / 0xac46dc) "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF" (0x105cef0 / 0x123251c)
    // centered (0x12325f8) playing "animation" (0x1232824) at (-20, -20) BU, then set burnt dynamite (_sub_af326c(4)) and scorch layers (_sub_af2628(1))
    const pamName = "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF";
    const clipName = "animation";
    if (b && Array.isArray(b.splats)) {
      const { LAWN_Y, CELL_H, BOARD_TO_PX, ZOMBIE_CELL_Y, PAM_SCALE } = getApkShared();
      if (typeof b._getPam === "function") b._getPam("popanim", pamName);
      b.splats.push({
        pam: pamName,
        clip: clipName,
        x: (this.x || 0) - 20.0 * BOARD_TO_PX,
        y: LAWN_Y + ((this.row || 0) + ZOMBIE_CELL_Y) * CELL_H - 20.0 * (CELL_H / 76.0),
        pamAnchor: [195.0, 195.0],
        pamAnchorInPamUnits: true,
        scale: (CELL_H / 152.0) / PAM_SCALE,
        elapsed: 0,
        dur: 50.0 / 30.0,
      });
    }
    const fx = this.spawnEffectPopAnim(b, pamName, clipName);
    this.bindEffectPopAnimDefinition(fx, pamName);
    this.centerEffectPopAnimOrigin(fx);
    this.configureEffectPopAnimLayer(fx, clipName, true);
    this.positionProspectorEffectAtOffset(fx, b, -20.0, -20.0);
    this.playEffectPopAnimClip(fx, clipName);
    if (false) {
    }
    this.resolveSwitchDynamitePopAnim(4);
    this.resolveToggleScorchedProspector(true);
    this.m_dynamiteActive = false;
    this.m_deferredDamage = 0.0;
    this.m_deferDamage = true;
    return true;
  }

  // vfunc_176 @ 0xaf0e8c
  onHypnotized() {
    // Zombie::SetWalkRight (0xc41290(this, 0)): walk toward zombie side when hypnotized
    this.walkingRight = false;
    return false;
  }

  // vfunc_182 @ 0xaf1a7c
  getDeathDropOffset(damageInfo, outDamageInfo = null) {
    // While m_deferDamage is active during blastoff/flight, accumulate damage into m_deferredDamage instead of dying mid-arc; else copy via 0x7ca164
    const incoming = typeof damageInfo === "number"
      ? damageInfo
      : Number((damageInfo && damageInfo.damage) ?? 0.0);
    if (this.m_deferDamage) {
      this.m_deferredDamage += incoming;
      const zeroed = { damage: 0.0, deferred: true };
      if (outDamageInfo && typeof outDamageInfo === "object") Object.assign(outDamageInfo, zeroed);
      return zeroed;
    }
    const snap = this.clonePlantStateSnapshot ? this.clonePlantStateSnapshot(damageInfo) : null;
    const copied = Object.assign({}, (damageInfo && typeof damageInfo === "object") ? damageInfo : {}, { damage: incoming, snapshot: snap });
    if (outDamageInfo && typeof outDamageInfo === "object") Object.assign(outDamageInfo, copied);
    return copied;
  }

  // vfunc_204 @ 0xaf0e94
  enterStateProspectorBlastoff(board = null) {
    const b = board || this.m_board;
    // Play blastoff clip with "onBlastoffEnd" delegate (0x14d90fc / 0x6fdddc / 0xaf1064), set invulnerable/untargetable airborne flag (0xc4bbb4), and play "Play_Prospector_TakeOff" (0x10b0608)
    const dlg = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onBlastoffEnd");
    this.playProspectorBlastoffAnim(dlg);
    this.setZombieInvulnerableOrHidden(true);
    return this.playSoundEvent(b, "Play_Prospector_TakeOff");
  }

  // vfunc_205 @ 0xaf1248
  updateStateProspectorBlastoff() {}

  // vfunc_206 @ 0xaf124c
  exitStateProspectorBlastoff() {}

  // vfunc_207 @ 0xaf128c
  enterStateProspectorFlying(board = null) {
    const b = board || this.m_board;
    const props = this.resolveZombieProspectorProps(b);
    // Play flying loop clip (0x9dbedc), compute destination (x = 227.0f = 0x43630000, y = row * 76 + 222 via 0x9b17f8),
    // and launch parabolic arc via ZombieTosserSubSystem (0x69e624 / 0xaab864 / 0x14d90fc / 0xa32f4c / 0x69f640) with "onFlyingEnd"
    const row = typeof this.row === "number" ? this.row : 0;
    this.playAnimRigClipOnce(this.m_animRig || this, "fly", 1);
    const destY = this.computeProspectorTargetRowY(row);
    const tosserSys = b ? b.getSubsystem("ZombieTosserSubSystem") : null;
    const dlg = this.buildProspectorFlightEndDelegate(this.wrapWeakPtr(this), "onFlyingEnd");
    this.launchProspectorTosserArc(tosserSys, 227.0, destY, Number(props.Apex ?? 150.0), Number(props.TimeToTravel ?? 2.5), dlg);
    this.m_lastParticlePosition = {
      x: Number(this.x || 750.0),
      y: row * 76.0 + 222.0,
    };
    return this._flyingArcTarget;
  }

  // vfunc_208 @ 0xaf1598
  updateStateProspectorFlying(board = null) {
    const b = board || this.m_board;
    const props = this.resolveZombieProspectorProps(b);
    // Build smoke arc clip sequence ["animation", "animation2", "animation3"] (0x1230928 / 0x1230b0c / 0x1232950)
    // and emit "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC" (0x1230edc / 0xaa1efc / 0xac46dc / 0x105cef0 / 0x123251c / 0x12325f8)
    // every 10 BU along trajectory with perpendicular jitter via MT19937 (0x14ceebc / 0x14a4210) uniform [-10.0..10.0]
    const smokeClips = ["animation", "animation2", "animation3"];
    const smokePam = "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC";
    const curX = Number(this.x || 0.0);
    const curY = Number(this.row || 0) * 76.0 + 222.0 - Number(this.zHeightBoard || 0.0);
    const dx = curX - Number(this.m_lastParticlePosition.x || curX);
    const dy = curY - Number(this.m_lastParticlePosition.y || curY);
    const dist = Math.hypot(dx, dy);
    const perpOffset = this.sampleProspectorSmokeJitter(-10.0, 10.0);
    const clipIdx = Math.floor(Math.abs(perpOffset)) % smokeClips.length;
    const chosenClip = smokeClips[clipIdx];
    if (dist >= 10.0) {
      const smokeFx = this.spawnEffectPopAnim(b, smokePam, chosenClip);
      this.bindEffectPopAnimDefinition(smokeFx, smokePam);
      this.centerEffectPopAnimOrigin(smokeFx);
      this.configureEffectPopAnimLayer(smokeFx, chosenClip, true);
      this.positionProspectorEffectAtOffset(smokeFx, b, 0.0, -30.0 + perpOffset);
      this.playEffectPopAnimClip(smokeFx, chosenClip);
      if (b && Array.isArray(b.splats)) {
        if (typeof b._getPam === "function") b._getPam("popanim", smokePam);
        b.splats.push({
          pam: smokePam,
          clip: chosenClip,
          x: curX,
          y: curY - 30.0 + perpOffset,
          dur: Math.max(0.3, Number(props.TimeToTravel ?? 2.5) * 0.5),
          elapsed: 0,
        });
      }
    }
    this.m_lastParticlePosition = { x: curX, y: curY };
    return smokeClips.length;
  }

  // vfunc_209 @ 0xaf1ab8
  exitStateProspectorFlying() {}

  // vfunc_210 @ 0xaf1abc
  enterStateProspectorLanding(board = null) {
    const b = board || this.m_board;
    // Set walkingRight = true (0xc41290(this, 1)), bind "onLandingEnd" (0x14d90fc / 0x6fdddc / 0xaf1e64),
    // spawn "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF" playing "animation2" at (-5, -10) BU (0x1230edc / 0xaa1efc / 0xac46dc / 0x105cef0 / 0x123251c / 0x12325f8 / 0x1232824),
    // clear m_deferDamage = false, restore targetability (0xc4bbb4), and play "Play_Prospector_Land" (0x10b0608)
    this.walkingRight = true;
    this.m_deferDamage = false;
    this._landingCallback = "onLandingEnd";
    const pamName = "POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF";
    const landClip = "animation2";
    if (b && Array.isArray(b.splats)) {
      const { LAWN_Y, CELL_H, BOARD_TO_PX, ZOMBIE_CELL_Y, PAM_SCALE } = getApkShared();
      if (typeof b._getPam === "function") b._getPam("popanim", pamName);
      b.splats.push({
        pam: pamName,
        clip: landClip,
        x: (this.x || 0) - 5.0 * BOARD_TO_PX,
        y: LAWN_Y + ((this.row || 0) + ZOMBIE_CELL_Y) * CELL_H - 10.0 * (CELL_H / 76.0),
        pamAnchor: [195.0, 195.0],
        pamAnchorInPamUnits: true,
        scale: (CELL_H / 152.0) / PAM_SCALE,
        elapsed: 0,
        dur: 35.0 / 30.0,
      });
    }
    const landDlg = this.bindAnimCallbackDelegate(this.wrapWeakPtr(this), "onLandingEnd");
    this.playProspectorLandingAnim(landDlg);
    const landFx = this.spawnEffectPopAnim(b, pamName, landClip);
    this.bindEffectPopAnimDefinition(landFx, pamName);
    this.centerEffectPopAnimOrigin(landFx);
    this.configureEffectPopAnimLayer(landFx, landClip, true);
    this.positionProspectorEffectAtOffset(landFx, b, -5.0, -10.0);
    this.playEffectPopAnimClip(landFx, landClip);
    this.setZombieInvulnerableOrHidden(false);
    return this.playSoundEvent(b, "Play_Prospector_Land");
  }

  // vfunc_211 @ 0xaf2040
  updateStateProspectorLanding(board = null) {
    // Flush any damage accumulated during mid-air flight (m_deferredDamage) via Zombie::vfunc_35
    if (this.m_deferredDamage !== 0.0) {
      const dmg = this.m_deferredDamage;
      this.m_deferredDamage = 0.0;
      const b = board || this.m_board;
      if (b && typeof b._damageZombie === "function") {
        b._damageZombie(this, dmg, false);
      } else if (typeof this.hp === "number") {
        this.hp = Math.max(0, this.hp - dmg);
      }
      return dmg;
    }
    return 0;
  }

  // vfunc_212 @ 0xaf21e8
  exitStateProspectorLanding() {}

  // vfunc_213 @ 0xaf2228
  enterStateProspectorStunned(board = null) {
    const props = this.resolveZombieProspectorProps(board);
    // Load StunTime (+0x240) into m_countdown and play dizzy idle clip via rig vfunc_32 (0x14d90e4)
    this.m_countdown = Math.max(0.0, Number(props.StunTime ?? 1.5));
    return this.createWeakPtrHandle(this);
  }

  // vfunc_214 @ 0xaf230c
  updateStateProspectorStunned(_board = null, dt = 0.016) {
    this.m_countdown -= Number(dt || 0.016);
    if (this.m_countdown > 0.0) {
      return this.m_countdown;
    }
    return this.transitionZombieState(1, 0);
  }

  // vfunc_215 @ 0xaf239c
  exitStateProspectorStunned() {}
}

RtClassRegistry.registerOopClass("ZombieProspector", ZombieProspector, "Zombie", ZombieProspector.binaryMetadata);
export default ZombieProspector;
