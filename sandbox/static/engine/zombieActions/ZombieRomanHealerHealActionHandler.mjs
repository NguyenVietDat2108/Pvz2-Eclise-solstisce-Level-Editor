/**
 * ZombieRomanHealerHealActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanHealerHealActionHandler.
 * RTTI Inheritance: ZombieRomanHealerHealActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x240eff8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombieRomanHealerHealActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x240eff8",
    virtualSlotCount: 19,
    rttiChain: ["ZombieRomanHealerHealActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimationDone", "power_up"],
  });

  constructor(definition = null) {
    super(definition);
    this.u8_20 = 0; // +0x20: action completed flag
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning Zombie from RtWeakPtr at this + 0x18 (24)
  getOwnerZombie(zombieOverride = null) {
    return zombieOverride || this.m_zombie || null;
  }

  // sub_14d90fc @ 0x14d90fc: construct Sexy::Delegate target handle wrapping an RtWeakPtr
  wrapWeakPtr(target = null) {
    return { target: target || null, valid: Boolean(target) };
  }

  // sub_6fdddc @ 0x6fdddc: bind reflected RMethod callback name onto delegate target handle
  bindAnimCallbackDelegate(targetHandle, methodName = "onAnimationDone") {
    const target = targetHandle && targetHandle.target ? targetHandle.target : targetHandle;
    const name = String(methodName || "onAnimationDone");
    return {
      target: target || null,
      methodName: name,
      invoke: (...args) => (target && typeof target[name] === "function" ? target[name](...args) : 0),
    };
  }

  // sub_bdbbc8 @ 0xbdbbc8: invoke ZombieAnimRig::vfunc_39 ("power_up", 0, delegate) and set rig mode (+0x24c = 6)
  resolveInvokeZombieAnimRigVfunc(board, zombie, callbackName = "onAnimationDone") {
    const z = this.getOwnerZombie(zombie);
    const b = board || (z && z.m_board);
    if (!z) return 0;
    const pam = b && typeof b._getPam === "function"
      ? b._getPam("zombie", typeof b._zombiePamId === "function" ? b._zombiePamId(z) : (z.assetId || z.id))
      : null;
    const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
    const hasPowerUp = Boolean(rigApi && pam && rigApi.hasClip && rigApi.hasClip(pam, "power_up"));
    const upDur = hasPowerUp && rigApi.getClipDuration ? rigApi.getClipDuration(pam, "power_up", 34.0 / 30.0) : (34.0 / 30.0);
    if (typeof z.ensureAnimRig === "function") {
      const rig = z.ensureAnimRig();
      if (rig) {
        rig.m_healerRigState_24c = 6;
        rig.m_pendingCallback = callbackName;
      }
    }
    z.eating = false;
    z._gsActive = false;
    z.smashClip = "power_up";
    z.smashClipOffset = 0;
    z.smashElapsed = 0;
    z.smashTimer = Math.max(z.smashTimer || 0, upDur);
    return 1;
  }

  // Reflected RMethod @ 0xbdc3b4 (registered in buildSymbols @ 0xbda8e8): callback fired when "power_up" clip completes
  onAnimationDone(_board, zombie = null) {
    this.u8_20 = 1;
    this.m_done = true;
    const z = this.getOwnerZombie(zombie);
    if (z && typeof z.ensureAnimRig === "function") {
      const rig = z.ensureAnimRig();
      if (rig) rig.m_pendingCallback = null;
    }
    return 1;
  }

  // vfunc_16 @ 0xbdba74 — StartAction
  // Resolves owner zombie via sub_1485d4c, binds "onAnimationDone" delegate (sub_14d90fc, sub_6fdddc), and plays "power_up" via sub_bdbbc8.
  startAction(board, zombie, actionState = null) {
    const z = this.getOwnerZombie(zombie);
    const b = board || (z && z.m_board);
    this.u8_20 = 0;
    this.m_done = false;
    if (actionState) actionState.started = true;
    const selfPtr = this.wrapWeakPtr(this);
    const delegate = this.bindAnimCallbackDelegate(selfPtr, "onAnimationDone");
    this.m_pendingDelegate = delegate;
    return this.resolveInvokeZombieAnimRigVfunc(b, z, delegate.methodName);
  }

  // vfunc_17 @ 0xbdbdcc — UpdateAction (4B C++ no-op: return;)
  updateAction() {}

  // vfunc_18 @ 0xbdbdd0 — FinishAction (4B C++ no-op: return;)
  finishAction() {}

  executeAction(board, z, actState, ctx) {
    const { def } = ctx;
    // ZombieRomanHealer::vfunc_124 (0xbd80e0) & sub_bd8804: 3 independent cooldowns (HP heal, Hypno cure, Poison/condition cure)
    const unhealTest = Number(board._h3_rollValueRange(def.getField("TimeBeforeFirstHeal"), 2.0));
    if (unhealTest >= 999999) {
      actState.cooldown = 999999;
      return false;
    }
    const nowT = Number(board.time || 0);
    if (!z._healerTimers) {
      z._healerTimers = {
        hp: nowT,
        hypno: nowT + board._h3_rollValueRange(def.getField("TimeBeforeFirstHypnoHeal"), 2.0),
        poison: nowT + board._h3_rollValueRange(def.getField("TimeBeforeFirstPoisonHeal"), 2.5),
      };
    }
    const unhealSpec = def.getField("UnhealableZombies");
    const eligibleAllies = board.zombies.filter((ally) => {
      if (!ally || ally.hp <= 0 || ally.bleedingOut || ally.mowedDown || Math.abs(ally.row - z.row) > 1) return false;
      if (ally.isGeneralActor || ally.isGumObstacle || ally.isStatueObstacle) return false;
      if (unhealSpec && !board._h3_checkStringRestrictionSet(unhealSpec, ally.id, ally.classChain)) return false;
      return true;
    });
    let castMode = "";
    let modeTargets = [];
    if (nowT >= z._healerTimers.hypno) {
      const hypCands = eligibleAllies.filter((a) => a !== z && a.hypnotized);
      if (hypCands.length) {
        castMode = "hypno";
        modeTargets = hypCands;
        z._healerTimers.hypno = nowT + board._h3_rollValueRange(def.getField("TimeBetweenHypnoHeal"), 6.0);
      } else {
        z._healerTimers.hypno = nowT + board._h3_rollValueRange(def.getField("TimeBeforeHypnoHealRecheck"), 1.0);
      }
    }
    if (!castMode && nowT >= z._healerTimers.poison) {
      const psnCands = eligibleAllies.filter((a) => !a.hypnotized && ((a.poisonTimer || 0) > 0 || (a.chillTimer || 0) > 0 || (a.stunTimer || 0) > 0 || (a.stallTimer || 0) > 0));
      if (psnCands.length) {
        castMode = "poison";
        modeTargets = psnCands;
        z._healerTimers.poison = nowT + board._h3_rollValueRange(def.getField("TimeBetweenPoisonHeal"), 8.0);
      } else {
        z._healerTimers.poison = nowT + board._h3_rollValueRange(def.getField("TimeBeforePoisonHealRecheck"), 1.0);
      }
    }
    if (!castMode && nowT >= z._healerTimers.hp) {
      const hpCands = eligibleAllies.filter((a) => !a.hypnotized && a.hp < a.maxHp);
      if (hpCands.length) {
        castMode = "hp";
        modeTargets = hpCands;
        z._healerTimers.hp = nowT + board._h3_rollValueRange(def.getField("TimeBetweenHeal"), 5.5);
      } else {
        z._healerTimers.hp = nowT + board._h3_rollValueRange(def.getField("TimeBeforeHealRecheck"), 1.0);
      }
    }
    const nextWake = Math.min(z._healerTimers.hp, z._healerTimers.hypno, z._healerTimers.poison);
    actState.cooldown = Math.max(0.35, nextWake - nowT);
    if (!castMode || !modeTargets.length) return false;
    const hPam = board._getPam("zombie", typeof board._zombiePamId === "function" ? board._zombiePamId(z) : (z.assetId || z.id));
    const hRig = window.SolsticeAnimRig;
    const upDur = (hRig && hPam && hRig.hasClip && hRig.hasClip(hPam, "power_up")) ? hRig.getClipDuration(hPam, "power_up", 34.0 / 30.0) : 0.45;
    const loopDur = (hRig && hPam && hRig.hasClip && hRig.hasClip(hPam, "power")) ? hRig.getClipDuration(hPam, "power", 28.0 / 30.0) : 0.65;
    const downDur = (hRig && hPam && hRig.hasClip && hRig.hasClip(hPam, "power_down")) ? hRig.getClipDuration(hPam, "power_down", 23.0 / 30.0) : 0.45;
    const auraPam = def.getField("HealingAuraPopAnim") || "POPANIM_EFFECTS_ZOMBIE_ROMAN_HEALER_EFFECT";
    const beamPam = def.getField("ProjectilePopAnim") || "POPANIM_EFFECTS_ZOMBIE_ROMAN_HEALER_BEAM";
    if (auraPam) board._getPam("popanim", auraPam);
    if (beamPam) board._getPam("popanim", beamPam);
    this.startAction(board, z);
    z.smashTimer = upDur + loopDur + downDur;
    z._pendingWindupAction = {
      kind: "roman_healer_cast",
      fireSec: upDur,
      fired: false,
      nextClip: "power",
      powerLoopDur: loopDur,
      powerDownDur: downDur,
      castMode,
      healPct: Number(def.getField("HealPercent") ?? 0.5),
      auraPam,
      beamPam,
      auraOffY: Number((def.getField("AuraOffset") && def.getField("AuraOffset").mY) ?? -25),
      targets: modeTargets,
    };
    actState.cooldown = Math.max(actState.cooldown, z.smashTimer + 0.15);
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombieRomanHealerHealActionHandler", ZombieRomanHealerHealActionHandler, "ZombieActionHandler", ZombieRomanHealerHealActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombieRomanHealerHealActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombieRomanHealerHealActionHandler(this);
  },
});
export default ZombieRomanHealerHealActionHandler;
