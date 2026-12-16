/**
 * ZombieExcavator.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieExcavator.
 * RTTI Inheritance: ZombieExcavator -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24057c8 (212 virtual slots)
 * Bound Solstice Entities: beghouled_cowboy, lostcity_excavator, iz_excavator, pharaoh_dot_template, beghouled_cowboy_template, lostcity_excavator_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieExcavator extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24057c8",
    virtualSlotCount: 212,
    rttiChain: ["ZombieExcavator","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["beghouled_cowboy","lostcity_excavator","iz_excavator","pharaoh_dot_template","beghouled_cowboy_template","lostcity_excavator_template"],
    referencedClipsAndEvents: ["Shovel","use_shovel","onShovelCompleted"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieExcavator" });
  }


  modifyIncomingDamage(damageInfo, _board) {
    const flags = Number(damageInfo.flags) || 0;
    if (this.hasShovel && (flags & (DamageFlags.LOBBED | DamageFlags.BYPASS_SHIELD | DamageFlags.FIRE | DamageFlags.LIGHTNING)) === 0) {
      return null;
    }
    return damageInfo;
  }

  onEatingTarget(plantTarget, _shieldTarget, _dt, _speedMul, board) {
    if (this.hasShovel && plantTarget && !/tallnut|gravebuster/i.test(plantTarget.id)) {
      this.startSyncedWindupAction("shovel_attack", 1.8333, () => {
        if (!plantTarget.isDead) {
          board.relocatePlantBackward(plantTarget, 3);
          board._playSfx("Play_Zomb_LostCity_Excavator_Toss");
        }
      });
      return true;
    }
    return false;
  }
}
