/**
 * ZombieAnimRig_Bull.mjs
 * libPVZ2.so ZombieAnimRig_Bull (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Bull -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cd7f8 (67 virtual slots)
 * Bound Solstice Entities: west_bull, west_bull_template, west_bull_veteran
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Bull extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cd7f8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Bull", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["west_bull", "west_bull_template", "west_bull_veteran"],
  });

  static clipGetterSlots = Object.freeze([]);
}
