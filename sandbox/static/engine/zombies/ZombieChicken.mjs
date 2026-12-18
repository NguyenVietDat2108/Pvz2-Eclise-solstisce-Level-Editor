/**
 * ZombieChicken.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieChicken.
 * RTTI Inheritance: ZombieChicken -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23dc568 (205 virtual slots)
 * Bound Solstice Entities: chicken, turkey, turkey_giant, chicken_battlez, foodfight_turkey, foodfight_turkey_battlez, foodfight_turkey_boss, chicken_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieChicken extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dc568",
    virtualSlotCount: 205,
    rttiChain: ["ZombieChicken", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "chicken",
      "turkey",
      "turkey_giant",
      "chicken_battlez",
      "foodfight_turkey",
      "foodfight_turkey_battlez",
      "foodfight_turkey_boss",
      "chicken_template",
    ],
    referencedClipsAndEvents: [
      "Stop_Zomb_WildWest_Chicken_Vox_Cluck",
      "Stop_Zomb_Turkey_Vox_Cluck",
      "Stop_Zomb_IceAge_Weasel_Vox",
      "chicken_bucket",
      "feather_burst",
      "Play_Bird_Explo",
    ],
  });

  constructor(...args) {
    super(...args);
    this.i32_170 = 0;
  }

  // sub_ae7ea4 @ 0xae7ea4: resolve ZombieChickenProps (+1088, RTTI sub_db4d44)
  resolveResolveZombieChickenPropsRTTI(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  // sub_c420d0 @ 0xc420d0: clear condition flag on ZombieConditionTracker
  removeZombieCondition(condId) {
    if (condId === 57) {
      this._gummed = false;
    }
    return false;
  }

  // sub_c4c7b8 @ 0xc4c7b8: toggle walk cycle flag bit 0 on +0x170
  updateBullInternal(enableBit) {
    if (enableBit & 1) {
      this.i32_170 |= 1;
    } else {
      this.i32_170 &= ~1;
    }
  }

  // sub_c40cb8 @ 0xc40cb8: compute condition movement speed multiplier (+0x38, e.g. chill = 0.5, freeze/stun = 0.0)
  getZombieConditionTracker() {
    if (this.frozen || this.stunTimer > 0) return 0.0;
    if (this.chilled) return 0.5;
    return 1.0;
  }

  // sub_c3e418 @ 0xc3e418: return horizontal movement sign (+1 walking left, -1 walking right/hypnotized)
  resolveReturnHorizontalMovement() {
    return this.hypnotized || this.walkingRight ? -1.0 : 1.0;
  }

  // sub_c3e43c @ 0xc3e43c: check exact ZombieState (+0xb0 == stateId)
  resolveCheckExactZombieState(stateId) {
    return Number(this.m_state ?? -1) === Number(stateId);
  }

  // sub_c3e44c @ 0xc3e44c: check active ZombieCondition (23 = hypnotized)
  hasZombieConditionFlag(condId) {
    if (condId === 23) return Boolean(this.hypnotized);
    return false;
  }

  // sub_133566c @ 0x133566c, sub_133560c @ 0x133560c, sub_ec9dc0 @ 0xec9dc0: check if target plant is PlantHypnoShroom
  _isTargetHypnoShroom(board, targetPlant, tpFw) {
    if (!targetPlant) return false;
    if (board && typeof board._h4_hasExact === "function" && tpFw) {
      if (board._h4_hasExact(tpFw, "PlantHypnoShroom")) return true;
    }
    const cls = String(targetPlant.plantClass || targetPlant.frameworkClass || "");
    const pid = String(targetPlant.id || targetPlant.plantId || "").toLowerCase();
    return cls === "PlantHypnoShroom" || pid === "hypnoshroom";
  }

  // sub_eca88c @ 0xeca88c: hypnotize ZombieChicken via PlantHypnoShroom (sub_c41d3c) without consuming the plant
  resolveHypnotizeZombieChickenVia(board, _targetPlant) {
    this.eating = false;
    if (board && typeof board._hypnotizeZombie === "function") {
      board._hypnotizeZombie(this, 1.0);
    } else {
      this.hypnotized = true;
      this.walkingRight = true;
    }
    return true;
  }

  // sub_10b0608 @ 0x10b0608: play Wwise event on AudioMgr
  playSoundEvent(board, soundEvent) {
    if (board && typeof board._playSfx === "function" && soundEvent) {
      const { LAWN_X, CELL_W } = getApkShared();
      const col = typeof this.x === "number" ? (this.x - LAWN_X) / CELL_W : 5;
      board._playSfx(soundEvent, col);
    }
  }

  // Live 60FPS runtime hook for unowned slot 190 (ZombieChicken suppresses external ash PAM via empty slot 173 playAshDeathEffect)
  vfunc_190_GetAshEffectPam() {
    return "";
  }

  // sub_c3c6d8 @ 0xc3c6d8: Zombie::vfunc_7 base entity initialization
  invokeZombieChickenBaseInitEntity(board = null) {
    if (typeof super.initEntity === "function") {
      return super.initEntity(board);
    }
    return true;
  }

  // sub_1097460 @ 0x1097460: RtClass descriptor resolver for "ZombieAmbientAudioSubsystem"
  resolveRtClassDescriptorResolver() {
    return "ZombieAmbientAudioSubsystem";
  }

  // sub_aab864 @ 0xaab864: Board subsystem lookup/creation by RtClass descriptor
  resolveBoardSubsystem(board, className) {
    if (!board) return null;
    if (!board._subsystems) board._subsystems = {};
    if (!board._subsystems[className]) {
      board._subsystems[className] = { name: className, stopEvents: [] };
    }
    return board._subsystems[className];
  }

  // sub_10982d0 @ 0x10982d0: register ambient critter stop events on audio subsystem
  registerAmbientCritterStop(subsys, events) {
    if (subsys && Array.isArray(subsys.stopEvents)) {
      for (let i = 0; i < events.length; i++) {
        if (!subsys.stopEvents.includes(events[i])) subsys.stopEvents.push(events[i]);
      }
    }
    return events;
  }

  // sub_14d90e4 @ 0x14d90e4: RtWeakPtr null initialization
  createWeakPtrHandle(slot) {
    const target = slot || {};
    target.ref = null;
    return target;
  }

  // sub_c506b4 @ 0xc506b4: Zombie::vfunc_124 base walk update
  invokeZombieChickenBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // sub_133566c @ 0x133566c: RtClass descriptor resolver for "PlantGroup"
  resolvePlantGroupRTTICheck() {
    return "PlantGroup";
  }

  // sub_133560c @ 0x133560c: return first plant RtWeakPtr from PlantGroup vector
  resolveFirstPlantRtWeakPtr(group) {
    if (Array.isArray(group) && group.length > 0) return group[0];
    return group || null;
  }

  // sub_ec9dc0 @ 0xec9dc0: RtClass descriptor resolver for "PlantHypnoShroom"
  resolveRtClassDescriptorResolverCheck() {
    return "PlantHypnoShroom";
  }

  // sub_c5082c @ 0xc5082c: Zombie::vfunc_127 base eating update
  invokeZombieChickenBaseUpdateEating(board, targetPlant, dt = 0, spdFactor = 1.0, zProps = null, tpFw = null) {
    return typeof super.updateEating === "function"
      ? super.updateEating(board, targetPlant, dt, spdFactor, zProps, tpFw)
      : false;
  }

  // sub_14ceebc @ 0x14ceebc: global MT19937 PRNG state accessor (g_data_0x25982f8)
  getMt19937RngState() {
    if (globalThis.__solsticeRng && typeof globalThis.__solsticeRng.nextFloat === "function") {
      return globalThis.__solsticeRng;
    }
    return { nextFloat: () => Math.random() };
  }

  // sub_c51fb0 @ 0xc51fb0: Zombie::vfunc_172 base electrocute effect
  invokeZombieChickenBasePlayElectrocuteEffect(board = null) {
    return typeof super.playElectrocuteEffect === "function"
      ? super.playElectrocuteEffect(board)
      : false;
  }

  // sub_1230edc @ 0x1230edc: RtClass descriptor resolver for "Effect_PopAnim"
  spawnEffectPopAnim() {
    return "Effect_PopAnim";
  }

  // sub_aa1efc @ 0xaa1efc: resolve board effect layer index (arg1=75)
  resolveEffectWorldPosition(_board, layerId = 75) {
    return layerId;
  }

  // sub_105cef0 @ 0x105cef0: PopAnim resource descriptor loader
  playEffectPopAnimClip(pamName) {
    return { pamName: String(pamName || "") };
  }

  // sub_123251c @ 0x123251c: Effect_PopAnim clip setup
  setEffectPopAnimRender(effectObj, pamRes, layer) {
    if (!effectObj) return null;
    effectObj.pamRes = pamRes;
    effectObj.layer = layer;
    return effectObj;
  }

  // sub_1232824 @ 0x1232824: Effect_PopAnim active clip trigger/lookup
  bindEffectPopAnimResource(effectObj, clipName) {
    if (effectObj) effectObj.clip = clipName;
    return clipName;
  }

  // sub_ac46dc @ 0xac46dc: compute Effect_PopAnim render sort order from board coords
  resolveComputeEffectPopAnim(_board, pos, row = 0) {
    const py = Number(pos?.y ?? 0);
    return Math.round(py + (Number(row) | 0) * 10);
  }

  // vfunc_7 @ 0xae7220
  // Calls Zombie_vfunc_7_0xc3c6d8 and registers critter audio stop hooks on ZombieAudioSubsystem (sub_1097460, sub_aab864, sub_10982d0).
  initEntity(board = null) {
    this.invokeZombieChickenBaseInitEntity(board);
    const events = [
      "Stop_Zomb_WildWest_Chicken_Vox_Cluck",
      "Stop_Zomb_Turkey_Vox_Cluck",
      "Stop_Zomb_IceAge_Weasel_Vox",
    ];
    const subsys = this.resolveBoardSubsystem(board || this.m_board, this.resolveRtClassDescriptorResolver());
    this._registeredVoxStopEvents = this.registerAmbientCritterStop(subsys, events);
    return true;
  }

  // vfunc_71 @ 0xae79d8
  onConditionApplied(board, condEnumVal, dur = 0, cLow = "", opts = null) {
    if (Number(condEnumVal) === 57) {
      return this.removeZombieCondition(57);
    }
    return typeof super.onConditionApplied === "function"
      ? super.onConditionApplied(board, condEnumVal, dur, cLow, opts)
      : true;
  }

  // vfunc_84 @ 0xae806c
  vfunc_84(board = null) {
    const props = this.resolveResolveZombieChickenPropsRTTI(board);
    return Boolean(props.AffectedBySliders ?? true);
  }

  // vfunc_123 @ 0xae7574
  // Clears walk bit (sub_c4c7b8) and starts walk animation on ZombieAnimRig::vfunc_33 with null callback (sub_14d90e4).
  onWalkAnimCycle(_board = null) {
    this.updateBullInternal(0);
    const nullCb = this.createWeakPtrHandle({});
    this._walkAnimCb = nullCb;
    const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : null;
    if (rig && typeof rig.playAnim === "function") {
      rig.playAnim("walk", "loop", 0, false);
    }
    return true;
  }

  // vfunc_124 @ 0xae7654
  // Delegates base walk check to Zombie_vfunc_124_0xc506b4 and computes GroundTrack-less linear velocity (Speed * sub_c40cb8 * 64.0f * sub_c3e418).
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    const b = board || this.m_board;
    const props = zProps || this.resolveResolveZombieChickenPropsRTTI(b);
    const baseSpeed = Number(this.speed ?? props.Speed ?? 2.5);
    const condMult = this.getZombieConditionTracker();
    const dirSign = this.resolveReturnHorizontalMovement();
    this._lastLinearVel600 = baseSpeed * condMult * 64.0 * dirSign;
    if (b) {
      return this.invokeZombieChickenBaseUpdateWalking(b, dt, spdFactor, zProps, walkCtx);
    }
    if (dt > 0 && condMult > 0) {
      this.m_boardX = Number(this.m_boardX ?? 800.0) - this._lastLinearVel600 * dt * spdFactor;
      return true;
    }
    return false;
  }

  // vfunc_125 @ 0xae7824
  exitStateWalk(_board = null) {}

  // vfunc_127 @ 0xae7828
  // Checks PlantGroup (sub_133566c, sub_133560c) for PlantHypnoShroom (sub_ec9dc0 -> sub_eca88c -> sub_c3e44c(23)); falls back to Zombie_vfunc_127_0xc5082c.
  updateEating(board, targetPlant, dt = 0, spdFactor = 1.0, zProps = null, tpFw = null) {
    const b = board || this.m_board;
    const groupType = this.resolvePlantGroupRTTICheck();
    const firstPlant = groupType ? this.resolveFirstPlantRtWeakPtr(targetPlant) : targetPlant;
    const hypnoType = this.resolveRtClassDescriptorResolverCheck();
    if (firstPlant && hypnoType && !this.hasZombieConditionFlag(23) && this._isTargetHypnoShroom(b, firstPlant, tpFw)) {
      this.resolveHypnotizeZombieChickenVia(b, firstPlant);
      if (this.hasZombieConditionFlag(23)) {
        return true;
      }
    }
    return this.invokeZombieChickenBaseUpdateEating(b, targetPlant, dt, spdFactor, zProps, tpFw);
  }

  // vfunc_172 @ 0xae7d7c
  // Rolls MT19937 sub_14ceebc uniform [0, 1) against BucketPercentage (+0x234 in sub_ae7ea4): fried bucket (vfunc_204(1)) vs Zombie_vfunc_172_0xc51fb0.
  playElectrocuteEffect(board = null) {
    const b = board || this.m_board;
    const props = this.resolveResolveZombieChickenPropsRTTI(b);
    const bucketPct = Number(props.BucketPercentage ?? 0.5);
    // MT19937 sub_14ceebc uniform [0, 1) < BucketPercentage
    const rng = this.getMt19937RngState();
    if (rng.nextFloat() < bucketPct) {
      this._playingChickenBucketDie = true;
      return this.vfunc_204(1, b);
    }
    this._playingChickenBucketDie = false;
    return this.invokeZombieChickenBasePlayElectrocuteEffect(b);
  }

  // vfunc_173 @ 0xae7570
  playAshDeathEffect(_board = null) {}

  // vfunc_185 @ 0xae7994
  onDeathCleanup(board = null) {
    if (this.resolveCheckExactZombieState(5)) {
      return false;
    }
    return this.vfunc_204(0, board || this.m_board);
  }

  // vfunc_189 @ 0xae7fb8
  getShockEffectPam(board = null) {
    const props = this.resolveResolveZombieChickenPropsRTTI(board);
    return props.ElectrocutePAMName || "POPANIM_EFFECTS_ZOMBIE_SHOCK";
  }

  // vfunc_200 @ 0xbffc4c
  isImpOrSmallClass() {
    return true;
  }

  // vfunc_204 @ 0xae79e8
  // Spawns Effect_PopAnim (sub_1230edc, sub_aa1efc, sub_105cef0, sub_123251c, sub_ac46dc) playing "chicken_bucket" or "feather_burst" (sub_1232824) + "Play_Bird_Explo" (sub_10b0608).
  vfunc_204(isBucket = 0, board = null) {
    const b = board || this.m_board;
    const clipName = Number(isBucket) & 1 ? "chicken_bucket" : "feather_burst";
    const effType = this.spawnEffectPopAnim();
    const effLayer = this.resolveEffectWorldPosition(b, 75);
    const pamRes = this.playEffectPopAnimClip(this.getShockEffectPam(b));
    const effObj = this.setEffectPopAnimRender({ type: effType }, pamRes, effLayer);
    this.bindEffectPopAnimResource(effObj, clipName);
    effObj.sortOrder = this.resolveComputeEffectPopAnim(b, { y: Number(this.y ?? 0) }, Number(this.row ?? 0));
    this._lastChickenBurstEffect = effObj;
    this._lastChickenBurstClip = clipName;
    if (!b) return clipName;
    if (!(Number(isBucket) & 1)) {
      this.playSoundEvent(b, "Play_Bird_Explo");
    }
    if (Array.isArray(b.splats) && typeof b._getPam === "function") {
      const { LAWN_Y, CELL_H, ROWS, ZOMBIE_CELL_Y, clamp } = getApkShared();
      const pamName = typeof b._zombiePamId === "function" ? b._zombiePamId(this) : this.id;
      if (pamName) {
        b.splats.push({
          pam: pamName,
          pamCategory: "zombie",
          clip: clipName,
          x: this.x,
          y: LAWN_Y + (clamp(Math.round(this.visualRow ?? this.row ?? 0), 0, ROWS - 1) + ZOMBIE_CELL_Y) * CELL_H,
          scale: Number(this.artScale || 1.0) * (this.shrunk ? 0.5 : 1.0),
          elapsed: 0,
          dur: clipName === "chicken_bucket" ? 44.0 / 30.0 : 163.0 / 30.0,
        });
      }
    }
    return clipName;
  }
}

RtClassRegistry.registerOopClass("ZombieChicken", ZombieChicken, "Zombie", ZombieChicken.binaryMetadata);
export default ZombieChicken;
