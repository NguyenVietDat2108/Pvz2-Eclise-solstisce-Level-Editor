/**
 * PlantZoybeanPod.mjs
 * Pure ES6 implementation of libPVZ2.so PlantZoybeanPod.
 * RTTI Inheritance: PlantZoybeanPod -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2476f28 (121 virtual slots)
 * Bound Solstice Entities: zoybeanpod, potionpool_plant, egg_plant, bomb_plant, boomflower, izp_basic, izp_cone, izp_bucket, izp_gargantuar, izp_imp
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantZoybeanPod extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2476f28",
    virtualSlotCount: 121,
    rttiChain: ["PlantZoybeanPod","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["zoybeanpod","potionpool_plant","egg_plant","bomb_plant","boomflower","izp_basic","izp_cone","izp_bucket","izp_gargantuar","izp_imp","izp_newspaper","izp_brick","izp_allstar","izp_grave","izp_explorer","izp_pharaoh","izp_ra","izp_egyptgrave","plantgrave_spawner_test"],
    referencedClipsAndEvents: ["PlantAnimRig_ZoybeanPod","Effect_ZoybeanPodSmoke","transition4","transition3"],
  });

  constructor(plantEntity, className = "PlantZoybeanPod") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    p.fireTimer = this.props.readNumber("ZoybeanPod_CycleTime", 18.0);
    p.playTransientClip("attack", 0.65);
    const zType = this.props.readString("ZombieTypeToSpawn", "zoybean_basic");
    const ally = board.spawnZombieById(zType, p.row, p.boardX + 18);
    if (ally) {
      ally.isAlliedZomboid = true;
      ally.walkingRight = true;
      ally.conditions.applyCondition(ZombieCondition.HYPNOTIZED, 999999);
    }
  }
  onPlantFoodStart(board) {
    const p = this.plant;
    const pfType = this.props.readString("PlantFoodZombieToSpawn", "zoybean_gargantuar");
    const ally = board.spawnZombieById(pfType, p.row, p.boardX + 24);
    if (ally) {
      ally.isAlliedZomboid = true;
      ally.walkingRight = true;
      ally.conditions.applyCondition(ZombieCondition.HYPNOTIZED, 999999);
    }
  }
}
