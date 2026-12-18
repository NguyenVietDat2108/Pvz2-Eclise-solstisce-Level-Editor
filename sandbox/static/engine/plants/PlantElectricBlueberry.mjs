/**
 * PlantElectricBlueberry.mjs
 * Pure ES6 implementation of libPVZ2.so PlantElectricBlueberry.
 * RTTI Inheritance: PlantElectricBlueberry -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2467a18 (121 virtual slots)
 * Bound Solstice Entities: electricblueberry
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantElectricBlueberry extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2467a18",
    virtualSlotCount: 121,
    rttiChain: ["PlantElectricBlueberry","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["electricblueberry"],
    referencedClipsAndEvents: ["Play_LightningReed_Fire_PF","Play_LightningReed_Fire","attack"],
  });

  constructor(plantEntity, className = "PlantElectricBlueberry") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const candidates = board.zombies.filter((z) => !z.isDead && !z.isDying && !z.isHypnotized && z.boardX <= 790);
    if (candidates.length === 0) {
      p.fireTimer = 0.35;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 12.0;
    p.playTransientClip("attack", 0.7);
    const boltDmg = this.props.readNumber("NormalLightningBoltDamage", 800);
    const chosen = candidates[Math.floor(Math.random() * candidates.length)];
    board.spawnOverheadLightningCloud(p, chosen, 1, boltDmg);
  }

  onPlantFoodStart(board) {
    const first = board.zombies.find((z) => !z.isDead && !z.isDying && !z.isHypnotized);
    if (first) {
      const pfTargets = this.props.readNumber("PlantFoodLightningTargets", 13);
      const pfDmg = this.props.readNumber("PlantFoodLightningBoltDamage", 200);
      board.spawnOverheadLightningCloud(this.plant, first, pfTargets, pfDmg);
    }
  }
}
