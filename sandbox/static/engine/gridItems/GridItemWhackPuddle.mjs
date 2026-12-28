/**
 * GridItemWhackPuddle.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemWhackPuddle.
 * RTTI Inheritance: GridItemWhackPuddle -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a0770 (68 virtual slots)
 * Bound Solstice Entities: whack_puddle
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";
import { registerWhackPuddle } from "../levelModules/WhackPuddleRegistry.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

const WHACK_PUDDLE_PLANT_RESTRICTION_CODE = 46; // GridItemWhackPuddle::vfunc_55 @ 0x1170184
const WHACK_PUDDLE_SETUP_EVENT_ID = "0x11f15a4"; // GridItemWhackPuddle::vfunc_61 @ 0x11700a0
const WHACK_PUDDLE_DAMAGE_FLAG_CHECK = 1; // GridItemWhackPuddle::vfunc_62 @ 0x1170148

function dispatchWhackPuddleEvent(instance, board, eventId) {
  // GridItemWhackPuddle::vfunc_61 @ 0x11700a0 dispatches event 0x11f15a4 on 0x2513070 with refcount +1/-1 and sub_96c98c on zero
  const listeners = instance?._eventListeners?.get(eventId);
  if (!Array.isArray(listeners)) return 0;
  let invoked = 0;
  for (const listener of listeners) {
    if (typeof listener === "function") {
      listener(instance, board);
      invoked += 1;
    }
  }
  return invoked;
}

function scanDamageFlagsForOne(damageInfo) {
  // GridItemWhackPuddle::vfunc_62 @ 0x1170148 iterates damageInfo flags vector (+0x18..+0x20, stride 12) scanning for flag 1
  if (!damageInfo) return false;
  if (Array.isArray(damageInfo.flagsList)) {
    return damageInfo.flagsList.some((entry) => (typeof entry === "number" ? entry === WHACK_PUDDLE_DAMAGE_FLAG_CHECK : entry?.flag === WHACK_PUDDLE_DAMAGE_FLAG_CHECK));
  }
  if (typeof damageInfo.flags === "number") {
    return (damageInfo.flags & WHACK_PUDDLE_DAMAGE_FLAG_CHECK) !== 0;
  }
  return false;
}

export class GridItemWhackPuddle extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24a0770",
    virtualSlotCount: 68,
    rttiChain: ["GridItemWhackPuddle","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["whack_puddle"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemWhackPuddle" });
    this._eventListeners = new Map();
    this.lastDamageMatchedFlagOne = false;
  }

  // GridItemWhackPuddle::vfunc_7 @ 0x1170144
  initObject(board) {
    // Explicit no-op in GridItemWhackPuddle::vfunc_7 @ 0x1170144
    return Boolean(board) || undefined;
  }

  // GridItemWhackPuddle::vfunc_55 @ 0x1170184
  evaluatePlantingRestrictions(board, plantId, plantChain) {
    // Calls GridItem_vfunc_55_0x806e14(), pushes restriction code 46 onto plantChain/reasons list
    if (typeof super.evaluatePlantingRestrictions === "function") {
      super.evaluatePlantingRestrictions(board, plantId, plantChain);
    }
    const reasons = Array.isArray(plantChain) ? plantChain : [];
    reasons.push(WHACK_PUDDLE_PLANT_RESTRICTION_CODE);
    return false;
  }

  // GridItemWhackPuddle::vfunc_61 @ 0x11700a0
  setupAnimRig(board) {
    // Calls sub_76d7f8(this), then dispatches event 0x11f15a4 listeners on 0x2513070
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    registerWhackPuddle(board, this);
    const count = dispatchWhackPuddleEvent(this, board, WHACK_PUDDLE_SETUP_EVENT_ID);
    return this.animRig || { event: WHACK_PUDDLE_SETUP_EVENT_ID, dispatched: count };
  }

  // GridItemWhackPuddle::vfunc_62 @ 0x1170148
  onDamaged(damageInfo, board) {
    // Scans damageInfo flags vector (+0x18..+0x20, stride 12) for flag 1; returns this
    this.lastDamageMatchedFlagOne = scanDamageFlagsForOne(damageInfo);
    return this;
  }
}
