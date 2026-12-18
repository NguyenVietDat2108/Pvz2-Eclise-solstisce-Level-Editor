/**
 * ZombieAnimRig_Troglobite.mjs
 * libPVZ2.so ZombieAnimRig_Troglobite (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Troglobite -> ZombieWithPushingActionAnimRig -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2402758 (69 virtual slots)
 * Bound Solstice Entities: birthday_troglobite, birthday_troglobite_1block, birthday_troglobite_2block, easter_troglobite, easter_troglobite_1block, easter_troglobite_2block, feastivus_troglobite, feastivus_troglobite_1block, feastivus_troglobite_2block, iceage_troglobite, iceage_troglobite_1block, iceage_troglobite_1block_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieWithPushingActionAnimRig } from "./ZombieWithPushingActionAnimRig.mjs";

export class ZombieAnimRig_Troglobite extends ZombieWithPushingActionAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402758",
    virtualSlotCount: 69,
    rttiChain: ["ZombieAnimRig_Troglobite", "ZombieWithPushingActionAnimRig", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["birthday_troglobite", "birthday_troglobite_1block", "birthday_troglobite_2block", "easter_troglobite", "easter_troglobite_1block", "easter_troglobite_2block", "feastivus_troglobite", "feastivus_troglobite_1block", "feastivus_troglobite_2block", "iceage_troglobite", "iceage_troglobite_1block", "iceage_troglobite_1block_template", "iceage_troglobite_2block", "iceage_troglobite_2block_template", "iceage_troglobite_bucket", "iceage_troglobite_bucket_template", "iceage_troglobite_cone", "iceage_troglobite_cone_template", "iceage_troglobite_hellbird", "iceage_troglobite_hellbird_template", "iceage_troglobite_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
