/**
 * ZombossBeachDiveActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossBeachDiveActionHandler.
 * RTTI Inheritance: ZombossBeachDiveActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23db5c8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

const FLT_MAX = 3.4028235e38;

export class ZombossBeachDiveActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23db5c8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossBeachDiveActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onSubmergeAnimDone", "onEmergeAnimDone"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_emergeTarget = { mX: 0, mY: 0 };
    this.m_submergedDuration = 1.5;
    this.m_emergeTime = FLT_MAX;
    this._submerged = false;
    this._ownerZomboss = null;
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning Zomboss mech entity
  getOwnerZombie(ownerHint = null) {
    const z = ownerHint || this._ownerZomboss || this.m_zombie || null;
    this._ownerZomboss = z;
    return z;
  }

  // sub_ad7530 @ 0xad7530: start Sharktronic Zomboss "submerge" rig animation with callback
  resolveStartSharktronicZomboss(zomboss, callbackName) {
    if (!zomboss) return false;
    zomboss.smashClip = "submerge";
    zomboss._diveCallback = callbackName;
    return true;
  }

  // sub_ad7938 @ 0xad7938: start Sharktronic Zomboss "emerge" rig animation with callback
  resolveStartSharktronicZombossCheck(zomboss, callbackName) {
    if (!zomboss) return false;
    this._submerged = false;
    zomboss._isSubmerged = false;
    zomboss.smashClip = "emerge";
    zomboss._diveCallback = callbackName;
    return true;
  }

  // sub_ad7b24 @ 0xad7b24: crush plants and grid items overlapping Zomboss emerge footprint
  resolveCrushPlantsGrid(board, zomboss) {
    if (!board || !zomboss || !Array.isArray(board.plants)) return 0;
    const targetCol = Number(this.m_emergeTarget.mX || 0);
    const targetRow = Number(this.m_emergeTarget.mY || zomboss.row || 0);
    let crushed = 0;
    for (let i = board.plants.length - 1; i >= 0; i--) {
      const p = board.plants[i];
      if (!p) continue;
      if (Math.abs(Number(p.row || 0) - targetRow) <= 1 && Math.abs(Number(p.col || 0) - targetCol) <= 1) {
        p.hp = 0;
        crushed++;
      }
    }
    return crushed;
  }

  // Reflected RMethod onSubmergeAnimDone @ 0xad7720
  onSubmergeAnimDone(mechTimer = 0) {
    this._submerged = true;
    if (this._ownerZomboss) this._ownerZomboss._isSubmerged = true;
    this.m_emergeTime = Number(mechTimer || 0) + Math.max(0.1, Number(this.m_submergedDuration || 1.5));
    return this.m_emergeTime;
  }

  // Reflected RMethod onEmergeAnimDone @ 0xad7de8
  onEmergeAnimDone() {
    this._submerged = false;
    if (this._ownerZomboss) {
      this._ownerZomboss._isSubmerged = false;
      this._ownerZomboss.smashClip = null;
    }
    return true;
  }

  // sub_14d90fc @ 0x14d90fc: RtWeakPtr copy-assign raw handle
  wrapWeakPtr(target) {
    return target || this._ownerZomboss || null;
  }

  // sub_6fdddc @ 0x6fdddc: build Sexy::Delegate1<const std::string&> bound to target weak handle and method name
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

  // vfunc_16 @ 0xad73d0
  // Resolves Zomboss mech (0x1485d4c), plays "submerge" (sub_ad7530) with "onSubmergeAnimDone" delegate
  // (0x14d90fc / 0x6fdddc), and arms m_emergeTime = FLT_MAX.
  startAction(board = null, ownerHint = null) {
    const zomboss = this.getOwnerZombie(ownerHint);
    this.m_emergeTime = FLT_MAX;
    this._submerged = false;
    if (!zomboss) return false;
    const del = this.bindAnimCallbackDelegate(zomboss, "onSubmergeAnimDone");
    return this.resolveStartSharktronicZomboss(zomboss, del.methodName);
  }

  // vfunc_17 @ 0xad7758
  // Checks submerged state; once mech timer >= m_emergeTime, resets m_emergeTime = FLT_MAX, teleports Zomboss
  // to (col * 64 + 232, row * 76 + 222) in 600p board space, plays "emerge" (sub_ad7938 / "onEmergeAnimDone"
  // via 0x1485d4c / 0x14d90fc / 0x6fdddc), and crushes overlapping entities (sub_ad7b24).
  updateAction(board = null, mechTimer = 0) {
    const zomboss = this.getOwnerZombie();
    if (!zomboss || !this._submerged) return false;
    const curTimer = Number(mechTimer || zomboss._mechTimer || 0);
    if (curTimer < Number(this.m_emergeTime)) return false;
    this.m_emergeTime = FLT_MAX;
    const col = Number(this.m_emergeTarget.mX || 7);
    const row = Number(this.m_emergeTarget.mY || 0);
    const boardX = col * 64 + 232;
    const boardY = row * 76 + 222;
    const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
    zomboss.boardX = boardX;
    zomboss.boardY = boardY;
    zomboss.x = BOARD_TO_PX ? LAWN_X + (col + 0.5) * CELL_W : boardX;
    zomboss.row = row;
    zomboss.visualRow = row;
    const del = this.bindAnimCallbackDelegate(zomboss, "onEmergeAnimDone");
    this.resolveStartSharktronicZombossCheck(zomboss, del.methodName);
    this.resolveCrushPlantsGrid(board, zomboss);
    return true;
  }

  executeAction(board, z, actState, ctx) {
    const { ROWS } = getApkShared();
    z.row = Math.floor(Math.random() * ROWS);
    z.visualRow = z.row;
    actState.cooldown = 8.0;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossBeachDiveActionHandler", ZombossBeachDiveActionHandler, "ZombieActionHandler", ZombossBeachDiveActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossBeachDiveActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossBeachDiveActionHandler(this);
  },
});
export default ZombossBeachDiveActionHandler;
