/**
 * ZombieAnimRig_Ra.mjs
 * libPVZ2.so ZombieAnimRig_Ra (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Ra -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e97e8 (69 virtual slots)
 * Bound Solstice Entities: ra_cleo, ra_cleo_template, ra_magicless, ra_magicless_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Ra extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e97e8",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_Ra", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["ra_cleo", "ra_cleo_template", "ra_magicless", "ra_magicless_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
