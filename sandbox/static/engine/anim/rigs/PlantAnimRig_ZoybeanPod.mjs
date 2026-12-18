/**
 * PlantAnimRig_ZoybeanPod.mjs
 * libPVZ2.so PlantAnimRig_ZoybeanPod (anim rig). Shell: its own C++ vtable slots are not ported yet.
 * RTTI Inheritance: PlantAnimRig_ZoybeanPod -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2477318 (68 virtual slots)
 * Bound Solstice Entities: bomb_plant, boomflower, egg_plant, izp_allstar, izp_basic, izp_brick, izp_bucket, izp_cone, izp_egyptgrave, izp_explorer, izp_gargantuar, izp_grave
 * Contract: list in `clipGetterSlots` the slots the C++ uses to return a clip name; their methods take
 * (stateCtx, pam) and return the clip name (or names) for stateCtx.entity, and anim/PopAnimRig._collectSlotClips asks
 * them before the compiled slot table.
 */
import { PlantAnimRig } from "./AnimRigBase.mjs";

export class PlantAnimRig_ZoybeanPod extends PlantAnimRig {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2477318",
    virtualSlotCount: 68,
    rttiChain: ["PlantAnimRig_ZoybeanPod", "PlantAnimRig", "PopAnimRig", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["bomb_plant", "boomflower", "egg_plant", "izp_allstar", "izp_basic", "izp_brick", "izp_bucket", "izp_cone", "izp_egyptgrave", "izp_explorer", "izp_gargantuar", "izp_grave", "izp_imp", "izp_newspaper", "izp_pharaoh", "izp_ra", "plantgrave_spawner_test", "potionpool_plant", "zoybeanpod"],
  });

  static clipGetterSlots = Object.freeze([]);
}
