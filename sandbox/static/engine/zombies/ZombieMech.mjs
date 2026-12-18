/**
 * ZombieMech.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieMech.
 * RTTI Inheritance: ZombieMech -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f0948 (207 virtual slots)
 * Bound Solstice Entities: mech_cone, eighties_8bit, eighties_8bit_armor1, eighties_8bit_armor2, mech_cone_veteran, pharaoh_template, pharaoh_template, mech_cone_template, eighties_8bit_template, eighties_8bit_armor1_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieMech extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f0948",
    virtualSlotCount: 207,
    rttiChain: ["ZombieMech", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["mech_cone", "eighties_8bit", "eighties_8bit_armor1", "eighties_8bit_armor2", "mech_cone_veteran", "pharaoh_template", "pharaoh_template", "mech_cone_template", "eighties_8bit_template", "eighties_8bit_armor1_template", "eighties_8bit_armor2_template"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_EMPEACH_DAMAGE"],
  });

  constructor(...args) {
    super(...args);
    this.m_damageState = 0;
    this.m_stunDuration = 0;
    this.m_empTier = 0;
    this.m_stunDamageEffect = null;
    this._stateEnterTime = 0;
  }

  // sub_5d8abc @ 0x5d8abc: RtWeakPtr::IsValid
  resolveWeakPtr(ptr) {
    if (!ptr) return 0;
    return Boolean(ptr.target !== undefined ? ptr.target : ptr) ? 1 : 0;
  }

  // sub_8aeb28 @ 0x8aeb28: GameObject::Destroy / mark EffectObject dead
  releaseEffectHandle(obj) {
    if (obj && typeof obj === "object") {
      obj.dead = true;
      return 1;
    }
    return 0;
  }

  // sub_14d90e4 @ 0x14d90e4: null-initialize RtWeakPtr slot
  createWeakPtrHandle() {
    return { target: null, valid: false };
  }

  // sub_14d90fc @ 0x14d90fc: copy-construct RtWeakPtr handle wrapping target
  wrapWeakPtr(target) {
    const resolved = target && target.target !== undefined ? target.target : (target || null);
    return { target: resolved, valid: Boolean(resolved) };
  }

  // sub_14d91c8 @ 0x14d91c8: reset and move-assign RtWeakPtr handle
  assignWeakPtr(srcHandle) {
    return srcHandle && srcHandle.target !== undefined ? srcHandle.target : (srcHandle || null);
  }

  // sub_c40854 @ 0xc40854: Zombie::vfunc_12 base onRemovedFromBoard
  invokeZombieMechBaseOnRemovedFromBoard(board = null) {
    if (typeof super.onRemovedFromBoard === "function") {
      return super.onRemovedFromBoard(board);
    }
    return 0;
  }

  // sub_c3d7a0 @ 0xc3d7a0: Zombie::vfunc_29 base updateEntity
  invokeZombieMechBaseUpdateEntity(board = null, dt = 0) {
    if (typeof super.updateEntity === "function") {
      return super.updateEntity(board, dt);
    }
    return 1;
  }

  // sub_c3d1f0 @ 0xc3d1f0: Zombie::vfunc_49 base onSpawned
  invokeZombieMechBaseOnSpawned(board = null, ...args) {
    if (typeof super.onSpawned === "function") {
      return super.onSpawned(board, ...args);
    }
    return 1;
  }

  // sub_c4bc40 @ 0xc4bc40: Zombie::GetCurrentState (+0xb0)
  resolveZombieGetCurrentState() {
    return Number(this.m_state ?? 1);
  }

  // sub_c3d428 @ 0xc3d428: Zombie::TransitionState
  transitionZombieState(nextState, board = null) {
    const st = Number(nextState) | 0;
    this.m_state = st;
    this._stateEnterTime = Number((board && board.elapsed) || 0);
    if (st === 16) {
      this.enterStateMechEMPeachStun(board);
    }
    return st;
  }

  // sub_c3e44c @ 0xc3e44c: Zombie::HasCondition(condIdx) (2 = stun, 56 = empeach)
  hasZombieConditionFlag(condIdx) {
    const conds = this.conditions || null;
    if (!conds) return 0;
    if (condIdx === 2) return conds.stun > 0 ? 1 : 0;
    if (condIdx === 56) return conds.empeach > 0 ? 1 : 0;
    return conds[condIdx] > 0 ? 1 : 0;
  }

  // sub_11c9410 @ 0x11c9410: ZombieAnimRig::PlayStunStart ("stun_start" -> "onStunStartEnd")
  playStunStartClip(rig) {
    if (rig && typeof rig.play === "function") {
      rig.play("stun_start", false);
      return 1;
    }
    return 0;
  }

  // sub_11c9c04 @ 0x11c9c04: ZombieAnimRig::PlayStunEnd ("stun_end")
  playStunRecoveryClip(rig) {
    if (rig && typeof rig.play === "function") {
      rig.play("stun_end", false);
      return 1;
    }
    return 0;
  }

  // sub_ce4d8c @ 0xce4d8c: get active Board instance
  getActiveBoard(board = null) {
    return board || this.m_board || null;
  }

  // sub_1230edc @ 0x1230edc: Effect_PopAnim::GetRtClass()
  spawnEffectPopAnim() {
    return "Effect_PopAnim";
  }

  // sub_aa1efc @ 0xaa1efc: Board::SpawnEffectObject(board, rtClass)
  resolveEffectWorldPosition(_board, rtClass) {
    return {
      rtClass,
      pam: "",
      clip: "",
      centered: false,
      attachedTo: null,
      dead: false,
      rig: { initialFrame: 0 },
    };
  }

  // sub_105cef0 @ 0x105cef0: ResourceManager::GetPopAnim
  playEffectPopAnimClip(board, pamId) {
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", pamId);
    }
    return pamId;
  }

  // sub_123251c @ 0x123251c: Effect_PopAnim::SetPopAnimResource
  setEffectPopAnimRender(fx, pamRes) {
    if (fx) fx.pam = pamRes;
    return fx;
  }

  // sub_12325f8 @ 0x12325f8: Effect_PopAnim::SetCenteredOrigin
  updateStalliaInternal(fx, centered = true) {
    if (fx) fx.centered = Boolean(centered);
    return fx;
  }

  // sub_ac4898 @ 0xac4898: EffectObject::AttachToParentEntity
  updateStalliaInternalSecondary(fx, parentEntity, follow = true) {
    if (fx) {
      fx.attachedTo = parentEntity;
      fx.followParent = Boolean(follow);
    }
    return fx;
  }

  // sub_12328b8 @ 0x12328b8: Effect_PopAnim::PlayLoopingTimedClip
  setActivePopAnimClip(fx, clipName) {
    if (fx) fx.clip = String(clipName || "animation");
    return fx;
  }

  // sub_5ec398 @ 0x5ec398: Effect_PopAnim::ResolveAnimRig
  resolveEcResolveActive(fx) {
    if (!fx) return null;
    if (!fx.rig) fx.rig = { initialFrame: 0 };
    return fx.rig;
  }

  // sub_9de0d4 @ 0x9de0d4: PopAnimRig::RandomizeInitialFrame via MT19937 uniform distribution
  resolveDeMTUniform(fxRig, frameCount = 24) {
    if (!fxRig) return 0;
    // MT19937 uniform [0, frameCount - 1]
    fxRig.initialFrame = Math.floor(Math.random() * Math.max(1, frameCount));
    return fxRig.initialFrame;
  }

  // sub_10b0608 @ 0x10b0608: AudioMgr::PostPositionalEvent
  playSoundEvent(board, soundName) {
    if (soundName && board && typeof board._playSound === "function") {
      board._playSound(soundName);
      return 1;
    }
    return 0;
  }

  // sub_c4ff3c @ 0xc4ff3c: Zombie::GetStateElapsedTime
  resolveZombieGetStateElapsedTime(board = null) {
    const now = Number((board && board.elapsed) || 0);
    return Math.max(0, now - Number(this._stateEnterTime || 0));
  }

  // sub_9dc500 @ 0x9dc500: PopAnimRig::IsPlaying
  isAnimRigPlaying(rig) {
    if (rig && typeof rig.isPlaying === "function") {
      return Boolean(rig.isPlaying());
    }
    return false;
  }

  // sub_b4d748 @ 0xb4d748: resolve ZombieMechProps (SoundOnDeactivate, SoundOnActivate, NumDamageStates)
  resolveResolveZombieMechPropsSoundOnDeactivate(board = null) {
    const b = board || this.m_board;
    const zm = b && typeof b._h4_getZombieMeta === "function" ? b._h4_getZombieMeta(this) : null;
    return (zm && zm.props) || (this.obb && this.obb.props && this.obb.props.objdata) || {};
  }

  // vfunc_12 @ 0xb47bcc
  onRemovedFromBoard(board = null) {
    if (this.resolveWeakPtr(this.m_stunDamageEffect)) {
      this.releaseEffectHandle(this.m_stunDamageEffect);
      this.m_stunDamageEffect = this.assignWeakPtr(this.createWeakPtrHandle());
    }
    return this.invokeZombieMechBaseOnRemovedFromBoard(board);
  }

  // vfunc_29 @ 0xb47498
  updateEntity(board = null, dt = 0) {
    this.invokeZombieMechBaseUpdateEntity(board, dt);
    const props = this.resolveResolveZombieMechPropsSoundOnDeactivate(board);
    const numStates = Math.max(0, Math.trunc(Number(props.NumDamageStates ?? 0)));
    if (numStates > 0) {
      const maxHp = Math.max(1, Number(this.maxHp ?? 1));
      const hp = Math.max(0, Math.min(maxHp, Number(this.hp ?? maxHp)));
      const lostFrac = 1.0 - hp / maxHp;
      const nextState = Math.min(numStates, Math.max(0, Math.floor(lostFrac * (numStates + 1))));
      if (nextState !== this.m_damageState) {
        this.m_damageState = nextState;
        if (typeof this.vfunc_67 === "function") {
          this.vfunc_67(nextState);
        }
      }
    }
    return 1;
  }

  // vfunc_49 @ 0xb4d6d4
  onSpawned(board = null, ...args) {
    this.m_damageState = 0;
    return this.invokeZombieMechBaseOnSpawned(board, ...args);
  }

  // vfunc_69 @ 0xb47784
  onHitByEMP(stunDuration = 5.0, empTier = 0, board = null) {
    const b = board || this.m_board;
    this.m_stunDuration = Math.max(0, Number(stunDuration) || 0);
    this.m_empTier = Number(empTier) | 0;
    this.transitionZombieState(16, b);
    return 1;
  }

  // vfunc_70 @ 0xb4d6f8
  onEMPStun() {
    if (this.resolveZombieGetCurrentState() === 16) return 1;
    if (this.hasZombieConditionFlag(2) || this.hasZombieConditionFlag(56)) return 1;
    return 0;
  }

  // vfunc_191 @ 0xc05aec
  getSpawnedImpType() {
    return 0;
  }

  // vfunc_192 @ 0xc05af4
  vfunc_192() {
    return 0;
  }

  // vfunc_193 @ 0xb4dcf4
  vfunc_193() {
    const immunityMask = 0x40000;
    this._mechConditionImmunityMask = immunityMask;
    return immunityMask;
  }

  // vfunc_204 @ 0xb4d85c
  enterStateMechEMPeachStun(board = null) {
    const b = this.getActiveBoard(board);
    const rig = this.m_animRig || null;
    this.playStunStartClip(rig);

    const pamRes = this.playEffectPopAnimClip(b, "POPANIM_EFFECTS_EMPEACH_DAMAGE");
    const fxClass = this.spawnEffectPopAnim();
    const fx = this.resolveEffectWorldPosition(b, fxClass);
    this.setEffectPopAnimRender(fx, pamRes);
    this.updateStalliaInternal(fx, true);
    this.updateStalliaInternalSecondary(fx, this, true);
    this.setActivePopAnimClip(fx, "animation");
    const fxRig = this.resolveEcResolveActive(fx);
    this.resolveDeMTUniform(fxRig);
    this.m_stunDamageEffect = this.assignWeakPtr(this.wrapWeakPtr(fx));

    const props = this.resolveResolveZombieMechPropsSoundOnDeactivate(b);
    const snd = String(props.SoundOnDeactivate || "");
    this.playSoundEvent(b, snd);
    return 1;
  }

  // vfunc_205 @ 0xb4db80
  updateStateMechEMPeachStun(board = null) {
    const b = board || this.m_board;
    const elapsed = this.resolveZombieGetStateElapsedTime(b);
    const rig = this.m_animRig || null;
    if (elapsed > this.m_stunDuration) {
      this.playStunRecoveryClip(rig);
      this.m_stunDuration = 3.4028235e38;
      return 1;
    }
    if (this.m_stunDuration >= 1.0e30) {
      if (!this.isAnimRigPlaying(rig)) {
        this.exitStateMechEMPeachStun(b);
        this.m_state = 1;
        if (typeof this.vfunc_62 === "function") this.vfunc_62();
      }
    }
    return 0;
  }

  // vfunc_206 @ 0xb4dbe8
  exitStateMechEMPeachStun(board = null) {
    const b = board || this.m_board;
    if (this.resolveWeakPtr(this.m_stunDamageEffect)) {
      this.releaseEffectHandle(this.m_stunDamageEffect);
      this.m_stunDamageEffect = this.assignWeakPtr(this.createWeakPtrHandle());
    }
    const props = this.resolveResolveZombieMechPropsSoundOnDeactivate(b);
    const snd = String(props.SoundOnActivate || "");
    this.playSoundEvent(b, snd);
    return 1;
  }
}

RtClassRegistry.registerOopClass("ZombieMech", ZombieMech, "Zombie", ZombieMech.binaryMetadata);
export default ZombieMech;
