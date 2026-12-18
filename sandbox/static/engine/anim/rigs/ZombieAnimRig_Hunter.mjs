/**
 * ZombieAnimRig_Hunter.mjs
 * libPVZ2.so ZombieAnimRig_Hunter (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_Hunter -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2402218 (67 virtual slots)
 * Bound Solstice Entities: boss_plasman_mini, hunter_template, hunter_template2, hunter_template3, iceage_hunter, iceage_hunter_template, lostcity_mime, lostcity_mime_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_Hunter extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2402218",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_Hunter", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["boss_plasman_mini", "hunter_template", "hunter_template2", "hunter_template3", "iceage_hunter", "iceage_hunter_template", "lostcity_mime", "lostcity_mime_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
