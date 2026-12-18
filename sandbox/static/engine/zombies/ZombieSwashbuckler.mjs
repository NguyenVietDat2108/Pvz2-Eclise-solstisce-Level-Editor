/**
 * ZombieSwashbuckler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieSwashbuckler.
 * RTTI Inheritance: ZombieSwashbuckler -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2409238 (213 virtual slots)
 * Bound Solstice Entities: swashbuckler, swashbuckler_endless, feastivus_swashbuckler, swashbuckler_template, swashbuckler_endless_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieSwashbuckler extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2409238",
    virtualSlotCount: 213,
    rttiChain: ["ZombieSwashbuckler","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["swashbuckler","swashbuckler_endless","feastivus_swashbuckler","swashbuckler_template","swashbuckler_endless_template"],
    referencedClipsAndEvents: ["squash","toadstool","homingthistle","caulipower","electricpeashooter","torchwood","tigergrass","onSwingIntroAnimDone","Play_Swashbucklers_Swing","onSwingSucceedAnimDone","onSwingFailAnimDone"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieSwashbuckler" });
  }
}
