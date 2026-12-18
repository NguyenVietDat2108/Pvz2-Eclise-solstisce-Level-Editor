/**
 * ZombieModernAllStar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieModernAllStar.
 * RTTI Inheritance: ZombieModernAllStar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f2bb8 (213 virtual slots)
 * Bound Solstice Entities: iz_allstar, modern_allstar
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { Zombie } from "./Zombie.mjs";

export class ZombieModernAllStarProps {
  constructor() {
    this.SmashDamage = 1000; // +0x234
    this.RunningSpeedScale = 1.0; // +0x238
    this.MinImpPuntX = 200; // +0x23c
  }
}

export class ZombieModernAllStar extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f2bb8",
    virtualSlotCount: 213,
    rttiChain: ["ZombieModernAllStar", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["iz_allstar", "modern_allstar"],
    referencedClipsAndEvents: [
      "use_action",
      "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK",
      "POPANIM_EFFECTS_ZOMBIE_BIG_ASH",
      "onTackleAnimationStopped",
      "onPuntingAnimationStopped",
    ],
  });

  constructor(...args) {
    super(...args);
    this.m_isRunningCharge = false;
    this._shockEffectPamId = "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    this._ashEffectPamId = "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
  }

  // Helper sub_bb959c @ 0xbb959c: resolve ZombieModernAllStarProps at +0x440
  resolveResolveZombieModernAllStarProps() {
    if (this.m_props && typeof this.m_props === "object") return this.m_props;
    if (this.props && typeof this.props === "object") return this.props;
    if (!this._fallbackAllStarProps) {
      this._fallbackAllStarProps = new ZombieModernAllStarProps();
    }
    return this._fallbackAllStarProps;
  }

  // Helper sub_c3d428 @ 0xc3d428: transition Zombie state machine
  transitionZombieState(stateId, forceRestart = false) {
    if (!forceRestart && this.m_state === stateId) return false;
    const prev = this.m_state;
    if (prev === 16) this.exitStateZmaszsRunning();
    this.m_state = stateId;
    if (stateId === 16) this.enterStateZmaszsRunning();
    else if (stateId === 17) this.enterStateZmaszsTackling();
    else if (stateId === 18) this.enterStateZmaszsPuntTheImp();
    return true;
  }

  // Helper sub_c506b4 @ 0xc506b4: Zombie::vfunc_124 base updateWalking (checks eat target -> state 2 / idle -> state 0 or steps lane locomotion)
  invokeZombieModernAllStarBaseUpdateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (dt !== undefined && typeof super.updateWalking === "function") {
      return super.updateWalking(board, dt, spdFactor, zProps, walkCtx);
    }
    const eatTarget = typeof this.findEatTarget === "function" ? this.findEatTarget(board) : null;
    if (eatTarget) {
      return this.transitionZombieState(2, false);
    }
    if (this.isStationaryActor) {
      return this.transitionZombieState(0, false);
    }
    return false;
  }

  // Helper sub_c4fbb0 @ 0xc4fbb0: Zombie::vfunc_170 base PopAnim frame-event fallback
  invokeZombieModernAllStarBaseOnPopAnimEvent(animRig, eventName, arg3 = null) {
    if (typeof super.onPopAnimEvent === "function") {
      return super.onPopAnimEvent(animRig, eventName, arg3);
    }
    if (eventName) {
      this._lastBasePopAnimEvent = String(eventName);
    }
    return null;
  }

  // Helper sub_c3e43c @ 0xc3e43c: check current Zombie state ID
  resolveCheckCurrentZombie(stateId) {
    return this.m_state === stateId;
  }

  // Helper sub_c40cb8 @ 0xc40cb8: resolve condition speed modifier controller
  getZombieConditionTracker() {
    return { speedScale: Number(this.m_conditionSpeedScale ?? 1.0) };
  }

  // Helper sub_c3e418 @ 0xc3e418: advance zombie horizontal displacement by deltaX clamped to minBound
  resolveAdvanceZombieHorizontal(deltaX, minBound = -64.0) {
    const curX = Number(this.m_posX ?? this.x ?? 0);
    const nextX = Math.max(minBound, curX - deltaX);
    this.m_posX = nextX;
    return nextX;
  }

  // Helper sub_c4bc40 @ 0xc4bc40: return current active state ID
  resolveReturnCurrentActive() {
    return this.m_state ?? 1;
  }

  // Helper sub_bb8ef4 @ 0xbb8ef4: locate nearby ZombieModernSuperfanImp in rect on same row
  resolveLocateNearbyZombieModernSuperfanImp(rect = null, board = null) {
    if (this.hypnotized) return null;
    const activeBoard = board || this.board || null;
    const zombies = activeBoard && Array.isArray(activeBoard.zombies) ? activeBoard.zombies : [];
    const myRow = this.row ?? 0;
    const minX = rect && typeof rect.mX === "number" ? rect.mX : (Number(this.m_posX ?? this.x ?? 0) - 64);
    const maxX = rect && typeof rect.mWidth === "number" ? minX + rect.mWidth : (minX + 128);
    for (const z of zombies) {
      if (!z || z === this || z.dead || z.hypnotized || z.row !== myRow) continue;
      const isSuperfan = z.type === "modern_superfan_imp" || z.id === "modern_superfan_imp" ||
        (typeof z.isType === "function" && z.isType("ZombieModernSuperfanImp"));
      if (!isSuperfan) continue;
      const zx = Number(z.m_posX ?? z.x ?? 0);
      if (zx >= minX && zx <= maxX) return z;
    }
    return null;
  }

  // Helper sub_bb8cf0 @ 0xbb8cf0: apply All-Star tackle smash damage to contacted plant or PlantGroup
  resolveApplyAllStar(board = null) {
    const target = (typeof this.findEatTarget === "function" ? this.findEatTarget(board) : null) || this._tackleTarget || null;
    if (!target) return null;
    const props = this.resolveResolveZombieModernAllStarProps();
    const smashDmg = Number(props?.SmashDamage ?? 1000);
    if (board && typeof board._damagePlantFromEat === "function") {
      board._damagePlantFromEat(this, target, smashDmg);
    } else if (typeof target.takeDamage === "function") {
      target.takeDamage({ attacker: this, damage: smashDmg, flags: 0 });
    }
    return target;
  }

  // Helper sub_9dbedc @ 0x9dbedc: play looping run animation on ZombieAnimRig
  invokePlayLooping(rig, clipTag) {
    if (rig && typeof rig.playLoopingAnim === "function") {
      return rig.playLoopingAnim(clipTag);
    }
    return clipTag;
  }

  // Helper sub_c51f94 @ 0xc51f94: toggle running state bit 0 on flags_170
  updateBullInternal(isRunning) {
    this.m_isRunningCharge = !!isRunning;
    return this.m_isRunningCharge;
  }

  // Helper sub_c484c0 @ 0xc484c0: set zombie movement speed multiplier (+0x188)
  resolveSetZombieMovement(speedScale) {
    const scale = Number.isFinite(speedScale) && speedScale > 0 ? speedScale : 1.0;
    this.m_speedScale = scale;
    return scale;
  }

  // Helper sub_14d90fc @ 0x14d90fc: copy-construct RtWeakPtr
  wrapWeakPtr(target) {
    return target || this;
  }

  // Helper sub_6fdddc @ 0x6fdddc: build RMethod delegate callback
  bindAnimCallbackDelegate(weakSelf, methodName) {
    const selfRef = weakSelf || this;
    return {
      target: selfRef,
      methodName: String(methodName || ""),
      invoke: (...args) => {
        if (selfRef && typeof selfRef[methodName] === "function") {
          return selfRef[methodName](...args);
        }
        return undefined;
      },
    };
  }

  // Helper sub_bb9a84 @ 0xbb9a84: play tackle animation on rig with completion callback
  resolvePlayTackleAnimation(rig, callback) {
    if (rig && typeof rig.playTackleAnim === "function") {
      return rig.playTackleAnim(callback);
    }
    this._tackleAnimCallback = callback;
    return callback;
  }

  // Helper sub_bb9e14 @ 0xbb9e14: play punt animation on rig with completion callback
  resolvePlayPuntAnimation(rig, callback) {
    if (rig && typeof rig.playPuntAnim === "function") {
      return rig.playPuntAnim(callback);
    }
    this._puntAnimCallback = callback;
    return callback;
  }

  // Reflected RMethod callback @ 0xbb9c6c
  onTackleAnimationStopped() {
    this.transitionZombieState(1, false);
  }

  // Reflected RMethod callback @ 0xbb9ff8
  onPuntingAnimationStopped() {
    this.transitionZombieState(1, false);
  }

  // vfunc_49 @ 0xbb8a5c
  onSpawned() {
    return this.transitionZombieState(16, false);
  }

  // vfunc_89 @ 0xbb896c
  onPlantContact(dt = 0.016) {
    if (this.resolveCheckCurrentZombie(1) || this.resolveCheckCurrentZombie(16) || this.resolveCheckCurrentZombie(3)) {
      const baseSpeed = typeof this.getWalkSpeed === "function" ? this.getWalkSpeed() : Number(this.speed ?? 20.0);
      const condCtrl = this.getZombieConditionTracker();
      const step = baseSpeed * condCtrl.speedScale * Number(dt || 0);
      return this.resolveAdvanceZombieHorizontal(step, -64.0);
    }
    return this.m_posX ?? this.x ?? 0;
  }

  // vfunc_124 @ 0xbb9430
  updateWalking(board, dt, spdFactor = 1.0, zProps = null, walkCtx = null) {
    if (!walkCtx) {
      const attackRect = typeof this.getAttackRect === "function" ? this.getAttackRect() : null;
      const imp = this.resolveLocateNearbyZombieModernSuperfanImp(attackRect, board);
      if (imp) {
        return this.transitionZombieState(18, false);
      }
    }
    return this.invokeZombieModernAllStarBaseUpdateWalking(board, dt, spdFactor, zProps, walkCtx);
  }

  // vfunc_170 @ 0xbb8a90
  onPopAnimEvent(animRig, eventName, arg3 = null) {
    const state = this.resolveReturnCurrentActive();
    const evt = String(eventName || "");
    if (state === 17) {
      if (evt === "use_action") {
        return this.resolveApplyAllStar(this.board || null);
      }
      return null;
    }
    if (state === 18) {
      if (evt === "use_action") {
        const curX = Number(this.m_posX ?? this.x ?? 0);
        const widenedRect = { mX: curX - 128, mWidth: 256 };
        const imp = this.resolveLocateNearbyZombieModernSuperfanImp(widenedRect, this.board || null);
        if (imp) {
          if (typeof imp.launchPunttedImp === "function") {
            return imp.launchPunttedImp(0, curX - 100.0, this.m_posY ?? 0, this.m_posZ ?? 0, 1.5);
          }
          imp._puntedByAllStar = true;
        }
      }
      return null;
    }
    return this.invokeZombieModernAllStarBaseOnPopAnimEvent(animRig, eventName, arg3);
  }

  // vfunc_189 @ 0xc064d4
  getShockEffectPam() {
    const pamId = this._shockEffectPamId || "POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK";
    this._shockEffectPamId = pamId;
    return pamId;
  }

  // vfunc_190 @ 0xc06524
  getAshEffectPam() {
    const pamId = this._ashEffectPamId || "POPANIM_EFFECTS_ZOMBIE_BIG_ASH";
    this._ashEffectPamId = pamId;
    return pamId;
  }

  // vfunc_204 @ 0xbb94b8
  enterStateZmaszsRunning() {
    const props = this.resolveResolveZombieModernAllStarProps();
    const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
    this.invokePlayLooping(rig, "run");
    this.updateBullInternal(1);
    return this.resolveSetZombieMovement(Number(props?.RunningSpeedScale ?? 1.0));
  }

  // vfunc_205 @ 0xbb97b4
  updateStateZmaszsRunning(board = null) {
    const attackRect = typeof this.getAttackRect === "function" ? this.getAttackRect() : null;
    const imp = this.resolveLocateNearbyZombieModernSuperfanImp(attackRect, board);
    if (imp) {
      const props = this.resolveResolveZombieModernAllStarProps();
      const minPuntX = Number(props?.MinImpPuntX ?? 200);
      const impX = Number(imp.m_posX ?? imp.x ?? 0);
      if (impX >= minPuntX) {
        const curX = Number(this.m_posX ?? this.x ?? 0);
        const puntImp = this.resolveLocateNearbyZombieModernSuperfanImp({ mX: curX - 128, mWidth: 256 }, board);
        if (puntImp && typeof puntImp.launchPunttedImp === "function") {
          return puntImp.launchPunttedImp(0, curX - 100.0, this.m_posY ?? 0, this.m_posZ ?? 0, 1.5);
        }
        return puntImp;
      }
    }
    const plantTarget = typeof this.findEatTarget === "function" ? this.findEatTarget(board) : null;
    if (plantTarget) {
      this._tackleTarget = plantTarget;
      return this.transitionZombieState(17, false);
    }
    return null;
  }

  // vfunc_206 @ 0xbb98ec
  exitStateZmaszsRunning() {
    this.updateBullInternal(0);
    return this.resolveSetZombieMovement(1.0);
  }

  // vfunc_207 @ 0xbb9918
  enterStateZmaszsTackling() {
    const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
    const weakSelf = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(weakSelf, "onTackleAnimationStopped");
    return this.resolvePlayTackleAnimation(rig, cb);
  }

  // vfunc_208 @ 0xbb9c64
  updateStateZmaszsTackling() {}

  // vfunc_209 @ 0xbb9c68
  exitStateZmaszsTackling() {}

  // vfunc_210 @ 0xbb9ca8
  enterStateZmaszsPuntTheImp() {
    const rig = this.m_animRig || (typeof this.getAnimRig === "function" ? this.getAnimRig() : null);
    const weakSelf = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(weakSelf, "onPuntingAnimationStopped");
    return this.resolvePlayPuntAnimation(rig, cb);
  }

  // vfunc_211 @ 0xbb9ff0
  updateStateZmaszsPuntTheImp() {}

  // vfunc_212 @ 0xbb9ff4
  exitStateZmaszsPuntTheImp() {}
}

RtClassRegistry.registerOopClass("ZombieModernAllStar", ZombieModernAllStar, "Zombie", ZombieModernAllStar.binaryMetadata);
export default ZombieModernAllStar;
