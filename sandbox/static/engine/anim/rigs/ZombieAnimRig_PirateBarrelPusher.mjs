/**
 * ZombieAnimRig_PirateBarrelPusher.mjs
 * libPVZ2.so ZombieAnimRig_PirateBarrelPusher (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_PirateBarrelPusher -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d71b8 (67 virtual slots)
 * Bound Solstice Entities: barrelroller, barrelroller_template, bighead_barrelroller, hero_barrelroller
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig } from "./AnimRigBase.mjs";

export class ZombieAnimRig_PirateBarrelPusher extends ZombieAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d71b8",
    virtualSlotCount: 67,
    rttiChain: ["ZombieAnimRig_PirateBarrelPusher", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["barrelroller", "barrelroller_template", "bighead_barrelroller", "hero_barrelroller"],
  });

  static clipGetterSlots = Object.freeze([]);
}
