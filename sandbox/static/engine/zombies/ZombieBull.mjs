/**
 * ZombieBull.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBull.
 * RTTI Inheritance: ZombieBull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23db6c8 (220 virtual slots)
 * Bound Solstice Entities: west_bull, west_bull_template
 */
import { PropertySheetBase, RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";

export class ZombieBullProps extends PropertySheetBase {}
RtClassRegistry.registerOopClass("ZombieBullProps", ZombieBullProps, "ZombiePropertySheet", { sourceBinary: "libPVZ2.so" });
import { Zombie } from "./Zombie.mjs";

export class ZombieBull extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23db6c8",
    virtualSlotCount: 220,
    rttiChain: ["ZombieBull","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["west_bull","west_bull_template"],
    referencedClipsAndEvents: ["launch","POPANIM_EFFECTS_ZOMBIE_BULL_SHOCK","Play_Zomb_WildWest_Bull_Death","onWalkAnimContinued","Play_Zomb_WildWest_Bull_Snort","onPawingAnimDone","Play_Zomb_WildWest_Bull_FS_Scuff","onPreRunAnimDone","onRearingAnimDone","Play_Zomb_WildWest_Imp_VO_Giggle"],
  });

  constructor(...args) {
    super(...args);
    this.m_thrownRider = false;
    this.m_hitEntity = false;
    this.m_walkCycled = false;
    this.m_damageState = 0;
  }

  // sub_ae3950 (0xae3950): resolve ZombieBullProps (BuckRect, BullRunSpeed, BullPawLocation, BullEnterSpeed)
  resolveResolveZombieBullPropsBuckRect(board) {
    const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(this) : null;
    const raw = (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
    return {
      BuckRect: raw.BuckRect || { mX: -20, mY: 0, mWidth: 50, mHeight: 76 },
      BullRunSpeed: Number(raw.BullRunSpeed ?? 0.5),
      BullPawLocation: Number(raw.BullPawLocation ?? 800.0),
      BullEnterSpeed: Number(raw.BullEnterSpeed ?? 0.3),
    };
  }

  // sub_ae31fc (0xae31fc): update ZombieAnimRig_Bull damage1/damage2 mechanical bull body layers
  resolveUpdateZombieAnimRigBull(rig, damageState) {
    if (rig) {
      rig._bullDamageState = damageState;
    }
    this._bullDamageState = damageState;
  }

  // sub_ae541c (0xae541c): hide cowboy Imp rider layers on ZombieAnimRig_Bull once launched or electrocuted
  resolveHideCowboyImp(rig) {
    if (rig) {
      rig._bullRiderHidden = true;
    }
    this._bullRiderHidden = true;
  }

  // sub_8ddaa4 (0x8ddaa4) / sub_c4c7b8 (0xc4c7b8) / sub_c51f94 (0xc51f94) / sub_c3ec44 (0xc3ec44)
  invokeSetWalkSpeed(rig, speedVal) {
    if (rig) rig._walkSpeedRate = Number(speedVal || 0);
  }

  // sub_c4c7b8 @ 0xc4c7b8
  updateBullInternal(uninterruptible) {
    this._bullChargeLock = Boolean(uninterruptible);
  }

  // sub_c51f94 @ 0xc51f94
  updateBullInternalSecondary(entering) {
    this._bullEntering = Boolean(entering);
  }

  // sub_c3ec44 @ 0xc3ec44
  updateBullInternalTertiary() {
    this.m_hitEntity = false;
    this.m_walkCycled = true;
  }

  // sub_10b0608 (0x10b0608): BoardEntity::PlaySound
  playSoundEvent(board, eventName) {
    if (board && typeof board._playSfx === "function" && eventName) {
      board._playSfx(eventName);
    }
  }

  // sub_c3e204 (0xc3e204) / sub_c3e44c (0xc3e44c): dead/dying check & condition active check
  isZombieDyingOrDead() {
    return Boolean(this.hp <= 0 || this.bleedingOut || this.mowedDown);
  }

  // sub_c3e44c @ 0xc3e44c
  hasZombieConditionFlag(condId) {
    if (condId === 23) return Boolean(this.butterTimer && this.butterTimer > 0);
    if (condId === 43 || condId === 44) return Boolean(this.shrunk);
    return false;
  }

  // sub_ae4ff8 (0xae4ff8): launch "west_bullrider" Imp across the lawn on "launch" frame event
  resolveLaunchWestBullrider(board) {
    if (this.m_thrownRider) return 0;
    if (this.hasZombieConditionFlag(43) || this.hasZombieConditionFlag(44)) return 0;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    this.resolveHideCowboyImp(rig);
    this.m_thrownRider = true;
    this.bullHasRider = false;
    if (board && typeof board.spawnZombie === "function" && board.zombieMap && board.zombieMap.has("west_bullrider")) {
      const { LAWN_X, CELL_W } = getApkShared();
      const landX = Math.max(LAWN_X + 1.5 * CELL_W, Number(this.x || (LAWN_X + 6 * CELL_W)) - 3.0 * CELL_W);
      board.spawnZombie("west_bullrider", this.row || 0, landX, false);
    }
    return 1;
  }

  // sub_c3d7a0 (0xc3d7a0): base Zombie::vfunc_29 (updateEntity)
  invokeBaseUpdateEntity(board, dt, spdFactor, zProps) {
    return typeof super.updateEntity === "function" ? super.updateEntity(board, dt, spdFactor, zProps) : 0;
  }

  // sub_c3d1f0 (0xc3d1f0): base Zombie::vfunc_49 (onSpawned)
  invokeBaseOnSpawned(board, zSpec, fromStreet, customX, specOverrides) {
    return typeof super.onSpawned === "function" ? super.onSpawned(board, zSpec, fromStreet, customX, specOverrides) : this;
  }

  // sub_c3d428 (0xc3d428): Zombie::SetState transition
  transitionZombieState(board, nextState, clip = "", mode = "once") {
    return clip ? this.enterState(board, nextState, clip, mode) : this.enterState(board, nextState);
  }

  // sub_c50324 (0xc50324): base Zombie::vfunc_123 (onWalkAnimCycle)
  invokeBaseOnWalkAnimCycle(board, prevState = 0) {
    return typeof super.onWalkAnimCycle === "function" ? super.onWalkAnimCycle(board, prevState) : 0;
  }

  // sub_9e08ec (0x9e08ec): ZombieAnimRig::SetPaused
  invokeSetPaused(rig, paused) {
    if (rig) rig.m_paused = Boolean(paused);
    return rig;
  }

  // sub_c52548 (0xc52548): base Zombie::vfunc_137 (exitStateElectrocute)
  invokeBaseExitStateElectrocute(board, nextState = 0) {
    return typeof super.exitStateElectrocute === "function" ? super.exitStateElectrocute(board, nextState) : 0;
  }

  // sub_c4fbb0 (0xc4fbb0): base Zombie::vfunc_170 (onPopAnimEvent)
  invokeBaseOnPopAnimEvent(board, cmdName, frameIdx) {
    return typeof super.onPopAnimEvent === "function" ? super.onPopAnimEvent(board, cmdName, frameIdx) : undefined;
  }

  // sub_c51fb0 (0xc51fb0): base Zombie::vfunc_172 (playElectrocuteEffect)
  invokeBasePlayElectrocuteEffect(board) {
    return typeof super.playElectrocuteEffect === "function" ? super.playElectrocuteEffect(board) : undefined;
  }

  // sub_c51a40 (0xc51a40): base Zombie::vfunc_197 (enterStateDie)
  invokeBaseEnterStateDie(board) {
    return typeof super.enterStateDie === "function" ? super.enterStateDie(board) : undefined;
  }

  // sub_14d90fc (0x14d90fc): wrap RtWeakPtr target handle for RMethod callback binding
  wrapWeakPtr(target) {
    return target;
  }

  // sub_6fdddc (0x6fdddc): bind reflected RMethod one-shot stop callback delegate
  bindAnimCallbackDelegate(owner, methodName) {
    return { target: this.wrapWeakPtr(owner), method: methodName };
  }

  // sub_ae3d18 (0xae3d18): bind reflected RMethod walk/loop continuation callback delegate ("onWalkAnimContinued")
  resolveBindReflectedRMethod(owner, methodName = "onWalkAnimContinued") {
    return { target: this.wrapWeakPtr(owner), method: methodName };
  }

  // sub_ae4054 (0xae4054): ZombieAnimRig_Bull::PlayPawing
  resolveZombieAnimRigBullPlayPawing(rig, cb) {
    if (rig && typeof rig.playAnim === "function") rig.playAnim("paw", "once");
    return cb;
  }

  // sub_ae4418 (0xae4418): ZombieAnimRig_Bull::PlayPreRun
  resolveZombieAnimRigBullPlayPreRun(rig, cb) {
    if (rig && typeof rig.playAnim === "function") rig.playAnim("prerun", "once");
    return cb;
  }

  // sub_ae4d60 (0xae4d60): ZombieAnimRig_Bull::PlayRearing
  resolveZombieAnimRigBullPlayRearing(rig, cb) {
    if (rig && typeof rig.playAnim === "function") rig.playAnim("buck", "once");
    return cb;
  }

  // sub_c3e418 (0xc3e418): Zombie::GetFacingSign
  resolveZombieGetFacingSign() {
    return this.facingSign || 1.0;
  }

  // sub_86f340 (0x86f340): Board::GetEntitiesInRect(BuckRect)
  resolveEntityFinderBoardQuery(board, row, centerX, halfW) {
    if (!board || !Array.isArray(board.plants)) return [];
    const { LAWN_X, CELL_W } = getApkShared();
    const radius = Math.max(24, halfW);
    return board.plants.filter((p) => {
      if (!p || p.hp <= 0 || p.row !== row) return false;
      const px = Number(p.worldX ?? (LAWN_X + ((p.col || 0) + 0.5) * CELL_W));
      return Math.abs(px - centerX) <= radius;
    });
  }

  // sub_133566c (0x133566c): Plant::GetRtClass RTTI check
  resolvePlantGroupRTTICheck(entity) {
    return Boolean(entity && typeof entity.col === "number" && !entity.destructible);
  }

  // sub_1336704 (0x1336704): PlantGroup::GetPlantAtLayer / resolve plant framework carrier
  invokeGetPlantAtLayer(plant) {
    return plant || null;
  }

  // sub_5d8abc (0x5d8abc): RtWeakPtr::IsValid
  resolveWeakPtr(ref) {
    return Boolean(ref && ref.hp > 0);
  }

  // sub_100e3dc (0x100e3dc): PlantSpringbean::GetRtClass RTTI check
  invokeGetRtClass(plant) {
    return Boolean(plant && Array.isArray(plant.frameworkChain) && plant.frameworkChain.includes("PlantSpringbean"));
  }

  _bindBullRMethod(methodName) {
    return methodName === "onWalkAnimContinued" ? this.resolveBindReflectedRMethod(this, methodName) : this.bindAnimCallbackDelegate(this, methodName);
  }

  onWalkAnimContinued() {
    this.m_walkCycled = true;
  }

  onPawingAnimDone(board) {
    // sub_c3d428 (0xc3d428): transition ZS_BULL_Pawing (17) -> ZS_BULL_PreRun (18)
    this.enterState(board, 18, "prerun", "once");
  }

  onPreRunAnimDone(board) {
    // sub_c3d428 (0xc3d428): transition ZS_BULL_PreRun (18) -> ZS_BULL_Running (19)
    this.enterState(board, 19, "run", "loop");
  }

  onRearingAnimDone(board) {
    // sub_c3d428 (0xc3d428): transition ZS_BULL_Rearing (20) -> ZS_Walk (1)
    this.enterState(board, 1, "walk", "loop");
  }

  // vfunc_29 @ 0xae30a8
  updateEntity(board, dt, spdFactor, zProps) {
    const maxHp = Math.max(1, Number(this.maxHp || 1450));
    const curHp = Math.max(0, Number(this.hp ?? maxHp));
    const third = Math.max(1, Math.trunc(maxHp / 3));
    const bucket = Math.trunc(curHp / third);
    const dmgState = Math.min(2, Math.max(0, 2 - bucket));
    if (dmgState !== this.m_damageState) {
      this.m_damageState = dmgState;
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
      this.resolveUpdateZombieAnimRigBull(rig, dmgState);
    }
    return this.invokeBaseUpdateEntity(board, dt, spdFactor, zProps);
  }

  // vfunc_49 @ 0xae3020
  onSpawned(board, zSpec, fromStreet, customX, specOverrides) {
    this.m_damageState = 0;
    this.m_walkCycled = false;
    this.m_thrownRider = false;
    this.m_hitEntity = false;
    this.invokeBaseOnSpawned(board, zSpec, fromStreet, customX, specOverrides);
    if (customX === undefined && !fromStreet) {
      this.transitionZombieState(board, 16);
      this.m_state = 16;
    }
    return this;
  }

  // vfunc_71 @ 0xae53a0
  onConditionApplied(board, condEnumVal, dur, cLow, opts) {
    if (condEnumVal === 43 || condEnumVal === 44 || cLow === "shrunk" || cLow === "shrink") {
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
      this.resolveHideCowboyImp(rig);
      this.m_thrownRider = true;
      this.bullHasRider = false;
      return true;
    }
    if (condEnumVal === 23 || (condEnumVal === 58 && !this.m_thrownRider)) {
      this.transitionZombieState(board, 20);
    }
    return super.onConditionApplied ? super.onConditionApplied(board, condEnumVal, dur, cLow, opts) : true;
  }

  // vfunc_123 @ 0xae385c
  onWalkAnimCycle(board, prevState = 0) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    const walkSpd = typeof this.vfunc_118 === "function" ? this.vfunc_118(board) : Number(this.speed || 0.22);
    this.invokeSetWalkSpeed(rig, walkSpd);
    return this.invokeBaseOnWalkAnimCycle(board, prevState);
  }

  // vfunc_137 @ 0xae5cfc
  exitStateElectrocute(board, nextState = 0) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    this.invokeSetPaused(rig, false);
    return this.invokeBaseExitStateElectrocute(board, nextState);
  }

  // vfunc_138 @ 0xae5d30
  enterStateAshSfx() {}

  // vfunc_139 @ 0xae5d34
  updateStateAsh(board) {
    return this.transitionZombieState(board, 4);
  }

  // vfunc_140 @ 0xae5d40
  exitStateAsh() {}

  // vfunc_170 @ 0xae4f64
  onPopAnimEvent(board, cmdName, frameIdx) {
    if (String(cmdName || "") === "launch") {
      this.resolveLaunchWestBullrider(board);
    }
    return this.invokeBaseOnPopAnimEvent(board, cmdName, frameIdx);
  }

  // vfunc_172 @ 0xae5cd4
  playElectrocuteEffect(board) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    this.resolveHideCowboyImp(rig);
    return this.invokeBasePlayElectrocuteEffect(board);
  }

  // vfunc_189 @ 0xbffb4c
  getShockEffectPam(board) {
    const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(this) : null;
    const custom = zm && zm.props && zm.props.ElectrocutePAMName;
    return custom || "POPANIM_EFFECTS_ZOMBIE_BULL_SHOCK";
  }

  // vfunc_197 @ 0xae3a64
  enterStateDie(board) {
    this.playSoundEvent(board, "Play_Zomb_WildWest_Bull_Death");
    return this.invokeBaseEnterStateDie(board);
  }

  // vfunc_198 @ 0xae5c5c
  vfunc_198() {
    return this.m_thrownRider ? -50.0 : 20.0;
  }

  // vfunc_204 @ 0xae4b14
  vfunc_204(board, _hitTarget = null) {
    if (this.isZombieDyingOrDead()) return 0;
    return this.transitionZombieState(board, 20, "buck", "once");
  }

  // vfunc_205 @ 0xae3b20
  enterStateBullEntering(board) {
    this.updateBullInternalSecondary(true);
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    this._bindBullRMethod("onWalkAnimContinued");
    const bProps = this.resolveResolveZombieBullPropsBuckRect(board);
    this.invokeSetWalkSpeed(rig, bProps.BullEnterSpeed);
    this.playSoundEvent(board, "Play_Zomb_WildWest_Bull_Snort");
    return 1;
  }

  // vfunc_206 @ 0xae3de8
  updateStateBullEntering(board) {
    const bProps = this.resolveResolveZombieBullPropsBuckRect(board);
    if (this.posX <= bProps.BullPawLocation && this.m_walkCycled) {
      this.transitionZombieState(board, 17, "paw", "once");
    }
    this.m_walkCycled = false;
    return 0;
  }

  // vfunc_207 @ 0xae3e3c
  exitStateBullEntering(board) {
    if (typeof this.exitStateWalk === "function") {
      return this.exitStateWalk(board, 17);
    }
    return 0;
  }

  // vfunc_208 @ 0xae3e48
  enterStateBullPawing(board) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    const cb = this._bindBullRMethod("onPawingAnimDone");
    this.resolveZombieAnimRigBullPlayPawing(rig, cb);
    this.playSoundEvent(board, "Play_Zomb_WildWest_Bull_Snort");
    this.playSoundEvent(board, "Play_Zomb_WildWest_Bull_FS_Scuff");
    return cb;
  }

  // vfunc_209 @ 0xae4298
  updateStateBullPawing() {}

  // vfunc_210 @ 0xae429c
  exitStateBullPawing() {}

  // vfunc_211 @ 0xae42a0
  enterStateBullPreRun(board) {
    this.updateBullInternal(true);
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    const cb = this._bindBullRMethod("onPreRunAnimDone");
    this.resolveZombieAnimRigBullPlayPreRun(rig, cb);
    const bProps = this.resolveResolveZombieBullPropsBuckRect(board);
    this.invokeSetWalkSpeed(rig, bProps.BullRunSpeed);
    return cb;
  }

  // vfunc_212 @ 0xae4654
  updateStateBullPreRun() {}

  // vfunc_213 @ 0xae4658
  exitStateBullPreRun(_board) {
    this.updateBullInternal(false);
  }

  // vfunc_214 @ 0xae4660
  enterStateBullRunning(board) {
    this.updateBullInternal(true);
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) rig._bullRunning = true;
    this._bindBullRMethod("onWalkAnimContinued");
    const bProps = this.resolveResolveZombieBullPropsBuckRect(board);
    this.invokeSetWalkSpeed(rig, bProps.BullRunSpeed);
    this.updateBullInternalTertiary();
    return 1;
  }

  // vfunc_215 @ 0xae4818
  updateStateBullRunning(board) {
    const bProps = this.resolveResolveZombieBullPropsBuckRect(board);
    const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
    const facing = this.resolveZombieGetFacingSign();
    const buckRect = bProps.BuckRect;
    const halfW = (Number(buckRect.mWidth || 50) >> 1) * BOARD_TO_PX;
    const centerX = Number(this.x || (LAWN_X + 5 * CELL_W)) - halfW + facing * Number(buckRect.mX || 0) * BOARD_TO_PX;
    const candidates = this.resolveEntityFinderBoardQuery(board, this.row, centerX, halfW);
    let hitTarget = null;
    for (let i = 0; i < candidates.length; i++) {
      const cand = candidates[i];
      if (!this.resolvePlantGroupRTTICheck(cand)) continue;
      const p = this.invokeGetPlantAtLayer(cand);
      if (!this.resolveWeakPtr(p)) continue;
      const pHeight = p.m_framework && typeof p.m_framework.getFrameworkHeight === "function"
        ? p.m_framework.getFrameworkHeight(board)
        : "normal";
      if (pHeight !== "ground" || this.invokeGetRtClass(p)) {
        hitTarget = p;
        this.m_hitEntity = true;
        break;
      }
    }
    if (this.m_walkCycled && this.m_hitEntity) {
      this.vfunc_204(board, hitTarget);
    }
    this.m_walkCycled = false;
    return 0;
  }

  // vfunc_216 @ 0xae4b50
  exitStateBullRunning(_board) {
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    if (rig) rig._bullRunning = false;
    this.updateBullInternal(false);
  }

  // vfunc_217 @ 0xae4b7c
  enterStateBullRearing(board) {
    this.updateBullInternal(true);
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
    const cb = this._bindBullRMethod("onRearingAnimDone");
    this.resolveZombieAnimRigBullPlayRearing(rig, cb);
    const bProps = this.resolveResolveZombieBullPropsBuckRect(board);
    this.invokeSetWalkSpeed(rig, bProps.BullRunSpeed);
    this.playSoundEvent(board, "Play_Zomb_WildWest_Imp_VO_Giggle");
    return cb;
  }

  // vfunc_218 @ 0xae539c
  updateStateBullRearing() {}

  // vfunc_219 @ 0xae5c98
  exitStateBullRearing(_board) {
    if (this.hasZombieConditionFlag(23)) {
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
      if (rig) rig.m_paused = true;
    }
    return 0;
  }
}

RtClassRegistry.registerOopClass("ZombieBull", ZombieBull, "Zombie", ZombieBull.binaryMetadata);
export default ZombieBull;
