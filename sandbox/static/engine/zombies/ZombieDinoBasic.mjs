/**
 * ZombieDinoBasic.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDinoBasic.
 * RTTI Inheritance: ZombieDinoBasic -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e38a8 (212 virtual slots)
 * Bound Solstice Entities: dino, dino_armor1, dino_armor2, dino_armor3, dino_armor4, dino_flag, dino_flag_veteran, dino_template, dino_armor1_template, dino_armor2_template
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieBasic } from "./ZombieBasic.mjs";

export class ZombieDinoBasic extends ZombieBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e38a8",
    virtualSlotCount: 212,
    rttiChain: ["ZombieDinoBasic", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dino", "dino_armor1", "dino_armor2", "dino_armor3", "dino_armor4", "dino_flag", "dino_flag_veteran", "dino_template", "dino_armor1_template", "dino_armor2_template", "dino_armor3_template", "dino_armor4_template", "dino_flag_template"],
    referencedClipsAndEvents: ["onGrabbedAnimationStopped", "onDroppingAnimationStopped"],
  });

  constructor(...args) {
    super(...args);
    this.m_onPterodactylGrab = [];
    this.m_onPterodactylDrop = [];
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

  // sub_6fdddc @ 0x6fdddc: construct Sexy::Delegate1<std::string const&> RMethod callback descriptor
  bindAnimCallbackDelegate(weakHandle, methodName, fn) {
    const owner = (weakHandle && weakHandle.target) || this;
    return {
      target: owner,
      methodName: String(methodName || ""),
      invoke: typeof fn === "function" ? fn : ((...args) => (typeof owner[methodName] === "function" ? owner[methodName](...args) : 0)),
    };
  }

  // sub_c53c84 @ 0xc53c84: Zombie::vfunc_153 base enterStateGrabbed (sets i32_170 grab flags 528448 | 263168)
  invokeZombieDinoBasicBaseEnterStateGrabbed(...args) {
    this.i32_170 = (Number(this.i32_170 || 0) | 528448 | 263168);
    if (typeof super.enterStateGrabbed === "function") {
      return super.enterStateGrabbed(...args);
    }
    return 1;
  }

  // sub_b08e18 @ 0xb08e18: play one-shot "grab" clip on rig with completion callback
  resolvePlayOneShot(delegate) {
    const rig = this.m_animRig || null;
    this._activeDinoClip = "grab";
    this._animStoppedCallbackName = delegate ? delegate.methodName : null;
    const fn = delegate && typeof delegate.invoke === "function" ? delegate.invoke : null;
    if (rig && typeof rig.play === "function") {
      rig.play("grab", false, fn);
      return 1;
    }
    return 0;
  }

  // sub_b08a08 @ 0xb08a08: play one-shot "drop" clip on rig with completion callback
  resolvePlayOneShotCheck(delegate) {
    const rig = this.m_animRig || null;
    this._activeDinoClip = "drop";
    this._animStoppedCallbackName = delegate ? delegate.methodName : null;
    const fn = delegate && typeof delegate.invoke === "function" ? delegate.invoke : null;
    if (rig && typeof rig.play === "function") {
      rig.play("drop", false, fn);
      return 1;
    }
    return 0;
  }

  // sub_b0911c @ 0xb0911c: play looping "grab_idle" clip while carried by Pterodactyl
  resolvePlayLoopingGrab() {
    const rig = this.m_animRig || null;
    this._activeDinoClip = "grab_idle";
    if (rig && typeof rig.play === "function") {
      rig.play("grab_idle", true);
      return 1;
    }
    return 0;
  }

  // RMethod @ 0xb08ff4: transition to ZDBS_GrabbedIdle (state 17) and fire m_onPterodactylGrab
  onGrabbedAnimationStopped() {
    this.m_state = 17;
    this.enterStateZdbsGrabbedIdle();
    if (Array.isArray(this.m_onPterodactylGrab)) {
      for (const fn of this.m_onPterodactylGrab) {
        if (typeof fn === "function") fn(this);
      }
    }
    return 1;
  }

  // RMethod @ 0xb08bec: clear pterodactyl grab state, restore normal locomotion (vfunc_62), and fire m_onPterodactylDrop
  onDroppingAnimationStopped() {
    this._isGrabbedByPterodactyl = false;
    this.m_state = 1;
    if (typeof this.vfunc_62 === "function") {
      this.vfunc_62();
    }
    if (Array.isArray(this.m_onPterodactylDrop)) {
      for (const fn of this.m_onPterodactylDrop) {
        if (typeof fn === "function") fn(this);
      }
    }
    return 1;
  }

  // vfunc_85 @ 0xb09300
  vfunc_85() {
    const flags = Number(this.i32_7c ?? 0) | 0;
    return ((flags | 4) === 6) ? 1 : 0;
  }

  // vfunc_153 @ 0xb08c9c
  enterStateGrabbed(...args) {
    this._isGrabbedByPterodactyl = true;
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(weakSelf, "onGrabbedAnimationStopped", () => this.onGrabbedAnimationStopped());
    this.resolvePlayOneShot(delegate);
    return this.invokeZombieDinoBasicBaseEnterStateGrabbed(...args);
  }

  // vfunc_206 @ 0xb0889c
  enterStateZdbsDropping() {
    const weakSelf = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(weakSelf, "onDroppingAnimationStopped", () => this.onDroppingAnimationStopped());
    return this.resolvePlayOneShotCheck(delegate);
  }

  // vfunc_207 @ 0xb08be4
  updateStateZdbsDropping() {}

  // vfunc_208 @ 0xb08be8
  exitStateZdbsDropping() {}

  // vfunc_209 @ 0xb0905c
  enterStateZdbsGrabbedIdle() {
    const emptyHandle = this.createWeakPtrHandle();
    this._animStoppedCallbackName = emptyHandle.target;
    return this.resolvePlayLoopingGrab();
  }

  // vfunc_210 @ 0xb092f8
  updateStateZdbsGrabbedIdle() {}

  // vfunc_211 @ 0xb092fc
  exitStateZdbsGrabbedIdle() {}
}

RtClassRegistry.registerOopClass("ZombieDinoBasic", ZombieDinoBasic, "ZombieBasic", ZombieDinoBasic.binaryMetadata);
export default ZombieDinoBasic;
