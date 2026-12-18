/**
 * ZombieRomanMedusaPetrifyActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieRomanMedusaPetrifyActionHandler.
 * RTTI Inheritance: ZombieRomanMedusaPetrifyActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2411a28 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombieRomanMedusaPetrifyActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2411a28",
    virtualSlotCount: 19,
    rttiChain: ["ZombieRomanMedusaPetrifyActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["use_action","onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieRomanMedusaPetrifyActionHandler");
  }


  executeAction(zombie, board) {
    const victim = board.zombies.find(
      (cand) =>
        cand !== zombie &&
        !cand.isDead &&
        !cand.isDying &&
        cand.isHypnotized &&
        !cand.isAlliedZomboid &&
        !cand.immuneToPetrify &&
        cand.row === zombie.row &&
        Math.abs(cand.boardX - zombie.boardX) <= 265
    );
    if (!victim) {
      this.resetCooldown(1.2, 2.2);
      return false;
    }
    this.resetCooldown();
    zombie.startSyncedWindupAction("attack", 0.7, () => {
      if (!victim.isDead) {
        const col = Math.max(0, Math.min(8, victim.col));
        victim.isDead = true;
        board.spawnGridItem("zombietarget_iceblock", col, zombie.row);
        board._playSfx(this.rawData.SoundOnActivate || "Play_RaZombie_WandActivate");
      }
    });
    return true;
  }
}
