/**
 * ZombieAnimRig_EightiesPunk.mjs
 * libPVZ2.so ZombieAnimRig_EightiesPunk (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_EightiesPunk -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d21d8 (67 virtual slots)
 * Bound Solstice Entities: eighties_punk, eighties_punk_8bit, eighties_punk_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_EightiesPunk extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d21d8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_EightiesPunk", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["eighties_punk", "eighties_punk_8bit", "eighties_punk_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
