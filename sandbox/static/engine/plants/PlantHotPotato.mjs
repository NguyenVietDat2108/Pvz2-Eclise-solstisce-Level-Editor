/**
 * PlantHotPotato.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHotPotato.
 * RTTI Inheritance: PlantHotPotato -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2455b98 (121 virtual slots)
 * Bound Solstice Entities: hotpotato
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantHotPotato extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2455b98",
    virtualSlotCount: 121,
    rttiChain: ["PlantHotPotato","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["hotpotato"],
    referencedClipsAndEvents: ["use_action"],
  });

  constructor(plantEntity, className = "PlantHotPotato") {
    super(plantEntity, className);
  }


  canReceivePlantFood() { return false; }
  onInit(board) {
    this.meltRemaining = this.props.readNumber("BlockMeltingDuration", 2.5);
    board._playSfx("Play_Plant_HotPotato");
  }
  onUpdate(dt, board) {
    const p = this.plant;
    this.meltRemaining -= dt;
    if (this.meltRemaining <= 0) {
      const canRemoveOcto = this.props.readNumber("HotPotato_CanRemoveOctopus", p.tier >= 2 ? 1 : 0) > 0;
      for (const gi of board.gridItems) {
        if (gi.isDead || gi.col !== p.col || gi.row !== p.row) continue;
        if (gi.id === "planttarget_iceblock" || gi.isZombieIceBlock || (canRemoveOcto && gi.id === "planttarget_squid")) {
          gi.destroyWithEffects(board);
        }
      }
      const occupant = board.getPrimaryPlantAt(p.col, p.row, p);
      if (occupant) occupant.chillStacks = 0;
      p.isDead = true;
    }
  }
}
