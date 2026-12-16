/**
 * ZombieRomanBallista.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanBallista.
 * RTTI Inheritance: ZombieRomanBallista -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2411ec8 (216 virtual slots)
 * Bound Solstice Entities: roman_ballista
 */
import { Zombie } from "./Zombie.mjs";
import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";

export class ZombieRomanBallista extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2411ec8",
    virtualSlotCount: 216,
    rttiChain: ["ZombieRomanBallista","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["roman_ballista"],
    referencedClipsAndEvents: ["coconutcannon","broadside","Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll","use_action","Play_Zomb_Pirate_Imp_Mvmt_Cannon_Death","Play_PVZ_IMPCannon_PF"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieRomanBallista" });
  }


  onSpawn(_board) {
    this.shotCooldown = Number(this.rawProps.InitialShotCooldown ?? 1.5);
    this.remainingVases = Number(this.rawProps.Ammo ?? 5);
  }

  updateSpecialBehavior(dt, speedMul, board) {
    if (!board || this.remainingVases <= 0 || this.boardX > 820) return false;
    this.shotCooldown -= dt * speedMul;
    if (this.shotCooldown > 0) return false;

    this.remainingVases--;
    this.shotCooldown = Number(this.rawProps.ShotCooldown ?? 3.5);
    const destCol = Math.max(1, Math.min(6, Number(this.rawProps.VaseDefaultGridX ?? 3)));
    this.startSyncedWindupAction("fire", 0.75, () => {
      const entries = this.rawProps.ZombieSpawnData?.Entries || [{ TypeName: "roman", Weight: 1 }];
      const pick = entries[Math.floor(Math.random() * entries.length)]?.TypeName || "roman";
      const spawned = board.spawnZombieById(pick, this.row, this.boardX - 18);
      if (spawned) {
        spawned.startBallisticArc(gridToBoardX(destCol), 340, 1.0);
      }
      board._playSfx("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll");
    });
    return true;
  }
}
