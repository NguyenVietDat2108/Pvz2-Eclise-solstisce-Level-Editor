/**
 * ZombiePiano.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePiano.
 * RTTI Inheritance: ZombiePiano -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23df668 (204 virtual slots)
 * Bound Solstice Entities: piano, feastivus_piano, piano_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombiePiano extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23df668",
    virtualSlotCount: 204,
    rttiChain: ["ZombiePiano", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["piano", "feastivus_piano", "piano_template"],
    referencedClipsAndEvents: ["Play_Zomb_Piano_Music_Destroy", "Play_Zomb_Piano_Player_Shrunk", "Play_Zomb_WildWest_Pianist_Death"],
  });

  constructor(...args) {
    super(...args);
    this.u8_448 = 0; // +0x448: m_isStreetZombie
    this.m_isStreetZombie = false;
    this._pianoRigMode = 0;
    this._pianoSecondaryShrunk = false;
    this._pianoDestroyAnimDone = false;
  }

  // sub_c3d1ec @ 0xc3d1ec: Zombie::vfunc_9 base onAddedToBoard
  invokeBaseOnAddedToBoard(board = null) {
    if (typeof super.onAddedToBoard === "function") {
      return super.onAddedToBoard(board);
    }
    return this;
  }

  // sub_ce4d8c @ 0xce4d8c: resolve Board singleton
  getActiveBoard(board = null) {
    return board || this.m_board || null;
  }

  // sub_c1ae54 @ 0xc1ae54: get ZombiePianoSubsystem RtClass descriptor
  resolveGetZombiePianoSubsystemRtClass() {
    return "ZombiePianoSubsystem";
  }

  // sub_aab864 @ 0xaab864: look up or create ZombiePianoSubsystem on Board
  resolveBoardSubsystem(board, subsystemClass) {
    if (!board) {
      return {
        className: subsystemClass,
        pianos: [],
        registerPiano(p) {
          this.pianos.push(p);
        },
      };
    }
    if (!board._pianoSubsystem) {
      board._pianoSubsystem = {
        className: subsystemClass,
        pianos: [],
        registerPiano(p) {
          if (!this.pianos.includes(p)) this.pianos.push(p);
        },
      };
    }
    return board._pianoSubsystem;
  }

  // sub_c40854 @ 0xc40854: Zombie::vfunc_12 base onRemovedFromBoard
  invokeBaseOnRemovedFromBoard(board = null) {
    if (typeof super.onRemovedFromBoard === "function") {
      return super.onRemovedFromBoard(board);
    }
    return this;
  }

  // sub_a38d18 @ 0xa38d18 / sub_10b0608 @ 0x10b0608: AudioMgr sound playback helpers
  invokePostEvent(soundId, flags = 0, board = null) {
    this._lastAudioEvent = { soundId, flags };
    const b = board || this.m_board;
    if (b && typeof b._playSound === "function") {
      b._playSound(soundId);
    }
    return soundId;
  }

  // sub_10b0608 @ 0x10b0608
  playSoundEvent(soundId, pitchVar = 0.0, board = null) {
    return this.invokePostEvent(soundId, pitchVar, board);
  }

  // sub_c3e43c @ 0xc3e43c: check Zombie state == expectedState
  resolveCheckZombieState(expectedState) {
    return (this.i32_b0 | 0) === (expectedState | 0) ? 1 : 0;
  }

  // sub_154e9ac @ 0x154e9ac / sub_154eb48 @ 0x154eb48 / sub_6d0dd4 @ 0x6d0dd4 / sub_70c7f4 @ 0x70c7f4 / sub_c4e098 @ 0xc4e098: Graphics & secondary piano rig rendering
  updateGraveBusterInternal(gfx) {
    if (gfx && typeof gfx.save === "function") gfx.save();
  }

  // sub_154eb48 @ 0x154eb48
  updateGraveBusterInternalSecondary(gfx) {
    if (gfx && typeof gfx.restore === "function") gfx.restore();
  }

  // sub_6d0dd4 @ 0x6d0dd4
  updateGraveBusterInternalTertiary(coord) {
    return Number(coord || 0);
  }

  // sub_70c7f4 @ 0x70c7f4
  updatePianoInternal(gfx, tx, ty) {
    if (gfx && typeof gfx.translate === "function") {
      gfx.translate(tx, ty);
    }
    return 1;
  }

  // sub_c4e098 @ 0xc4e098
  invokeBaseDrawBody(gfx) {
    if (typeof super.drawBody === "function") {
      return super.drawBody(gfx);
    }
    return 0;
  }

  // sub_c3d7a0 @ 0xc3d7a0 / sub_70ca04 @ 0x70ca04: base entity update & secondary piano PopAnim rig advance
  invokeBaseUpdateEntity(board = null, dt = 0) {
    if (typeof super.updateEntity === "function") {
      return super.updateEntity(board, dt);
    }
    return this;
  }

  // sub_70ca04 @ 0x70ca04
  updatePianoInternalSecondary(dt = 1.0 / 60.0) {
    this._pianoRigElapsed = Number(this._pianoRigElapsed || 0) + Number(dt || 0);
    return this._pianoRigElapsed;
  }

  // sub_70cb04 @ 0x70cb04 / sub_70cbd4 @ 0x70cbd4: secondary piano PopAnim tint enable / disable for chill & freeze (13, 41)
  resolveCbCbdCbd() {
    this._pianoSecondaryTinted = true;
    return 1;
  }

  // sub_70cbd4 @ 0x70cbd4
  updatePianoInternalTertiary() {
    this._pianoSecondaryTinted = false;
    return 0;
  }

  // sub_c4c7b8 @ 0xc4c7b8 / sub_14d90e4 @ 0x14d90e4: clear walk-cycle flag bit 0 (+0x170) and reset anim callback delegate
  updateBullInternal(enable) {
    if (enable & 1) {
      this.i32_170 = (this.i32_170 | 0) | 1;
    } else {
      this.i32_170 = (this.i32_170 | 0) & ~1;
    }
  }

  // sub_14d90e4 @ 0x14d90e4
  createWeakPtrHandle(ptr = null) {
    return ptr || null;
  }

  // sub_c506b4 @ 0xc506b4 / sub_c40cb8 @ 0xc40cb8 / sub_c3e418 @ 0xc3e418: base walking state check, condition speed multiplier, facing direction
  invokeBaseUpdateWalking(board = null, dt = 0, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (typeof super.updateWalking === "function") {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    return 0;
  }

  // sub_c40cb8 @ 0xc40cb8
  getZombieConditionTracker() {
    const chilled = Boolean(this.chilled || (this.conditions && this.conditions.chill));
    const frozen = Boolean(this.frozen || (this.conditions && (this.conditions.freeze || this.conditions.stun)));
    return { speedMod: frozen ? 0.0 : chilled ? 0.5 : 1.0 };
  }

  // sub_c3e418 @ 0xc3e418
  getPianoFacingDirectionSign() {
    return this.hypnotized ? -1.0 : 1.0;
  }

  // sub_133566c @ 0x133566c / sub_133560c @ 0x133560c / sub_5d8abc @ 0x5d8abc / sub_aedacc @ 0xaedacc / sub_1364888 @ 0x1364888 / sub_c3e730 @ 0xc3e730 / sub_12796dc @ 0x12796dc / sub_c5082c @ 0xc5082c
  resolvePlantGroupRTTICheck(ent) {
    return Boolean(ent && !ent.isZombie);
  }

  // sub_133560c @ 0x133560c
  resolveFirstPlantRtWeakPtr(plantOrGroup) {
    if (!plantOrGroup) return null;
    if (Array.isArray(plantOrGroup.plants) && plantOrGroup.plants.length > 0) {
      return plantOrGroup.plants[0];
    }
    return plantOrGroup;
  }

  // sub_5d8abc @ 0x5d8abc
  resolveWeakPtr(ref) {
    return Boolean(ref && !ref.dead && (typeof ref.hp !== "number" || ref.hp > 0));
  }

  // sub_aedacc @ 0xaedacc
  getPianoProps() {
    const raw = this.props || {};
    return {
      PlantsWhichBreakPianoOnCollision: raw.PlantsWhichBreakPianoOnCollision || { ListType: "excludelist", List: ["spikeweed", "spikerock"] },
      FastMoveSpeed: Number(raw.FastMoveSpeed ?? 0.4),
    };
  }

  // sub_1364888 @ 0x1364888
  updatePianoInternalQuaternary(restrictionSet, plant) {
    const setObj = restrictionSet || { ListType: "excludelist", List: [] };
    const list = Array.isArray(setObj.List) ? setObj.List : [];
    const pid = String((plant && (plant.id || plant.typeName)) || "").toLowerCase();
    const inList = list.some((x) => String(x || "").toLowerCase() === pid);
    const isExclude = String(setObj.ListType || "excludelist").toLowerCase() === "excludelist";
    // Returns 1 when plant is NOT in PlantsWhichBreakPianoOnCollision (i.e. crushable by piano) or breaks piano per list semantics
    return isExclude ? (!inList ? 1 : 0) : (inList ? 1 : 0);
  }

  // sub_c3e730 @ 0xc3e730
  handlePianoBreakPlantCollision(plant, board = null) {
    // Piano breaks on spikeweed/spikerock or crushes plant via sub_12796dc
    if (plant && (plant.id === "spikeweed" || plant.id === "spikerock")) {
      this.hp = 0;
      this.dead = true;
    }
    return plant;
  }

  // sub_12796dc @ 0x12796dc
  findPianoTargetPlant(plant, board = null) {
    if (!plant) return 0;
    if (plant.id !== "spikeweed" && plant.id !== "spikerock") {
      plant.hp = 0;
      plant.dead = true;
      if (board && Array.isArray(board.plants)) {
        const idx = board.plants.indexOf(plant);
        if (idx !== -1) board.plants.splice(idx, 1);
      }
    }
    return 1;
  }

  // sub_c5082c @ 0xc5082c
  invokeBaseUpdateEating(board = null, dt = 1.0 / 60.0) {
    if (typeof super.updateEating === "function") {
      return super.updateEating(board, dt);
    }
    return 0;
  }

  // sub_70c488 @ 0x70c488 / sub_70c5b4 @ 0x70c5b4 / sub_c52978 @ 0xc52978 / sub_8aeb28 @ 0x8aeb28 / sub_9e08ec @ 0x9e08ec / sub_c51fb0 @ 0xc51fb0 / sub_70c69c @ 0x70c69c / sub_70c6a8 @ 0x70c6a8 / sub_c3d644 @ 0xc3d644
  resolveInternalStateHelper() {
    this._pianoDestroyAnimStarted = true;
    this._pianoRigElapsed = 0;
    return 1;
  }

  // sub_70c5b4 @ 0x70c5b4
  updatePianoInternalPhaseFive() {
    return Number(this._pianoRigElapsed || 0) < 1.0 ? 1 : 0;
  }

  // sub_c52978 @ 0xc52978
  invokeBaseUpdateStateAsh() {
    if (typeof super.updateStateAsh === "function") {
      return super.updateStateAsh();
    }
    return 1;
  }

  // sub_8aeb28 @ 0x8aeb28
  releaseEffectHandle(board = null) {
    this.dead = true;
    const b = board || this.m_board;
    if (b && Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(this);
      if (idx !== -1) b.zombies.splice(idx, 1);
    }
    return 1;
  }

  // sub_9e08ec @ 0x9e08ec
  invokeSetPaused(hideMainRig = 1) {
    this._hideMainRig = Boolean(hideMainRig);
  }

  // sub_c51fb0 @ 0xc51fb0
  invokeBasePlayElectrocuteEffect() {
    if (typeof super.playElectrocuteEffect === "function") {
      return super.playElectrocuteEffect();
    }
    return 1;
  }

  // sub_70c69c @ 0x70c69c
  updatePianoInternalPhaseSix() {
    this._pianoRigMode = 2;
    return this._pianoRigMode;
  }

  // sub_70c6a8 @ 0x70c6a8
  updatePianoInternalPhaseSeven() {
    this._pianoRigMode = 1;
    return this._pianoRigMode;
  }

  // sub_c3d644 @ 0xc3d644
  invokeBaseGetWalkSpeed() {
    if (typeof super.getWalkSpeed === "function") {
      return super.getWalkSpeed();
    }
    return Number(this.speed || 0.18);
  }

  // vfunc_9 @ 0xaed0b0
  onAddedToBoard(board = null) {
    this.invokeBaseOnAddedToBoard(board);
    this.u8_448 = 0;
    this.m_isStreetZombie = false;
    const b = this.getActiveBoard(board);
    const subsysType = this.resolveGetZombiePianoSubsystemRtClass();
    const subsys = this.resolveBoardSubsystem(b, subsysType);
    if (subsys && typeof subsys.registerPiano === "function") {
      subsys.registerPiano(this);
    }
    return this;
  }

  // vfunc_12 @ 0xaed2dc
  onRemovedFromBoard(board = null) {
    const res = this.invokeBaseOnRemovedFromBoard(board);
    if (this.u8_448 !== 0) {
      return res;
    }
    return this.invokePostEvent("Play_Zomb_Piano_Music_Destroy", 0, board);
  }

  // vfunc_27 @ 0xaed548
  drawBody(gfx = null) {
    if (this.resolveCheckZombieState(6) || this.resolveCheckZombieState(5)) {
      this.updateGraveBusterInternal(gfx);
      const sx = this.updateGraveBusterInternalTertiary(this.x ?? this.f32_18);
      const sy = this.updateGraveBusterInternalTertiary((this.y ?? this.f32_1c) - Number(this.z ?? this.f32_20 ?? 0));
      this.updatePianoInternal(gfx, sx, sy);
      this.updateGraveBusterInternalSecondary(gfx);
      return 1;
    }
    return this.invokeBaseDrawBody(gfx);
  }

  // vfunc_29 @ 0xaed1a0
  updateEntity(board = null, dt = 1.0 / 60.0) {
    this.invokeBaseUpdateEntity(board, dt);
    return this.updatePianoInternalSecondary(dt);
  }

  // vfunc_71 @ 0xaed1c8
  onConditionApplied(condOrBoard = null, condEnumVal = null) {
    const condId = typeof condOrBoard === "number" ? condOrBoard : Number(condEnumVal ?? -1);
    if (condId === 43) {
      this._pianoSecondaryShrunk = true;
      return this.invokePostEvent("Play_Zomb_Piano_Player_Shrunk", 0);
    }
    if (condId === 13 || condId === 41) {
      return this.resolveCbCbdCbd();
    }
    return this;
  }

  // vfunc_72 @ 0xaed2b4
  onConditionRemoved(condId = 0) {
    const cid = Number(condId);
    if (cid === 41 || cid === 13) {
      return this.updatePianoInternalTertiary();
    }
    return this;
  }

  // vfunc_103 @ 0xaedbe0
  canTargetPlantHeight() {
    return 1;
  }

  // vfunc_123 @ 0xaed690
  onWalkAnimCycle() {
    this.updateBullInternal(0);
    const cb = this.createWeakPtrHandle(null);
    this._walkCycleDelegate = cb;
    return this;
  }

  // vfunc_124 @ 0xaed770
  updateWalking(board = null, dt = 0, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (walkCtx) {
      return this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    this.invokeBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
    const baseSpd = Number(this.speed || 0.18);
    const condState = this.getZombieConditionTracker();
    const dir = this.getPianoFacingDirectionSign();
    const stepVx = dir * (baseSpd * condState.speedMod * 64.0) * Number(spdFactor || 1.0);
    if (typeof this.x === "number" && dt > 0) {
      this.x -= stepVx * dt;
    }
    return stepVx;
  }

  // vfunc_125 @ 0xaed89c
  exitStateWalk() {}

  // vfunc_127 @ 0xaed8a0
  updateEating(board = null, dt = 1.0 / 60.0) {
    const contact = this.eatTarget || null;
    if (contact && this.resolvePlantGroupRTTICheck(contact)) {
      const topPlant = this.resolveFirstPlantRtWeakPtr(contact);
      if (this.resolveWeakPtr(topPlant)) {
        const props = this.getPianoProps();
        if (this.updatePianoInternalQuaternary(props.PlantsWhichBreakPianoOnCollision, topPlant)) {
          this.handlePianoBreakPlantCollision(topPlant, board);
          return this.findPianoTargetPlant(topPlant, board);
        }
      }
    }
    return this.invokeBaseUpdateEating(board, dt);
  }

  // vfunc_138 @ 0xaed3e8
  enterStateAshSfx(board = null) {
    const ashSfx = (this.props && this.props.AshSound) || "";
    if (ashSfx) {
      this.playSoundEvent(ashSfx, 0.0, board);
    }
    if ((this.i32_b0 | 0) !== 5) {
      this.resolveInternalStateHelper();
    }
    return this;
  }

  // vfunc_139 @ 0xaed50c
  updateStateAsh(board = null) {
    if (this.updatePianoInternalPhaseFive()) {
      return this.invokeBaseUpdateStateAsh();
    }
    return this.releaseEffectHandle(board);
  }

  // vfunc_168 @ 0xaedbe8
  getWalkSpeed() {
    const spd = this.invokeBaseGetWalkSpeed();
    this.u8_448 = 1;
    this.m_isStreetZombie = true;
    return spd;
  }

  // vfunc_172 @ 0xaed3b0
  playElectrocuteEffect() {
    this.invokeSetPaused(1);
    this.resolveInternalStateHelper();
    return this.invokeBasePlayElectrocuteEffect();
  }

  // vfunc_174 @ 0xaed668
  vfunc_174() {
    const mode = this.updatePianoInternalPhaseSix();
    return mode;
  }

  // vfunc_175 @ 0xaed67c
  vfunc_175() {
    const mode = this.updatePianoInternalPhaseSeven();
    return mode;
  }

  // vfunc_185 @ 0xaedc10
  onDeathCleanup(dmgInfo = null, board = null) {
    if (this.u8_448 !== 0) {
      return this;
    }
    return this.invokePostEvent("Play_Zomb_WildWest_Pianist_Death", 0, board);
  }

  // vfunc_193 @ 0xaed198
  vfunc_193() {
    const crushFlags = 0x80000;
    this._crushBitmask = crushFlags;
    return crushFlags;
  }
}

RtClassRegistry.registerOopClass("ZombiePiano", ZombiePiano, "Zombie", ZombiePiano.binaryMetadata);
export default ZombiePiano;
