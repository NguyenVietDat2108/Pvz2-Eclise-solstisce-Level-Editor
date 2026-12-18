/**
 * ZombieIceAgeTroglobite.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieIceAgeTroglobite.
 * RTTI Inheritance: ZombieIceAgeTroglobite -> ZombieWithPushingAction -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23d5940 (216 virtual slots)
 * Bound Solstice Entities: iceage_troglobite, iceage_troglobite_2block, iceage_troglobite_1block, iceage_troglobite_cone, iceage_troglobite_bucket, iceage_troglobite_hellbird, birthday_troglobite, birthday_troglobite_2block, birthday_troglobite_1block, easter_troglobite
 */
import { ZombieWithPushingAction } from "./ZombieWithPushingAction.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieIceAgeTroglobite extends ZombieWithPushingAction {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23d5940",
    virtualSlotCount: 216,
    rttiChain: ["ZombieIceAgeTroglobite","ZombieWithPushingAction","ZombieWithActions","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["iceage_troglobite","iceage_troglobite_2block","iceage_troglobite_1block","iceage_troglobite_cone","iceage_troglobite_bucket","iceage_troglobite_hellbird","birthday_troglobite","birthday_troglobite_2block","birthday_troglobite_1block","easter_troglobite","easter_troglobite_1block","easter_troglobite_2block","feastivus_troglobite","feastivus_troglobite_1block","feastivus_troglobite_2block","iceage_troglobite_template","iceage_troglobite_2block_template","iceage_troglobite_1block_template","iceage_troglobite_cone_template","iceage_troglobite_bucket_template","iceage_troglobite_hellbird_template"],
    referencedClipsAndEvents: ["ZombieIceAgeTroglobiteProps","POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK","POPANIM_EFFECTS_ZOMBIE_BIG_ASH","ZombieConditions"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieIceAgeTroglobite" });
  }
}
