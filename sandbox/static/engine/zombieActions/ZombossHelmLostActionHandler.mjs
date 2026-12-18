/**
 * ZombossHelmLostActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossHelmLostActionHandler.
 * RTTI Inheritance: ZombossHelmLostActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24039b8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossHelmLostActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24039b8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossHelmLostActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["ZombieZombossMech", "onRevealAnimationEnd"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_revealEndTime = 0.0; // +0x24 (f32_24)
  }

  // sub_1485d04 @ 0x1485d04: resolves ZombossHelmLostActionDefinition (+0x10)
  getActionDefinition() {
    return this.m_definition || this.definition || null;
  }

  // sub_1485d4c @ 0x1485d4c: resolves owning ZombieZombossMech (+0x18)
  getOwnerZombie(zOverride = null) {
    return zOverride || this.m_zombie || this.zombie || null;
  }

  // sub_1485fec @ 0x1485fec: sets ZombieActionHandler::m_isComplete (+0x20) = 1
  markActionCompleted() {
    this.m_isComplete = true;
    return 1;
  }

  // sub_14d90fc @ 0x14d90fc: copy-initialize RtWeakPtr slot
  wrapWeakPtr(src = null) {
    return { ptr: src, raw: src ? 1 : 0 };
  }

  // sub_6fdddc @ 0x6fdddc: build Sexy::Delegate1 callback wrapper bound to target object & method name
  bindAnimCallbackDelegate(target, methodName) {
    const ref = this.wrapWeakPtr(target);
    return {
      target: ref.ptr,
      method: methodName,
      invoke: (...args) => {
        if (target && typeof target[methodName] === "function") {
          return target[methodName](...args);
        }
        return undefined;
      },
    };
  }

  // sub_b3f150 @ 0xb3f150: update Zomboss mech stage index from remaining HP thresholds
  resolveUpdateZombossMech(z) {
    if (!z) return 0;
    const thresholds = z.m_props?.StageHealthThresholds || z.stageThresholds;
    if (Array.isArray(thresholds) && thresholds.length > 0) {
      let rem = Number(z.hp ?? z.m_health ?? 0);
      let stage = 0;
      for (const t of thresholds) {
        rem -= Number(t) || 0;
        if (rem < 0) break;
        stage += 1;
      }
      z.m_stageIndex = stage;
      return stage;
    }
    return z.m_stageIndex | 0;
  }

  // sub_b91efc @ 0xb91efc: play reveal animation on ZombieZombossMech with completion delegate
  resolvePlayRevealAnimation(z, callbackDelegate) {
    if (!z) return 0;
    z._mechType = "ZombieZombossMech";
    z._helmRevealPlaying = true;
    if (z.animRig && typeof z.animRig.playRevealAnim === "function") {
      z.animRig.playRevealAnim(() => callbackDelegate.invoke());
      return 1;
    }
    return 0;
  }

  // sub_c47024 @ 0xc47024: drop zombie armor/helm with damage/drop flags (0x800000000)
  resolveDropZombieArmor(z, flags = 0x800000000) {
    if (!z) return 0;
    z._shouldPopZombossHelm = false;
    z.armorHp = 0;
    z._helmLost = true;
    z._lastArmorDropFlags = flags;
    if (typeof z.dropArmor === "function") {
      z.dropArmor(flags);
    }
    return 1;
  }

  // Reflected RMethod @ 0xb95dc8: onRevealAnimationEnd
  onRevealAnimationEnd() {
    return this.markActionCompleted();
  }

  // vfunc_16 @ 0xb959e4
  startAction(board, zOverride = null) {
    const z = this.getOwnerZombie(zOverride);
    const def = this.getActionDefinition();
    const curTime = Number(board?.elapsedTime ?? z?._simTime ?? 0);
    const cb = this.bindAnimCallbackDelegate(this, "onRevealAnimationEnd");
    this.resolvePlayRevealAnimation(z, cb);
    this.resolveUpdateZombossMech(z);
    const dur = Number(
      (def && typeof def.getField === "function" ? def.getField("RevealDuration") ?? def.getField("MinDuration") : def?.RevealDuration) ?? 1.5
    );
    this.m_revealEndTime = curTime + Math.max(0.1, dur);
    return 1;
  }

  // vfunc_17 @ 0xb95cac
  updateAction(board, dt = 1 / 60, zOverride = null) {
    const z = this.getOwnerZombie(zOverride);
    const curTime = Number(board?.elapsedTime ?? z?._simTime ?? 0) + Number(dt || 0);
    if (z) z._simTime = curTime;
    const shouldDropHelm = Boolean(z && ((typeof z.vfunc_221 === "function" && z.vfunc_221()) || z._shouldPopZombossHelm));
    if (shouldDropHelm) {
      this.resolveDropZombieArmor(z, 0x800000000);
      return this.markActionCompleted();
    }
    if (curTime > this.m_revealEndTime) {
      return this.markActionCompleted();
    }
    return 0;
  }

  // vfunc_18 @ 0xb95dc4
  finishAction() {}

  executeAction(board, z, actState, ctx) {
    const { def, advancePhase } = ctx;
    const animName = def.getField("AnimationToPlay");
    // Without MinDuration a play-animation action lasts its clip (PharaohDOTEnd plays the 29-frame die)
    let animDur = 0;
    if (animName && def.getField("MinDuration") === undefined) {
      const rigA = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
      const zpamA = board._getPam("zombie", z.assetId || z.id);
      animDur = (rigA && zpamA && rigA.getClipDuration) ? Number(rigA.getClipDuration(zpamA, String(animName), 0)) || 0 : 0;
    }
    const minD = Number(def.getField("MinDuration") ?? (animDur > 0 ? animDur : 1.2));
    const maxD = Math.max(minD, Number(def.getField("MaxDuration") ?? minD));
    // MT19937 uniform duration in [MinDuration, MaxDuration]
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

RtClassRegistry.registerOopClass("ZombossHelmLostActionHandler", ZombossHelmLostActionHandler, "ZombieActionHandler", ZombossHelmLostActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossHelmLostActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossHelmLostActionHandler(this);
  },
});
export default ZombossHelmLostActionHandler;
