/**
 * ZombieAnimRig_Swashbuckler.mjs
 * libPVZ2.so ZombieAnimRig_Swashbuckler (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Swashbuckler -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2409bd8 (69 virtual slots)
 * Bound Solstice Entities: feastivus_swashbuckler, swashbuckler, swashbuckler_endless, swashbuckler_endless_template, swashbuckler_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Swashbuckler extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2409bd8",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_Swashbuckler", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["feastivus_swashbuckler", "swashbuckler", "swashbuckler_endless", "swashbuckler_endless_template", "swashbuckler_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
