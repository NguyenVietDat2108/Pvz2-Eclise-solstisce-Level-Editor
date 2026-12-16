/**
 * PlantCaulipower.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCaulipower.
 * RTTI Inheritance: PlantCaulipower -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x246e318 (121 virtual slots)
 * Bound Solstice Entities: caulipower
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantCaulipower extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246e318",
    virtualSlotCount: 121,
    rttiChain: ["PlantCaulipower","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["caulipower"],
    referencedClipsAndEvents: ["PlantAnimRig_Caulipower","CaulipowerProjectile"],
  });

  constructor(plantEntity, className = "PlantCaulipower") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const candidates = board.zombies.filter((z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.immuneToHypnosis && z.boardX <= 810);
    if (candidates.length === 0) {
      p.fireTimer = 0.4;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 12.0;
    p.playTransientClip("attack", 0.7);
    const chosen = candidates[Math.floor(Math.random() * candidates.length)];
    chosen.conditions.applyCondition(ZombieCondition.HYPNOTIZED, 999999);
    chosen.walkingRight = true;
    chosen.hp = chosen.maxHp;
    board._playSfx("Play_Plant_HypnoShroom_Hypnotize");
  }
  onPlantFoodStart(board) {
    const dist = this.props.readNumber("PlantFoodPushBackDistance", 320);
    for (const z of board.zombies.slice(0, 5)) {
      if (!z.isDead && !z.isDying && !z.isHypnotized) {
        z.startBallisticArc(Math.min(840, z.boardX + dist), 200, 1.0);
      }
    }
  }
}
