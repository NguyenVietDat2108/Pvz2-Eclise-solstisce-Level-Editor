/**
 * ZombieBeachSurfer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBeachSurfer.
 * RTTI Inheritance: ZombieBeachSurfer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cc6c0 (213 virtual slots)
 * Bound Solstice Entities: beach_surfer, iz_surfer, beach_surfer_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBeachSurfer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cc6c0",
    virtualSlotCount: 213,
    rttiChain: ["ZombieBeachSurfer","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["beach_surfer","iz_surfer","beach_surfer_template"],
    referencedClipsAndEvents: ["Surfboard","use_action","Play_SurferZombie_ImpactBoard","surf_idle","onSlamAnimCompleted","onSurfToWalkAnimCompleted"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBeachSurfer" });
  }


  onEatingTarget(plantTarget, _shieldTarget, _dt, _speedMul, board) {
    if (this.hasBoard && plantTarget) {
      this.hasBoard = false;
      this.startSyncedWindupAction("slam", 0.9667, () => {
        if (!plantTarget.isDead) {
          plantTarget.takeDamage(4500, board);
        }
        if (!board.isWaterCell(plantTarget.col, plantTarget.row)) {
          board.spawnGridItem("surfboard", plantTarget.col, plantTarget.row);
        }
        board._playSfx("Play_SurferZombie_ImpactBoard");
      });
      return true;
    }
    return false;
  }
}
