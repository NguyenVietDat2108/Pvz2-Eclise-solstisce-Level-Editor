/**
 * PlantWitchHazel.mjs
 * Pure ES6 implementation of libPVZ2.so PlantWitchHazel.
 * RTTI Inheritance: PlantWitchHazel -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246d758 (121 virtual slots)
 * Bound Solstice Entities: witchhazel, puffball
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantWitchHazel extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246d758",
    virtualSlotCount: 121,
    rttiChain: ["PlantWitchHazel","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["witchhazel","puffball"],
    referencedClipsAndEvents: ["magic_left","POPANIM_EFFECTS_WITCH_HAZEL_EFFECT","magic_right","fumeshroom_appear","POPANIM_EFFECTS_WITCH_HAZEL_BOLT","toadstool_appear","POPANIM_EFFECTS_WITCH_HAZEL_PLANTFOOD_BOLT","witchhazel_effect_left","witchhazel_effect_right","Play_WitchHazel_Fire_PF","Play_WitchHazel_Fire"],
  });

  constructor(plantEntity, className = "PlantWitchHazel") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    if (p.id === "puffball") {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.col - p.col) <= 1) {
          z.conditions.applyCondition(ZombieCondition.STUN, 4.0);
          z.conditions.applyCondition(ZombieCondition.POISON, 20.0);
        }
      }
      p.isDead = true;
      return;
    }
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const candidates = board.zombies.filter((z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isGarg && !z.isBoss && z.boardX <= 790);
    if (candidates.length === 0) {
      p.fireTimer = 0.4;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 14.0;
    p.playTransientClip("attack", 0.7);
    const victim = candidates[0];
    const col = Math.max(0, Math.min(8, victim.col));
    const row = victim.row;
    victim.isDead = true;
    if (board.canPlantAt(col, row, "puffshroom")) {
      board.placePlant("puffshroom", col, row, 1, { silent: true });
    }
  }
}
