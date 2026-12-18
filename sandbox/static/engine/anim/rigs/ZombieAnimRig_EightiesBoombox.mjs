/**
 * ZombieAnimRig_EightiesBoombox.mjs
 * libPVZ2.so ZombieAnimRig_EightiesBoombox (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EightiesBoombox -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d0468 (67 virtual slots)
 * Bound Solstice Entities: eighties_boombox, eighties_boombox_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_EightiesBoombox extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d0468",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_EightiesBoombox", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_boombox", "eighties_boombox_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
