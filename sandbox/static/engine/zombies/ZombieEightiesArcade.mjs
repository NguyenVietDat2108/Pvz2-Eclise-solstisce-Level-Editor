/**
 * ZombieEightiesArcade.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieEightiesArcade.
 * RTTI Inheritance: ZombieEightiesArcade -> ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23cf680 (219 virtual slots)
 * Bound Solstice Entities: eighties_arcade, eighties_arcade_template
 */
import { ZombieWithPushingAction } from "./ZombieWithPushingAction.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieEightiesArcade extends ZombieWithPushingAction {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23cf680",
    virtualSlotCount: 219,
    rttiChain: ["ZombieEightiesArcade","ZombieWithPushingAction","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["eighties_arcade","eighties_arcade_template"],
    referencedClipsAndEvents: ["POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIG_ASH","eightiesarcadecabinet"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieEightiesArcade" });
  }
}
