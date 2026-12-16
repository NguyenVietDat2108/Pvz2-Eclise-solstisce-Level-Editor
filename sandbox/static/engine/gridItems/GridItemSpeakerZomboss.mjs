/**
 * GridItemSpeakerZomboss.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemSpeakerZomboss.
 * RTTI Inheritance: GridItemSpeakerZomboss -> GridItemSpeaker -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2431948 (73 virtual slots)
 * Bound Solstice Entities: speaker_zomboss
 */
import { GridItemSpeaker } from "./GridItemSpeaker.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";

export class GridItemSpeakerZomboss extends GridItemSpeaker {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2431948",
    virtualSlotCount: 73,
    rttiChain: ["GridItemSpeakerZomboss","GridItemSpeaker","GridItemBreakableTarget","GridItemAnimation","GridItem","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["speaker_zomboss"],
    referencedClipsAndEvents: ["use_action","onAnimEnded","onFlashEnded"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "GridItemSpeakerZomboss" });
  }
}
