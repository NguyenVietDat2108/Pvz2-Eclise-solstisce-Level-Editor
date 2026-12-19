/**
 * GridItemInfinutShieldSegment.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemInfinutShieldSegment.
 * RTTI Inheritance: GridItemInfinutShieldSegment -> GridItemLinkedPlantShield -> GridItemPlantShield -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x249f780 (71 virtual slots)
 * Bound Solstice Entities: holoshield, moonflowershield
 */
import { GridItemLinkedPlantShield } from "./GridItemLinkedPlantShield.mjs";

// libSnowie sub_8799c (0x8799c): records active row (+0x44) into g_data_0xd7cc0 before orig_pvz2_0xabb580.
function syncShieldRenderRow(segment) {
  const row = Number(segment && (segment.row ?? segment.gridY ?? 0));
  if (typeof globalThis !== "undefined") {
    globalThis.__pvz2LastShieldRenderRow = row;
  }
  return row;
}

export class GridItemInfinutShieldSegment extends GridItemLinkedPlantShield {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x249f780",
    virtualSlotCount: 71,
    rttiChain: [
      "GridItemInfinutShieldSegment",
      "GridItemLinkedPlantShield",
      "GridItemPlantShield",
      "GridItemBreakableTarget",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: ["holoshield", "moonflowershield"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemInfinutShieldSegment" });
    this.m_shieldPhase = 0; // +0x188
    this.m_maxHitpoints = 20000;
    this.m_hitpoints = 20000;
  }

  // GridItemInfinutShieldSegment::vfunc_14 @ 0x1168940
  serializeEntityState(stream) {
    // 0x1168940: calls RealObject::vfunc_14 (0x10b0008), registers render layer 400001 + row (+0x124) via sub_abb938.
    // libSnowie sub_8799c (0x8799c): records row before draw dispatch.
    const row = syncShieldRenderRow(this);
    if (stream && typeof stream.write === "function") {
      stream.write({ className: this.className, row, layer: 400001, phase: this.m_shieldPhase, hp: this.m_hitpoints });
    }
    return { row, layer: 400001, phase: this.m_shieldPhase };
  }

  // GridItemInfinutShieldSegment::vfunc_61 @ 0x1168a68
  setupAnimRig(board) {
    // 0x1168a68: calls GridItemLinkedPlantShield::vfunc_61 (0x11da6dc), clears i32_188 = 0, calls sub_1168a90.
    // libSnowie sub_9d540 (0x9d540): event-name resolution for shield PopAnim rig.
    super.setupAnimRig(board);
    this.m_shieldPhase = 0;
    return this.initBreakableTargetHealth(board);
  }

  // GridItemInfinutShieldSegment::vfunc_62 @ 0x1168e1c
  onDamaged(damageInfo, board) {
    // 0x1168e1c: ignores damage if target flag bit (+0x24 & 1) is set; otherwise forwards to linked shield.
    if (damageInfo && damageInfo.target && (Number(damageInfo.target.m_flags || 0) & 1) !== 0) {
      return 0;
    }
    return super.onDamaged(damageInfo, board);
  }

  // GridItemInfinutShieldSegment::vfunc_68 @ 0x1168df8
  initBreakableTargetHealth(_board) {
    // 0x1168df8: calls GridItemBreakableTarget::vfunc_68 (0x1329c00) and refreshes shield phase (sub_1168a90).
    const props = (this.props || (this.catalogRecord && this.catalogRecord.objdata) || {});
    const hp = Number(props.Hitpoints || 20000);
    this.m_maxHitpoints = hp;
    this.m_hitpoints = hp;
    syncShieldRenderRow(this);
    return hp;
  }
}
