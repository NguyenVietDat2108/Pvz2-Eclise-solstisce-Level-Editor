/**
 * ZombieBeachFisherman.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieBeachFisherman.
 * RTTI Inheritance: ZombieBeachFisherman -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d8e78 (222 virtual slots)
 * Bound Solstice Entities: beach_fisherman, beach_fisherman_land, beach_fisherman_deadend4, beach_fisherman_template, beach_fisherman_land_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieBeachFisherman extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d8e78",
    virtualSlotCount: 222,
    rttiChain: ["ZombieBeachFisherman","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["beach_fisherman","beach_fisherman_land","beach_fisherman_deadend4","beach_fisherman_template","beach_fisherman_land_template"],
    referencedClipsAndEvents: ["hit_ground","use_action","die","POPANIM_EFFECTS_ZOMBIE_FISHERMAN_BUBBLES","animation","electrocute","onIntroCompleted","onCastCompleted","cast_loop","zombie_fishingpole_hook","onHookReeledIn","onAttackCompleted"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieBeachFisherman" });
  }


  updateSpecialBehavior(dt, speedMul, board) {
    if (!board || this.boardX > 815) return false;
    this._hookTimer = (this._hookTimer || 4.5) - dt * speedMul;
    if (this._hookTimer <= 0) {
      this._hookTimer = 6.0;
      const target = board.findRightmostPlantInRow(this.row, this.boardX);
      if (target && !/holonut|infinut/i.test(target.id)) {
        this.startSyncedWindupAction("cast", 0.9, () => {
          if (!target.isDead) {
            const nextCol = Math.min(8, target.col + 1);
            if (board.isWaterCell(nextCol, target.row) && !board.plants.some((p) => !p.isDead && p.col === nextCol && p.row === target.row && p.id === "lilypad")) {
              target.isDead = true;
            } else {
              board.relocatePlantBackward(target, 1);
            }
          }
        });
        return true;
      }
    }
    return false;
  }
}
