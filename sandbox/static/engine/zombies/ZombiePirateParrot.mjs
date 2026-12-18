/**
 * ZombiePirateParrot.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePirateParrot.
 * RTTI Inheritance: ZombiePirateParrot -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240d128 (223 virtual slots)
 * Bound Solstice Entities: pirate_captain_parrot, pirate_captain_parrot_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombiePirateCaptainParrotProps {
  constructor(init = null) {
    this.LiftSpeed = 300.0; // +0x234
    this.PlantLiftingWaitTime = 4.0; // +0x238
    this.PostStealWaitTime = 2.0; // +0x23c
    this.ParrotTargetExcludeList = []; // +0x240
    if (init && typeof init === "object") {
      Object.assign(this, init);
    }
  }
}

export class ZombiePirateParrot extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240d128",
    virtualSlotCount: 223,
    rttiChain: [
      "ZombiePirateParrot",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["pirate_captain_parrot", "pirate_captain_parrot_template"],
    referencedClipsAndEvents: [
      "Stop_Parrot_WingFlap",
      "Play_Parrot_WingFlap",
      "Play_UI_Game_Plant_Stolen",
      "ZombiePirateCaptain",
      "POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN_PARROT",
      "feather_burst",
      "Play_Bird_Explo",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_captain = null; // +0x448
    this.m_pickedUpPlant = null; // +0x450
    this.m_attachedPlant = null; // +0x458
    this.m_targetCol = -1; // +0x460
    this.m_targetRow = -1; // +0x464
    this.m_attachedPosition = { x: 0.0, y: 0.0, z: 0.0 }; // +0x468
    this._stateElapsed = 0.0;
  }

  // sub_bcde6c @ 0xbcde6c: resolve ZombiePirateCaptainParrotProps
  resolveResolveZombiePirateCaptainParrotProps(board = null, zPropsOverride = null) {
    if (zPropsOverride && typeof zPropsOverride === "object") return zPropsOverride;
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    const obbObj = this.obb && this.obb.props && this.obb.props.objdata;
    if (obbObj && typeof obbObj === "object") return obbObj;
    if (board && typeof board._h4_getZombieMeta === "function") {
      const meta = board._h4_getZombieMeta(this);
      if (meta && meta.props) return meta.props;
    }
    if (!this._defaultParrotProps) {
      this._defaultParrotProps = new ZombiePirateCaptainParrotProps();
    }
    return this._defaultParrotProps;
  }

  // sub_c40854 @ 0xc40854: base Zombie::vfunc_12 onRemovedFromBoard
  invokeZombiePirateParrotBaseOnRemovedFromBoard(board) {
    if (typeof super.onRemovedFromBoard === "function") {
      return super.onRemovedFromBoard(board);
    }
    return undefined;
  }

  // sub_10b0608 @ 0x10b0608: play audio event on entity
  playSoundEvent(soundEvent, pitchShift = 0.0) {
    this._lastAudioEvent = { soundEvent: String(soundEvent), pitchShift: Number(pitchShift || 0) };
    const b = this.m_board || null;
    if (b && typeof b._playSfx === "function") {
      b._playSfx(String(soundEvent));
    }
    return this._lastAudioEvent;
  }

  // sub_c4bc40 @ 0xc4bc40: read current Zombie state ID
  resolveReadCurrentZombie() {
    return Number(this.m_state ?? -1);
  }

  // sub_c4d594 @ 0xc4d594: base Zombie::vfunc_21 board collision test
  invokeZombiePirateParrotBaseHasBoardCollision(collisionType) {
    if (typeof super.hasBoardCollision === "function") {
      return super.hasBoardCollision(collisionType);
    }
    return this._parrotUntargetable ? 0 : 1;
  }

  // sub_5d8abc @ 0x5d8abc: check whether RtWeakPtr handle resolves to a live entity
  resolveWeakPtr(ref) {
    if (!ref) return false;
    return typeof ref.hp !== "number" || ref.hp > 0;
  }

  // sub_c4d804 @ 0xc4d804: base Zombie::vfunc_44 target/render priority order
  invokeZombiePirateParrotBaseGetRenderOrder() {
    if (typeof super.getRenderOrder === "function") {
      const res = super.getRenderOrder();
      if (typeof res === "number") return res;
    }
    return 403000 + Number(this.row || 0) * 16000;
  }

  // sub_96c98c @ 0x96c98c: flush deferred Sexy::Event listener notifications
  syncGargantuarLayerVisibility(eventTag) {
    this._lastBroadcastEvent = String(eventTag || "parrot_event");
    return 1;
  }

  // sub_c3d428 @ 0xc3d428: transition Zombie state machine
  transitionZombieState(stateId, _force = 0) {
    this.m_state = stateId;
    this._stateElapsed = 0.0;
    if (stateId === 16) this.enterStatePFlyToTarget();
    else if (stateId === 17) this.enterStatePAttachedToPlant();
    else if (stateId === 18) this.enterStatePPickingUpPlant();
    else if (stateId === 19) this.enterStatePDestroyingPlant();
    else if (stateId === 20) this.enterStatePReturning();
    else if (stateId === 21) this.enterStatePFlyingAway();
    return stateId;
  }

  // sub_c3e43c @ 0xc3e43c: check whether current state equals expected stateId
  resolveCheckWhetherCurrent(stateId) {
    return Number(this.m_state ?? -1) === Number(stateId);
  }

  // sub_c3e730 @ 0xc3e730: execute immediate Zombie kill (butter instant-kill on flying parrot)
  resolveExecuteImmediateZombie(_deathFlags = 0) {
    this._butteredBirdKill = true;
    this.hp = 0;
    return 1;
  }

  // sub_c420d0 @ 0xc420d0: remove ZombieCondition by ID
  removeZombieCondition(condId) {
    if (condId === 3) {
      this.butterTimer = 0;
    }
    if (this._conditions instanceof Set) {
      this._conditions.delete(condId);
    }
    return 1;
  }

  // sub_c4d2ec @ 0xc4d2ec: base Zombie::vfunc_97 canBePlantTossed check
  invokeZombiePirateParrotBaseCanBePlantTossed(tossFlags) {
    if (typeof super.canBePlantTossed === "function") {
      return super.canBePlantTossed(tossFlags);
    }
    return 1;
  }

  // sub_c4c770 @ 0xc4c770: set flying airborne flag on Zombie
  invokeSetFlying(isFlying) {
    this.flying = Boolean(isFlying);
    return this.flying;
  }

  // sub_112f0a8 @ 0x112f0a8 & sub_aab864 @ 0xaab864: lookup ZombieAudioCaptainAndParrotSubsystem on Board
  resolveRTTIDescriptorZombieAudioCaptainAndParrotSubsystem() {
    return "ZombieAudioCaptainAndParrotSubsystem";
  }

  // sub_aab864 @ 0xaab864
  resolveBoardSubsystem(board, subsystemType) {
    const b = board || this.m_board || null;
    if (b) {
      b._parrotAudioSubsystem = subsystemType;
    }
    return {
      registerParrot: (parrot) => {
        parrot._registeredWithCaptainAudio = true;
      },
    };
  }

  // sub_8aeb28 @ 0x8aeb28: mark BoardEntity for removal / despawn from board
  releaseEffectHandle() {
    this._despawned = true;
    const b = this.m_board || null;
    if (b && Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(this);
      if (idx !== -1) b.zombies.splice(idx, 1);
    }
    return 1;
  }

  // sub_bcd7a4 @ 0xbcd7a4: resolve stealable plant at target grid cell (m_targetCol, m_targetRow)
  resolveResolveStealablePlant(col, row) {
    if (this.m_attachedPlant && this.resolveWeakPtr(this.m_attachedPlant)) {
      return this.m_attachedPlant;
    }
    if (this._parrotTarget && this.resolveWeakPtr(this._parrotTarget)) {
      return this._parrotTarget;
    }
    const b = this.m_board || null;
    if (b && Array.isArray(b.plants)) {
      return b.plants.find((p) => p && p.hp > 0 && p.col === col && p.row === row && !p.isPad) || null;
    }
    return null;
  }

  // sub_bcd9a0 @ 0xbcd9a0: advance 3D flight toward (targetX, targetY) and return 1 upon arrival
  resolveAdvanceFlightToward(targetX, targetY, dt = 1 / 60) {
    const props = this.resolveResolveZombiePirateCaptainParrotProps();
    const speed = Math.max(120.0, Number(props.LiftSpeed ?? 300.0));
    const curX = Number(this.m_posX ?? 232.0);
    const curY = Number(this.m_posY ?? 222.0);
    const dx = targetX - curX;
    const dy = targetY - curY;
    const dist = Math.hypot(dx, dy);
    const step = speed * Math.max(0, Number(dt || 1 / 60));
    if (dist <= Math.max(4.0, step)) {
      this.m_posX = targetX;
      this.m_posY = targetY;
      return 1;
    }
    const inv = step / dist;
    this.m_posX = curX + dx * inv;
    this.m_posY = curY + dy * inv;
    return 0;
  }

  // sub_bcacf8 @ 0xbcacf8: verify target plant is eligible to be stolen by parrot (not in ParrotTargetExcludeList)
  resolveVerifyTargetPlant(plant) {
    if (!this.resolveWeakPtr(plant) || plant.isPad || plant.invulnerable || plant.isMint) return 0;
    const props = this.resolveResolveZombiePirateCaptainParrotProps();
    const excl = props.ParrotTargetExcludeList;
    if (Array.isArray(excl)) {
      const pid = String(plant.id || plant.typeName || "").toLowerCase();
      if (excl.some((e) => String(e || "").toLowerCase() === pid)) return 0;
    }
    return 1;
  }

  // sub_c4ff3c @ 0xc4ff3c: elapsed time spent in current Zombie state
  resolveElapsedTimeSpent() {
    return Number(this._stateElapsed ?? 0.0);
  }

  // sub_1271f48 @ 0x1271f48: check if plant is currently unstealable / busy performing uninterruptible action
  updateBoomFlowerInternal(plant) {
    return Boolean(!plant || plant.invulnerable || plant.instantFuse > 0 || plant.relocating);
  }

  // sub_1271688 @ 0x1271688: apply PlantCondition 14 (parrot-grabbed disable) to target plant
  invokeApplyPlantCondition(plant, condId, duration) {
    if (plant) {
      plant._plantCondition = condId;
      plant._plantConditionDur = duration;
      plant.parrotBy = this;
    }
    return 1;
  }

  // sub_1276d04 @ 0x1276d04: detach stolen plant from board grid cell occupancy
  resolveDetachStolenPlant(plant) {
    if (plant) {
      plant._detachedFromGrid = true;
    }
    return 1;
  }

  // sub_14d91c8 @ 0x14d91c8: assign / clear RtWeakPtr handle
  assignWeakPtr(fieldKey, val) {
    this[fieldKey] = val;
    return val;
  }

  // sub_c3cdc4 @ 0xc3cdc4: set/clear untargetable flag
  resolveSetClearUntargetable(untargetable) {
    this._parrotUntargetable = Boolean(untargetable);
    return this._parrotUntargetable;
  }

  // sub_127323c @ 0x127323c & sub_1273244 @ 0x1273244: check plant death status & destroy stolen plant off-screen
  isOwningPlantOnBoard(plant) {
    return Boolean(!plant || (typeof plant.hp === "number" && plant.hp <= 0));
  }

  // sub_1273244 @ 0x1273244
  destroyOwningPlant(plant) {
    if (plant) {
      plant.hp = 0;
      plant.parrotBy = null;
    }
    return 1;
  }

  // sub_c3e204 @ 0xc3e204: check if zombie entity (e.g. Captain) is dead or dying
  isZombieDyingOrDead(zombieEntity = this) {
    const z = zombieEntity || this;
    return Boolean(
      z.dying ||
      z.dead ||
      z.mowedDown ||
      z.bleedingOut ||
      z.shrunk ||
      (typeof z.hp === "number" && z.hp <= 0)
    );
  }

  // sub_1230edc @ 0x1230edc, sub_aa1efc @ 0xaa1efc, sub_105cef0 @ 0x105cef0,
  // sub_123251c @ 0x123251c, sub_ac46dc @ 0xac46dc, sub_1232824 @ 0x1232824: spawn feather_burst Effect_PopAnim
  spawnEffectPopAnim() {
    return "Effect_PopAnim";
  }

  // sub_aa1efc @ 0xaa1efc
  resolveEffectWorldPosition(_board, effectClass) {
    return { effectClass, pam: null, clip: null, renderOrder: 0 };
  }

  // sub_105cef0 @ 0x105cef0
  playEffectPopAnimClip(pamId) {
    return String(pamId);
  }

  // sub_123251c @ 0x123251c
  setEffectPopAnimRender(fxObj, pamAsset, flags = 0) {
    fxObj.pam = pamAsset;
    fxObj.flags = flags;
    return fxObj;
  }

  // sub_ac46dc @ 0xac46dc
  resolveInternalStateHelper(fxObj, pos, sortOrder) {
    fxObj.x = Number(pos.x ?? 0);
    fxObj.y = Number(pos.y ?? 0);
    fxObj.renderOrder = sortOrder;
    return fxObj;
  }

  // sub_1232824 @ 0x1232824
  bindEffectPopAnimResource(fxObj, clipName, loopFlag = 0) {
    fxObj.clip = String(clipName);
    fxObj.loop = Boolean(loopFlag);
    this._lastFeatherBurstFx = fxObj;
    return fxObj;
  }

  // vfunc_12 @ 0xbcd5a0
  // Calls Zombie::vfunc_12 (0xc40854) and stops wing-flap loop audio ("Stop_Parrot_WingFlap") via sub_10b0608.
  onRemovedFromBoard(board = null) {
    this.invokeZombiePirateParrotBaseOnRemovedFromBoard(board);
    return this.playSoundEvent("Stop_Parrot_WingFlap", 0.0);
  }

  // vfunc_21 @ 0xbcd654
  // Disables board collision while in states 18 (PickingUpPlant), 19 (DestroyingPlant), or 20 (Returning); else Zombie::vfunc_21 (0xc4d594).
  hasBoardCollision(collisionType = 0) {
    const st = this.resolveReadCurrentZombie();
    if (st === 18 || st === 19 || st === 20) {
      return 0;
    }
    return this.invokeZombiePirateParrotBaseHasBoardCollision(collisionType);
  }

  // vfunc_44 @ 0xbcea50
  // Returns picked-up plant's render/target order + 1 when m_pickedUpPlant is valid (sub_5d8abc), else Zombie::vfunc_44 (0xc4d804).
  getRenderOrder() {
    if (this.resolveWeakPtr(this.m_pickedUpPlant)) {
      const plantOrder = typeof this.m_pickedUpPlant.getRenderOrder === "function"
        ? Number(this.m_pickedUpPlant.getRenderOrder() || 0)
        : 402000;
      return (plantOrder + 1) | 0;
    }
    return this.invokeZombiePirateParrotBaseGetRenderOrder();
  }

  // vfunc_49 @ 0xbcd500
  // Broadcasts parrot-spawned board event (sub_96c98c) and transitions into state 16 (ZS_P_FlyToTarget) via sub_c3d428.
  onSpawned(_board, _zSpec, _fromStreet, _customX, _specOverrides) {
    this.syncGargantuarLayerVisibility("parrot_spawned");
    return this.transitionZombieState(16, 0);
  }

  // vfunc_50 @ 0xbcefcc
  // Scales shadow dimensions by clamp(600.0 - z, 0.0, 600.0) / 600.0 whenever not in state 19 (sub_c3e43c(19)).
  getAnimRig() {
    if (this.resolveCheckWhetherCurrent(19)) {
      this._shadowScaleFactor = 0.0;
      return this.m_animRig || null;
    }
    const zHeight = Number(this.zHeightBoard ?? this.m_posZ ?? 0.0);
    const clamped = Math.min(Math.max(600.0 - zHeight, 0.0), 600.0);
    this._shadowScaleFactor = clamped / 600.0;
    return typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
  }

  // vfunc_71 @ 0xbce9fc
  // Butter condition (ID 3) instantly kills flying parrot (sub_c3e730) and clears condition 3 (sub_c420d0).
  onConditionApplied(boardOrCond, condEnumVal = -1, _dur = 0, cLow = "") {
    const condId = typeof boardOrCond === "number" ? boardOrCond : Number(condEnumVal ?? -1);
    if (condId === 3 || cLow === "butter") {
      this.resolveExecuteImmediateZombie(0);
      this.removeZombieCondition(3);
      return false;
    }
    return true;
  }

  // vfunc_75 @ 0xbcf0fc
  canEnterBleedOut() {
    return 0;
  }

  // vfunc_97 @ 0xbce9a8
  // Cannot be plant-tossed in states 17 (AttachedToPlant) or 18 (PickingUpPlant) (sub_c3e43c); else Zombie::vfunc_97 (0xc4d2ec).
  canBePlantTossed(tossFlags = 0) {
    if (this.resolveCheckWhetherCurrent(17) || this.resolveCheckWhetherCurrent(18)) {
      return 0;
    }
    return this.invokeZombiePirateParrotBaseCanBePlantTossed(tossFlags);
  }

  // vfunc_169 @ 0xbcd408
  // Initializes m_targetCol/m_targetRow = -1, sets flying flag (sub_c4c770), and registers with audio subsystem (sub_112f0a8, sub_aab864).
  setupFromProps(board = null, _zProps = null) {
    this.m_targetCol = -1;
    this.m_targetRow = -1;
    this.invokeSetFlying(1);
    const subsysId = this.resolveRTTIDescriptorZombieAudioCaptainAndParrotSubsystem();
    const subsys = this.resolveBoardSubsystem(board, subsysId);
    subsys.registerParrot(this);
    return 1;
  }

  // vfunc_172 @ 0xbcee74
  // Broadcasts electrocute death event (sub_96c98c), spawns feather burst FX (vfunc_222(1)), and despawns (sub_8aeb28).
  playElectrocuteEffect() {
    this.syncGargantuarLayerVisibility("parrot_electrocuted");
    this.vfunc_222(1);
    return this.releaseEffectHandle();
  }

  // vfunc_173 @ 0xbcef20
  // Broadcasts ash death event (sub_96c98c), spawns feather burst FX (vfunc_222(1)), and despawns (sub_8aeb28).
  playAshDeathEffect() {
    this.syncGargantuarLayerVisibility("parrot_ashed");
    this.vfunc_222(1);
    return this.releaseEffectHandle();
  }

  // vfunc_185 @ 0xbcea40
  // Spawns feather burst FX with explosion sound via vfunc_222(1) on death cleanup.
  onDeathCleanup() {
    return this.vfunc_222(1);
  }

  // vfunc_200 @ 0xc0ee68
  isImpOrSmallClass() {
    return 1;
  }

  // vfunc_204 @ 0xbcd6b8
  // State 16 (ZS_P_FlyToTarget) enter: selects "fly" vs "fly back" by target X and triggers "Play_Parrot_WingFlap" (sub_10b0608).
  enterStatePFlyToTarget() {
    const targetBoardX = ((this.m_targetCol | 0) << 6) + 232.0;
    const curX = Number(this.m_posX ?? 800.0);
    this._parrotFlyRight = curX < targetBoardX;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    if (rig) {
      rig._activeClip = this._parrotFlyRight ? "fly back" : "fly";
    }
    return this.playSoundEvent("Play_Parrot_WingFlap", 0.0);
  }

  // vfunc_205 @ 0xbcd8bc
  // State 16 (ZS_P_FlyToTarget) update: resolves target plant (sub_bcd7a4, sub_5d8abc), flies toward cell (sub_bcd9a0),
  // and transitions to state 17 (AttachedToPlant) on arrival or state 20 (Returning) if target disappears (sub_c3d428).
  updateStatePFlyToTarget(dt = 1 / 60) {
    const targetPlant = this.resolveResolveStealablePlant(this.m_targetCol, this.m_targetRow);
    if (this.resolveWeakPtr(targetPlant)) {
      const dstX = ((this.m_targetCol | 0) << 6) + 232.0;
      const dstY = ((this.m_targetRow | 0) * 76) + 222.0;
      if (this.resolveAdvanceFlightToward(dstX, dstY, dt)) {
        this.assignWeakPtr("m_attachedPlant", targetPlant);
        return this.transitionZombieState(17, 0);
      }
      return 0;
    }
    return this.transitionZombieState(20, 0);
  }

  // vfunc_206 @ 0xbcdb38
  exitStatePFlyToTarget() {}

  // vfunc_207 @ 0xbcdb3c
  // State 17 (ZS_P_AttachedToPlant) enter: plays "Play_UI_Game_Plant_Stolen" (sub_10b0608), starts grab clip, and stores m_attachedPosition.
  enterStatePAttachedToPlant() {
    this.playSoundEvent("Play_UI_Game_Plant_Stolen", 0.0);
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
    if (rig) {
      rig._activeClip = "steal";
    }
    this.m_attachedPosition = {
      x: Number(this.m_posX ?? 0.0),
      y: Number(this.m_posY ?? 0.0),
      z: Number(this.m_posZ ?? 0.0),
    };
    return 1;
  }

  // vfunc_208 @ 0xbcdc14
  // State 17 (ZS_P_AttachedToPlant) update: validates m_attachedPlant (sub_5d8abc, sub_bcacf8), waits PlantLiftingWaitTime
  // (sub_c4ff3c, sub_bcde6c), checks plant not unstealable (sub_1271f48), applies PlantCondition 14 (sub_1271688),
  // detaches from grid (sub_1276d04), and transitions to state 18 or 20 (sub_c3d428).
  updateStatePAttachedToPlant(dt = 1 / 60) {
    this._stateElapsed = Number(this._stateElapsed || 0) + Math.max(0, Number(dt || 1 / 60));
    if (this.resolveWeakPtr(this.m_attachedPlant) && this.resolveVerifyTargetPlant(this.m_attachedPlant)) {
      const props = this.resolveResolveZombiePirateCaptainParrotProps();
      const waitLimit = Number(props.PlantLiftingWaitTime ?? 4.0);
      if (this.resolveElapsedTimeSpent() <= waitLimit) {
        return 0;
      }
      if (this.updateBoomFlowerInternal(this.m_attachedPlant)) {
        return 0;
      }
      this.invokeApplyPlantCondition(this.m_attachedPlant, 14, 3.4028235e38);
      this.resolveDetachStolenPlant(this.m_attachedPlant);
      this.assignWeakPtr("m_pickedUpPlant", this.m_attachedPlant);
      const posUnchanged =
        Number(this.m_attachedPosition.x) === Number(this.m_posX ?? 0) &&
        Number(this.m_attachedPosition.y) === Number(this.m_posY ?? 0);
      return this.transitionZombieState(posUnchanged ? 18 : 20, 0);
    }
    return this.transitionZombieState(20, 0);
  }

  // vfunc_209 @ 0xbcdf80
  // State 17 exit: clears m_attachedPlant handle (sub_14d91c8).
  exitStatePAttachedToPlant() {
    return this.assignWeakPtr("m_attachedPlant", null);
  }

  // vfunc_210 @ 0xbcdff4
  // State 18 (ZS_P_PickingUpPlant) enter: marks parrot untargetable (sub_c3cdc4(1)) and resets target cell to (-1, -1).
  enterStatePPickingUpPlant() {
    this.m_targetCol = -1;
    this.m_targetRow = -1;
    return this.resolveSetClearUntargetable(1);
  }

  // vfunc_211 @ 0xbce020
  // State 18 (ZS_P_PickingUpPlant) update: ascends at LiftSpeed (sub_bcde6c), lifts m_pickedUpPlant (sub_5d8abc),
  // and transitions to state 19 (DestroyingPlant) once (y - z) <= -300.0f (sub_c3d428).
  updateStatePPickingUpPlant(dt = 1 / 60) {
    const props = this.resolveResolveZombiePirateCaptainParrotProps();
    const liftSpeed = Math.max(120.0, Number(props.LiftSpeed ?? 300.0));
    const stepZ = liftSpeed * Math.max(0, Number(dt || 1 / 60));
    this.m_posZ = Number(this.m_posZ ?? 0.0) + stepZ;
    this.zHeightBoard = this.m_posZ;
    if (this.resolveWeakPtr(this.m_pickedUpPlant)) {
      this.m_pickedUpPlant._parrotLiftZ = this.m_posZ;
    }
    const screenTopOffset = Number(this.m_posY ?? 222.0) - this.m_posZ;
    if (screenTopOffset <= -300.0) {
      return this.transitionZombieState(19, 0);
    }
    return 1;
  }

  // vfunc_212 @ 0xbce280
  // State 18 exit: clears untargetable flag (sub_c3cdc4(0)).
  exitStatePPickingUpPlant() {
    return this.resolveSetClearUntargetable(0);
  }

  // vfunc_213 @ 0xbce288
  // State 19 (ZS_P_DestroyingPlant) enter: sets untargetable (sub_c3cdc4(1)), destroys m_pickedUpPlant
  // (sub_5d8abc, sub_127323c, sub_96c98c, sub_1273244, sub_14d91c8), and despawns (sub_8aeb28) if m_captain is missing.
  enterStatePDestroyingPlant() {
    this.resolveSetClearUntargetable(1);
    this.m_targetCol = -1;
    this.m_targetRow = -1;
    if (this.resolveWeakPtr(this.m_pickedUpPlant)) {
      if (!this.isOwningPlantOnBoard(this.m_pickedUpPlant)) {
        this.syncGargantuarLayerVisibility("plant_stolen_destroyed");
      }
      this.destroyOwningPlant(this.m_pickedUpPlant);
      this.assignWeakPtr("m_pickedUpPlant", null);
    }
    if (!this.resolveWeakPtr(this.m_captain)) {
      return this.releaseEffectHandle();
    }
    return 1;
  }

  // vfunc_214 @ 0xbce4e8
  // State 19 (ZS_P_DestroyingPlant) update: waits PostStealWaitTime (sub_c4ff3c, sub_bcde6c), checks m_captain (sub_5d8abc),
  // teleports boardX to 1100.0f and enters state 20 (Returning) (sub_c3d428) or despawns (sub_8aeb28).
  updateStatePDestroyingPlant(dt = 1 / 60) {
    this._stateElapsed = Number(this._stateElapsed || 0) + Math.max(0, Number(dt || 1 / 60));
    const props = this.resolveResolveZombiePirateCaptainParrotProps();
    const waitLimit = Number(props.PostStealWaitTime ?? 2.0);
    if (this.resolveElapsedTimeSpent() > waitLimit) {
      if (this.resolveWeakPtr(this.m_captain) && !this.isZombieDyingOrDead(this.m_captain)) {
        this.m_posX = 1100.0;
        return this.transitionZombieState(20, 0);
      }
      return this.releaseEffectHandle();
    }
    return 0;
  }

  // vfunc_215 @ 0xbce618
  // State 19 exit: clears untargetable flag (sub_c3cdc4(0)).
  exitStatePDestroyingPlant() {
    return this.resolveSetClearUntargetable(0);
  }

  // vfunc_216 @ 0xbce620
  // State 20 (ZS_P_Returning) enter: sets untargetable (sub_c3cdc4(1)) and selects flight clip toward m_captain.
  enterStatePReturning() {
    this.resolveSetClearUntargetable(1);
    if (this.resolveWeakPtr(this.m_captain)) {
      const capX = Number(this.m_captain.m_posX ?? this.m_captain.x ?? 700.0);
      const curX = Number(this.m_posX ?? this.x ?? 1100.0);
      this._parrotFlyRight = curX < capX;
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : (this.m_animRig || null);
      if (rig) {
        rig._activeClip = this._parrotFlyRight ? "fly back" : "fly";
      }
    }
    return 1;
  }

  // vfunc_217 @ 0xbce718
  // State 20 (ZS_P_Returning) update: verifies m_captain ("ZombiePirateCaptain") is alive (!sub_c3e204); if dead, clears handle
  // (sub_14d91c8) and transitions to state 21 (FlyingAway) when in state 20 (sub_c3e43c, sub_c3d428); else flies back (sub_bcd9a0) and despawns (sub_8aeb28).
  updateStatePReturning(dt = 1 / 60) {
    const cap = this.m_captain;
    const isCaptainClass = Boolean(
      cap && (
        cap.className === "ZombiePirateCaptain" ||
        (Array.isArray(cap.classChain) && cap.classChain.includes("ZombiePirateCaptain")) ||
        !cap.classChain
      )
    );
    if (!cap || !isCaptainClass || this.isZombieDyingOrDead(cap)) {
      this.assignWeakPtr("m_captain", null);
      if (this.resolveCheckWhetherCurrent(20)) {
        return this.transitionZombieState(21, 0);
      }
      return 0;
    }
    const capX = Number(cap.m_posX ?? 700.0);
    const capY = Number(cap.m_posY ?? 222.0);
    if (this.resolveAdvanceFlightToward(capX, capY, dt)) {
      cap._parrotAway = false;
      cap._activeParrot = null;
      return this.releaseEffectHandle();
    }
    return 0;
  }

  // vfunc_218 @ 0xbce8b4
  // State 20 exit: clears untargetable flag (sub_c3cdc4(0)).
  exitStatePReturning() {
    return this.resolveSetClearUntargetable(0);
  }

  // vfunc_219 @ 0xbce8bc
  enterStatePFlyingAway() {}

  // vfunc_220 @ 0xbce8c0
  // State 21 (ZS_P_FlyingAway) update: ascends at LiftSpeed (sub_bcde6c) and despawns at (y - z) <= -300.0f (sub_8aeb28).
  updateStatePFlyingAway(dt = 1 / 60) {
    const props = this.resolveResolveZombiePirateCaptainParrotProps();
    const liftSpeed = Math.max(120.0, Number(props.LiftSpeed ?? 300.0));
    this.m_posZ = Number(this.m_posZ ?? 0.0) + liftSpeed * Math.max(0, Number(dt || 1 / 60));
    this.zHeightBoard = this.m_posZ;
    if ((Number(this.m_posY ?? 222.0) - this.m_posZ) <= -300.0) {
      return this.releaseEffectHandle();
    }
    return 1;
  }

  // vfunc_221 @ 0xbce9a4
  exitStatePFlyingAway() {}

  // vfunc_222 @ 0xbceb50
  // Spawns Effect_PopAnim ("POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN_PARROT", clip "feather_burst") via sub_1230edc / sub_aa1efc /
  // sub_105cef0 / sub_123251c / sub_ac46dc / sub_1232824, and triggers "Play_Bird_Explo" via sub_10b0608 when playSfx is truthy.
  vfunc_222(playSfx = 1) {
    const fxType = this.spawnEffectPopAnim();
    const fxObj = this.resolveEffectWorldPosition(this.m_board || null, fxType);
    const pamId = this.playEffectPopAnimClip("POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN_PARROT");
    this.setEffectPopAnimRender(fxObj, pamId, 0);
    const order = (this.getRenderOrder() + 1) | 0;
    this.resolveInternalStateHelper(fxObj, { x: Number(this.m_posX ?? this.x ?? 0), y: Number(this.m_posY ?? this.y ?? 0) }, order);
    this.bindEffectPopAnimResource(fxObj, "feather_burst", 0);
    if (Number(playSfx) & 1) {
      this.playSoundEvent("Play_Bird_Explo", 0.0);
    }
    return fxObj;
  }

  vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps) {
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, BOARD_TO_PX, PLANT_CELL_Y, clamp } = getApkShared();
    const z = this;
    if (spdFactor <= 0 || z.hypnotized) return false;
    const chainSet = new Set(z.classChain || ["ZombiePirateParrot"]);
    if (chainSet.has("ZombiePirateParrot") || chainSet.has("ZombieCarnieDove")) {
      z.flying = true;
      z.isStationaryActor = true;
      z.ignorePlantCollision = true;
      z.canTriggerWin = false;
      if (typeof z.visualRow !== "number") z.visualRow = z.row;
      const bpxY = CELL_H / 76.0;
      const liftBuPerSec = Math.max(120, Number(zProps.LiftSpeed || 300));
      const flyPx = Math.max(210, liftBuPerSec * BOARD_TO_PX);
      const cap = z._captainOwner;
      if (cap) z._hadCaptainOwner = true;
      if (cap && cap.shrunk) {
        cap._parrotShrunkGone = true;
        cap._parrotAway = true;
        cap._activeParrot = null;
        z._captainOwner = null;
      }
      const capAlive = Boolean(cap && !cap.shrunk && cap.hp > 0 && !cap.bleedingOut && !cap.hypnotized && board.zombies.includes(cap));
      // ZombiePirateParrot::vfunc_208 (0xbcdc14): untargetable while climbing off-screen with stolen plant and returning from sky
      z._parrotUntargetable = Boolean(
        z._parrotPhase === "lift" ||
        z._parrotPhase === "post_steal_wait" ||
        (z._stolenPlantDone && (z._parrotReturning || z._parrotPhase === "return"))
      );

      // ZombiePirateParrot::vfunc_204 (0xbcd6b8) & vfunc_216 (0xbce620):
      // "fly" (10f) is authored facing LEFT; "fly back" (10f) is authored facing RIGHT without X-flip.
      const moveBird3D = (destX, destRowPos, destZBoard) => {
        const dx = destX - z.x;
        const dyPx = (destRowPos - z.visualRow) * CELL_H;
        const curZ = Number(z.zHeightBoard || 0);
        const dzPx = (destZBoard - curZ) * bpxY;
        const distPx = Math.hypot(dx, dyPx, dzPx);
        const stepPx = flyPx * dt * spdFactor;
        z.walkingRight = false;
        if (Math.abs(dx) > 1.0) z._parrotFlyRight = dx > 0;
        if (distPx <= Math.max(8, stepPx)) {
          z.x = destX;
          z.visualRow = destRowPos;
          z.row = clamp(Math.round(destRowPos), 0, ROWS - 1);
          z.zHeightBoard = destZBoard;
          z.launchLiftY = destZBoard * bpxY;
          return true;
        }
        const inv = stepPx / Math.max(0.001, distPx);
        z.x += dx * inv;
        z.visualRow += (destRowPos - z.visualRow) * inv;
        z.row = clamp(Math.round(z.visualRow), 0, ROWS - 1);
        z.zHeightBoard = curZ + (destZBoard - curZ) * inv;
        z.launchLiftY = z.zHeightBoard * bpxY;
        return false;
      };

      if (z._parrotPhase === "post_steal_wait") {
        z._parrotHiddenInSky = true;
        z._parrotFlyRight = false;
        z._postStealRem = (z._postStealRem || 0) - dt * spdFactor;
        if (z._postStealRem <= 0) {
          z._parrotHiddenInSky = false;
          if (capAlive) {
            // ZombiePirateParrot::vfunc_214 (0xbce4e8): teleport off right edge and fly leftward onto Captain's hat -> parrot_land
            const rightEntryX = typeof board._h4_boardToScreenX === "function"
              ? board._h4_boardToScreenX(960.0)
              : (LAWN_X + (COLS + 2.8) * CELL_W);
            z.x = Math.max(rightEntryX, cap.x + 1.8 * CELL_W);
            z.visualRow = typeof cap.visualRow === "number" ? cap.visualRow : cap.row;
            z.row = clamp(Math.round(z.visualRow), 0, ROWS - 1);
            z.zHeightBoard = 41.93;
            z.launchLiftY = 41.93 * bpxY;
            z._parrotFlyRight = false;
            z.walkingRight = false;
            z._parrotPhase = "return";
            z._parrotReturning = true;
          } else {
            const pIdx = board.zombies.indexOf(z);
            if (pIdx !== -1) board.zombies.splice(pIdx, 1);
          }
        }
        return true;
      }

      if (z._parrotReturning || z._parrotPhase === "return") {
        z._parrotHiddenInSky = false;
        z._parrotPhase = "return";
        z._parrotReturning = true;
        z.isStationaryActor = true;
        if (capAlive) {
          // ZombiePirateParrot::vfunc_205 (0xbcd8bc) & sub_bcb5f0 (0xbcb5f0): land on Captain's hat perch and persist surviving parrot HP
          const destX = cap.x + ((cap.hypnotized || cap.walkingRight) ? 1.0 : -1.0) * 42.79 * BOARD_TO_PX;
          const destRowPos = typeof cap.visualRow === "number" ? cap.visualRow : cap.row;
          const destZBoard = 41.93;
          if (moveBird3D(destX, destRowPos, destZBoard)) {
            z.zHeightBoard = 0;
            z.launchLiftY = 0;
            cap._savedParrotHp = Math.max(1, Number(z.hp || 100));
            cap._parrotAway = false;
            cap._activeParrot = null;
            const capProps = (cap.obb && cap.obb.props && cap.obb.props.objdata) || {};
            cap.specialTimer = z._stolenPlantDone
              ? Math.max(3.0, Number(capProps.ParrotCooldown ?? 7.0))
              : Math.max(1.0, Number(capProps.ParrotRetryCooldown ?? 1.0));
            cap.smashClip = "parrot_land";
            cap.smashClipOffset = 0;
            cap.smashTimer = 24.0 / 30.0;
            cap.smashElapsed = 0;
            const pIdx = board.zombies.indexOf(z);
            if (pIdx !== -1) board.zombies.splice(pIdx, 1);
          }
        } else {
          z.walkingRight = false;
          z._parrotFlyRight = true;
          z.x += flyPx * dt * spdFactor;
          if (z.x > LAWN_X + COLS * CELL_W + 64) {
            const pIdx = board.zombies.indexOf(z);
            if (pIdx !== -1) board.zombies.splice(pIdx, 1);
          }
        }
        return true;
      }

      if (!z._parrotTarget || !board.plants.includes(z._parrotTarget) || z._parrotTarget.hp <= 0 || (z._parrotTarget.parrotBy && z._parrotTarget.parrotBy !== z) || (z._parrotTarget._parrotGrabbingBy && z._parrotTarget._parrotGrabbingBy !== z && z._parrotTarget._parrotGrabbingBy.hp > 0 && board.zombies.includes(z._parrotTarget._parrotGrabbingBy)) || z._parrotTarget.relocating) {
        if (z._parrotTarget && z._parrotTarget.parrotBy === z) {
          z._parrotTarget.parrotBy = null;
          z._parrotTarget._parrotLiftOffsetY = 0;
        }
        if (z._parrotTarget && z._parrotTarget._parrotGrabbingBy === z) {
          z._parrotTarget._parrotGrabbingBy = null;
        }
        z._parrotTarget = null;
        z._parrotLiftElapsed = 0;
        z.isStationaryActor = true;
        const exclRaw = zProps.ParrotTargetExcludeList;
        const cands = board.plants.filter((p) => {
          if (!p || p.hp <= 0 || p.isPad || p.endangered || p.instantFuse > 0 || p.invulnerable || p.isMint || p.parrotBy || p.relocating) return false;
          if (p._parrotGrabbingBy && p._parrotGrabbingBy !== z && p._parrotGrabbingBy.hp > 0 && board.zombies.includes(p._parrotGrabbingBy)) return false;
          if (typeof board._isPlantFrozenSolid === "function" && board._isPlantFrozenSolid(p)) return false;
          if (Array.isArray(exclRaw)) {
            const lowPid = String(p.id || "").toLowerCase();
            if (exclRaw.some((ex) => String(ex || "").toLowerCase() === lowPid)) return false;
          } else if (exclRaw && board._h3_checkStringRestrictionSet(exclRaw, p.id)) {
            return false;
          }
          return true;
        });
        if (cands.length > 0) {
          // MT19937 uniform random target selection across eligible board plants [0, cands.length - 1]
          z._parrotTarget = cands[Math.floor(Math.random() * cands.length)];
          z._parrotPhase = "fly";
        } else if (!z._hadCaptainOwner) {
          z._parrotPhase = "fly";
          z._parrotReturning = false;
          z._parrotFlyRight = false;
          z.walkingRight = false;
          z.x -= Math.max(0.65, Number(z.speed || 1.2)) * CELL_W * dt * spdFactor;
          if (z.x < LAWN_X - 72) {
            const pIdx = board.zombies.indexOf(z);
            if (pIdx !== -1) board.zombies.splice(pIdx, 1);
          }
          return true;
        } else {
          z._parrotPhase = "return";
          z._parrotReturning = true;
          return true;
        }
      }

      const tp = z._parrotTarget;
      if (tp) {
        const px = tp.worldX ?? (LAWN_X + (tp.col + 0.5) * CELL_W);
        const tpRowPos = (tp.cartRef && typeof tp.cartRef.rowPos === "number") ? tp.cartRef.rowPos : tp.row;
        if (z._parrotPhase === "lift") {
          z.x = px;
          z.visualRow = tpRowPos;
          z.row = tp.row;
          z._parrotFlyRight = false;
          z.walkingRight = false;
          z.isStationaryActor = true;
          tp.parrotBy = z;
          z.zHeightBoard = (z.zHeightBoard || 0) + liftBuPerSec * dt * spdFactor;
          z.launchLiftY = z.zHeightBoard * bpxY;
          tp._parrotLiftOffsetY = -z.launchLiftY;
          if (z.zHeightBoard >= 320.0) {
            tp.parrotBy = null;
            tp._parrotGrabbingBy = null;
            tp._parrotLiftOffsetY = 0;
            const tpIdx = board.plants.indexOf(tp);
            if (tpIdx !== -1) {
              board.plants.splice(tpIdx, 1);
              board.plantsLostCount = (board.plantsLostCount || 0) + 1;
              const chP = (board.state && board.state.challenges) || {};
              if (chP.maxPlantsLost > 0 && board.plantsLostCount > chP.maxPlantsLost) {
                board._triggerObjectiveFail("TOO MANY\nPLANTS LOST!", `Lose no more than ${chP.maxPlantsLost} plants!`, { wx: px, wy: LAWN_Y + (tp.row + PLANT_CELL_Y) * CELL_H });
              }
            }
            z._stolenPlantDone = true;
            z._parrotTarget = null;
            z.isStationaryActor = true;
            z._postStealRem = Math.max(0.35, Number(zProps.PostStealWaitTime ?? zProps.ReturningToCaptainWaitTime ?? 1.5));
            z._parrotHiddenInSky = true;
            z._parrotFlyRight = true;
            z._parrotPhase = "post_steal_wait";
          }
        } else if (z._parrotPhase !== "grab_wait" && !moveBird3D(px, tpRowPos, 0.0)) {
          z._parrotPhase = "fly";
          z.isStationaryActor = true;
        } else {
          // ZombiePirateParrot::vfunc_208 (0xbcdc14): wait PlantLiftingWaitTime (4.0s) before applying PlantCondition 14
          z.x = px;
          z.visualRow = tpRowPos;
          z.row = tp.row;
          z._parrotFlyRight = false;
          z.walkingRight = false;
          z._parrotPhase = "grab_wait";
          z.isStationaryActor = true;
          z.zHeightBoard = 0;
          z.launchLiftY = 0;
          tp._parrotGrabbingBy = z;
          tp._parrotLiftOffsetY = 0;
          z._parrotLiftElapsed = (z._parrotLiftElapsed || 0) + dt * spdFactor;
          const waitSec = Math.max(0.5, Number(zProps.PlantLiftingWaitTime ?? 4.0));
          if (z._parrotLiftElapsed >= waitSec) {
            if (typeof board._playSfx === "function") board._playSfx("Play_UI_Game_Plant_Stolen");
            z._parrotPhase = "lift";
            z._parrotUntargetable = true;
            tp.parrotBy = z;
            z.zHeightBoard = 0;
            z.launchLiftY = 0;
          }
        }
        return true;
      }
    }
    return super.vfunc_29_UpdateSpecial(board, dt, spdFactor, zProps);
  }
}

RtClassRegistry.registerOopClass("ZombiePirateParrot", ZombiePirateParrot, "Zombie", ZombiePirateParrot.binaryMetadata);
export default ZombiePirateParrot;
