/**
 * ZombieAnimRig_Poncho.mjs
 * libPVZ2.so ZombieAnimRig_Poncho (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Poncho -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e03e8 (85 virtual slots)
 * Bound Solstice Entities: beghouled_cowboy, beghouled_cowboy_template, feastivus_poncho, poncho, poncho_no_plate, poncho_no_plate_template, poncho_plate, poncho_plate_template, poncho_template, spring_poncho
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_Basic } from "./ZombieAnimRig_Basic.mjs";

export class ZombieAnimRig_Poncho extends ZombieAnimRig_Basic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e03e8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_Poncho", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["beghouled_cowboy", "beghouled_cowboy_template", "feastivus_poncho", "poncho", "poncho_no_plate", "poncho_no_plate_template", "poncho_plate", "poncho_plate_template", "poncho_template", "spring_poncho"],
  });

  static clipGetterSlots = Object.freeze([]);
}
