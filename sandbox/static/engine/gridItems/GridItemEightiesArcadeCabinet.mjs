/**
 * GridItemEightiesArcadeCabinet.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemEightiesArcadeCabinet.
 * RTTI Inheritance: GridItemEightiesArcadeCabinet -> GridItemJammable -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23bc640 (79 virtual slots)
 * Bound Solstice Entities: eightiesarcadecabinet, arcadecabinet_1, arcadecabinet_2, arcadecabinet_3, arcadecabinet_4, arcadecabinet_5
 */
import { GridItemJammable } from "./GridItemJammable.mjs";

// libSnowie sub_9d540 (0x9d540) / sub_81b04 (0x81b04):
// ActionEventSubSystem event remap and LibProps spawn-table override helper.
function resolveCabinetSpawnType(cabinet, defaultType) {
  const props = cabinet && cabinet.props;
  if (props && Array.isArray(props.ZombieTypesToSpawn) && props.ZombieTypesToSpawn.length > 0) {
    return props.ZombieTypesToSpawn[0].ZombieTypeName || defaultType;
  }
  return defaultType;
}

export class GridItemEightiesArcadeCabinet extends GridItemJammable {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23bc640",
    virtualSlotCount: 79,
    rttiChain: [
      "GridItemEightiesArcadeCabinet",
      "GridItemJammable",
      "GridItemBoardEntityConditionTarget",
      "GridItemBreakableTarget",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "eightiesarcadecabinet",
      "arcadecabinet_1",
      "arcadecabinet_2",
      "arcadecabinet_3",
      "arcadecabinet_4",
      "arcadecabinet_5",
    ],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemEightiesArcadeCabinet" });
    this.m_cabinetState = 1; // +0x1d0
    this.m_maxHitpoints = 1200; // +0x11c
    this.m_hitpoints = 1200; // +0x118
    this.m_spawnType = "eighties_8bit";
  }

  // GridItemEightiesArcadeCabinet::vfunc_29 @ 0x9cff10
  updateObject(board, _dt) {
    // 0x9cff10: calls GridItemBoardEntityConditionTarget::vfunc_29 (0x133e6f4) then sub_9cf7f8(this).
    // libSnowie sub_81b04 (0x81b04): zombie spawn replacement check.
    this.m_spawnType = resolveCabinetSpawnType(this, "eighties_8bit");
    if (board && typeof board._r4_updateArcadeCabinet === "function") {
      board._r4_updateArcadeCabinet(this);
    }
    return this.m_cabinetState;
  }

  // GridItemEightiesArcadeCabinet::vfunc_52 @ 0x9d0cdc
  isCrushableOrActiveObstacle() {
    // 0x9d0cdc: returns 1.
    return true;
  }

  // GridItemEightiesArcadeCabinet::vfunc_61 @ 0x9ced3c
  setupAnimRig(board) {
    // 0x9ced3c: initializes JamStyle (+0x1a0), Hitpoints (+0x118/+0x11c), initial state 1, flags=2 (+0x24).
    // libSnowie sub_9d540 (0x9d540): event-name resolution for cabinet rig callbacks.
    const props = (this.props || (this.catalogRecord && this.catalogRecord.objdata) || {});
    this.m_acceptedJamName = String(props.JamStyle || "jam_8bit");
    const hp = Number(props.Hitpoints || 1200);
    this.m_maxHitpoints = hp;
    this.m_hitpoints = hp;
    this.m_cabinetState = 1;
    this.m_flags = 2;
    this.m_spawnType = resolveCabinetSpawnType(this, "eighties_8bit");
    if (typeof super.setupAnimRig === "function") {
      super.setupAnimRig(board);
    }
    return true;
  }

  // GridItemEightiesArcadeCabinet::vfunc_75 @ 0x9cff34
  enableGridItemJamEffect(jam, board) {
    // 0x9cff34: calls GridItemJammable::vfunc_75 (0x1092bbc), transitions state 1/4 -> active jam state 2.
    super.enableGridItemJamEffect(jam, board);
    if (this.m_cabinetState === 1 || this.m_cabinetState === 4) {
      this.m_cabinetState = 2;
    }
    return this.m_cabinetState;
  }

  // GridItemEightiesArcadeCabinet::vfunc_76 @ 0x9cff7c
  disableGridItemJamEffect(board) {
    // 0x9cff7c: calls GridItemJammable::vfunc_76 (0x1092bc8), if state in {2,3} transitions to state 4.
    super.disableGridItemJamEffect(board);
    if ((this.m_cabinetState & ~1) === 2) {
      this.m_cabinetState = 4;
    }
    return this.m_cabinetState;
  }

  // GridItemEightiesArcadeCabinet::vfunc_78 @ 0x9cffc0
  isGridItemJamActive(board) {
    // 0x9cffc0: returns 0 if column (+0x120) > 8, else returns GridItemJammable jam active flag.
    const col = Number(this.col ?? this.gridX ?? 0);
    if (col > 8) return false;
    return super.isGridItemJamActive(board);
  }
}
