/**
 * ZombieZcorpRacer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieZcorpRacer.
 * RTTI Inheritance: ZombieZcorpRacer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2414b68 (214 virtual slots)
 * Bound Solstice Entities: boss_discodeity_antistall_transition, zcorp_racer_chair
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieZcorpRacerProps {
  constructor(init = null) {
    this.RacerRect = { mX: 0, mY: 0, mWidth: 0, mHeight: 0 };
    this.RacerSpeed = 0.5;
    this.LaunchZombieDistance = 0.0;
    this.LaunchZombieApex = 0.0;
    this.LaunchZombieTimeToLand = 0.5;
    this.ChairCollideDamage = 0.0;
    if (init && typeof init === "object") Object.assign(this, init);
  }
}

export class ZombieZcorpRacer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2414b68",
    virtualSlotCount: 214,
    rttiChain: [
      "ZombieZcorpRacer",
      "Zombie",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["boss_discodeity_antistall_transition", "zcorp_racer_chair"],
    referencedClipsAndEvents: [
      "chair_bottom_2",
      "POPANIM_EFFECTS_ZOMBIE_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_ASH",
      "onWalkAnimContinued",
    ],
  });

  constructor(...args) {
    super(...args);
    this._launchedRider = false;
    this.m_hitEntity = false;
    this.m_damageState = 0;
  }

  // sub_befd4c @ 0xbefd4c: resolve ZombieZcorpRacerProps from m_propertySheet
  resolveResolveZombieZcorpRacerPropsPropertySheet(zProps = null) {
    return zProps || this.props || (this.obb && this.obb.props && this.obb.props.objdata) || new ZombieZcorpRacerProps();
  }

  // sub_c3d428 @ 0xc3d428: transition Zombie state machine
  transitionZombieState(nextState) {
    this._zombieState = Number(nextState);
    return this._zombieState;
  }

  // sub_befee0 @ 0xbefee0: spawn airborne "zcorp_racer" rider launched LaunchZombieDistance tiles ahead over LaunchZombieTimeToLand
  resolveSpawnAirborneZcorp(board = null) {
    if (this._launchedRider) return false;
    const props = this.resolveResolveZombieZcorpRacerPropsPropertySheet();
    const launchTiles = Number(props.LaunchZombieDistance ?? 0.0);
    const timeToLand = Math.max(0.1, Number(props.LaunchZombieTimeToLand ?? 0.5));
    const boardX = Number(this.boardX ?? 700.0);
    const targetBoardX = this.hypnotized
      ? Math.min(776.0, boardX + launchTiles * 64.0)
      : Math.max(232.0, boardX - launchTiles * 64.0);
    this._launchedRider = true;
    this._launchedRiderSpec = {
      typeName: "zcorp_racer",
      targetBoardX,
      apex: Number(props.LaunchZombieApex ?? 0.0),
      timeToLand,
      board: board || this.m_board || null,
    };
    return true;
  }

  // Reflected RMethod onWalkAnimContinued @ 0xbefea8
  onWalkAnimContinued() {
    this._walkLoopContinued = true;
    return true;
  }

  // sub_c4bc40 @ 0xc4bc40: check if zombie is in generic walk state (1)
  resolveCheckZombieGeneric() {
    return this._zombieState === 1;
  }

  // sub_c3d7a0 @ 0xc3d7a0: Zombie::vfunc_29 base entity update
  invokeBaseUpdateEntity(board, dt, spdFactor = 1.0, zProps = null) {
    if (typeof super.updateEntity === "function") {
      return super.updateEntity(board, dt, spdFactor, zProps);
    }
    return false;
  }

  // sub_c3d1f0 @ 0xc3d1f0: Zombie::vfunc_49 base spawn setup
  invokeBaseOnSpawned(board = null, ...rest) {
    if (typeof super.onSpawned === "function") return super.onSpawned(board, ...rest);
    return true;
  }

  // sub_9e08ec @ 0x9e08ec: clear electrocute rig tint flag
  invokeSetPaused() {
    this._electrocuteTintActive = false;
    return false;
  }

  // sub_c52548 @ 0xc52548: Zombie::vfunc_137 base exit electrocute state
  invokeBaseExitStateElectrocute(nextState = 0) {
    if (typeof super.exitStateElectrocute === "function") return super.exitStateElectrocute(nextState);
    return nextState;
  }

  // sub_c4fbb0 @ 0xc4fbb0: Zombie::vfunc_170 base PopAnim event handler
  invokeBaseOnPopAnimEvent(clipName = "", eventName = "", frameIdx = 0) {
    if (typeof super.onPopAnimEvent === "function") return super.onPopAnimEvent(clipName, eventName, frameIdx);
    this._lastPopAnimEvent = String(eventName || "");
    return false;
  }

  // sub_9db8d0 @ 0x9db8d0: hide named PopAnim rig layer
  updateCarnieFireBreatherInternal(layerName) {
    this._hiddenChairLayer = String(layerName || "");
    return this._hiddenChairLayer;
  }

  // sub_c51fb0 @ 0xc51fb0: Zombie::vfunc_172 base electrocute effect
  invokeBasePlayElectrocuteEffect(board = null) {
    if (typeof super.playElectrocuteEffect === "function") return super.playElectrocuteEffect(board);
    return this._hiddenChairLayer;
  }

  // sub_c419d4 @ 0xc419d4: check whether zombie is disabled/stunned/frozen
  isimmobilized() {
    return Boolean(this.stunned || this.frozen);
  }

  // sub_5d8abc @ 0x5d8abc: verify RtWeakPtr resolves to a live entity
  resolveWeakPtr(entity) {
    return Boolean(entity);
  }

  // sub_c3e204 @ 0xc3e204: check terminal dead/dying state
  isZombieDyingOrDead() {
    return Number(this.hp ?? 1) <= 0 || Boolean(this.dying || this.mowedDown || this.flickedOff);
  }

  // sub_c3e730 @ 0xc3e730: destroy chair/racer entity on collision
  resolveDestroyChairRacer(board = null) {
    return this.resolveSpawnAirborneZcorp(board);
  }

  // sub_c4c7b8 @ 0xc4c7b8: set/clear racer rolling state flag
  updateBullInternal(rolling) {
    this._isRolling = Boolean(rolling);
    return this._isRolling;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-assign raw handle
  wrapWeakPtr(target) {
    return target || this;
  }

  // sub_ae3d18 @ 0xae3d18: bind walk-loop continuation callback delegate
  resolveBindWalkLoop(target, callbackName) {
    const weak = this.wrapWeakPtr(target);
    this._walkLoopCallback = weak ? String(callbackName || "") : "";
    return this._walkLoopCallback;
  }

  // sub_8ddaa4 @ 0x8ddaa4: scale rig walk playback speed
  invokeSetWalkSpeed(speed) {
    this.racerSpeed = Number(speed ?? 0.5);
    return this.racerSpeed;
  }

  // sub_c3ec44 @ 0xc3ec44: reset rolling anim track
  updateBullInternalSecondary() {
    this._rollTrackReset = true;
    return true;
  }

  // sub_c3e418 @ 0xc3e418: facing direction sign (-1.0 right, 1.0 left)
  resolveFacingDirectionSign() {
    return (this.hypnotized || this.walkingRight) ? -1.0 : 1.0;
  }

  // sub_86f340 @ 0x86f340: query entities overlapping RacerRect
  resolveEntityFinderBoardQuery(board, halfW) {
    if (!board || !Array.isArray(board.plants)) return [];
    const { LAWN_X, CELL_W } = getApkShared();
    const out = [];
    for (const p of board.plants) {
      if (!p || p.hp <= 0 || p.row !== this.row) continue;
      const px = Number(p.x ?? (LAWN_X + (Number(p.col || 0) + 0.5) * CELL_W));
      if (Math.abs(px - Number(this.x || 0)) <= halfW) out.push(p);
    }
    return out;
  }

  // sub_c36fe4 @ 0xc36fe4: lazy singleton RTTI descriptor for Zombie
  isZombieEntityInstance() {
    return "Zombie";
  }

  // sub_c4ce44 @ 0xc4ce44: filter candidate entity height >= minHeight
  resolveFilterCandidateEntity(entity, minHeight = 2) {
    return Boolean(entity && Number(entity.plantHeight ?? 2) >= minHeight);
  }

  // vfunc_29 @ 0xbefc68
  // Transitions from generic walk state 1 (0xc4bc40) into ZS_RACER_Rolling state 16 (sub_c3d428),
  // then runs base Zombie_vfunc_29_0xc3d7a0 / super.updateEntity.
  updateEntity(board, dt, spdFactor = 1.0, zProps = null) {
    if (this.resolveCheckZombieGeneric()) {
      this.transitionZombieState(16);
    }
    return this.invokeBaseUpdateEntity(board, dt, spdFactor, zProps);
  }

  // vfunc_49 @ 0xbefbe4
  // Resets m_damageState = 0 and _launchedRider = false, runs Zombie_vfunc_49_0xc3d1f0,
  // enters ZS_RACER_Rolling state 16 (sub_c3d428), and initializes board X = 920.0f (0x44660000).
  onSpawned(board = null, ...rest) {
    this.m_damageState = 0;
    this._launchedRider = false;
    this.m_hitEntity = false;
    this.invokeBaseOnSpawned(board, ...rest);
    this.transitionZombieState(16);
    if (this.boardX === undefined) {
      this.boardX = 920.0;
    }
    return this._zombieState;
  }

  // vfunc_71 @ 0xbf0764
  // Updates facing direction on ZombieAnimRig when hypnotized condition (23) is applied.
  onConditionApplied(condId, board = null) {
    if (Number(condId) === 23 || condId === "hypnotized") {
      this.walkingRight = true;
    }
    if (typeof super.onConditionApplied === "function") {
      return super.onConditionApplied(condId, board);
    }
    return this.walkingRight;
  }

  // vfunc_123 @ 0xbefca4
  onWalkAnimCycle() {}

  // vfunc_137 @ 0xbf08fc
  // Clears electrocute rig tint (0x9e08ec) and runs Zombie_vfunc_137_0xc52548.
  exitStateElectrocute(nextState = 0) {
    this.invokeSetPaused();
    return this.invokeBaseExitStateElectrocute(nextState);
  }

  // vfunc_170 @ 0xbf075c
  // Forwards PopAnim frame events directly to Zombie_vfunc_170_0xc4fbb0.
  onPopAnimEvent(clipName = "", eventName = "", frameIdx = 0) {
    return this.invokeBaseOnPopAnimEvent(clipName, eventName, frameIdx);
  }

  // vfunc_172 @ 0xbf07ac
  // Hides "chair_bottom_2" layer (0x9db8d0) before playing Zombie_vfunc_172_0xc51fb0 electrocute effect.
  playElectrocuteEffect(board = null) {
    this.updateCarnieFireBreatherInternal("chair_bottom_2");
    return this.invokeBasePlayElectrocuteEffect(board);
  }

  // vfunc_189 @ 0xc12184
  getShockEffectPam(outRef = null) {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_SHOCK";
    if (outRef && typeof outRef === "object") outRef.pam = pamId;
    return pamId;
  }

  // vfunc_190 @ 0xc121dc
  getAshEffectPam(outRef = null) {
    const pamId = "POPANIM_EFFECTS_ZOMBIE_ASH";
    if (outRef && typeof outRef === "object") outRef.pam = pamId;
    return pamId;
  }

  // vfunc_192 @ 0xbf0744
  // Returns true (1) while ZCorp Racer has not yet collided with an entity (!m_hitEntity).
  vfunc_192() {
    const notCollided = !this.m_hitEntity;
    return notCollided ? 1 : 0;
  }

  // vfunc_198 @ 0xbf0778
  // Returns 20.0f before rider launch, or -50.0f once the racer rider has been ejected.
  vfunc_198() {
    const offset = this._launchedRider ? -50.0 : 20.0;
    return offset;
  }

  // vfunc_204 @ 0xbf0540
  // Chair collision impact: enters ZS_RACER_Colliding state 17 (sub_c3d428), deals ChairCollideDamage (sub_befd4c)
  // if not disabled (0xc419d4), and destroys the chair entity (0x5d8abc, !0xc3e204 -> 0xc3e730).
  vfunc_204(collidedTarget = null, board = null) {
    this.transitionZombieState(17);
    this.racerSlammed = true;
    const props = this.resolveResolveZombieZcorpRacerPropsPropertySheet();
    if (this.resolveWeakPtr(collidedTarget) && !this.isimmobilized()) {
      const dmg = Math.max(0, Number(props.ChairCollideDamage ?? 0));
      if (dmg > 0 && typeof collidedTarget.hp === "number") {
        collidedTarget.hp = Math.max(0, collidedTarget.hp - dmg);
      }
    }
    if (!this.isZombieDyingOrDead()) {
      this.resolveDestroyChairRacer(board);
    }
    return true;
  }

  // vfunc_205 @ 0xbf01a8
  // Enters ZS_RACER_Rolling: sets rolling flag (sub_c4c7b8), binds "onWalkAnimContinued" delegate (0x14d90fc / sub_ae3d18),
  // scales walk playback speed to RacerSpeed (sub_befd4c / sub_8ddaa4), clears m_hitEntity, and resets track (sub_c3ec44).
  enterStateRacerRolling() {
    const props = this.resolveResolveZombieZcorpRacerPropsPropertySheet();
    this.updateBullInternal(true);
    this.m_hitEntity = false;
    this.resolveBindWalkLoop(this, "onWalkAnimContinued");
    this.updateBullInternalSecondary();
    return this.invokeSetWalkSpeed(props.RacerSpeed ?? 0.5);
  }

  // vfunc_206 @ 0xbf034c
  // Sweeps RacerRect (sub_befd4c, 0xc3e418, 0x86f340) for opposing entities of height >= 2 (0xc36fe4 / sub_c4ce44),
  // setting m_hitEntity = true and invoking vfunc_204 on impact.
  updateStateRacerRolling(board = null) {
    const b = board || this.m_board;
    if (!b || !Array.isArray(b.plants)) return false;
    const props = this.resolveResolveZombieZcorpRacerPropsPropertySheet();
    const { BOARD_TO_PX } = getApkShared();
    const facing = this.resolveFacingDirectionSign();
    const halfW = Math.max(18, Number((props.RacerRect && props.RacerRect.mWidth) || 40) * 0.5 * (BOARD_TO_PX || 1)) * Math.abs(facing);
    const zombieRtti = this.isZombieEntityInstance();
    const candidates = zombieRtti ? this.resolveEntityFinderBoardQuery(b, halfW) : [];
    let hitTarget = null;
    for (const p of candidates) {
      if (!this.resolveFilterCandidateEntity(p, 2)) continue;
      this.m_hitEntity = true;
      hitTarget = p;
      break;
    }
    if (this.m_hitEntity) {
      return this.vfunc_204(hitTarget, b);
    }
    return false;
  }

  // vfunc_207 @ 0xbf0754
  exitStateRacerRolling() {}

  // vfunc_208 @ 0xbefeac
  // Enters ZS_RACER_Colliding: ejects zcorp_racer rider (sub_befee0) and clears rolling state flag (sub_c4c7b8).
  enterStateRacerColliding(board = null) {
    this.updateBullInternal(false);
    this.resolveSpawnAirborneZcorp(board);
    this.racerSlammed = true;
    return true;
  }

  // vfunc_209 @ 0xbf01a0
  updateStateRacerColliding() {}

  // vfunc_210 @ 0xbf01a4
  exitStateRacerColliding() {}

  // vfunc_211 @ 0xbf0758
  enterStateRacerCollided() {}

  // vfunc_212 @ 0xbf0760
  updateStateRacerCollided() {}

  // vfunc_213 @ 0xbf07a8
  exitStateRacerCollided() {}
}

RtClassRegistry.registerOopClass("ZombieZcorpRacer", ZombieZcorpRacer, "Zombie", ZombieZcorpRacer.binaryMetadata);
export default ZombieZcorpRacer;
