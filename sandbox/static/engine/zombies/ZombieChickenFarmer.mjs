/**
 * ZombieChickenFarmer.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieChickenFarmer.
 * RTTI Inheritance: ZombieChickenFarmer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23dd888 (206 virtual slots)
 * Bound Solstice Entities: chicken_farmer, turkey_farmer, foodfight_gobbler_king, chicken_farmer_template
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieChickenFarmer extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23dd888",
    virtualSlotCount: 206,
    rttiChain: ["ZombieChickenFarmer","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["chicken_farmer","turkey_farmer","foodfight_gobbler_king","chicken_farmer_template"],
    referencedClipsAndEvents: [],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieChickenFarmer" });
  }


  onStartDeath(mode, suppressSpawns, board) {
    if (suppressSpawns || mode === "ash" || !board) return;
    for (let r = Math.max(0, this.row - 1); r <= Math.min(4, this.row + 1); r++) {
      board.spawnZombieById("chicken", r, this.boardX - 8);
      board.spawnZombieById("chicken", r, this.boardX + 12);
    }
  }
}
