/**
 * GridItemLinkedPlantShield.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemLinkedPlantShield.
 * RTTI Inheritance: GridItemLinkedPlantShield -> GridItemPlantShield -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a5a50 (71 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { GridItemPlantShield } from "./GridItemPlantShield.mjs";

export class GridItemLinkedPlantShield extends GridItemPlantShield {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24a5a50",
    virtualSlotCount: 71,
    rttiChain: [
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
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemLinkedPlantShield" });
    this.m_linkedSegments = []; // +0x170..+0x178
  }

  // GridItemLinkedPlantShield::vfunc_61 @ 0x11da6dc
  setupAnimRig(board) {
    // 0x11da6dc: tail-calls GridItemPlantShield::vfunc_61 (0xce7ac8).
    // libSnowie sub_9d540 (0x9d540): event-name resolution for shield rig callbacks.
    if (typeof super.setupAnimRig === "function") {
      return super.setupAnimRig(board);
    }
    return true;
  }

  // GridItemLinkedPlantShield::vfunc_62 @ 0x11da95c
  onDamaged(damageInfo, board) {
    // 0x11da95c: forwards non-propagated damage (flag bit 0x4000) across linked shield segments (+0x170..+0x178).
    const dmg = Number((damageInfo && damageInfo.damage) || 0);
    const flags = Number((damageInfo && damageInfo.damageFlags) || 0);
    if ((flags & 0x4000) === 0 && Array.isArray(this.m_linkedSegments)) {
      const propagated = { ...(damageInfo || {}), damage: dmg, damageFlags: flags | 0x4000 };
      for (const seg of this.m_linkedSegments) {
        if (seg && seg !== this && typeof seg.onDamaged === "function") {
          seg.onDamaged(propagated, board);
        }
      }
    }
    if (typeof super.onDamaged === "function") {
      return super.onDamaged(damageInfo, board);
    }
    return dmg;
  }
}
