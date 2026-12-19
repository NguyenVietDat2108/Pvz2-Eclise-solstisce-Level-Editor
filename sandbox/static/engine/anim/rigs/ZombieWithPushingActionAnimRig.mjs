/**
 * ZombieWithPushingActionAnimRig.mjs
 * libPVZ2.so ZombieWithPushingActionAnimRig (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2424220 (69 virtual slots)
 * Bound Solstice Entities: -
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

// Helper: libSnowie inline hook sub_9d268 replacing orig_pvz2_0x9dbdb8.
// Checks ActionEventSubSystem on arg0 + 8 before continuing animation delegate.
function resolvePushingActionSnowieHook(rig, eventName) {
  return {
    eventName: eventName || "onAnimContinued",
    hasActionEventSubSystem: Boolean(rig?._actionEventSubSystem),
    hook: "libSnowie sub_9d268",
  };
}

// Inherited hook note: base slot 18 @ 0x9de784 -> libSnowie sub_978e8.

export class ZombieWithPushingActionAnimRig extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2424220",
    virtualSlotCount: 69,
    rttiChain: ["ZombieWithPushingActionAnimRig", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
  });

  static clipGetterSlots = Object.freeze([]);

  // ZombieWithPushingActionAnimRig::vfunc_21 @ 0xcedbbc
  markRigVisualDirty(stateCtx, pam) {
    if (super.markRigVisualDirty) super.markRigVisualDirty(stateCtx, pam);
    if (pam && typeof pam.setLayerVisible === "function") {
      pam.setLayerVisible("ice_block_full", false);
    }
    this._pushingLoopActive = false;
  }

  // ZombieWithPushingActionAnimRig::vfunc_33 @ 0xced694
  playZombieWalkAnim(stateCtx, pam, clipDesc) {
    this._activeClipDesc = clipDesc ? { ...clipDesc } : null;
    const hookState = resolvePushingActionSnowieHook(this, "onAnimContinued");
    if (super.playZombieWalkAnim) {
      return super.playZombieWalkAnim(stateCtx, pam, clipDesc);
    }
    return hookState;
  }

  // ZombieWithPushingActionAnimRig::vfunc_67 @ 0xced844
  playPushingActionLoopAnim(stateCtx, pam, clipDesc) {
    this._pushingClipDesc = clipDesc ? { ...clipDesc } : null;
    this._pushingLoopActive = true;
    return this._pushingClipDesc;
  }

  // ZombieWithPushingActionAnimRig::vfunc_68 @ 0xced8d4
  clearPushingActionRigFlag() {
    this._pushingLoopActive = false;
    return false;
  }
}

