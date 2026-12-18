/**
 * ZombieCarnieImpTwins.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieImpTwins.
 * RTTI Inheritance: ZombieCarnieImpTwins -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2415d48 (227 virtual slots)
 * Bound Solstice Entities: barrel_basic, barrel_cone, barrel_bucket, barrel_cannon, carnie_imp_twins, barrel_basic_template, barrel_cone_template, barrel_bucket_template, barrel_cannon_template
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieImp } from "./ZombieImp.mjs";

export class ZombieCarnieImpTwins extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2415d48",
    virtualSlotCount: 227,
    rttiChain: ["ZombieCarnieImpTwins", "ZombieImp", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [
      "barrel_basic",
      "barrel_cone",
      "barrel_bucket",
      "barrel_cannon",
      "carnie_imp_twins",
      "barrel_basic_template",
      "barrel_cone_template",
      "barrel_bucket_template",
      "barrel_cannon_template",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(...args) {
    super(...args);
    this.u8_173 = 0;
  }

  // sub_96c98c @ 0x96c98c: flush deferred MessageRouter listener queue once dispatch depth reaches 0
  syncGargantuarLayerVisibility(router) {
    if (router && Array.isArray(router.pendingQueue)) {
      router.pendingQueue.length = 0;
    }
    return router;
  }

  // sub_8aeb28 @ 0x8aeb28: unregister and destroy GameObject instance from Board / RtObjectIdMgr
  releaseEffectHandle(board = null) {
    this.dead = true;
    const b = board || this.m_board;
    if (b && Array.isArray(b.zombies)) {
      const idx = b.zombies.indexOf(this);
      if (idx !== -1) b.zombies.splice(idx, 1);
    }
    return 1;
  }

  // sub_c4c920 @ 0xc4c920: check suppress-split / hypnotized flag ((u8_173 >> 2) & 1)
  resolveCheckSuppressSplit() {
    if (this.hypnotized) return 1;
    return ((this.u8_173 | 0) >>> 2) & 1;
  }

  // sub_ce4d8c @ 0xce4d8c: resolve active Board instance (0x2593760 -> +0x9a8)
  getActiveBoard(board = null) {
    return board || this.m_board || { rows: 5, zombies: [] };
  }

  // sub_bf29f0 @ 0xbf29f0: clamp target row to [0..rowCount-1], spawn SpawnImpType (sub_bf2c2c, default "carnie_imp")
  // at (x - 40.0, y, max(z, 0)) and arc-launch into lane via ZombieImp::vfunc_206 over 0.5s
  resolveAtMaxArc(targetRow, board = null) {
    const b = this.getActiveBoard(board);
    const rowCount = Math.max(1, Number(b.rows ?? b.m_rowCount ?? 5));
    const clampedRow = Math.max(0, Math.min(rowCount - 1, targetRow | 0));
    const spawnType = String((this.props && this.props.SpawnImpType) || "carnie_imp");
    const { BOARD_TO_PX, CELL_W } = getApkShared();
    const b2px = Number(BOARD_TO_PX || ((CELL_W || 64) / 64.0));
    const spawnX = Number(this.x ?? 0) - 40.0 * b2px;
    const destY = clampedRow * 76.0 + 222.0;

    if (b && typeof b._spawnZombie === "function") {
      const child = b._spawnZombie(spawnType, clampedRow, spawnX);
      if (child) {
        child.launchTargetY = destY;
        child.launchDuration = 0.5;
      }
      return child;
    }
    return { typeName: spawnType, row: clampedRow, x: spawnX, targetY: destY, flightTime: 0.5 };
  }

  // vfunc_172 @ 0xbf2d40
  playElectrocuteEffect(board = null) {
    const canBroadcast = !this.hypnotized;
    if (!canBroadcast) return 0;
    const router = (board && board._messageRouter) || { depth: 0, pendingQueue: [] };
    router.depth = (router.depth | 0) + 1;
    if (Array.isArray(router.listeners)) {
      for (const fn of router.listeners) {
        if (typeof fn === "function") fn(this);
      }
    }
    router.depth = Math.max(0, (router.depth | 0) - 1);
    if (router.depth === 0) {
      return this.syncGargantuarLayerVisibility(router);
    }
    return 1;
  }

  // vfunc_180 @ 0xbf2c28
  vfunc_180(board = null) {
    const removed = this.releaseEffectHandle(board);
    this._twinCarrierRemoved = Boolean(removed);
    return removed;
  }

  // vfunc_185 @ 0xbf2904
  onDeathCleanup(dmgInfo = null, board = null) {
    if (this.resolveCheckSuppressSplit()) return 0;
    const dmgFlags = Number((dmgInfo && dmgInfo.flags) || 0);
    if ((dmgFlags & 258) !== 0) return 0;

    const rawY = Number(this.f32_1c ?? ((Number(this.row ?? 2) * 76.0) + 222.0));
    const curRow = Math.floor((rawY - 160.0) / 76.0);
    const upperDelta = curRow >= 1 ? -1 : -curRow;
    this.resolveAtMaxArc(curRow + upperDelta, board);

    const b = this.getActiveBoard(board);
    const rowCount = Math.max(1, Number(b.rows ?? b.m_rowCount ?? 5));
    const lowerDelta = (rowCount - 1) > curRow ? 1 : (rowCount + (~curRow));
    return this.resolveAtMaxArc(curRow + lowerDelta, board);
  }

  // vfunc_192 @ 0xc124e4
  vfunc_192() {
    return 0;
  }
}

RtClassRegistry.registerOopClass("ZombieCarnieImpTwins", ZombieCarnieImpTwins, "ZombieImp", ZombieCarnieImpTwins.binaryMetadata);
export default ZombieCarnieImpTwins;
