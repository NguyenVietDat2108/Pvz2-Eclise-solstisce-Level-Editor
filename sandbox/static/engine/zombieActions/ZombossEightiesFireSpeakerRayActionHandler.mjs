/**
 * ZombossEightiesFireSpeakerRayActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossEightiesFireSpeakerRayActionHandler.
 * RTTI Inheritance: ZombossEightiesFireSpeakerRayActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23ee3b8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossEightiesFireSpeakerRayActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23ee3b8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossEightiesFireSpeakerRayActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE",
      "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT",
      "Play_Zomb_Zomboss_Eighties_SpeakerCabinet_Kick",
    ],
  });

  constructor(definition = null) {
    super(definition);
    this.m_timeToClearLane = 3.4028235e38; // +0x24 (f32_24)
  }

  // sub_b3ffb0 @ 0xb3ffb0: find existing GridItemSpeakerZomboss at (col=6, row)
  resolveFindExistingGridItemSpeakerZomboss(board, col, row) {
    if (!board || !Array.isArray(board.gridItems)) return null;
    const gridIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
    for (let i = 0; i < board.gridItems.length; i++) {
      const g = board.gridItems[i];
      if (!g || g.col !== col || g.row !== row) continue;
      const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
      if ((gm && gm.isSpeaker) || String(g.id || "").toLowerCase().includes("speaker")) {
        return g;
      }
    }
    return null;
  }

  // sub_b400a8 @ 0xb400a8: crush blocking plants at (col, row) and spawn "speaker_zomboss" GridItem
  resolveCrushBlockingPlants(board, col, row) {
    if (!board) return null;
    if (Array.isArray(board.plants)) {
      for (let i = board.plants.length - 1; i >= 0; i--) {
        const p = board.plants[i];
        if (p && p.col === col && p.row === row) {
          board.plants.splice(i, 1);
        }
      }
    }
    if (typeof board._spawnGridItem === "function") {
      return board._spawnGridItem("speaker_zomboss", col, row);
    }
    return null;
  }

  // sub_d9c21c @ 0xd9c21c: arm GridItemSpeakerZomboss (+0x184 = 1) to fire sonic ray
  resolveArmGridItemSpeakerZombossFire(speakerItem, zombie = null) {
    if (!speakerItem) return;
    speakerItem.u8_184 = 1;
    if ((speakerItem._speakerFlashTimer || 0) <= 0 && (speakerItem._speakerBlastTimer || 0) <= 0) {
      speakerItem._speakerFlashTimer = 101.0 / 30.0;
      speakerItem._speakerFlashElapsed = 0;
      speakerItem._speakerOwnerZombie = zombie;
    }
  }

  // sub_14a4318 @ 0x14a4318: MT19937 uniform integer roll in [minVal, maxVal]
  resolveSampleMTUniform(minVal, maxVal) {
    const lo = Math.ceil(Number(minVal));
    const hi = Math.floor(Number(maxVal));
    if (hi <= lo) return lo;
    return lo + Math.floor(Math.random() * (hi - lo + 1));
  }

  // sub_1485d04 @ 0x1485d04: resolve ZombieActionDefinition handle for this handler
  getActionDefinition() {
    return this.m_definition || {};
  }

  // sub_1485fec @ 0x1485fec: mark ZombieActionHandler finished (+0x20 = 1)
  markActionCompleted() {
    this.u8_20 = 1;
    return true;
  }

  // vfunc_16 @ 0xb3fe40
  // Rolls random lane [0..4] via sub_14a4318 (MT19937 uniform 0..4), checks for GridItemSpeakerZomboss at col 6 (sub_b3ffb0)
  // or spawns "speaker_zomboss" (sub_b400a8), arms ray blast (sub_d9c21c), reads definition delay (+0x58) via sub_1485d04
  // into m_timeToClearLane (+0x24), and marks completion via sub_1485fec.
  startAction(board, zombie = null) {
    const z = zombie || this.m_zombie;
    const b = board || (z && z.m_board);
    // MT19937 sub_14a4318 uniform integer roll in [0..4]
    const targetRow = this.resolveSampleMTUniform(0, 4);
    let speaker = this.resolveFindExistingGridItemSpeakerZomboss(b, 6, targetRow);
    if (!speaker && b) {
      speaker = this.resolveCrushBlockingPlants(b, 6, targetRow);
    }
    if (speaker) {
      this.resolveArmGridItemSpeakerZombossFire(speaker, z);
    }
    const def = this.getActionDefinition();
    const delay = Number((typeof def.getField === "function" ? def.getField("ActionLength") : def.ActionLength) ?? 3.3667);
    const curTime = Number((b && b.elapsedTime) || 0);
    this.m_timeToClearLane = curTime + Math.max(0, delay);
    return this.markActionCompleted();
  }

  // vfunc_17 @ 0xb401c4
  // Checks TimeMgr::m_curTime >= m_timeToClearLane (+0x24); once elapsed, resets m_timeToClearLane = FLT_MAX and finishes via sub_1485fec.
  updateAction(board, dt = 0) {
    const z = this.m_zombie;
    const b = board || (z && z.m_board);
    const curTime = typeof (b && b.elapsedTime) === "number" ? b.elapsedTime : Number(dt || 0);
    if (curTime < this.m_timeToClearLane) {
      return false;
    }
    this.m_timeToClearLane = 3.4028235e38;
    return this.markActionCompleted();
  }

  executeAction(board, z, actState, _ctx) {
    // GridItemSpeakerZomboss::vfunc_72 (0xd9c228) -> vfunc_29 (0xd9c550) -> sub_d9cb10 (0xd9cb10):
    // start 101f (3.3667s) "flash" telegraph on each live speaker before GridItem.js fires the 7f "blast" sonic wave
    const gridIdx = typeof board._h2_ensureGridIndex === "function" ? board._h2_ensureGridIndex() : null;
    board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE");
    board._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_80S_GARGANTUAR_SONICWAVE_PLANT_HIT");
    if (typeof board._playSfx === "function") board._playSfx("Play_Zomb_Zomboss_Eighties_SpeakerCabinet_Kick");
    for (let gi = 0; gi < board.gridItems.length; gi++) {
      const g = board.gridItems[gi];
      const gm = gridIdx && gridIdx.byId.get(String(g.id || "").toLowerCase());
      if (gm && gm.isSpeaker && (g._speakerFlashTimer || 0) <= 0 && (g._speakerBlastTimer || 0) <= 0) {
        g._speakerFlashTimer = 101.0 / 30.0;
        g._speakerFlashElapsed = 0;
        g._speakerOwnerZombie = z;
      }
    }
    actState.cooldown = 8.5;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossEightiesFireSpeakerRayActionHandler", ZombossEightiesFireSpeakerRayActionHandler, "ZombieActionHandler", ZombossEightiesFireSpeakerRayActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossEightiesFireSpeakerRayActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossEightiesFireSpeakerRayActionHandler(this);
  },
});
export default ZombossEightiesFireSpeakerRayActionHandler;
