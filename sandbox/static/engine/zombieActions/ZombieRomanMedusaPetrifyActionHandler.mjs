/**
 * ZombieRomanMedusaPetrifyActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanMedusaPetrifyActionHandler.
 * RTTI Inheritance: ZombieRomanMedusaPetrifyActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2411a28 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombieRomanMedusaPetrifyActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2411a28",
    virtualSlotCount: 19,
    rttiChain: ["ZombieRomanMedusaPetrifyActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action", "onAnimationDone"],
  });

  constructor(definition = null) {
    super(definition);
    this._ownerMedusa = null;
    this._targetZombie = null;
    this._actionCompleted = false;
  }

  // sub_1485d4c @ 0x1485d4c & sub_be14fc @ 0xbe14fc: resolve owner ZombieRomanMedusa from action handler
  _resolveMedusaOwner(ownerHint = null) {
    const z = ownerHint || this._ownerMedusa || this.m_zombie || null;
    this._ownerMedusa = z;
    return z;
  }

  // sub_be204c @ 0xbe204c: find hypnotized / zomboid target inside PetrifyRectangle not excluded by CannotBePetrified
  resolveFindHypnotizedZomboid(board, medusa) {
    if (!board || !medusa || !Array.isArray(board.zombies)) return null;
    const { BOARD_TO_PX } = getApkShared();
    const def = this.m_definition;
    const cannotSpec = def && typeof def.getField === "function" ? def.getField("CannotBePetrified") : null;
    const rect = def && typeof def.getField === "function" ? def.getField("PetrifyRectangle") : null;
    const reachPx = rect && Number(rect.mWidth) > 0 ? Number(rect.mWidth) * BOARD_TO_PX : (265.0 * BOARD_TO_PX);
    const minOffPx = rect && typeof rect.mX === "number" ? Number(rect.mX) * BOARD_TO_PX : (15.0 * BOARD_TO_PX);
    return board.zombies.find((oz) => {
      if (!oz || oz === medusa || !oz.hypnotized || oz.hp <= 0 || oz.bleedingOut || oz.mowedDown || oz.row !== medusa.row || oz.isStatueObstacle) {
        return false;
      }
      const dx = medusa.x - oz.x;
      if (dx < -16 || dx > reachPx + minOffPx) return false;
      if (cannotSpec && typeof board._h3_checkStringRestrictionSet === "function" && board._h3_checkStringRestrictionSet(cannotSpec, oz.id, oz.classChain)) {
        return false;
      }
      return true;
    }) || null;
  }

  // sub_be459c @ 0xbe459c: convert locked target zombie into petrified statue with PetrifiedHealthMultiplier * maxHp
  resolveConvertLockedTarget(board) {
    const z = this._ownerMedusa;
    const target = this._targetZombie;
    if (!z || !target || target.hp <= 0) return false;
    const mult = Math.max(1, Number(z.petrifiedHpMultiplier || 2));
    const pType = z.petrifiedZombieType || "zombie_statue";
    if (board && typeof board._petrifyZombieIntoStatue === "function") {
      board._petrifyZombieIntoStatue(z, target, pType, mult);
    } else {
      const scaledHp = Math.max(100, Number(target.maxHp || target.hp || 200) * mult);
      target.isStatueObstacle = true;
      target.hypnotized = false;
      target.maxHp = scaledHp;
      target.hp = scaledHp;
    }
    this._targetZombie = null;
    return true;
  }

  // Reflected RMethod onAnimationDone @ 0xbe4818: marks petrify action complete (0x1485fec)
  onAnimationDone() {
    this._actionCompleted = true;
    return true;
  }

  // vfunc_13 @ 0xbe4534
  // Triggers sub_be459c petrification conversion on the "use_action" PopAnim event.
  onActionAnimEvent(animRig = null, eventName = "", board = null) {
    const ev = typeof animRig === "string" && !eventName ? animRig : eventName;
    if (String(ev || "") === "use_action") {
      return this.resolveConvertLockedTarget(board);
    }
    return false;
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning entity from action handler weak pointer (+24)
  getOwnerZombie(ownerHint = null) {
    return ownerHint || this._ownerMedusa || this.m_zombie || null;
  }

  // sub_be14fc @ 0xbe14fc: lazy singleton RTTI descriptor for ZombieRomanMedusa
  resolveLazySingletonRTTI() {
    if (typeof RtClassRegistry !== "undefined" && RtClassRegistry && typeof RtClassRegistry.getClass === "function") {
      return RtClassRegistry.getClass("ZombieRomanMedusa") || "ZombieRomanMedusa";
    }
    return "ZombieRomanMedusa";
  }

  // sub_5d8abc @ 0x5d8abc: verify RtWeakPtr resolves to a live entity
  resolveWeakPtr(entity) {
    return Boolean(entity && Number(entity.hp ?? 1) > 0);
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-assign raw handle
  wrapWeakPtr(target) {
    return target || this._ownerMedusa || null;
  }

  // sub_6fdddc @ 0x6fdddc: build Sexy::Delegate1<const std::string&> completion callback
  bindAnimCallbackDelegate(target, methodName) {
    const weak = this.wrapWeakPtr(target);
    return {
      target: weak,
      methodName: String(methodName || ""),
      invoke: (...args) => {
        if (typeof this[methodName] === "function") return this[methodName](...args);
        return undefined;
      },
    };
  }

  // sub_be28dc @ 0xbe28dc: trigger Medusa "petrification" rig animation with completion delegate
  resolveTriggerMedusaPetrification(medusa, callbackName) {
    if (!medusa) return false;
    medusa.eating = false;
    medusa.smashClip = "petrification";
    medusa._onAnimDoneCallback = callbackName;
    return true;
  }

  // vfunc_16 @ 0xbe4388
  // Resolves Medusa owner (0x1485d4c / sub_be14fc), acquires hypnotized target (sub_be204c / 0x5d8abc),
  // and plays "petrification" animation (sub_be28dc) with "onAnimationDone" completion delegate (0x14d90fc / 0x6fdddc).
  startAction(board = null, ownerHint = null) {
    this._actionCompleted = false;
    const medusa = this.getOwnerZombie(ownerHint) || this._resolveMedusaOwner(ownerHint);
    this._ownerMedusa = medusa;
    const medusaRtti = this.resolveLazySingletonRTTI();
    if (!medusa || !medusaRtti) return false;
    const target = this.resolveFindHypnotizedZomboid(board, medusa);
    if (!this.resolveWeakPtr(target)) {
      return false;
    }
    this._targetZombie = target;
    const del = this.bindAnimCallbackDelegate(medusa, "onAnimationDone");
    return this.resolveTriggerMedusaPetrification(medusa, del.methodName);
  }

  // vfunc_17 @ 0xbe4810
  updateAction() {}

  // vfunc_18 @ 0xbe4814
  finishAction() {}

  executeAction(board, z, actState, ctx) {
    const { BOARD_TO_PX } = getApkShared();
    const { def } = ctx;
    this._ownerMedusa = z;
    // ZombieRomanMedusaPetrifyActionHandler::vfunc_16 (0xbe4388) & vfunc_13 (0xbe4534) & sub_be459c:
    // play "petrification" (use_action @ f5 = 0.1667s) before converting hypnotized zombie into zombie_statue
    const pType = z.petrifiedZombieType || "zombie_statue";
    const cannotSpec = def.getField("CannotBePetrified");
    const rect = def.getField("PetrifyRectangle");
    const reachPx = rect && Number(rect.mWidth) > 0 ? Number(rect.mWidth) * BOARD_TO_PX : (265.0 * BOARD_TO_PX);
    const minOffPx = rect && typeof rect.mX === "number" ? Number(rect.mX) * BOARD_TO_PX : (15.0 * BOARD_TO_PX);
    const frontZ = pType ? board.zombies.find((oz) => {
      if (!oz || oz === z || !oz.hypnotized || oz.hp <= 0 || oz.bleedingOut || oz.mowedDown || oz.row !== z.row || oz.isStatueObstacle) return false;
      const dx = z.x - oz.x;
      if (dx < -16 || dx > reachPx + minOffPx) return false;
      if (cannotSpec && board._h3_checkStringRestrictionSet(cannotSpec, oz.id, oz.classChain)) return false;
      return true;
    }) : null;
    if (!frontZ) {
      actState.cooldown = 0.6;
      return false;
    }
    this._targetZombie = frontZ;
    const mPam = board._getPam("zombie", typeof board._zombiePamId === "function" ? board._zombiePamId(z) : (z.assetId || z.id));
    const mRig = window.SolsticeAnimRig;
    const petDur = (mRig && mPam && mRig.hasClip && mRig.hasClip(mPam, "petrification")) ? mRig.getClipDuration(mPam, "petrification", 33.0 / 30.0) : 1.10;
    const petEvt = (mRig && mPam && mRig.getClipEventTime) ? mRig.getClipEventTime(mPam, "petrification", ["use_action"], 5.0 / 30.0) : (5.0 / 30.0);
    board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_ROMAN_MEDUSA_PETRIFICATION_EFFECT");
    board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_ROMAN_MEDUSA_SNAKE_EFFECT");
    z.eating = false;
    z._gsActive = false;
    z.smashClip = "petrification";
    z.smashClipOffset = 0;
    z.smashElapsed = 0;
    z.smashTimer = Math.max(petDur, 0.55);
    z._pendingWindupAction = {
      kind: "medusa_petrify",
      fireSec: petEvt > 0.02 ? petEvt : (5.0 / 30.0),
      fired: false,
      targetZombie: frontZ,
      petrifiedType: pType,
      hpMult: Math.max(1, Number(z.petrifiedHpMultiplier || 2)),
    };
    actState.cooldown = Math.max(2.0, board._h3_rollValueRange(def.getField("TimeBetweenActions"), 3.0));
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombieRomanMedusaPetrifyActionHandler", ZombieRomanMedusaPetrifyActionHandler, "ZombieActionHandler", ZombieRomanMedusaPetrifyActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombieRomanMedusaPetrifyActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombieRomanMedusaPetrifyActionHandler(this);
  },
});
export default ZombieRomanMedusaPetrifyActionHandler;
