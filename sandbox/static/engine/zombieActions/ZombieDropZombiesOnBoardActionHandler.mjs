/**
 * ZombieDropZombiesOnBoardActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieDropZombiesOnBoardActionHandler.
 * RTTI Inheritance: ZombieDropZombiesOnBoardActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x24d9d48 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";
import { ZombieCondition } from "../core/CombatTypes.mjs";

export class ZombieDropZombiesOnBoardActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x24d9d48",
    virtualSlotCount: 19,
    rttiChain: ["ZombieDropZombiesOnBoardActionHandler","ZombieActionHandler","GameObject","Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onAnimationDone"],
  });

  constructor(actionSpec) {
    super(actionSpec, "ZombieDropZombiesOnBoardActionHandler");
  }


  executeAction(zombie, board) {
    const names = Array.isArray(this.rawData.ZombieNames) ? this.rawData.ZombieNames : [];
    if (names.length === 0) {
      this.timer = 4.0;
      return false;
    }
    this.resetCooldown(6.0, 9.0);
    const colStart = Math.max(0, Number(this.rawData.ColumnStart ?? 5));
    const colEnd = Math.min(8, Number(this.rawData.ColumnEnd ?? 7));
    const count = Math.max(1, Number(this.rawData.MinSpawn ?? 1));
    zombie.startSyncedWindupAction(this.rawData.RampUpAnimation || "power", 0.65, () => {
      for (let i = 0; i < count; i++) {
        const zId = names[i % names.length];
        const col = colStart + Math.floor(Math.random() * Math.max(1, colEnd - colStart + 1));
        const row = Math.floor(Math.random() * 5);
        board.spawnZombieById(zId, row, 232 + col * 64);
      }
      if (this.rawData.DropAudioEvent) {
        board._playSfx(this.rawData.DropAudioEvent);
      }
    });
    return true;
  }
}
