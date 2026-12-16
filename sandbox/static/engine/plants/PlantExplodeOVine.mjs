/**
 * PlantExplodeOVine.mjs
 * Pure ES6 implementation of libPVZ2.so PlantExplodeOVine.
 * RTTI Inheritance: PlantExplodeOVine -> PlantWallnut -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247dd38 (121 virtual slots)
 * Bound Solstice Entities: blover, explodeovine
 */
import { PlantWallnut } from "./PlantWallnut.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantExplodeOVine extends PlantWallnut {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247dd38",
    virtualSlotCount: 121,
    rttiChain: ["PlantExplodeOVine","PlantWallnut","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["blover","explodeovine"],
    referencedClipsAndEvents: ["ExplodeRadius","onAnimStoppedCallback","plantfood_off","use_action","attack"],
  });

  constructor(plantEntity, className = "PlantExplodeOVine") {
    super(plantEntity, className);
  }


  onInit(board) {
    if (this.plant.id === "blover") {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && (z.isFlying || z.isHangingPilot || z.boardZ > 18)) {
          z.isDead = true;
        }
      }
      board._playSfx("Play_Plant_Blover");
      this.plant.isDead = true;
      return;
    }
    const initDmg = this.props.readNumber("InitialExplosionDamage", 300);
    this.dealAreaDamage(board, { rowRadius: 1, halfWidthBoard: 105, damage: initDmg });
  }

  onPlantDeath(board) {
    if (this.plant.id === "blover") return;
    const regDmg = this.props.readNumber("RegularExplosionDamage", 1200);
    this.dealAreaDamage(board, { rowRadius: 1, halfWidthBoard: 112, damage: regDmg });
    board._playSfx("Play_Plant_CherryBomb");
  }
}
