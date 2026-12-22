/**
 * GridItemProtectorShield.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemProtectorShield.
 * RTTI Inheritance: GridItemProtectorShield -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2492e00 (64 virtual slots)
 * Bound Solstice Entities: protectorshield
 * A shield that ZombieFutureProtector raises runs in ProtectorShieldSystem.mjs. A placed "protectorshield" has no owner
 * and nothing opens it, so it stays in state 0: no segments, nothing drawn.
 * libSnowie hooks on inherited GridItem base: GridItem::vfunc_29 @ 0x806314 -> libSnowie sub_985cc, GridItem::vfunc_11 @ 0x6bce5c -> libSnowie sub_90d38
 */
import { GridItem } from "./GridItem.mjs";
import { SHIELD_STATE } from "./ProtectorShieldSystem.mjs";

// GridItemProtectorShield::vfunc_61 @ 0x10d2060
const DEFAULT_SHIELD_HP = 1000.0;
const DEFAULT_SHIELD_SIZE = 3.0;

function callShieldBaseSlot(self, slotName, args) {
  const reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
  const rc = reg && typeof reg.getClass === "function" ? reg.getClass("GridItem") : null;
  const regProto = rc && rc.ctor && rc.ctor.prototype;
  const fn = GridItem.prototype[slotName] || (regProto && regProto[slotName]);
  return typeof fn === "function" && fn !== self[slotName] ? fn.apply(self, args) : undefined;
}

export class GridItemProtectorShield extends GridItem {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2492e00",
    virtualSlotCount: 64,
    rttiChain: ["GridItemProtectorShield","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["protectorshield"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemProtectorShield" });
  }

  // GridItemProtectorShield::vfunc_13 @ 0x10d2d5c
  setPosition(pos, board = null) {
    if (pos && typeof pos === "object") {
      this.m_posX = Number(pos.x ?? 0);
      this.m_posY = Number(pos.y ?? 0);
      this.m_posZ = Number(pos.z ?? 0);
      this.pos = { x: this.m_posX, y: this.m_posY, z: this.m_posZ };
    }
    return callShieldBaseSlot(this, "setPosition", [pos, board || this.m_board || null]);
  }

  // GridItemProtectorShield::vfunc_14 @ 0x10d3294
  serializeEntityState(stream = null, board = null) {
    return callShieldBaseSlot(this, "serializeEntityState", [stream, board]);
  }

  // GridItemProtectorShield::vfunc_29 @ 0x10d2130
  updateObject(board = null, dt = 0) {
    return callShieldBaseSlot(this, "updateObject", [board || this.m_board || null, dt]);
  }

  // GridItemProtectorShield::vfunc_37 @ 0x10d3c58
  isEnergyShieldEntity() {
    return true;
  }

  // GridItemProtectorShield::vfunc_61 @ 0x10d2060
  setupAnimRig(board = null) {
    if (board) this.m_board = board;
    this.m_shieldHp = DEFAULT_SHIELD_HP;
    this.m_shieldState = SHIELD_STATE.OFF;
    this.m_shieldSizeX = DEFAULT_SHIELD_SIZE;
    this.m_shieldSizeY = DEFAULT_SHIELD_SIZE;
    this.m_stateStartTime = 0.0;
    this.m_lastHitTime = Number.MAX_VALUE;
  }
}
