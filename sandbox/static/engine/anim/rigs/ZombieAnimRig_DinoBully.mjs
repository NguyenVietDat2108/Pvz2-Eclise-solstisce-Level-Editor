/**
 * ZombieAnimRig_DinoBully.mjs
 * libPVZ2.so ZombieAnimRig_DinoBully (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: ZombieAnimRig_DinoBully -> ZombieAnimRig_DinoBasic -> ZombieAnimRig_Basic -> ZombieAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e49b8 (85 virtual slots)
 * Bound Solstice Entities: dino_bully, dino_bully_template, dino_bully_veteran, hero_superbrainz, iz_bully
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { ZombieAnimRig_DinoBasic } from "./ZombieAnimRig_DinoBasic.mjs";

export class ZombieAnimRig_DinoBully extends ZombieAnimRig_DinoBasic {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e49b8",
    virtualSlotCount: 85,
    rttiChain: ["ZombieAnimRig_DinoBully", "ZombieAnimRig_DinoBasic", "ZombieAnimRig_Basic", "ZombieAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["dino_bully", "dino_bully_template", "dino_bully_veteran", "hero_superbrainz", "iz_bully"],
  });

  static clipGetterSlots = Object.freeze([]);
}
