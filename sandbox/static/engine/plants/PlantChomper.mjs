/**
 * PlantChomper.mjs
 * Pure ES6 implementation of libPVZ2.so PlantChomper.
 * RTTI Inheritance: PlantChomper -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x24631a8 (121 virtual slots)
 * Bound Solstice Entities: chomper, custom_chomper
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantChomper extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24631a8",
    virtualSlotCount: 121,
    rttiChain: ["PlantChomper","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["chomper","custom_chomper"],
    referencedClipsAndEvents: ["PlantAnimRig_Chomper","ChomperBite InstantKill","swallow"],
  });

  constructor(plantEntity, className = "PlantChomper") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    if (p.isChewing) {
      p.chewTimer -= dt;
      if (p.chewTimer <= 0) {
        p.isChewing = false;
        p.chewTimer = 0;
      }
      return;
    }

    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;

    const biteMinX = p.boardX - 30;
    const biteMaxX = p.boardX + 100;

    const victim = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === p.row && z.boardX >= biteMinX && z.boardX <= biteMaxX
    );
    if (victim) {
      p.playTransientClip("bite", 22 / 30);
      board._playSfx("Play_Plant_Chomper_Bite");
      if (victim.isGarg || victim.isBoss) {
        victim.takeDamage(new DamageInfo({ amount: 200, flags: DamageFlags.BYPASS_SHIELD }), board);
        p.fireTimer = 1.45;
      } else {
        victim.isDead = true;
        p.isChewing = true;
        p.chewTimer = p.profile.chewTime;
      }
      return;
    }

    const obstacle = board.gridItems.find(
      (g) => !g.isDead && g.isBiteableObstacle && g.row === p.row && g.boardX >= biteMinX && g.boardX <= biteMaxX
    );
    if (obstacle) {
      p.playTransientClip("bite", 22 / 30);
      p.fireTimer = 1.45;
      obstacle.takeDamage(200, DamageFlags.CRUSHING, board);
      board._playSfx("Play_Plant_Chomper_Bite");
      return;
    }

    p.fireTimer = 0.15;
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    p.isChewing = false;
    p.chewTimer = 0;
    const maxSwallow = this.props.readNumber("NumberOfPlantfoodTargets", 3);
    const laneEnemies = board.zombies
      .filter((z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX)
      .sort((a, b) => a.boardX - b.boardX);
    let eaten = 0;
    for (const z of laneEnemies) {
      if (eaten >= maxSwallow) break;
      if (z.isGarg || z.isBoss) {
        z.takeDamage(new DamageInfo({ amount: 1000, flags: DamageFlags.BYPASS_SHIELD }), board);
      } else {
        z.isDead = true;
      }
      eaten++;
    }
    for (const z of laneEnemies) {
      if (!z.isDead && !z.isDying) {
        z.startBallisticArc(Math.min(830, z.boardX + 180), 60, 0.55);
      }
    }
    board._playSfx("Play_Plant_Chomper_Bite");
  }
}
