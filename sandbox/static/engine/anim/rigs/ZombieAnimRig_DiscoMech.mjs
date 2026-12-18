/**
 * ZombieAnimRig_DiscoMech.mjs
 * libPVZ2.so ZombieAnimRig_DiscoMech (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_DiscoMech -> ZombieAnimRig_Mech -> ZombieAnimRig_Gargantuar -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d2b40 (68 virtual slots)
 * Bound Solstice Entities: disco_mech, disco_mech_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Mech } from "./ZombieAnimRig_Mech.mjs";

export class ZombieAnimRig_DiscoMech extends ZombieAnimRig_Mech {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d2b40",
    virtualSlotCount: 68,
    rttiChain: ["ZombieAnimRig_DiscoMech", "ZombieAnimRig_Mech", "ZombieAnimRig_Gargantuar", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["disco_mech", "disco_mech_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
