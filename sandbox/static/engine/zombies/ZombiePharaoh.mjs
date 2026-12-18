/**
 * ZombiePharaoh.mjs
 * Pure ES6 implementation of libPVZ2.so ZombiePharaoh.
 * RTTI Inheritance: ZombiePharaoh -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e8a28 (207 virtual slots)
 * Bound Solstice Entities: pharaoh, iz_pharaoh, beghouled_beach_armor1, birthday_pharaoh, beghouled_beach_armor1_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombiePharaoh extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e8a28",
    virtualSlotCount: 207,
    rttiChain: ["ZombiePharaoh","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["pharaoh","iz_pharaoh","beghouled_beach_armor1","birthday_pharaoh","beghouled_beach_armor1_template"],
    referencedClipsAndEvents: ["Play_Zomb_Egypt_Sarcophagus_Mommy","Stop_Zomb_Egypt_Sarcophagus_Mommy","Play_Zomb_Egypt_Pharaoh_Impact_Hit","Play_Zomb_Egypt_Pharaoh_Impact_Break","Play_CamelPanel_Break","break_power","onBustingOutAnimDone"],
  });

  constructor(...args) {
    super(...args);
    this.m_helmDamageIndex = 0;
  }

  // sub_1097460 @ 0x1097460: ZombieAmbientAudioSubsystem RTTI token
  resolveRtClassDescriptorResolver() {
    return "ZombieAmbientAudioSubsystem";
  }

  // sub_aab864 @ 0xaab864: Board::GetSubsystem lookup
  resolveBoardSubsystem(board, name) {
    if (board && typeof board === "object") {
      if (!board._ambientAudioRules) board._ambientAudioRules = [];
      return { name, rules: board._ambientAudioRules };
    }
    return { name, rules: [] };
  }

  // Zombie::vfunc_7 @ 0xc3c6d8: base initEntity
  invokeBaseInitEntity(board) {
    if (typeof super.initEntity === "function") {
      return super.initEntity(board);
    }
    return this;
  }

  // sub_c36fe4 @ 0xc36fe4: Zombie RTTI check
  isZombieEntityInstance(entity) {
    return Boolean(entity && (entity instanceof Zombie || (Array.isArray(entity.classChain) && entity.classChain.includes("Zombie"))));
  }

  // sub_c40cb8 @ 0xc40cb8: access zombie condition tracker / scale
  getZombieConditionTracker() {
    return Number(this.shrunken ? 0.5 : (this.m_conditionScale ?? 1.0));
  }

  // sub_67a3dc @ 0x67a3dc: query entity visual scale multiplier
  resolveDcReadEntity(baseScale) {
    return Number(baseScale ?? 1.0);
  }

  // sub_1230edc @ 0x1230edc: allocate Effect_PopAnim packet
  spawnEffectPopAnim(pamId, clip, wx, wy, scale) {
    return { pamId, clip, x: wx, y: wy, scale, layer: (typeof this.renderLayer === "number" ? this.renderLayer : 0) + 1 };
  }

  // sub_aa1efc @ 0xaa1efc: resolve board effect world position
  resolveEffectWorldPosition(fx) {
    return fx;
  }

  // sub_105cef0 @ 0x105cef0: set Effect_PopAnim clip name
  playEffectPopAnimClip(fx, clip) {
    if (fx) fx.clip = clip;
    return fx;
  }

  // sub_123251c @ 0x123251c: set Effect_PopAnim scale
  setEffectPopAnimRender(fx, scale) {
    if (fx) fx.scale = scale;
    return fx;
  }

  // sub_1232824 @ 0x1232824: set Effect_PopAnim resource id
  bindEffectPopAnimResource(fx, pamId) {
    if (fx) fx.pamId = pamId;
    return fx;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-assign
  wrapWeakPtr(dst, src) {
    const val = (src && typeof src === "object" && "ptr" in src) ? src.ptr : src;
    if (dst && typeof dst === "object") dst.ptr = val ?? null;
    return val ?? null;
  }

  // sub_731c28 @ 0x731c28: bind StandaloneEffect completion delegate
  bindStandaloneEffectCompletionDelegate(fx, target, callbackName, fn) {
    const ref = { ptr: null };
    this.wrapWeakPtr(ref, target);
    if (fx) {
      fx.onCompleteName = callbackName;
      fx.onCompleteTarget = ref.ptr;
      fx.onComplete = fn;
    }
    return fx;
  }

  // sub_ac4644 @ 0xac4644: register effect delegate callback
  resolveRegisterEffectDelegate(fx) {
    return fx;
  }

  // sub_ac46dc @ 0xac46dc: spawn Effect_PopAnim on board
  resolveSpawnEffectPopAnim(board, fx) {
    if (board && typeof board._spawnPamEffect === "function") {
      board._spawnPamEffect(fx.pamId, fx.x, fx.y, {
        clip: fx.clip,
        scale: fx.scale,
        layer: fx.layer,
        onCompleteName: fx.onCompleteName,
        onComplete: fx.onComplete,
      });
    }
    return fx;
  }

  // helper @ 0x1097460 / 0xaab864 / 0x10982d0 — register ambient audio pair on ZombieAmbientAudioSubsystem
  registerAmbientCritterStop(board, playEvent, stopEvent) {
    const sub = this.resolveBoardSubsystem(board, this.resolveRtClassDescriptorResolver());
    const exists = sub.rules.some((r) => r.playEvent === playEvent && r.stopEvent === stopEvent);
    if (!exists) {
      sub.rules.push({ ownerClass: "ZombiePharaoh", playEvent, stopEvent });
    }
    this._ambientAudioPair = { playEvent, stopEvent };
    return this._ambientAudioPair;
  }

  // helper @ 0x10b0608 — play Wwise audio event on entity
  playSoundEvent(eventName, delaySec = 0.0, board = null) {
    if (board && typeof board.playSound === "function") {
      board.playSound(eventName, delaySec, this);
    } else if (typeof this.playSound === "function") {
      this.playSound(eventName, delaySec);
    }
    this._lastPharaohAudio = eventName;
    return eventName;
  }

  // helper @ 0xd24ccc — update ZombieAnimRig armor damage stage (+0x29c) and refresh rig layers (vfunc_53)
  updateZombieAnimRigArmorDamage(damageStage) {
    const idx = damageStage | 0;
    if (this.animRig && typeof this.animRig === "object") {
      this.animRig.m_armorDamageIndex = idx;
      if (typeof this.animRig.refreshArmorLayers === "function") {
        this.animRig.refreshArmorLayers(idx);
      }
    }
    return idx;
  }

  // helper @ 0xc3d428 — transition Zombie state machine (state 16 = ZS_Pharaoh_BustingOut)
  transitionZombieState(nextStateId, force = 0, board = null) {
    const prev = this.m_state ?? 1;
    if (!force && prev === nextStateId) return prev;
    if (prev === 16 && nextStateId !== 16) {
      this.exitStatePharaohBustingOut();
    }
    this.m_state = nextStateId;
    if (nextStateId === 16) {
      this.enterStatePharaohBustingOut(prev, board);
    }
    return nextStateId;
  }

  // callback bound by sub_731c28 / sub_ac4644 when "break_power" PopAnim completes
  onBustingOutAnimDone(board = null) {
    this._bustingOut = false;
    this.sarcophagusBroken = true;
    return this.transitionZombieState(1, 0, board);
  }

  // vfunc_7 @ 0xb1ed3c
  initEntity(board = null) {
    this.invokeBaseInitEntity(board);
    return this.registerAmbientCritterStop(
      board,
      "Play_Zomb_Egypt_Sarcophagus_Mommy",
      "Stop_Zomb_Egypt_Sarcophagus_Mommy"
    );
  }

  // vfunc_115 @ 0xb1f108
  onArmorDropped(_damageInfo = null, _armorName = "", board = null) {
    return this.transitionZombieState(16, 0, board);
  }

  // vfunc_169 @ 0xb1ef1c
  setupFromProps() {}

  // vfunc_186 @ 0xb1ef20
  getArmorHitSound(damageSource = null, board = null) {
    // sub_c36fe4: skip sarcophagus hit SFX if attacker is a Zombie instance
    const srcObj = damageSource && typeof damageSource === "object" ? (damageSource.source || damageSource) : null;
    const isZombieSource = this.isZombieEntityInstance(srcObj);
    if (!isZombieSource) {
      this.playSoundEvent("Play_Zomb_Egypt_Pharaoh_Impact_Hit", 0.0, board);
      this.m_boundsFlags = (this.m_boundsFlags | 0) | 2;
    }
    const curDamageIdx = typeof this.updateCustomArmorState === "function"
      ? (this.updateCustomArmorState() | 0)
      : (this.armorDamageStage | 0);
    if (curDamageIdx !== this.m_helmDamageIndex) {
      this.updateZombieAnimRigArmorDamage(curDamageIdx);
      this.m_helmDamageIndex = curDamageIdx;
    }
    return curDamageIdx;
  }

  // vfunc_187 @ 0xb1f040
  dropArmorParticle(board = null) {
    this.transitionZombieState(16, 0, board);
    this.playSoundEvent("Play_Zomb_Egypt_Pharaoh_Impact_Break", 0.0, board);
    return 0;
  }

  // vfunc_204 @ 0xb1f114
  enterStatePharaohBustingOut(_prevStateId = 0, board = null) {
    this.playSoundEvent("Play_CamelPanel_Break", 0.0, board);
    // sub_c40cb8 + sub_67a3dc: query current zombie condition scale (+0x230 / +0x90)
    const scale = this.resolveDcReadEntity(this.getZombieConditionTracker());
    const wx = typeof this.x === "number" ? this.x : 600.0;
    const wy = (typeof this.y === "number" ? this.y : 222.0) - (typeof this.z === "number" ? this.z : 0.0);
    const clipName = "break_power";
    const callbackName = "onBustingOutAnimDone";
    this._bustingOut = true;
    const fx = this.spawnEffectPopAnim(this.pamId || this.assetId || "pharaoh", clipName, wx, wy, scale);
    this.bindEffectPopAnimResource(fx, this.pamId || this.assetId || "pharaoh");
    this.setEffectPopAnimRender(fx, scale);
    this.playEffectPopAnimClip(fx, clipName);
    this.resolveEffectWorldPosition(fx);
    this.bindStandaloneEffectCompletionDelegate(fx, this, callbackName, () => this.onBustingOutAnimDone(board));
    this.resolveRegisterEffectDelegate(fx);
    this.resolveSpawnEffectPopAnim(board, fx);
    if (this.animRig && typeof this.animRig.onBustingOutStart === "function") {
      this.animRig.onBustingOutStart();
    }
    return clipName;
  }

  // vfunc_205 @ 0xb1f5c8
  updateStatePharaohBustingOut() {}

  // vfunc_206 @ 0xb1f5c4
  exitStatePharaohBustingOut() {}
}

RtClassRegistry.registerOopClass("ZombiePharaoh", ZombiePharaoh, "Zombie", ZombiePharaoh.binaryMetadata);
export default ZombiePharaoh;
