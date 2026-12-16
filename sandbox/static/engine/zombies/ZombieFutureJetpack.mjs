/**
 * ZombieFutureJetpack.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieFutureJetpack.
 * RTTI Inheritance: ZombieFutureJetpack -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23eff98 (210 virtual slots)
 * Bound Solstice Entities: seagull, future_jetpack, future_jetpack_veteran, future_jetpack_disco, modern_balloon, birthday_jetpack, hero_rustbolt, future_jetpack_template, future_jetpack_veteran_template, future_jetpack_disco_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieFutureJetpack extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23eff98",
    virtualSlotCount: 210,
    rttiChain: ["ZombieFutureJetpack","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["seagull","future_jetpack","future_jetpack_veteran","future_jetpack_disco","modern_balloon","birthday_jetpack","hero_rustbolt","future_jetpack_template","future_jetpack_veteran_template","future_jetpack_disco_template","modern_balloon_template"],
    referencedClipsAndEvents: ["hit_ground","onDropAnimDone","onFlyUpAnimDone","onFlyDownAnimDone"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieFutureJetpack" });
  }
}
