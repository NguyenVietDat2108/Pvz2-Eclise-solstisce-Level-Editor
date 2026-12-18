/**
 * ZombieExplorer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieExplorer.
 * RTTI Inheritance: ZombieExplorer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e80e8 (204 virtual slots)
 * Bound Solstice Entities: explorer, explorer_veteran, iz_explorer, explorer_template, explorer_veteran_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieExplorer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e80e8",
    virtualSlotCount: 204,
    rttiChain: ["ZombieExplorer","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["explorer","explorer_veteran","iz_explorer","explorer_template","explorer_veteran_template"],
    referencedClipsAndEvents: ["zombie_expl_foot_inner_heel","torch_end_lit"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieExplorer" });
  }
}
