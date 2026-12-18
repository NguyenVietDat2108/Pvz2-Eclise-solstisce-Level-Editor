/**
 * GridItemLinkedPlantShield.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemLinkedPlantShield.
 * RTTI Inheritance: GridItemLinkedPlantShield -> GridItemPlantShield -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24a5a50 (71 virtual slots)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { GridItemPlantShield } from "./GridItemPlantShield.mjs";

const LINKED_SHIELD_FORWARDED_FLAG = 16384;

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

  constructor(...args) {
    super(...args);
    this.m_linkedShields = [];
  }

  // vfunc_61 @ 0x11da6dc
  updateGridItemSpecial(board = null) {
    if (!Array.isArray(this.m_linkedShields)) {
      this.m_linkedShields = [];
    }
    return super.updateGridItemSpecial(board);
  }

  // vfunc_62 @ 0x11da95c
  onDamaged(damageInfo = null, board = null) {
    const activeBoard = this.getActiveBoard(board);
    const incomingFlags = Number(damageInfo?.flags ?? 0) | 0;
    if ((incomingFlags & LINKED_SHIELD_FORWARDED_FLAG) === 0) {
      const snapshot = this.clonePlantStateSnapshot(damageInfo);
      const forwardedDamage = {
        ...snapshot,
        damage: typeof damageInfo === "number" ? damageInfo : Number(damageInfo?.damage ?? damageInfo?.amount ?? 0),
        flags: incomingFlags | LINKED_SHIELD_FORWARDED_FLAG,
      };
      const peers = Array.isArray(this.m_linkedShields) ? this.m_linkedShields : [];
      for (const peerHandle of peers) {
        const peer = this.resolveWeakPtr(peerHandle);
        if (peer && peer !== this && !peer._destroyed && typeof peer.applyDamage === "function") {
          peer.applyDamage(forwardedDamage, activeBoard);
        }
      }
    }
    return super.onDamaged(damageInfo, activeBoard);
  }
}

void getApkShared;
RtClassRegistry.registerOopClass("GridItemLinkedPlantShield", GridItemLinkedPlantShield, "GridItemPlantShield", GridItemLinkedPlantShield.binaryMetadata);
export default GridItemLinkedPlantShield;
