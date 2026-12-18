/**
 * PlantCoconutCannon.mjs
 * Pure ES6 implementation of libPVZ2.so PlantCoconutCannon.
 * RTTI Inheritance: PlantCoconutCannon -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245ce88 (121 virtual slots)
 * Bound Solstice Entities: coconutcannon, goldleaf, jackolantern
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantCoconutCannon extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245ce88",
    virtualSlotCount: 121,
    rttiChain: ["PlantCoconutCannon","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["coconutcannon","goldleaf","jackolantern"],
    referencedClipsAndEvents: ["Play_CoconutCannon_PF_Fire"],
  });

  constructor(plantEntity, className = "PlantCoconutCannon") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    if (p.id === "goldleaf") {
      board.spawnGridItem("goldtile", p.col, p.row);
      board._playSfx("Play_GoldTile_Sun");
      p.isDead = true;
      return;
    }
    if (p.reloadTimer > 0) {
      p.reloadTimer = Math.max(0, p.reloadTimer - dt);
      return;
    }
    const target = this.findLaneTarget(board, { includeGridObstacles: true });
    if (target) {
      this.fireCannonShot(board);
    }
  }

  fireCannonShot(board) {
    const p = this.plant;
    if (p.reloadTimer > 0) return false;
    p.reloadTimer = Math.max(4.0, p.profile.fireCooldownMin || 12.0);
    p.playTransientClip("attack", 0.65);
    this.spawnActionProjectile(board, {
      damageOverride: p.profile.actionDamage > 0 ? p.profile.actionDamage : 900,
    });
    return true;
  }

  onTapActivate(board) {
    return this.fireCannonShot(board);
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    p.reloadTimer = 0;
    const pr = this.spawnActionProjectile(board, { damageOverride: 1200, fromPlantFood: true });
    if (pr) {
      pr.diesOnImpact = false;
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX) {
          z.boardX = Math.max(z.boardX, 795);
        }
      }
    }
  }
}
