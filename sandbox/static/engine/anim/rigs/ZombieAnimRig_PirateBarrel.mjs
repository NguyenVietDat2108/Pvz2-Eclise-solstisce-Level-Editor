/**
 * ZombieAnimRig_PirateBarrel.mjs
 * libPVZ2.so ZombieAnimRig_PirateBarrel (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_PirateBarrel -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d6f48 (68 virtual slots)
 * Bound Solstice Entities: bighead_barrel, birthday_barrel, bowling_barrel, hero_barrel, pirate_barrel, pirate_barrel_template
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_PirateBarrel extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d6f48",
    virtualSlotCount: 68,
    rttiChain: ["ZombieAnimRig_PirateBarrel", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bighead_barrel", "birthday_barrel", "bowling_barrel", "hero_barrel", "pirate_barrel", "pirate_barrel_template"],
  });

  static clipGetterSlots = Object.freeze([]);
}
