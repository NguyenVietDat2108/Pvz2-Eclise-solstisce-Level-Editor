/**
 * PlantShadowPeashooter.mjs
 * Pure ES6 implementation of libPVZ2.so PlantShadowPeashooter.
 * RTTI Inheritance: PlantShadowPeashooter -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2473ee8 (121 virtual slots)
 * Bound Solstice Entities: shadowpeashooter
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantShadowPeashooter extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2473ee8",
    virtualSlotCount: 121,
    rttiChain: ["PlantShadowPeashooter","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["shadowpeashooter"],
    referencedClipsAndEvents: ["shadow_powered_collarshadow_powered_eyel","shadow_powered_eyel_closed","shadow_powered_eyer","shadow_powered_eyer_closed","shadow_powered_head","shadow_powered_leaf_anim","shadow_powered_leaf_anim_base001","shadow_powered_leaf_anim_base002","shadow_powered_leaf_anim_base003","shadow_powered_leaf_anim_base004","shadow_powered_leaf_anim_base005","shadow_powered_leaf_anim_base006","shadow_powered_leaf_anim_base007","shadow_powered_leaf_anim_base008"],
  });

  constructor(plantEntity, className = "PlantShadowPeashooter") {
    super(plantEntity, className);
  }
}
