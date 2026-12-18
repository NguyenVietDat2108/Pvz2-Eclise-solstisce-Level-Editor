/**
 * ZombieAnimRig_CrystalSkull.mjs
 * libPVZ2.so ZombieAnimRig_CrystalSkull (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_CrystalSkull -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2405488 (70 virtual slots)
 * Bound Solstice Entities: groundshield, groundshield2, groundshield2_template, groundshield3, groundshield3_template, groundshield_template, lostcity_crystalskull, lostcity_crystalskull_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_CrystalSkull extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2405488",
    virtualSlotCount: 70,
    rttiChain: ["ZombieAnimRig_CrystalSkull", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["groundshield", "groundshield2", "groundshield2_template", "groundshield3", "groundshield3_template", "groundshield_template", "lostcity_crystalskull", "lostcity_crystalskull_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
