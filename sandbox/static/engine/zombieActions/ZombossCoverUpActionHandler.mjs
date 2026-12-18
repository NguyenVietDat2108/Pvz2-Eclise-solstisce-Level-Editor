/**
 * ZombossCoverUpActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossCoverUpActionHandler.
 * RTTI Inheritance: ZombossCoverUpActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24038f8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossCoverUpActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24038f8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossCoverUpActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onRegenerateAnimationEnd", "cover_up"],
  });

  constructor(definition = null) {
    super(definition);
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning Zombie entity (+0x18)
  getOwnerZombie(zombie = null) {
    return zombie || this.m_zombie || null;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-init helper
  wrapWeakPtr(src = null) {
    return src ? { ptr: src } : { ptr: null };
  }

  // sub_6fdddc @ 0x6fdddc: Sexy::Delegate1<std::string const&> completion callback binding
  bindAnimCallbackDelegate(mech, ownerWeak, callbackName) {
    if (!mech) return null;
    const binding = { target: ownerWeak ? ownerWeak.ptr : this, callback: String(callbackName || "") };
    mech._onCoverUpDoneCallback = binding.callback;
    mech._onCoverUpDelegate = binding;
    return binding;
  }

  // sub_b90024 @ 0xb90024: ZombieZombossMech_IceAge RTTI type descriptor lookup
  resolveZombieZombossMechIceAgeRTTI() {
    return "ZombieZombossMech_IceAge";
  }

  // sub_b91d18 @ 0xb91d18: play one-shot "cover_up" clip on ZombieAnimRig with "onRegenerateAnimationEnd" callback
  resolvePlayOneShot(board, mech) {
    if (!mech) return false;
    const b = board || mech.m_board;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", mech.assetId || mech.id) : null;
    const clipDur = (rigApi && pam && rigApi.getClipDuration)
      ? Number(rigApi.getClipDuration(pam, "cover_up", 1.5)) || 1.5
      : 1.5;
    mech.eating = false;
    mech._gsActive = false;
    mech.smashClip = "cover_up";
    mech.smashTimer = clipDur;
    mech.smashElapsed = 0;
    mech._onCoverUpDoneCallback = "onRegenerateAnimationEnd";
    return true;
  }

  // sub_b3f150 @ 0xb3f150: synchronize Zomboss phase animation speed multiplier with ConditionTracker
  resolveSynchronizeZombossPhase(mech) {
    if (!mech) return 1.0;
    const chillMult = mech.chilled ? 0.5 : 1.0;
    const phaseRate = Number(mech._phaseAnimRate ?? 1.0) || 1.0;
    mech._effectiveAnimRate = phaseRate * chillMult;
    return mech._effectiveAnimRate;
  }

  // sub_c47024 @ 0xc47024: drop/break active Zomboss cover armor shield when broken during cover-up
  resolveDropBreakActive(mech) {
    if (!mech) return false;
    mech._coverShieldBroken = true;
    if ((mech.armorHp || 0) > 0) {
      mech.armorHp = 0;
    }
    return true;
  }

  // vfunc_13 @ 0xb94e2c
  onActionAnimEvent() {}

  // vfunc_16 @ 0xb94bc8
  // Resolves owner (sub_1485d4c), casts to "ZombieZombossMech", binds "onRegenerateAnimationEnd" callback
  // (sub_14d90fc, sub_6fdddc) onto "cover_up" animation (sub_b91d18), and applies Zomboss phase anim rate (sub_b3f150).
  startAction(board = null, zombie = null, actionState = null) {
    const z = this.getOwnerZombie(zombie);
    if (!z) return false;
    const isMech = Boolean(z.isZombossMech || z.isZomboss || (typeof z.isKindOf === "function" && z.isKindOf("ZombieZombossMech")));
    if (isMech || z) {
      const ownerWeak = this.wrapWeakPtr(this);
      this.bindAnimCallbackDelegate(z, ownerWeak, "onRegenerateAnimationEnd");
      this.resolvePlayOneShot(board, z);
      this.resolveSynchronizeZombossPhase(z);
    }
    if (actionState) actionState.started = true;
    return true;
  }

  // vfunc_17 @ 0xb94dbc
  // Resolves owner (sub_1485d4c), checks ZombieZombossMech_IceAge RTTI (sub_b90024) and cover break state (vfunc_221);
  // drops cover shield particle via sub_c47024 when cover breaks.
  updateAction(_board = null, zombie = null, _dt = 0, actionState = null) {
    const z = this.getOwnerZombie(zombie);
    if (!z) return false;
    const iceAgeType = this.resolveZombieZombossMechIceAgeRTTI();
    const isIceAgeMech = Boolean(
      z._iceAgeCoverUpActive || (typeof z.isKindOf === "function" && z.isKindOf(iceAgeType)),
    );
    const coverBroken = Boolean(
      (typeof z.vfunc_221 === "function" && z.vfunc_221()) ||
        (isIceAgeMech && (z.armorHp || 0) <= 0),
    );
    if (coverBroken) {
      this.resolveDropBreakActive(z);
      if (actionState) actionState.done = true;
      return true;
    }
    return false;
  }

  // vfunc_18 @ 0xb94e28
  finishAction() {}

  executeAction(board, z, actState, ctx) {
    const { def, advancePhase } = ctx;
    const animName = def.getField("AnimationToPlay");
    let animDur = 0;
    if (animName && def.getField("MinDuration") === undefined) {
      const rigA = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const zpamA = board._getPam("zombie", z.assetId || z.id);
      animDur = (rigA && zpamA && rigA.getClipDuration) ? Number(rigA.getClipDuration(zpamA, String(animName), 0)) || 0 : 0;
    }
    const minD = Number(def.getField("MinDuration") ?? (animDur > 0 ? animDur : 1.2));
    const maxD = Math.max(minD, Number(def.getField("MaxDuration") ?? minD));
    const dur = minD + Math.random() * (maxD - minD);
    if (animName) {
      z.eating = false;
      z._gsActive = false;
      z.smashClip = String(animName);
      z.smashTimer = Math.min(3.0, Math.max(0.4, dur));
      z.smashElapsed = 0;
    }
    if (z.isGeneralActor) {
      z._deferredPhaseAdvance = advancePhase;
      z._generalActionWait = dur;
    } else {
      advancePhase();
    }
    actState.cooldown = Math.max(2.0, dur + 1.5);
    return true;
  }
}

RtClassRegistry.registerOopClass(
  "ZombossCoverUpActionHandler",
  ZombossCoverUpActionHandler,
  "ZombieActionHandler",
  ZombossCoverUpActionHandler.binaryMetadata,
);
RtClassRegistry.defineVirtualMethods("ZombossCoverUpActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossCoverUpActionHandler(this);
  },
});
export default ZombossCoverUpActionHandler;
