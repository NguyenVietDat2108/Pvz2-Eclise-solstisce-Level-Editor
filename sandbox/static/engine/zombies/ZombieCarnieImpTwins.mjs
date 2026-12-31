/**
 * ZombieCarnieImpTwins.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieCarnieImpTwins.
 * RTTI Inheritance: ZombieCarnieImpTwins -> ZombieImp -> ZombieBasic -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2415d48 (227 virtual slots)
 * Bound Solstice Entities: barrel_basic, barrel_cone, barrel_bucket, barrel_cannon, carnie_imp_twins, barrel_basic_template, barrel_cone_template, barrel_bucket_template, barrel_cannon_template
 */
import { ZombieImp } from "./ZombieImp.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

const SPLIT_OFFSET_BOARD_X = -40.0;

export class ZombieCarnieImpTwins extends ZombieImp {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2415d48",
    virtualSlotCount: 227,
    rttiChain: ["ZombieCarnieImpTwins", "ZombieImp", "ZombieBasic", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["barrel_basic", "barrel_cone", "barrel_bucket", "barrel_cannon", "carnie_imp_twins", "barrel_basic_template", "barrel_cone_template", "barrel_bucket_template", "barrel_cannon_template"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieCarnieImpTwins" });
  }

  // sub_bf2c2c (0xbf2c2c): resolves ZombieCarnieImpTwinsProps (+568 SpawnImpType)
  cppResolveImpTwinsProps(board = null) {
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    const zm = (b && typeof b._h4_getZombieMeta === "function") ? b._h4_getZombieMeta(this) : null;
    return (typeof this.cppProps === "function" ? this.cppProps() : null)
      || (zm && zm.props)
      || (this.obb && this.obb.props && this.obb.props.objdata)
      || {};
  }

  // sub_bf29f0 (0xbf29f0): spawns one SpawnImpType imp shifted by -40.0 BU (g_data_0x258188c = -40.0f) and launches 0.5s hop to targetRow
  cppSpawnSplitImpToRow(board, targetRow, curRow) {
    if (!board || typeof board.spawnZombie !== "function") return null;
    const props = this.cppResolveImpTwinsProps(board);
    const rawSpawnType = String(props.SpawnImpType || this.impType || "").trim();
    if (!rawSpawnType) return null;
    const spawnId = (typeof board._h3_parseRtid === "function" && board._h3_parseRtid(rawSpawnType))
      ? board._h3_parseRtid(rawSpawnType).alias
      : rawSpawnType;
    if (board.zombieMap && !board.zombieMap.has(spawnId.toLowerCase())) {
      return null;
    }

    const rowCount = Number(board.ROWS) > 0 ? Number(board.ROWS) : 5;
    const clampedRow = Math.max(0, Math.min(rowCount - 1, Math.trunc(targetRow)));
    const lawnX = Number(board.LAWN_X) > 0 ? Number(board.LAWN_X) : 457.0;
    const cellW = Number(board.CELL_W) > 0 ? Number(board.CELL_W) : 98.304;
    const cols = Number(board.COLS) > 0 ? Number(board.COLS) : 9;
    // sub_bf29f0 (0xbf29f0): initial X = this->f32_18 + (-40.0f BU), landing X = spawned->x + (-40.0f BU) over 0.5f s
    const shiftPx = (SPLIT_OFFSET_BOARD_X / 64.0) * cellW;
    const spawnX = Math.max(lawnX + 20.0, Math.min(lawnX + cols * cellW - 10.0, Number(this.x || 0) + shiftPx));

    // The spawned zombie is put on the parent's own point (sub_628058) and only then asked to hop, through its slot 206. That is
    // the launch in ZombieImp (0xb564c8), but an empty function in ZombieWithActions (0x107be0c). What the mod keeps in its barrels
    // is a ZombieGeneralCaesar: it stays in the barrel's row, at the barrel's place.
    const hops = !this.cppSpawnIgnoresHop(board, spawnId);
    const imp = board.spawnZombie(spawnId, hops ? clampedRow : curRow, spawnX, false);
    if (hops && imp && clampedRow !== curRow) {
      imp.visualRow = curRow;
      imp._splitSlideToRow = clampedRow;
      imp._splitSlideDur = 0.5;
    }
    return imp;
  }

  // Whether the class of the spawned zombie comes from ZombieWithActions, whose slot 206 does nothing
  cppSpawnIgnoresHop(board, spawnId) {
    const rec = board.zombieMap && board.zombieMap.get(String(spawnId).toLowerCase());
    const chain = (rec && (rec.classChain || rec.cppChain)) || [];
    return /^ZombieGeneral/.test(String((rec && rec.zombieClass) || "")) || (Array.isArray(chain) && chain.includes("ZombieWithActions") && !chain.includes("ZombieImp"));
  }

  // ZombieCarnieImpTwins::vfunc_172 @ 0xbf2d40
  playElectrocuteEffect(board = null) {
    // 0xbf2d40: if Zombie::vfunc_116 (canTriggerZombieWin) is true, notifies board wave/electrocute listeners (sub_96c98c)
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    this._impTwinsElectrocuted = true;
    return Boolean(this.canTriggerWin !== false);
  }

  // ZombieCarnieImpTwins::vfunc_180 @ 0xbf2c28
  cleanupGeneralAttachedEffects(_board = null) {
    // 0xbf2c28: tail-calls sub_8aeb28(this) (GameObject::Die / mark entity cleaned up)
    this._impTwinsEffectsCleaned = true;
    return true;
  }

  // ZombieCarnieImpTwins::vfunc_185 @ 0xbf2904
  onDeathCleanup(board = null, damageFlags = 0) {
    board = this.cppBoardArg(board);
    // 0xbf2904: checks sub_c4c920 (0xc4c920: u8_173 bit 2 = shrunk/suppressed) and (damageFlags & 258) == 0
    // (bit 1 = fire/ash, bit 8 = electrocute); spawns 2 SpawnImpType imps via sub_bf29f0 on max(0, row - 1) and min(rows - 1, row + 1)
    const b = (board && typeof board === "object") ? board : (this.m_board || null);
    if (b && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: b, writable: true, enumerable: false, configurable: true });
    }
    if (this._impTwinsSplitDone) {
      return this._spawnedTwinImps || [];
    }
    const suppressedByFlags = (Number(damageFlags || 0) & 258) !== 0;
    if (suppressedByFlags || this.ashDeath || this.zapDeath || this.shrunk || this.hypnotized || this.mowedDown) {
      return [];
    }
    this._impTwinsSplitDone = true;

    const rowCount = (b && Number(b.ROWS) > 0) ? Number(b.ROWS) : 5;
    const posY = Number.isFinite(Number(this.posY)) ? Number(this.posY) : (222.0 + Number(this.row || 0) * 76.0);
    const curRow = Math.max(0, Math.min(rowCount - 1, Math.floor((posY - 160.0) / 76.0)));
    const rowUp = curRow >= 1 ? (curRow - 1) : 0;
    const rowDn = (rowCount - 1) > curRow ? (curRow + 1) : (rowCount - 1);

    const impA = this.cppSpawnSplitImpToRow(b, rowUp, curRow);
    const impB = this.cppSpawnSplitImpToRow(b, rowDn, curRow);
    this._spawnedTwinImps = [impA, impB].filter(Boolean);
    return this._spawnedTwinImps;
  }

  // ZombieCarnieImpTwins::vfunc_192 @ 0xc124e4
  isGroundedForShadow() {
    // 0xc124e4: returns 0 (false)
    return false;
  }
}
