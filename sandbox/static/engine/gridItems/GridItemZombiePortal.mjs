/**
 * GridItemZombiePortal.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemZombiePortal.
 * RTTI Inheritance: GridItemZombiePortal -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x239dd70 (68 virtual slots)
 * libSnowie helper hooks invoked by portal lifecycle:
 *   sub_9dbedc -> libSnowie sub_9d540 @ 0x9d540
 *   sub_9dbdb8 -> libSnowie sub_9d268 @ 0x9d268
 *   sub_aae9f0 -> libSnowie sub_81b04 @ 0x81b04
 *   sub_c4987c -> libSnowie sub_9d9b0 @ 0x9d9b0
 */
import { GridItemAnimation } from "./GridItemAnimation.mjs";

function resolvePortalBoard(self, boardArg) {
  if (boardArg && typeof boardArg === "object") return boardArg;
  if (self && self.m_board && typeof self.m_board === "object") return self.m_board;
  return null;
}

function resolvePortalProps(self) {
  return (self && (self.m_props || self.props || (self.obb && self.obb.props && self.obb.props.objdata))) || {};
}

function resolvePortalTime(self, board, dt) {
  if (board) {
    if (Number.isFinite(Number(board.simTime))) return Number(board.simTime);
    if (Number.isFinite(Number(board.elapsed))) return Number(board.elapsed);
  }
  const prev = Number.isFinite(Number(self && self._portalClock)) ? Number(self._portalClock) : 0;
  const step = Number.isFinite(Number(dt)) && Number(dt) > 0 ? Number(dt) : 0;
  const next = prev + step;
  if (self) self._portalClock = next;
  return next;
}

function callPortalBaseSlot(self, slotName, args, fallbackValue = undefined) {
  const reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
  const rc = reg && typeof reg.getClass === "function" ? reg.getClass("GridItemAnimation") : null;
  const regProto = rc && rc.ctor && rc.ctor.prototype;
  const esProto = GridItemAnimation.prototype;
  const fn = (esProto && typeof esProto[slotName] === "function" && esProto[slotName]) ||
    (regProto && typeof regProto[slotName] === "function" && regProto[slotName]) || null;
  if (fn && (!self || fn !== self[slotName] || Object.getPrototypeOf(self) !== (regProto || esProto))) {
    return fn.apply(self, args);
  }
  return fallbackValue;
}

// sub_7e3ec8 @ 0x7e3ec8 + sub_7e31e8 @ 0x7e31e8: initialize portal spawn wave state and transition 0 -> 1
function enterPortalActiveState(self, nextState) {
  self.m_portalState = nextState;
}

// sub_7e4b40 @ 0x7e4b40: close portal when m_closeTime <= curTime in state 2 (libSnowie sub_9d540, sub_9d268, sub_81b04, sub_9d9b0)
function triggerPortalCloseOrSpawnTick(self, board, curTime) {
  if (self.m_portalState === 2 && curTime >= Number(self.m_nextPortalEventTime || 0)) {
    self.m_portalState = 3;
    self.m_portalClosed = true;
    if (board && Array.isArray(board.portalEvents)) {
      board.portalEvents.push({ portal: self, at: curTime, state: 3 });
    }
  }
}

export class GridItemZombiePortal extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x239dd70",
    virtualSlotCount: 68,
    rttiChain: ["GridItemZombiePortal","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: [
      "zombieportal_circus1","zombieportal_rome","zombieportal_chicken","zombieportal_eighties",
      "zombieportal_dino","zombieportal_lostcity","zombieportal_iceage","zombieportal_beach",
      "zombieportal_dark","zombieportal_future","zombieportal_west","zombieportal_pirate",
      "zombieportal_egypt","zombieportal_modern","portal_dummy"
    ],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemZombiePortal" });
  }

  // GridItemZombiePortal::vfunc_29 @ 0x7e4a84
  updateObject(board = null, dt = 0) {
    // 0x7e4a84: when state == 0 calls sub_7e3ec8 + sub_7e31e8(this, 1); checks f32_140 <= curTime in state 2 -> sub_7e4b40;
    // then delegates to GridItemAnimation::vfunc_29 (0x76da44). Helper hooks: libSnowie sub_9d540, sub_9d268, sub_81b04, sub_9d9b0.
    const b = resolvePortalBoard(this, board);
    const stepDt = Number.isFinite(Number(dt)) && Number(dt) > 0 ? Number(dt) : 0;
    const curTime = resolvePortalTime(this, b, stepDt);
    if (Math.trunc(Number(this.m_portalState || 0)) === 0) {
      enterPortalActiveState(this, 1);
    }
    if (curTime >= Number(this.m_nextPortalEventTime || 0) && Math.trunc(Number(this.m_portalState || 0)) === 2) {
      triggerPortalCloseOrSpawnTick(this, b, curTime);
    }
    return callPortalBaseSlot(this, "updateObject", [b, stepDt]);
  }

  // GridItemZombiePortal::vfunc_44 @ 0x7e4638
  getRenderOrder() {
    // 0x7e4638: sub_abb938(406990, row, 0) = 406990 + row * 16000
    const row = Math.trunc(Number(this.m_gridRow ?? this.row ?? 0));
    return 406990 + row * 16000;
  }

  // GridItemZombiePortal::vfunc_54 @ 0x7e5a20
  isActiveZombieSpawnerGridItem() {
    // 0x7e5a20: always returns 1 (true)
    return true;
  }

  // GridItemZombiePortal::vfunc_61 @ 0x7e2d70
  setupAnimRig(board = null) {
    // 0x7e2d70: calls GridItemAnimation::vfunc_61 (0x76d4dc), schedules initial portal timer f32_140 using props min/max (+0x100/+0x104)
    // and initializes state = 0 (sub_7e31e8). Helper hooks: libSnowie sub_9d540, sub_9d268, sub_81b04, sub_9d9b0.
    const b = resolvePortalBoard(this, board);
    if (b) this.m_board = b;
    callPortalBaseSlot(this, "setupAnimRig", [b]);
    const props = resolvePortalProps(this);
    const minWait = Number(props.PortalOpenMinTime ?? props.InitialDelayMin ?? 0.5);
    const maxWait = Number(props.PortalOpenMaxTime ?? props.InitialDelayMax ?? minWait);
    const curTime = resolvePortalTime(this, b, 0);
    const span = Math.max(0, maxWait - minWait);
    // Use board RNG when available, otherwise deterministic midpoint (no Math.random())
    const rngVal = (b && typeof b.rng === "function") ? Number(b.rng()) : 0.5;
    this.m_nextPortalEventTime = curTime + minWait + span * rngVal;
    this.m_portalState = 0;
    this.m_portalClosed = false;
    this.m_portalAnimName = String(props.SpawnAnimation ?? props.PortalAnimation ?? "animation");
  }
}
