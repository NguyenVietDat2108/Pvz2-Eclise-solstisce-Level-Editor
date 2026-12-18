/**
 * PlantFumeshroom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantFumeshroom.
 * RTTI Inheritance: PlantFumeshroom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2449f48 (121 virtual slots)
 * Bound Solstice Entities: fumeshroom, perfumeshroom
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantFumeshroom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2449f48",
    virtualSlotCount: 121,
    rttiChain: ["PlantFumeshroom","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["fumeshroom","perfumeshroom"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_FUMESHROOM_BUBBLES","plantfood","PlaySample","Play_Plant_DarkAges_FumeShroom_PF_Attack"],
  });

  constructor(plantEntity, className = "PlantFumeshroom") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    if (p.id === "perfumeshroom") {
      for (const dino of board.activeDinos) {
        if (!dino.isDead && dino.row === p.row) dino.charmed = true;
      }
      board._playSfx("Play_Plant_HypnoShroom_Hypnotize");
      p.isDead = true;
      return;
    }
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const targets = board.zombies.filter(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX && z.boardX <= p.boardX + 275
    );
    if (targets.length === 0) {
      p.fireTimer = 0.14;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 1.4;
    p.playTransientClip("attack", 0.55);
    const dmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 40;
    for (const z of targets) {
      z.takeDamage(new DamageInfo({ amount: dmg, flags: DamageFlags.BYPASS_SHIELD }), board);
    }
    board._playSfx("Play_Plant_FumeShroom_Attack");
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX) {
        z.takeDamage(new DamageInfo({ amount: 750, flags: DamageFlags.BYPASS_SHIELD }), board);
        z.boardX = Math.min(835, z.boardX + 240);
      }
    }
  }
}
