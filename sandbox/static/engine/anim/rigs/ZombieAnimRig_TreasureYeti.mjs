/**
 * ZombieAnimRig_TreasureYeti.mjs
 * libPVZ2.so ZombieAnimRig_TreasureYeti (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_TreasureYeti -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23f9cd8 (67 virtual slots)
 * Bound Solstice Entities: joustyeti, treasureyeti, treasureyeti_hidden, treasureyeti_hidden_template, treasureyeti_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_TreasureYeti extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23f9cd8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_TreasureYeti", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["joustyeti", "treasureyeti", "treasureyeti_hidden", "treasureyeti_hidden_template", "treasureyeti_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
